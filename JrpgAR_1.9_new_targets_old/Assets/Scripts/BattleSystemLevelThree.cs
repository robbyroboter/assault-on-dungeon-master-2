using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using TMPro;

/// <summary>
/// Уровень 3 — босс. Атаки по врагу происходят автоматически (без выбора врага).
/// Теперь класс наследует BattleSystemBase и реализует OnUnitTapped(Unit),
/// чтобы MarkerInteraction мог пробрасывать нажатия на модели персонажей.
/// </summary>
public class BattleSystemLevelThree : BattleSystemBase
{
    public GameObject magePrefab;
    public GameObject warriorPrefab;
    public GameObject thiefPrefab;
    public GameObject bossPrefab;

    public GameObject mageGO;
    public GameObject warriorGO;
    public GameObject thiefGO;
    public GameObject bossGO;

    public Animator mageAnimator;
    public Animator warriorAnimator;
    public Animator thiefAnimator;
    public Animator bossAnimator;

    public Button attackButton;
    public Button healButton;
    public Button blockButton;
    public Button vanishButton;

    public Button restartButton;
    public Button epilogButton;

    public Transform mageBattleStation;
    public Transform warriorBattleStation;
    public Transform thiefBattleStation;
    public Transform bossBattleStation;

    // юниты (компоненты Unit на префабах)
    public Unit mage;
    public Unit warrior;
    public Unit boss;
    public Unit thief;

    public TMP_Text dialogueWindow;

    public BattleHUD MageHUD;
    public BattleHUD WarriorHUD;
    public BattleHUD BossHUD;
    public BattleHUD ThiefHUD;

    int warriorProtection;
    int thiefVanish;

    public BattleState state;

    // --- world-HUD support ---
    [Tooltip("Prefab с компонентом BattleHUD. Canvas в prefab должен быть World Space.")]
    public GameObject worldHUDPrefab;
    [Tooltip("Смещение HUD относительно корня префаба модели (локальная позиция).")]
    public Vector3 hudOffset = new Vector3(0f, 0.6f, 0f);

    // внутренние ссылки на инстанцированные world-HUD GameObjects
    GameObject mageHUDGO;
    GameObject warriorHUDGO;
    GameObject thiefHUDGO;
    GameObject bossHUDGO;

    GameObject mageBorderGO;
    GameObject warriorBorderGO;
    GameObject thiefBorderGO;

    // -----------------------
    // Запуск уровня
    // -----------------------
    void Start()
    {
        state = BattleState.START;
        StartCoroutine(SetupBattle());
    }

    IEnumerator SetupBattle()
    {
        // Инстанцируем префабы и получаем Unit/Animator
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

        bossGO = Instantiate(bossPrefab, bossBattleStation);
        boss = bossGO.GetComponent<Unit>();
        bossAnimator = bossGO.GetComponentInChildren<Animator>();
        EnsureCollider(bossGO);

        dialogueWindow.text = "Приготовьтесь к последней битве";

        // Инстанцируем world HUD'ы если есть префаб, иначе используем назначенные в инспекторе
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

            if (bossGO != null)
            {
                bossHUDGO = Instantiate(worldHUDPrefab, bossGO.transform);
                bossHUDGO.transform.localPosition = hudOffset;
                bossHUDGO.transform.localRotation = Quaternion.identity;
                BossHUD = bossHUDGO.GetComponent<BattleHUD>();
            }
        }

        // Применяем апгрейды персонажей, если были
        if (IsLevelUp.isMageUp == 1 && mage != null)
        {
            mage.unitLevel = 2;
            mage.damage += 4;
            mage.maxHP += 5;
            mage.currentHP = mage.maxHP;
        }
        MageHUD?.SetHUD(mage);

        if (IsLevelUp.isWarriorUp == 1 && warrior != null)
        {
            warrior.unitLevel = 2;
            warrior.damage += 4;
            warrior.maxHP += 10;
            warrior.currentHP = warrior.maxHP;
        }
        WarriorHUD?.SetHUD(warrior);

        if (IsLevelUp.isThiefUp == 1 && thief != null)
        {
            thief.unitLevel = 2;
            thief.damage += 2;
            thief.maxHP += 5;
            thief.currentHP = thief.maxHP;
        }
        ThiefHUD?.SetHUD(thief);

        BossHUD?.SetHUD(boss);

        // Небольшая пауза, затем ход игрока
        yield return new WaitForSeconds(2f);

        state = BattleState.PLAYERTURN;
        PlayerTurn();
    }

    // Добавляем коллайдер, если у префаба нет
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

    // рекурсивно ищет Transform с указанным именем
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


    void Update()
    {
        // Billboard для world-HUD'ов
        Camera cam = Camera.main;
        if (cam != null)
        {
            FaceHUDToCamera(mageHUDGO, cam);
            FaceHUDToCamera(warriorHUDGO, cam);
            FaceHUDToCamera(thiefHUDGO, cam);
            FaceHUDToCamera(bossHUDGO, cam);
        }
    }

    void FaceHUDToCamera(GameObject hudGO, Camera cam)
    {
        if (hudGO == null || cam == null) return;
        hudGO.transform.rotation = Quaternion.LookRotation(hudGO.transform.position - cam.transform.position);
    }

    // MarkerInteraction вызывает этот метод при тапе по модели
    public override void OnUnitTapped(Unit tappedUnit)
    {
        if (tappedUnit == null) return;

        Debug.Log("LevelThree: OnUnitTapped -> " + tappedUnit.unitName);

        // В фазе выбора героя (PLAYERTURN) тап по герою выбирает его.
        if (state == BattleState.PLAYERTURN)
        {
            if (tappedUnit == mage && mage != null && mage.currentHP > 0)
            {
                SelectMage();
                return;
            }

            if (tappedUnit == warrior && warrior != null && warrior.currentHP > 0)
            {
                SelectWarrior();
                return;
            }

            if (tappedUnit == thief && thief != null && thief.currentHP > 0)
            {
                SelectThief();
                return;
            }
            return;
        }
    }

    void SelectMage()
    {
        if (attackButton != null) attackButton.gameObject.SetActive(true);
        if (healButton != null) healButton.gameObject.SetActive(true);

        // borders
        if (mageBorderGO != null) mageBorderGO.SetActive(true);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(false);


        state = BattleState.MAGETURN;
        MageTurn();
    }

    void SelectWarrior()
    {
        if (attackButton != null) attackButton.gameObject.SetActive(true);
        if (blockButton != null) blockButton.gameObject.SetActive(true);

        if (mageBorderGO != null) mageBorderGO.SetActive(false);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(true);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(false);


        state = BattleState.WARRIORTURN;
        WarriorTurn();
    }

    void SelectThief()
    {
        if (attackButton != null) attackButton.gameObject.SetActive(true);
        if ((mage != null && mage.currentHP > 0) || (warrior != null && warrior.currentHP > 0))
            if (vanishButton != null) vanishButton.gameObject.SetActive(true);

        if (mageBorderGO != null) mageBorderGO.SetActive(false);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(true);


        state = BattleState.THIEFTURN;
        ThiefTurn();
    }

    // -----------------------
    // Игровая логика (как была) — PlayerTurn, EnemyTurn, PlayerAttack и т.д.
    // -----------------------
    void PlayerTurn()
    {
        if (mageBorderGO != null) mageBorderGO.SetActive(false);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(false);

        dialogueWindow.text = "Выберите героя:";
        thiefVanish--;
        warriorProtection--;

        MageHUD?.SetHUD(mage);
        WarriorHUD?.SetHUD(warrior);
        ThiefHUD?.SetHUD(thief);
        BossHUD?.SetHUD(boss);
    }

    IEnumerator EnemyTurn()
    {
        bool isDed;
        bool isDd;
        dialogueWindow.text = boss.unitName + " атакует!";
        yield return new WaitForSeconds(1f);

        if (bossAnimator != null) bossAnimator.SetBool("isAttacking", value: true);
        FindObjectOfType<AudioManager>().Play("BossAttack");
        bool isDead = mage.TakeDamage(boss.damage);

        if (IsLevelUp.isWarriorUp == 1 && warriorProtection > 0)
        {
            isDed = warrior.WarriorDamage(boss.damage * 0);
        }
        else if (warriorProtection > 0)
        {
            isDed = warrior.WarriorDamage(boss.damage);
        }
        else
        {
            isDed = warrior.TakeDamage(boss.damage);
        }

        if (thiefVanish > 0)
        {
            isDd = thief.TakeDamage(boss.damage * 0);
        }
        else
        {
            isDd = thief.TakeDamage(boss.damage);
        }

        MageHUD.SetHP(mage.currentHP);
        WarriorHUD.SetHP(warrior.currentHP);
        ThiefHUD.SetHP(thief.currentHP);

        yield return new WaitForSeconds(2.633f);

        if (bossAnimator != null) bossAnimator.SetBool("isAttacking", value: false);

        if (isDead)
        {
            Destroy(mageGO);
        }

        if (isDed)
        {
            Destroy(warriorGO);
        }

        if (isDd)
        {
            Destroy(thiefGO);
        }
        if (isDead && isDed && isDd)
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

    void EndBattle()
    {
        if (state == BattleState.WON)
        {
            FindObjectOfType<AudioManager>().Play("EnemyDeath");
            dialogueWindow.text = "Вы победили в битве!";
            epilogButton.gameObject.SetActive(true);
        }
        else if (state == BattleState.LOST)
        {
            FindObjectOfType<AudioManager>().Play("PlayerDeath");
            dialogueWindow.text = "Вы проиграли.";
            restartButton.gameObject.SetActive(true);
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
        if (state == BattleState.MAGETURN)
        {
            bool isDead = boss.TakeDamage(mage.damage);
            if (mageAnimator != null) mageAnimator.SetBool("isAttacking", value: true);

            BossHUD.SetHP(boss.currentHP);

            attackButton.gameObject.SetActive(false);
            healButton.gameObject.SetActive(false);

            FindObjectOfType<AudioManager>().Play("MageAttack");
            dialogueWindow.text = boss.unitName + " получает урон";

            yield return new WaitForSeconds(1.3f);

            if (mageAnimator != null) mageAnimator.SetBool("isAttacking", value: false);

            if (isDead)
            {
                Destroy(bossGO);
                state = BattleState.WON;
                EndBattle();
            }
            else
            {
                state = BattleState.LOST;
                StartCoroutine(EnemyTurn());
            }
        }

        if (state == BattleState.WARRIORTURN)
        {
            bool isDead = boss.TakeDamage(warrior.damage);
            if (warriorAnimator != null) warriorAnimator.SetBool("isAttacking", value: true);

            BossHUD.SetHP(boss.currentHP);

            attackButton.gameObject.SetActive(false);
            blockButton.gameObject.SetActive(false);

            FindObjectOfType<AudioManager>().Play("WarriorAttack");
            dialogueWindow.text = boss.unitName + " получает урон";

            yield return new WaitForSeconds(0.708f);

            if (warriorAnimator != null) warriorAnimator.SetBool("isAttacking", value: false);

            if (isDead)
            {
                Destroy(bossGO);
                state = BattleState.WON;
                EndBattle();
            }
            else
            {
                state = BattleState.LOST;
                StartCoroutine(EnemyTurn());
            }
        }

        if (state == BattleState.THIEFTURN)
        {
            if (thiefAnimator != null) thiefAnimator.SetBool("isAttacking", value: true);
            bool isDead;
            if (IsLevelUp.isThiefUp == 1 && thiefVanish > 0)
            {
                isDead = boss.TakeDamage(thief.damage + 5);
            }
            else
            {
                isDead = boss.TakeDamage(thief.damage);
            }

            BossHUD.SetHP(boss.currentHP);

            attackButton.gameObject.SetActive(false);
            vanishButton.gameObject.SetActive(false);

            FindObjectOfType<AudioManager>().Play("ThiefAttack");
            dialogueWindow.text = boss.unitName + " получает урон";

            yield return new WaitForSeconds(1.667f);

            if (thiefAnimator != null) thiefAnimator.SetBool("isAttacking", value: false);

            if (isDead)
            {
                Destroy(bossGO);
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
        if (IsLevelUp.isMageUp == 1)
        {
            if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: true);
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
            if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: true);
            mage.Heal(8);
            MageHUD.SetHP(mage.currentHP);
        }
        attackButton.gameObject.SetActive(false);
        healButton.gameObject.SetActive(false);
        FindObjectOfType<AudioManager>().Play("MageHeal");
        dialogueWindow.text = "Вы чувствуете прилив сил!";

        yield return new WaitForSeconds(1.333f);

        if (mageAnimator != null) mageAnimator.SetBool("isHealing", value: false);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }

    IEnumerator PlayerBlock()
    {
        if (warriorAnimator != null) warriorAnimator.SetBool("isBlocking", value: true);

        attackButton.gameObject.SetActive(false);
        blockButton.gameObject.SetActive(false);
        warriorProtection = 2;
        FindObjectOfType<AudioManager>().Play("WarriorBlock");

        yield return new WaitForSeconds(0.508f);

        if (warriorAnimator != null) warriorAnimator.SetBool("isBlocking", value: false);

        dialogueWindow.text = warrior.unitName + " блокирует врага!";

        yield return new WaitForSeconds(1.5f);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }

    IEnumerator PlayerVanish()
    {
        if (thiefAnimator != null) thiefAnimator.SetBool("isHiding", value: true);
        attackButton.gameObject.SetActive(false);
        vanishButton.gameObject.SetActive(false);
        thiefVanish = 2;
        FindObjectOfType<AudioManager>().Play("ThiefVanish");

        yield return new WaitForSeconds(1.050f);

        if (thiefAnimator != null) thiefAnimator.SetBool("isHiding", value: false);

        dialogueWindow.text = thief.unitName + " пытается спрятаться!";

        yield return new WaitForSeconds(0.95f);

        state = BattleState.ENEMYTURN;
        StartCoroutine(EnemyTurn());
    }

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

    public void OnAttackButton()
    {
        if (state != BattleState.MAGETURN && state != BattleState.WARRIORTURN && state != BattleState.THIEFTURN)
            return;
        StartCoroutine(PlayerAttack());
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
}
