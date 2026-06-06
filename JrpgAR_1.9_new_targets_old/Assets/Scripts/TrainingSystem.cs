using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using TMPro;
using UnityEngine.SceneManagement;

public class TrainingSystem : BattleSystemBase
{
    public GameObject magePrefab;
    public GameObject sorcererPrefab;
    public GameObject warriorPrefab;
    public GameObject thiefPrefab;
    public GameObject spiderOnePrefab;
    public GameObject spiderTwoPrefab;

    public Button attackButton;
    public Button healButton;
    public Button blockButton;
    public Button vanishButton;

    public Button mageIconButton;
    public Button warriorIconButton;
    public Button thiefIconButton;
    public Button sorcererIconButton;
    public Button spiderOneIconButton;
    public Button spiderTwoIconButton;

    public Transform mageBattleStation;
    public Transform sorcererBattleStation;
    public Transform warriorBattleStation;
    public Transform thiefBattleStation;
    public Transform spiderOneBattleStation;
    public Transform spiderTwoBattleStation;

    public Image mageBorder;
    public Image warriorBorder;
    public Image thiefBorder;

    // GameObject'ы моделей (поля, чтобы можно было их удалять)
    GameObject mageGO;
    GameObject sorcererGO;
    GameObject warriorGO;
    GameObject spiderOneGO;
    GameObject thiefGO;
    GameObject spiderTwoGO;

    // Animators (восстановлены)
    Animator mageAnimator;
    Animator sorcererAnimator;
    Animator warriorAnimator;
    Animator thiefAnimator;
    Animator spiderOneAnimator;
    Animator spiderTwoAnimator;

    Unit mage;
    Unit sorcerer;
    Unit warrior;
    Unit spiderOne;
    Unit thief;
    Unit spiderTwo;

    public TMP_Text dialogueWindow;

    public BattleHUD MageHUD;
    public BattleHUD SorcererHUD;
    public BattleHUD WarriorHUD;
    public BattleHUD SpiderOneHUD;
    public BattleHUD ThiefHUD;
    public BattleHUD SpiderTwoHUD;

    int playersTurnsCount;
    int enemyesTurnsCount;

    public BattleState state;

    // optional prefab for world-space HUD (keeps previous behavior)
    [Tooltip("Prefab Canvas (World Space) с компонентом BattleHUD. Если пусто, используются HUD из инспектора.")]
    public GameObject battleHUDPrefab;

    // HUD offset relative to model root
    Vector3 hudOffset = new Vector3(0f, 0.6f, 0f);

    GameObject mageHUDGO;
    GameObject sorcererHUDGO;
    GameObject warriorHUDGO;
    GameObject spiderOneHUDGO;
    GameObject thiefHUDGO;
    GameObject spiderTwoHUDGO;

    // Raycast max distance (LayerMask удалён по твоему запросу)
    float maxDistance = 50f;

    // Для выбора через модель
    bool awaitingTarget = false;

    void Start()
    {
        state = BattleState.START;
        StartCoroutine(SetupBattle());
    }

    IEnumerator SetupBattle()
    {
        mageGO = Instantiate(magePrefab, mageBattleStation);
        mage = mageGO.GetComponent<Unit>();
        mageAnimator = mageGO.GetComponentInChildren<Animator>();
        EnsureCollider(mageGO);

        sorcererGO = Instantiate(sorcererPrefab, sorcererBattleStation);
        sorcerer = sorcererGO.GetComponent<Unit>();
        sorcererAnimator = sorcererGO.GetComponentInChildren<Animator>();
        EnsureCollider(sorcererGO);

        warriorGO = Instantiate(warriorPrefab, warriorBattleStation);
        warrior = warriorGO.GetComponent<Unit>();
        warriorAnimator = warriorGO.GetComponentInChildren<Animator>();
        EnsureCollider(warriorGO);

        spiderOneGO = Instantiate(spiderOnePrefab, spiderOneBattleStation);
        spiderOne = spiderOneGO.GetComponent<Unit>();
        spiderOneAnimator = spiderOneGO.GetComponentInChildren<Animator>();
        EnsureCollider(spiderOneGO);

        thiefGO = Instantiate(thiefPrefab, thiefBattleStation);
        thief = thiefGO.GetComponent<Unit>();
        thiefAnimator = thiefGO.GetComponentInChildren<Animator>();
        EnsureCollider(thiefGO);

        spiderTwoGO = Instantiate(spiderTwoPrefab, spiderTwoBattleStation);
        spiderTwo = spiderTwoGO.GetComponent<Unit>();
        spiderTwoAnimator = spiderTwoGO.GetComponentInChildren<Animator>();
        EnsureCollider(spiderTwoGO);

        dialogueWindow.text = "Привет, новичок!";

        mageIconButton.enabled = false;
        thiefIconButton.enabled = false;
        warriorIconButton.enabled = false;
        sorcererIconButton.enabled = false;
        spiderOneIconButton.enabled = false;
        spiderTwoIconButton.enabled = false;

        // создаём world-HUD'ы (если задан prefab), иначе используем HUD из инспектора
        if (battleHUDPrefab != null)
        {
            if (mageGO != null) { MageHUD = InstantiateWorldHUD(mageGO, mage, out mageHUDGO); }
            if (sorcererGO != null) { SorcererHUD = InstantiateWorldHUD(sorcererGO, sorcerer, out sorcererHUDGO); }
            if (warriorGO != null) { WarriorHUD = InstantiateWorldHUD(warriorGO, warrior, out warriorHUDGO); }
            if (spiderOneGO != null) { SpiderOneHUD = InstantiateWorldHUD(spiderOneGO, spiderOne, out spiderOneHUDGO); }
            if (thiefGO != null) { ThiefHUD = InstantiateWorldHUD(thiefGO, thief, out thiefHUDGO); }
            if (spiderTwoGO != null) { SpiderTwoHUD = InstantiateWorldHUD(spiderTwoGO, spiderTwo, out spiderTwoHUDGO); }
        }

        MageHUD?.SetHUD(mage);
        SorcererHUD?.SetHUD(sorcerer);
        WarriorHUD?.SetHUD(warrior);
        SpiderOneHUD?.SetHUD(spiderOne);
        ThiefHUD?.SetHUD(thief);
        SpiderTwoHUD?.SetHUD(spiderTwo);

        yield return new WaitForSeconds(2f);

        state = BattleState.PLAYERTURN;
        PlayerTurn();
    }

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

    BattleHUD InstantiateWorldHUD(GameObject parent, Unit unit, out GameObject hudGoOut)
    {
        hudGoOut = null;
        if (battleHUDPrefab == null || parent == null) return null;

        var hudGO = Instantiate(battleHUDPrefab, parent.transform);
        hudGO.transform.localPosition = hudOffset;
        hudGO.transform.localRotation = Quaternion.identity;
        hudGO.transform.localScale = Vector3.one;
        hudGO.name = parent.name + "_HUD";

        var cg = hudGO.GetComponent<CanvasGroup>();
        if (cg != null)
            cg.blocksRaycasts = false;
        else
        {
            var gr = hudGO.GetComponent<UnityEngine.UI.GraphicRaycaster>();
            if (gr != null) gr.enabled = false;
            else
            {
                var childCg = hudGO.GetComponentInChildren<CanvasGroup>();
                if (childCg != null) childCg.blocksRaycasts = false;
            }
        }

        var hud = hudGO.GetComponent<BattleHUD>();
        if (hud != null && unit != null)
            hud.SetHUD(unit);

        hudGoOut = hudGO;
        return hud;
    }

    void Update()
    {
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

        Camera cam = Camera.main;
        if (cam != null)
        {
            FaceHUDToCamera(mageHUDGO, cam);
            FaceHUDToCamera(sorcererHUDGO, cam);
            FaceHUDToCamera(warriorHUDGO, cam);
            FaceHUDToCamera(spiderOneHUDGO, cam);
            FaceHUDToCamera(thiefHUDGO, cam);
            FaceHUDToCamera(spiderTwoHUDGO, cam);
        }
    }

    void FaceHUDToCamera(GameObject hudGO, Camera cam)
    {
        if (hudGO == null || cam == null) return;
        hudGO.transform.rotation = Quaternion.LookRotation(hudGO.transform.position - cam.transform.position);
    }

    void HandlePointer(Vector2 screenPos)
    {
        var cam = Camera.main;
        if (cam == null) return;
        Ray ray = cam.ScreenPointToRay(screenPos);

        RaycastHit[] hits = Physics.RaycastAll(ray, maxDistance);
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

    public override void OnUnitTapped(Unit tappedUnit)
    {
        if (tappedUnit == null) return;

        Debug.Log("TrainingSystem.OnUnitTapped: " + tappedUnit.unitName);

        if (state == BattleState.PLAYERTURN)
        {
            bool mageAllowed = (playersTurnsCount == 1 || playersTurnsCount == 2);
            bool warriorAllowed = (playersTurnsCount == 3 || playersTurnsCount == 4);
            bool thiefAllowed = (playersTurnsCount == 5 || playersTurnsCount == 6);

            if (tappedUnit == mage && mageAllowed && mage.currentHP > 0)
            {
                SelectMageByTap();
                return;
            }
            if (tappedUnit == warrior && warriorAllowed && warrior.currentHP > 0)
            {
                SelectWarriorByTap();
                return;
            }
            if (tappedUnit == thief && thiefAllowed && thief.currentHP > 0)
            {
                SelectThiefByTap();
                return;
            }
            return;
        }

        if (awaitingTarget)
        {
            if (playersTurnsCount == 1 && tappedUnit == spiderOne)
            {
                awaitingTarget = false;
                StartCoroutine(PlayerAttack());
                return;
            }
            if (playersTurnsCount == 4 && tappedUnit == sorcerer)
            {
                awaitingTarget = false;
                StartCoroutine(PlayerAttack());
                return;
            }
            if (playersTurnsCount == 6 && tappedUnit == spiderTwo)
            {
                awaitingTarget = false;
                StartCoroutine(PlayerAttack());
                return;
            }
        }
    }

    void SelectMageByTap()
    {
        if (mageBorder != null) mageBorder.gameObject.SetActive(true);
        if (mageIconButton != null) mageIconButton.enabled = false;
        state = BattleState.MAGETURN;
        FindObjectOfType<TrainingDialogManager>()?.DisplayNextSentence();
        MageTurn();
    }

    void SelectWarriorByTap()
    {
        if (warriorBorder != null) warriorBorder.gameObject.SetActive(true);
        if (warriorIconButton != null) warriorIconButton.enabled = false;
        state = BattleState.WARRIORTURN;
        WarriorTurn();
    }

    void SelectThiefByTap()
    {
        if (thiefBorder != null) thiefBorder.gameObject.SetActive(true);
        if (thiefIconButton != null) thiefIconButton.enabled = false;
        state = BattleState.THIEFTURN;
        ThiefTurn();
    }

    IEnumerator EnemyTurn()
    {
        enemyesTurnsCount++;

        if (enemyesTurnsCount == 1)
        {
            dialogueWindow.text = "ЧучелоДва атакует!";
            yield return new WaitForSeconds(1f);

            if (sorcererAnimator != null) sorcererAnimator.SetBool("isAttacking", true);
            FindObjectOfType<AudioManager>().Play("DummyAttack");
            bool isDead = mage.TakeDamage(sorcerer.damage);

            MageHUD?.SetHP(mage.currentHP);

            yield return new WaitForSeconds(1f);

            if (sorcererAnimator != null) sorcererAnimator.SetBool("isAttacking", false);

            if (isDead)
            {
                if (mageGO != null) Destroy(mageGO);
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

        if (enemyesTurnsCount == 2)
        {
            dialogueWindow.text = "ЧучелоТри атакует!";
            yield return new WaitForSeconds(1f);
            if (spiderTwoAnimator != null) spiderTwoAnimator.SetBool("isAttacking", true);
            FindObjectOfType<AudioManager>().Play("DummyAttack");
            bool isDead = warrior.TakeDamage(spiderTwo.damage);

            WarriorHUD?.SetHP(warrior.currentHP);

            yield return new WaitForSeconds(1f);
            if (spiderTwoAnimator != null) spiderTwoAnimator.SetBool("isAttacking", false);

            if (isDead)
            {
                if (warriorGO != null) Destroy(warriorGO);
            }

            if (isDead && mage.currentHP <= 0 && thief.currentHP <= 0)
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

        if (enemyesTurnsCount == 3)
        {
            dialogueWindow.text = "ЧучелоДва атакует!";
            yield return new WaitForSeconds(1f);
            if (sorcererAnimator != null) sorcererAnimator.SetBool("isAttacking", true);
            FindObjectOfType<AudioManager>().Play("DummyAttack");
            bool isDead = warrior.WarriorDamage(sorcerer.damage);

            WarriorHUD?.SetHP(warrior.currentHP);

            yield return new WaitForSeconds(1f);
            if (sorcererAnimator != null) sorcererAnimator.SetBool("isAttacking", false);

            if (isDead)
            {
                if (warriorGO != null) Destroy(warriorGO);
            }

            if (isDead && mage.currentHP <= 0 && thief.currentHP <= 0)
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

        if (enemyesTurnsCount == 4)
        {
            dialogueWindow.text = spiderTwo.unitName + " атакует!";
            yield return new WaitForSeconds(1f);

            if (spiderTwoAnimator != null) spiderTwoAnimator.SetBool("isAttacking", true);
            FindObjectOfType<AudioManager>().Play("DummyAttack");
            bool isDead = thief.TakeDamage(spiderTwo.damage);

            ThiefHUD?.SetHP(thief.currentHP);

            yield return new WaitForSeconds(1f);
            if (spiderTwoAnimator != null) spiderTwoAnimator.SetBool("isAttacking", false);

            if (isDead)
            {
                if (thiefGO != null) Destroy(thiefGO);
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

        if (enemyesTurnsCount == 5)
        {
            dialogueWindow.text = "ЧучелоТри атакует!";
            yield return new WaitForSeconds(1f);
            if (spiderTwoAnimator != null) spiderTwoAnimator.SetBool("isAttacking", true);
            FindObjectOfType<AudioManager>().Play("DummyAttack");
            bool isDead = mage.TakeDamage(spiderTwo.damage);

            MageHUD?.SetHP(mage.currentHP);

            yield return new WaitForSeconds(1f);
            if (spiderTwoAnimator != null) spiderTwoAnimator.SetBool("isAttacking", false);

            if (isDead)
            {
                if (mageGO != null) Destroy(mageGO);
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
    }

    void EndBattle()
    {
        if (state == BattleState.WON)
        {
            FindObjectOfType<AudioManager>().Play("EnemyDeath");
            dialogueWindow.text = "Вы выиграли битву!";
            FindObjectOfType<TrainingDialogManager>()?.DisplayNextSentence();
        }
    }

    void PlayerTurn()
    {
        dialogueWindow.text = "Выбери героя:";
        playersTurnsCount++;

        if (playersTurnsCount == 2 ||
            playersTurnsCount == 3 ||
            playersTurnsCount == 4 ||
            playersTurnsCount == 5 ||
            playersTurnsCount == 6)
        {
            FindObjectOfType<TrainingDialogManager>()?.DisplayNextSentence();
        }

        if (playersTurnsCount == 1 || playersTurnsCount == 2)
        {
            mageIconButton.enabled = true;
            warriorIconButton.enabled = false;
            thiefIconButton.enabled = false;
        }
        else if (playersTurnsCount == 3 || playersTurnsCount == 4)
        {
            mageIconButton.enabled = false;
            warriorIconButton.enabled = true;
            thiefIconButton.enabled = false;
        }
        else if (playersTurnsCount == 5 || playersTurnsCount == 6)
        {
            mageIconButton.enabled = false;
            warriorIconButton.enabled = false;
            thiefIconButton.enabled = true;
        }

        if (sorcerer != null && sorcerer.currentHP <= 0)
        {
            sorcererIconButton.interactable = false;
        }

        if (spiderOne != null && spiderOne.currentHP <= 0)
        {
            spiderOneIconButton.interactable = false;
        }

        if (spiderTwo != null && spiderTwo.currentHP <= 0)
        {
            spiderTwoIconButton.interactable = false;
        }

        // при начале хода игрока снимаем выделение Canvas-границ
        if (mageBorder != null) mageBorder.gameObject.SetActive(false);
        if (warriorBorder != null) warriorBorder.gameObject.SetActive(false);
        if (thiefBorder != null) thiefBorder.gameObject.SetActive(false);

        awaitingTarget = false;
    }

    void MageTurn()
    {
        dialogueWindow.text = "Выберите действие:";
        if (playersTurnsCount == 1)
        {
            attackButton.gameObject.SetActive(true);
            healButton.gameObject.SetActive(true);
            healButton.interactable = false;
            spiderOneIconButton.enabled = true;
        }

        if (playersTurnsCount == 2)
        {
            attackButton.gameObject.SetActive(true);
            healButton.gameObject.SetActive(true);
            healButton.interactable = true;
            attackButton.interactable = false;
        }
    }

    void WarriorTurn()
    {
        dialogueWindow.text = "Выберите действие:";

        if (playersTurnsCount == 3)
        {
            attackButton.gameObject.SetActive(true);
            blockButton.gameObject.SetActive(true);
        }

        if (playersTurnsCount == 4)
        {
            attackButton.gameObject.SetActive(true);
            blockButton.gameObject.SetActive(true);
            sorcererIconButton.enabled = true;
            blockButton.interactable = false;
            attackButton.interactable = true;
        }
    }

    void ThiefTurn()
    {
        dialogueWindow.text = "Выберите действие:";
        if (playersTurnsCount == 5)
        {
            attackButton.gameObject.SetActive(true);
            vanishButton.gameObject.SetActive(true);
        }

        if (playersTurnsCount == 6)
        {
            attackButton.gameObject.SetActive(true);
            vanishButton.gameObject.SetActive(true);
            spiderTwoIconButton.enabled = true;
            vanishButton.interactable = false;
            attackButton.interactable = true;
        }
    }

    IEnumerator PlayerAttack()
    {
        // Mage -> spiderOne
        if (playersTurnsCount == 1)
        {
            if (mageAnimator != null) mageAnimator.SetBool("isAttacking", true);
            bool isDead = spiderOne.TakeDamage(mage.damage);

            SpiderOneHUD?.SetHP(spiderOne.currentHP);

            attackButton.gameObject.SetActive(false);
            healButton.gameObject.SetActive(false);
            if (mageBorder != null) mageBorder.gameObject.SetActive(false);

            FindObjectOfType<AudioManager>().Play("MageAttack");
            dialogueWindow.text = spiderOne.unitName + " получает урон";

            yield return new WaitForSeconds(2f);

            if (mageAnimator != null) mageAnimator.SetBool("isAttacking", false);

            if (isDead)
            {
                if (spiderOneGO != null) Destroy(spiderOneGO);
            }

            if (isDead && sorcerer.currentHP <= 0 && spiderTwo.currentHP <= 0)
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

        // Warrior -> sorcerer
        if (playersTurnsCount == 4)
        {
            if (warriorAnimator != null) warriorAnimator.SetBool("isAttacking", true);
            bool isDead = sorcerer.TakeDamage(warrior.damage);

            SorcererHUD?.SetHP(sorcerer.currentHP);

            attackButton.gameObject.SetActive(false);
            attackButton.interactable = false;
            blockButton.gameObject.SetActive(false);
            if (warriorBorder != null) warriorBorder.gameObject.SetActive(false);

            FindObjectOfType<AudioManager>().Play("WarriorAttack");
            dialogueWindow.text = sorcerer.unitName + " получает урон";

            yield return new WaitForSeconds(2f);

            if (warriorAnimator != null) warriorAnimator.SetBool("isAttacking", false);

            if (isDead)
            {
                if (sorcererGO != null) Destroy(sorcererGO);
            }

            if (isDead && spiderOne.currentHP <= 0 && spiderTwo.currentHP <= 0)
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

        // Thief -> spiderTwo
        if (playersTurnsCount == 6)
        {
            if (thiefAnimator != null) thiefAnimator.SetBool("isAttacking", true);
            bool isDead = spiderTwo.TakeDamage(thief.damage);

            SpiderTwoHUD?.SetHP(spiderTwo.currentHP);

            attackButton.gameObject.SetActive(false);
            vanishButton.gameObject.SetActive(false);
            if (thiefBorder != null) thiefBorder.gameObject.SetActive(false);

            FindObjectOfType<AudioManager>().Play("ThiefAttack");
            dialogueWindow.text = spiderTwo.unitName + " получает урон";

            yield return new WaitForSeconds(2f);

            if (thiefAnimator != null) thiefAnimator.SetBool("isAttacking", false);

            if (isDead)
            {
                if (spiderTwoGO != null) Destroy(spiderTwoGO);
            }

            if (isDead && sorcerer.currentHP <= 0 && spiderOne.currentHP <= 0)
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
    }

    IEnumerator PlayerHeal()
    {
        if (mageAnimator != null) mageAnimator.SetBool("isHealing", true);
        mage.Heal(15);

        MageHUD?.SetHP(mage.currentHP);
        attackButton.gameObject.SetActive(false);
        healButton.gameObject.SetActive(false);
        if (mageBorder != null) mageBorder.gameObject.SetActive(false);
        FindObjectOfType<AudioManager>().Play("MageHeal");
        dialogueWindow.text = "Вы чувствуете прилив сил!";

        yield return new WaitForSeconds(2f);

        if (mageAnimator != null) mageAnimator.SetBool("isHealing", false);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }

    IEnumerator PlayerBlock()
    {
        if (warriorAnimator != null) warriorAnimator.SetBool("isBlocking", true);

        attackButton.gameObject.SetActive(false);
        blockButton.gameObject.SetActive(false);
        if (warriorBorder != null) warriorBorder.gameObject.SetActive(false);
        FindObjectOfType<AudioManager>().Play("WarriorBlock");
        dialogueWindow.text = warrior.unitName + " провоцирует врага!";

        yield return new WaitForSeconds(2f);

        if (warriorAnimator != null) warriorAnimator.SetBool("isBlocking", false);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }

    IEnumerator PlayerVanish()
    {
        if (thiefAnimator != null) thiefAnimator.SetBool("isHiding", true);
        attackButton.gameObject.SetActive(false);
        vanishButton.gameObject.SetActive(false);
        if (thiefBorder != null) thiefBorder.gameObject.SetActive(false);
        FindObjectOfType<AudioManager>().Play("ThiefVanish");
        dialogueWindow.text = thief.unitName + " пытается скрыться!";

        yield return new WaitForSeconds(2f);

        if (thiefAnimator != null) thiefAnimator.SetBool("isHiding", false);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }

    public void OnMageIconButton()
    {
        if (mageBorder != null) mageBorder.gameObject.SetActive(true);
        if (mageIconButton != null) mageIconButton.enabled = false;
        state = BattleState.MAGETURN;
        FindObjectOfType<TrainingDialogManager>()?.DisplayNextSentence();
        MageTurn();
    }

    public void OnWarriorIconButton()
    {
        if (warriorBorder != null) warriorBorder.gameObject.SetActive(true);
        if (warriorIconButton != null) warriorIconButton.enabled = false;
        state = BattleState.WARRIORTURN;
        WarriorTurn();
    }

    public void OnThiefIconButton()
    {
        if (thiefBorder != null) thiefBorder.gameObject.SetActive(true);
        if (thiefIconButton != null) thiefIconButton.enabled = false;
        state = BattleState.THIEFTURN;
        ThiefTurn();
    }

    public void OnSorcererIconButton()
    {
        if (sorcererIconButton != null) sorcererIconButton.enabled = false;
        StartCoroutine(PlayerAttack());
    }

    public void OnSpiderOneIconButton()
    {
        if (spiderOneIconButton != null) spiderOneIconButton.enabled = false;
        StartCoroutine(PlayerAttack());
    }

    public void OnSpiderTwoIconButton()
    {
        if (spiderTwoIconButton != null) spiderTwoIconButton.enabled = false;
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
        if (state != BattleState.MAGETURN) return;
        StartCoroutine(PlayerHeal());
    }

    public void OnBlockButton()
    {
        if (state != BattleState.WARRIORTURN) return;
        StartCoroutine(PlayerBlock());
    }

    public void OnVanishButton()
    {
        if (state != BattleState.THIEFTURN) return;
        StartCoroutine(PlayerVanish());
    }
}
