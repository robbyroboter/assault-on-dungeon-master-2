using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using TMPro;
using UnityEngine.SceneManagement;

// BattleSystem для уровня 2 — обновлён для поддержки тапов по моделям (AR/MarkerInteraction)
public class BattleSystemLevelTwo : BattleSystemBase
{
    public GameObject magePrefab;
    public GameObject warriorPrefab;
    public GameObject thiefPrefab;
    public GameObject gruntOnePrefab;
    public GameObject gruntTwoPrefab;

    public GameObject mageGO;
    public GameObject warriorGO;
    public GameObject thiefGO;
    public GameObject gruntOneGO;
    public GameObject gruntTwoGO;

    public Animator mageAnimator;
    public Animator warriorAnimator;
    public Animator thiefAnimator;
    public Animator gruntOneAnimator;
    public Animator gruntTwoAnimator;

    public Button attackButton;
    public Button healButton;
    public Button blockButton;
    public Button vanishButton;

    public Button restartButton;

    public GameObject UpgradePanel;

    public TMP_Text UpgradeMageText;
    public TMP_Text UpgradeWarriorText;
    public TMP_Text UpgradeThiefText;

    public Button UpgradeMageButton;
    public Button UpgradeWarriorButton;
    public Button UpgradeThiefButton;

    public Transform mageBattleStation;
    public Transform warriorBattleStation;
    public Transform thiefBattleStation;
    public Transform gruntOneBattleStation;
    public Transform gruntTwoBattleStation;

    Unit mage;
    Unit warrior;
    Unit gruntOne;
    Unit thief;
    Unit gruntTwo;

    public TMP_Text dialogueWindow;

    // Эти поля будут перезаписаны при наличии worldHUDPrefab.
    public BattleHUD MageHUD;
    public BattleHUD WarriorHUD;
    public BattleHUD GruntOneHUD;
    public BattleHUD ThiefHUD;
    public BattleHUD GruntTwoHUD;

    bool isClickedTwo;
    bool isClickedThree;
    bool isClickedBlock;

    int randomEnemy;
    int randomPlayer;
    int warriorProtection;
    int thiefVanish;

    int gruntOneRage;
    int gruntTwoRage;

    public BattleState state;

    // --- Новые поля для выбора через модель (тапы) ---
    bool awaitingTarget = false; // ожидаем выбор врага после нажатия Attack
    enum ActiveHero { None, Mage, Warrior, Thief }
    ActiveHero activeHero = ActiveHero.None;

    // Параметры для локального Raycast-а (если запускаешь без MarkerInteraction)
    public float maxDistance = 50f;
    public LayerMask layerMask = ~0;

    // --- world HUD ---
    [Tooltip("Prefab с компонентом BattleHUD. Canvas в prefab должен быть World Space.")]
    public GameObject worldHUDPrefab;
    [Tooltip("Смещение HUD относительно корня префаба модели (локальная позиция).")]
    public Vector3 hudOffset = new Vector3(0f, 0.5f, 0f);

    // Ссылка на инстанцированные GO HUD'ов (чтобы быстро билбордить их и при необходимости уничтожать)
    GameObject mageHUDGO;
    GameObject warriorHUDGO;
    GameObject thiefHUDGO;
    GameObject gruntOneHUDGO;
    GameObject gruntTwoHUDGO;

    GameObject mageBorderGO;
    GameObject warriorBorderGO;
    GameObject thiefBorderGO;

    // Start
    void Start()
    {
        state = BattleState.START;
        StartCoroutine(SetupBattle());
    }

    IEnumerator SetupBattle()
    {
        // Инстанцируем префабы и получаем Unit + Animator
        mageGO = Instantiate(magePrefab, mageBattleStation);
        mage = mageGO.GetComponent<Unit>();
        mageAnimator = mageGO.GetComponentInChildren<Animator>();
        EnsureCollider(mageGO);

        warriorGO = Instantiate(warriorPrefab, warriorBattleStation);
        warrior = warriorGO.GetComponent<Unit>();
        warriorAnimator = warriorGO.GetComponentInChildren<Animator>();
        EnsureCollider(warriorGO);

        thiefGO = Instantiate(thiefPrefab, thiefBattleStation);
        thief = thiefGO.GetComponent<Unit>();
        thiefAnimator = thiefGO.GetComponentInChildren<Animator>();
        EnsureCollider(thiefGO);

        gruntOneGO = Instantiate(gruntOnePrefab, gruntOneBattleStation);
        gruntOne = gruntOneGO.GetComponent<Unit>();
        gruntOneAnimator = gruntOneGO.GetComponentInChildren<Animator>();
        EnsureCollider(gruntOneGO);

        gruntTwoGO = Instantiate(gruntTwoPrefab, gruntTwoBattleStation);
        gruntTwo = gruntTwoGO.GetComponent<Unit>();
        gruntTwoAnimator = gruntTwoGO.GetComponentInChildren<Animator>();
        EnsureCollider(gruntTwoGO);

        gruntOneRage = 1;
        gruntTwoRage = 1;
        dialogueWindow.text = "Бугаи хотят сокрушить вас";

        // Если есть префаб worldHUDPrefab — инстанцируем world HUD'ы как дочерние объекты моделей.
        // Иначе используем те HUD'ы, которые назначены в инспекторе (совместимость).
        if (worldHUDPrefab != null)
        {
            if (mageGO != null)
            {
                mageHUDGO = Instantiate(worldHUDPrefab, mageGO.transform);
                mageHUDGO.transform.localPosition = hudOffset;
                mageHUDGO.transform.localRotation = Quaternion.identity;
                MageHUD = mageHUDGO.GetComponent<BattleHUD>();
                var t = FindChildRecursive(mageHUDGO.transform, "BorderHUD");
                if (t != null) { mageBorderGO = t.gameObject; mageBorderGO.SetActive(false); }
            }

            if (warriorGO != null)
            {
                warriorHUDGO = Instantiate(worldHUDPrefab, warriorGO.transform);
                warriorHUDGO.transform.localPosition = hudOffset;
                warriorHUDGO.transform.localRotation = Quaternion.identity;
                WarriorHUD = warriorHUDGO.GetComponent<BattleHUD>();
                var t = FindChildRecursive(warriorHUDGO.transform, "BorderHUD");
                if (t != null) { warriorBorderGO = t.gameObject; warriorBorderGO.SetActive(false); }
            }

            if (thiefGO != null)
            {
                thiefHUDGO = Instantiate(worldHUDPrefab, thiefGO.transform);
                thiefHUDGO.transform.localPosition = hudOffset;
                thiefHUDGO.transform.localRotation = Quaternion.identity;
                ThiefHUD = thiefHUDGO.GetComponent<BattleHUD>();
                var t = FindChildRecursive(thiefHUDGO.transform, "BorderHUD");
                if (t != null) { thiefBorderGO = t.gameObject; thiefBorderGO.SetActive(false); }
            }

            // GruntOne
            if (gruntOneGO != null)
            {
                gruntOneHUDGO = Instantiate(worldHUDPrefab, gruntOneGO.transform);
                gruntOneHUDGO.transform.localPosition = hudOffset;
                gruntOneHUDGO.transform.localRotation = Quaternion.identity;
                GruntOneHUD = gruntOneHUDGO.GetComponent<BattleHUD>();
            }

            // GruntTwo
            if (gruntTwoGO != null)
            {
                gruntTwoHUDGO = Instantiate(worldHUDPrefab, gruntTwoGO.transform);
                gruntTwoHUDGO.transform.localPosition = hudOffset;
                gruntTwoHUDGO.transform.localRotation = Quaternion.identity;
                GruntTwoHUD = gruntTwoHUDGO.GetComponent<BattleHUD>();
            }
        }

        // Апгрейды персонажей из предыдущих уровней
        if (IsLevelUp.isMageUp == 1 && mage != null)
        {
            mage.unitLevel = 2;
            mage.damage += 4;
            mage.maxHP += 5;
            mage.currentHP = mage.maxHP;
        }
        if (MageHUD != null && mage != null) MageHUD.SetHUD(mage);

        if (IsLevelUp.isWarriorUp == 1 && warrior != null)
        {
            warrior.unitLevel = 2;
            warrior.damage += 4;
            warrior.maxHP += 10;
            warrior.currentHP = warrior.maxHP;
        }
        if (WarriorHUD != null && warrior != null) WarriorHUD.SetHUD(warrior);

        if (IsLevelUp.isThiefUp == 1 && thief != null)
        {
            thief.unitLevel = 2;
            thief.damage += 2;
            thief.maxHP += 5;
            thief.currentHP = thief.maxHP;
        }
        if (ThiefHUD != null && thief != null) ThiefHUD.SetHUD(thief);

        if (GruntOneHUD != null && gruntOne != null) GruntOneHUD.SetHUD(gruntOne);
        if (GruntTwoHUD != null && gruntTwo != null) GruntTwoHUD.SetHUD(gruntTwo);

        yield return new WaitForSeconds(2f);

        state = BattleState.PLAYERTURN;
        PlayerTurn();
    }

    // --- Утилита: добавим коллайдер, если у префаба его нет ---
    void EnsureCollider(GameObject go)
    {
        if (go == null) return;
        Collider existing = go.GetComponentInChildren<Collider>();
        if (existing != null) return;

        var mf = go.GetComponentInChildren<MeshFilter>();
        if (mf != null && mf.gameObject != null)
        {
            var mc = mf.gameObject.AddComponent<MeshCollider>();
            mc.convex = true;
        }
        else
        {
            go.AddComponent<BoxCollider>();
        }
    }

    Transform FindChildRecursive(Transform parent, string childName)
    {
        if (parent == null) return null;
        foreach (Transform t in parent)
        {
            if (t.name == childName) return t;
            var found = FindChildRecursive(t, childName);
            if (found != null) return found;
        }
        return null;
    }

    // --- Обработка кликов/тачей (локальная), чтобы можно было тестировать прямо в сцене ---
    void Update()
    {
        // локальный Raycast/тапы — так же используется MarkerInteraction (который вызывает OnUnitTapped напрямую)
#if UNITY_EDITOR
        if (Input.GetMouseButtonDown(0))
            HandlePointer(Input.mousePosition);
#endif
        if (Input.touchCount > 0)
        {
            var t = Input.GetTouch(0);
            if (t.phase == TouchPhase.Began)
                HandlePointer(t.position);
        }

        // Billboard: повернём world-HUD'ы к камере, если они есть
        Camera cam = Camera.main;
        if (cam != null)
        {
            FaceHUDToCamera(mageHUDGO, cam);
            FaceHUDToCamera(warriorHUDGO, cam);
            FaceHUDToCamera(thiefHUDGO, cam);
            FaceHUDToCamera(gruntOneHUDGO, cam);
            FaceHUDToCamera(gruntTwoHUDGO, cam);
        }
    }

    void FaceHUDToCamera(GameObject hudGO, Camera cam)
    {
        if (hudGO == null) return;
        // поворачиваем так, чтобы передняя плоскость HUD смотрела к камере
        hudGO.transform.rotation = Quaternion.LookRotation(hudGO.transform.position - cam.transform.position);
    }

    void HandlePointer(Vector2 screenPos)
    {
        var cam = Camera.main;
        if (cam == null) return;
        Ray ray = cam.ScreenPointToRay(screenPos);

        RaycastHit[] hits = Physics.RaycastAll(ray, maxDistance, layerMask);
        if (hits == null || hits.Length == 0) return;
        System.Array.Sort(hits, (a, b) => a.distance.CompareTo(b.distance));

        foreach (var hit in hits)
        {
            var unit = hit.collider.GetComponentInParent<Unit>();
            if (unit == null) unit = hit.collider.GetComponentInChildren<Unit>();
            if (unit != null)
            {
                OnUnitTapped(unit);
                return;
            }
        }
    }

    // --- Обработчик тапов по Unit (будет вызываться и MarkerInteraction) ---
    public override void OnUnitTapped(Unit tappedUnit)
    {
        if (tappedUnit == null) return;

        Debug.Log("BattleSystemLevelTwo.OnUnitTapped: " + tappedUnit.unitName);

        // Если в фазе выбора героя — тап по герою выбирает его
        if (state == BattleState.PLAYERTURN)
        {
            if (tappedUnit == mage && mage.currentHP > 0)
            {
                SelectMage();
                return;
            }
            if (tappedUnit == warrior && warrior.currentHP > 0)
            {
                SelectWarrior();
                return;
            }
            if (tappedUnit == thief && thief.currentHP > 0)
            {
                SelectThief();
                return;
            }
            // тап по врагу до выбора героя — игнорируем
            return;
        }

        // Если ожидаем цель после нажатия "Attack"
        if (awaitingTarget)
        {
            if (tappedUnit == gruntOne || tappedUnit == gruntTwo)
            {
                if (tappedUnit == gruntOne)
                {
                    isClickedTwo = true;
                    isClickedThree = false;
                }
                else // gruntTwo
                {
                    isClickedTwo = false;
                    isClickedThree = true;
                }

                awaitingTarget = false;

                StartCoroutine(PlayerAttack());
            }
        }
    }

    // --- Выбор героя (через тап или UI) ---
    void SelectMage()
    {
        awaitingTarget = false;

        if (attackButton != null) attackButton.gameObject.SetActive(true);
        if (healButton != null) healButton.gameObject.SetActive(true);

        if (mageBorderGO != null) mageBorderGO.SetActive(true);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(false);

        state = BattleState.MAGETURN;
        activeHero = ActiveHero.Mage;
        MageTurn();
    }

    void SelectWarrior()
    {
        awaitingTarget = false;

        if (attackButton != null) attackButton.gameObject.SetActive(true);
        if (blockButton != null) blockButton.gameObject.SetActive(true);

        if (mageBorderGO != null) mageBorderGO.SetActive(false);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(true);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(false);

        state = BattleState.WARRIORTURN;
        activeHero = ActiveHero.Warrior;
        WarriorTurn();
    }

    void SelectThief()
    {
        awaitingTarget = false;

        if (attackButton != null) attackButton.gameObject.SetActive(true);
        if ((mage != null && mage.currentHP > 0) || (warrior != null && warrior.currentHP > 0))
            if (vanishButton != null) vanishButton.gameObject.SetActive(true);

        if (mageBorderGO != null) mageBorderGO.SetActive(false);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(true);

        state = BattleState.THIEFTURN;
        activeHero = ActiveHero.Thief;
        ThiefTurn();
    }

    // =================== PlayerTurn ===================
    void PlayerTurn()
    {
        if (mageBorderGO != null) mageBorderGO.SetActive(false);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(false);

        dialogueWindow.text = "Выберите героя:";
        thiefVanish--;
        warriorProtection--;
        isClickedBlock = false;

        // Сброс флага ожидания цели при начале хода игрока
        awaitingTarget = false;
        activeHero = ActiveHero.None;

        // обновим интерактивность и HUD'ы (безопасно)
        if (mage != null && MageHUD != null)
        {
            MageHUD.SetHUD(mage);
        }
        if (warrior != null && WarriorHUD != null)
        {
            WarriorHUD.SetHUD(warrior);
        }
        if (thief != null && ThiefHUD != null)
        {
            ThiefHUD.SetHUD(thief);
        }
    }

    // =========================================================

    // --- Оригинальная логика выбора целей врагами и атаки — оставлена без изменений (ниже) ---
    IEnumerator EnemyTurn()
    {
        if (gruntOne.currentHP < (gruntOne.maxHP / 2) && gruntOneRage > 0)
        {
            dialogueWindow.text = gruntOne.unitName + " становится яростней!";
            FindObjectOfType<AudioManager>().Play("GruntRage");
            gruntOneAnimator.SetBool("isRaging", value: true);
            yield return new WaitForSeconds(1.150f);
            gruntOneAnimator.SetBool("isRaging", value: false);
            gruntOne.damage *= 2;
            gruntOneRage--;
        }

        if (gruntTwo.currentHP < (gruntTwo.maxHP / 2) && gruntTwoRage > 0)
        {
            dialogueWindow.text = gruntTwo.unitName + " становится яростней!";
            FindObjectOfType<AudioManager>().Play("GruntRage");
            gruntTwoAnimator.SetBool("isRaging", value: true);
            yield return new WaitForSeconds(1.150f);
            gruntTwoAnimator.SetBool("isRaging", value: false);
            gruntTwo.damage *= 2;
            gruntTwoRage--;
        }
        // PLAYERS

        if (isClickedBlock == true)
        {
            randomPlayer = 2;
        }

        else if (mage.currentHP > 0 && warrior.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
        {
            randomPlayer = Random.Range(1, 4);
        }

        else if (mage.currentHP <= 0 && warrior.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
        {
            randomPlayer = Random.Range(2, 4);
        }

        else if (warrior.currentHP <= 0 && mage.currentHP > 0 && thief.currentHP > 0 && thiefVanish <= 0)
        {
            randomPlayer = Random.Range(3, 5);
        }

        else if ((thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP > 0 && mage.currentHP > 0)
        {
            randomPlayer = Random.Range(1, 3);
        }

        else if (mage.currentHP <= 0 && warrior.currentHP <= 0 && thief.currentHP > 0)
        {
            randomPlayer = 3;
        }

        if (mage.currentHP <= 0 && (thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP > 0)
        {
            randomPlayer = 2;
        }

        else if ((thief.currentHP <= 0 || thiefVanish > 0) && warrior.currentHP <= 0 && mage.currentHP > 0)
        {
            randomPlayer = 1;
        }

        // ENEMYES
        if (gruntOne.currentHP > 0 && gruntTwo.currentHP > 0)
        {
            randomEnemy = Random.Range(1, 3);
        }

        else if (gruntOne.currentHP <= 0 && gruntTwo.currentHP > 0)
        {
            randomEnemy = 2;
        }

        else if (gruntOne.currentHP > 0 && gruntTwo.currentHP <= 0)
        {
            randomEnemy = 1;
        }

        // GRUNTONE
        if (randomEnemy == 1 && (randomPlayer == 1 || randomPlayer == 4))
        {
            dialogueWindow.text = gruntOne.unitName + " атакует Мага!";

            if (gruntOneRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntOneAnimator.SetBool("isAttacking", value: true);
            }
            FindObjectOfType<AudioManager>().Play("GruntAttack");
            bool isDead = mage.TakeDamage(gruntOne.damage);

            MageHUD.SetHP(mage.currentHP);

            if (gruntOneRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntOneAnimator.SetBool("isAttacking", value: false);
            }

            if (isDead)
            {
                Destroy(mageGO);
            }
            if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
            else
            {
                state = BattleState.PLAYERTURN;
                PlayerTurn();
            }
        }

        if (randomEnemy == 1 && randomPlayer == 2)
        {
            dialogueWindow.text = gruntOne.unitName + " атакует Воина!";

            if (gruntOneRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntOneAnimator.SetBool("isAttacking", value: true);
            }
            bool isDed;

            if (IsLevelUp.isWarriorUp == 1 && warriorProtection > 0)
            {
                isDed = warrior.WarriorDamage(gruntOne.damage * 0);
            }

            else if (warriorProtection > 0)
            {
                isDed = warrior.WarriorDamage(gruntOne.damage);
            }
            else
            {
                isDed = warrior.TakeDamage(gruntOne.damage);
            }

            FindObjectOfType<AudioManager>().Play("GruntAttack");
            WarriorHUD.SetHP(warrior.currentHP);

            if (gruntOneRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntOneAnimator.SetBool("isAttacking", value: false);
            }

            if (isDed)
            {
                Destroy(warriorGO);
            }
            if (isDed && thief.currentHP <= 0 && mage.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
            else
            {
                state = BattleState.PLAYERTURN;
                PlayerTurn();
            }
        }

        if (randomEnemy == 1 && randomPlayer == 3)
        {
            dialogueWindow.text = gruntOne.unitName + " атакует Вора!";

            if (gruntOneRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntOneAnimator.SetBool("isDoubleAttacking", value: true);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntOneAnimator.SetBool("isAttacking", value: true);
            }
            FindObjectOfType<AudioManager>().Play("GruntAttack");
            bool isDead = thief.TakeDamage(gruntOne.damage);

            ThiefHUD.SetHP(thief.currentHP);

            if (gruntOneRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntOneAnimator.SetBool("isDoubleAttacking", value: false);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntOneAnimator.SetBool("isAttacking", value: false);
            }

            if (isDead)
            {
                Destroy(thiefGO);
            }
            if (isDead && warrior.currentHP <= 0 && mage.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
            else
            {
                state = BattleState.PLAYERTURN;
                PlayerTurn();
            }
        }

        // GRUNTTWO
        if (randomEnemy == 2 && (randomPlayer == 1 || randomPlayer == 4))
        {
            dialogueWindow.text = gruntTwo.unitName + " атакует Мага!";

            if (gruntTwoRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntTwoAnimator.SetBool("isAttacking", value: true);
            }
            FindObjectOfType<AudioManager>().Play("GruntAttack");
            bool isDead = mage.TakeDamage(gruntTwo.damage);

            MageHUD.SetHP(mage.currentHP);

            if (gruntTwoRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntTwoAnimator.SetBool("isAttacking", value: false);
            }

            if (isDead)
            {
                Destroy(mageGO);
            }
            if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
            else
            {
                state = BattleState.PLAYERTURN;
                PlayerTurn();
            }
        }

        if (randomEnemy == 2 && randomPlayer == 2)
        {
            dialogueWindow.text = gruntTwo.unitName + " атакует Воина!";

            if (gruntTwoRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntTwoAnimator.SetBool("isAttacking", value: true);
            }
            bool isDed;

            if (IsLevelUp.isWarriorUp == 1 && warriorProtection > 0)
            {
                FindObjectOfType<AudioManager>().Play("GruntAttack");
                isDed = warrior.WarriorDamage(gruntOne.damage * 0);
            }

            else if (warriorProtection > 0)
            {
                FindObjectOfType<AudioManager>().Play("GruntAttack");
                isDed = warrior.WarriorDamage(gruntOne.damage);
            }
            else
            {
                FindObjectOfType<AudioManager>().Play("GruntAttack");
                isDed = warrior.TakeDamage(gruntTwo.damage);
            }

            WarriorHUD.SetHP(warrior.currentHP);

            if (gruntTwoRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntTwoAnimator.SetBool("isAttacking", value: false);
            }

            if (isDed)
            {
                Destroy(warriorGO);
            }
            if (isDed && mage.currentHP <= 0 && thief.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
            else
            {
                state = BattleState.PLAYERTURN;
                PlayerTurn();
            }
        }

        if (randomEnemy == 2 && randomPlayer == 3)
        {
            dialogueWindow.text = gruntTwo.unitName + " атакует Вора!";

            if (gruntTwoRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntTwoAnimator.SetBool("isDoubleAttacking", value: true);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntTwoAnimator.SetBool("isAttacking", value: true);
            }
            FindObjectOfType<AudioManager>().Play("GruntAttack");
            bool isDead = thief.TakeDamage(gruntTwo.damage);

            ThiefHUD.SetHP(thief.currentHP);

            if (gruntTwoRage == 0)
            {
                yield return new WaitForSeconds(1.208f);
                gruntTwoAnimator.SetBool("isDoubleAttacking", value: false);
            }
            else
            {
                yield return new WaitForSeconds(1f);
                gruntTwoAnimator.SetBool("isAttacking", value: false);
            }

            if (isDead)
            {
                Destroy(thiefGO);
            }
            if (isDead && warrior.currentHP <= 0 && mage.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
            else
            {
                state = BattleState.PLAYERTURN;
                PlayerTurn();
            }
        }
    } // конец EnemyTurn

    void EndBattle()
    {
        if (state == BattleState.WON)
        {
            FindObjectOfType<AudioManager>().Play("EnemyDeath");
            dialogueWindow.text = "Вы победили в битве!";
            UpgradeCharacters();
        }
        else if (state == BattleState.LOST)
        {
            FindObjectOfType<AudioManager>().Play("PlayerDeath");
            dialogueWindow.text = "Вы проиграли.";
            restartButton.gameObject.SetActive(true);
        }
    }

    void UpgradeCharacters()
    {
        UpgradePanel.gameObject.SetActive(true);

        if (IsLevelUp.isMageUp == 1)
        {
            UpgradeMageText.gameObject.SetActive(false);
            UpgradeMageButton.gameObject.SetActive(false);
        }
        MageHUD.SetHUD(mage);

        if (IsLevelUp.isWarriorUp == 1)
        {
            UpgradeWarriorText.gameObject.SetActive(false);
            UpgradeWarriorButton.gameObject.SetActive(false);
        }
        WarriorHUD.SetHUD(warrior);

        if (IsLevelUp.isThiefUp == 1)
        {
            UpgradeThiefText.gameObject.SetActive(false);
            UpgradeThiefButton.gameObject.SetActive(false);
        }
    }

    void MageTurn()
    {
        dialogueWindow.text = "Выберите действие:";
    }

    void WarriorTurn()
    {
        dialogueWindow.text = "Выберите действие:";
    }

    void ThiefTurn()
    {
        dialogueWindow.text = "Выберите действие:";
    }

    IEnumerator PlayerAttack()
    {
        // Маг атакует GruntOne
        if (state == BattleState.MAGETURN && isClickedTwo)
        {
            mageAnimator.SetBool("isAttacking", value: true);
            bool isDead = gruntOne.TakeDamage(mage.damage);

            GruntOneHUD.SetHP(gruntOne.currentHP);

            attackButton.gameObject.SetActive(false);
            healButton.gameObject.SetActive(false);

            isClickedTwo = false;
            isClickedThree = false;

            FindObjectOfType<AudioManager>().Play("MageAttack");
            dialogueWindow.text = gruntOne.unitName + " получает урон";

            yield return new WaitForSeconds(1.3f);

            mageAnimator.SetBool("isAttacking", value: false);

            if (isDead)
            {
                Destroy(gruntOneGO);
            }
            if (isDead && gruntTwo.currentHP <= 0)
            {
                state = BattleState.WON;
                EndBattle();
            }
            else
            {
                state = BattleState.LOST;
                StartCoroutine(EnemyTurn());
            }
        }

        // Маг атакует GruntTwo
        if (state == BattleState.MAGETURN && isClickedThree)
        {
            mageAnimator.SetBool("isAttacking", value: true);
            bool isDead = gruntTwo.TakeDamage(mage.damage);

            GruntTwoHUD.SetHP(gruntTwo.currentHP);

            attackButton.gameObject.SetActive(false);
            healButton.gameObject.SetActive(false);

            isClickedTwo = false;
            isClickedThree = false;

            FindObjectOfType<AudioManager>().Play("MageAttack");
            dialogueWindow.text = gruntTwo.unitName + " получает урон";

            yield return new WaitForSeconds(1.3f);

            mageAnimator.SetBool("isAttacking", value: false);

            if (isDead)
            {
                Destroy(gruntTwoGO);
            }
            if (isDead && gruntOne.currentHP <= 0)
            {
                state = BattleState.WON;
                EndBattle();
            }
            else
            {
                state = BattleState.LOST;
                StartCoroutine(EnemyTurn());
            }
        }

        // Воин атакует GruntOne
        if (state == BattleState.WARRIORTURN && isClickedTwo)
        {
            warriorAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("WarriorAttack");
            bool isDead = gruntOne.TakeDamage(warrior.damage);

            GruntOneHUD.SetHP(gruntOne.currentHP);

            attackButton.gameObject.SetActive(false);
            blockButton.gameObject.SetActive(false);

            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(0.708f);

            warriorAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = gruntOne.unitName + " получает урон";

            if (isDead)
            {
                Destroy(gruntOneGO);
            }
            yield return new WaitForSeconds(1.292f);

            if (isDead && gruntTwo.currentHP <= 0)
            {
                state = BattleState.WON;
                EndBattle();
            }
            else
            {
                state = BattleState.LOST;
                StartCoroutine(EnemyTurn());
            }
        }

        // Воин атакует GruntTwo
        if (state == BattleState.WARRIORTURN && isClickedThree)
        {
            warriorAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("WarriorAttack");
            bool isDead = gruntTwo.TakeDamage(warrior.damage);

            GruntTwoHUD.SetHP(gruntTwo.currentHP);

            attackButton.gameObject.SetActive(false);
            blockButton.gameObject.SetActive(false);

            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(0.708f);

            warriorAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = gruntTwo.unitName + " получает урон";

            yield return new WaitForSeconds(1.292f);

            if (isDead)
            {
                Destroy(gruntTwoGO);
            }
            if (isDead && gruntOne.currentHP <= 0)
            {
                state = BattleState.WON;
                EndBattle();
            }
            else
            {
                state = BattleState.LOST;
                StartCoroutine(EnemyTurn());
            }
        }

        // Вор атакует GruntOne
        if (state == BattleState.THIEFTURN && isClickedTwo)
        {
            thiefAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("ThiefAttack");
            bool isDead;
            if (IsLevelUp.isThiefUp == 1 && thiefVanish > 0)
            {
                isDead = gruntOne.TakeDamage(thief.damage + 5);
            }
            else
            {
                isDead = gruntOne.TakeDamage(thief.damage);
            }
            GruntOneHUD.SetHP(gruntOne.currentHP);

            attackButton.gameObject.SetActive(false);
            vanishButton.gameObject.SetActive(false);

            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(1.667f);

            thiefAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = gruntOne.unitName + " получает урон";

            yield return new WaitForSeconds(1.5f);

            if (isDead)
            {
                Destroy(gruntOneGO);
            }
            if (isDead && gruntTwo.currentHP <= 0)
            {
                state = BattleState.WON;
                EndBattle();
            }
            else
            {
                state = BattleState.LOST;
                StartCoroutine(EnemyTurn());
            }
        }

        // Вор атакует GruntTwo
        if (state == BattleState.THIEFTURN && isClickedThree)
        {
            thiefAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("ThiefAttack");
            bool isDead;
            if (IsLevelUp.isThiefUp == 1 && thiefVanish > 0)
            {
                isDead = gruntTwo.TakeDamage(thief.damage + 5);
            }
            else
            {
                isDead = gruntTwo.TakeDamage(thief.damage);
            }
            GruntTwoHUD.SetHP(gruntTwo.currentHP);

            attackButton.gameObject.SetActive(false);
            vanishButton.gameObject.SetActive(false);

            isClickedTwo = false;
            isClickedThree = false;


            yield return new WaitForSeconds(1.667f);

            thiefAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = gruntTwo.unitName + " получает урон";

            yield return new WaitForSeconds(1.5f);

            if (isDead)
            {
                Destroy(gruntTwoGO);
            }
            if (isDead && gruntOne.currentHP <= 0)
            {
                state = BattleState.WON;
                EndBattle();
            }
            else
            {
                state = BattleState.LOST;
                StartCoroutine(EnemyTurn());
            }
        }
    } // конец PlayerAttack

    IEnumerator PlayerHeal()
    {
        if (IsLevelUp.isMageUp == 1)
        {
            mageAnimator.SetBool("isHealing", value: true);
            mage.Heal(8);
            MageHUD.SetHP(mage.currentHP);
            if (warrior.currentHP > 0)
            {
                warrior.Heal(8);
                WarriorHUD.SetHP(warrior.currentHP);
            }

            if (thief.currentHP > 0)
            {
                thief.Heal(8);
                ThiefHUD.SetHP(thief.currentHP);
            }
        }
        else
        {
            mageAnimator.SetBool("isHealing", value: true);
            mage.Heal(8);

            MageHUD.SetHP(mage.currentHP);
        }
        attackButton.gameObject.SetActive(false);
        healButton.gameObject.SetActive(false);
        FindObjectOfType<AudioManager>().Play("MageHeal");
        dialogueWindow.text = "Вы чувствуете прилив сил!";

        yield return new WaitForSeconds(1.333f);

        mageAnimator.SetBool("isHealing", value: false);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }

    IEnumerator PlayerBlock()
    {
        warriorAnimator.SetBool("isBlocking", value: true);

        isClickedBlock = true;
        attackButton.gameObject.SetActive(false);
        blockButton.gameObject.SetActive(false);
        warriorProtection = 2;
        FindObjectOfType<AudioManager>().Play("WarriorBlock");

        yield return new WaitForSeconds(0.508f);

        warriorAnimator.SetBool("isBlocking", value: false);

        dialogueWindow.text = warrior.unitName + " провоцирует врага!";

        yield return new WaitForSeconds(1.5f);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }
    IEnumerator PlayerVanish()
    {
        thiefAnimator.SetBool("isHiding", value: true);
        attackButton.gameObject.SetActive(false);
        vanishButton.gameObject.SetActive(false);
        thiefVanish = 2;
        FindObjectOfType<AudioManager>().Play("ThiefVanish");

        yield return new WaitForSeconds(1.050f);

        thiefAnimator.SetBool("isHiding", value: false);

        dialogueWindow.text = thief.unitName + " пытается спрятаться!";

        yield return new WaitForSeconds(0.95f);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }

    // --- UI / старые методы оставлены для совместимости (можно вызывать из кнопок) ---
    public void OnMageIconButton()
    {
        SelectMage();
    }

    public void OnWarriorIconButton()
    {
        SelectWarrior();
    }

    public void OnThiefIconButton()
    {
        SelectThief();
    }

    public void OnGruntOneIconButton()
    {
        isClickedTwo = true;
        StartCoroutine(PlayerAttack());
    }

    public void OnGruntTwoIconButton()
    {
        isClickedThree = true;
        StartCoroutine(PlayerAttack());
    }

    public void OnAttackButton()
    {
        if (state != BattleState.MAGETURN && state != BattleState.WARRIORTURN && state != BattleState.THIEFTURN)
            return;

        awaitingTarget = true;
        dialogueWindow.text = "Выберите врага для атаки";
    }

    public void OnHealButton()
    {
        if (state != BattleState.MAGETURN)
            return;
        StartCoroutine(PlayerHeal());
    }

    public void OnBlockButton()
    {
        if (state != BattleState.WARRIORTURN)
            return;
        StartCoroutine(PlayerBlock());
    }
    public void OnVanishButton()
    {
        if (state != BattleState.THIEFTURN)
            return;
        StartCoroutine(PlayerVanish());
    }

    public void OnMageUpgrade()
    {
        IsLevelUp.isMageUp = 1;
        SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
    }

    public void OnWarriorUpgrade()
    {
        IsLevelUp.isWarriorUp = 1;
        SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
    }

    public void OnThiefUpgrade()
    {
        IsLevelUp.isThiefUp = 1;
        SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
    }
}
