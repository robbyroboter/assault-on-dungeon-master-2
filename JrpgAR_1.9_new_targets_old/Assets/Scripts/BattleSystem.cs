using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using TMPro;
using UnityEngine.SceneManagement;

public class IsLevelUp
{
    public static int isMageUp = 0;
    public static int isWarriorUp = 0;
    public static int isThiefUp = 0;
}
public enum BattleState { START, PLAYERTURN, MAGETURN, WARRIORTURN, THIEFTURN, ENEMYTURN, WON, LOST }

public class BattleSystem : BattleSystemBase
{
    // Префабы персонажей
    public GameObject magePrefab;
    public GameObject sorcererPrefab;
    public GameObject warriorPrefab;
    public GameObject thiefPrefab;
    public GameObject spiderOnePrefab;
    public GameObject spiderTwoPrefab;

    // Инстанцированные GameObject'ы (модели)
    public GameObject mageGO;
    public GameObject warriorGO;
    public GameObject thiefGO;
    public GameObject sorcererGO;
    public GameObject spiderOneGO;
    public GameObject spiderTwoGO;

    // Аниматоры
    public Animator mageAnimator;
    public Animator warriorAnimator;
    public Animator thiefAnimator;
    public Animator sorcererAnimator;
    public Animator spiderOneAnimator;
    public Animator spiderTwoAnimator;

    // UI-кнопки
    public Button attackButton;
    public Button healButton;
    public Button blockButton;
    public Button vanishButton;

    public Button restartButton;

    public GameObject UpgradePanel;

    // Стоянки (трансформы, куда инстанцируются модели)
    public Transform mageBattleStation;
    public Transform sorcererBattleStation;
    public Transform warriorBattleStation;
    public Transform thiefBattleStation;
    public Transform spiderOneBattleStation;
    public Transform spiderTwoBattleStation;

    // Unit компоненты (логика юнита)
    public Unit mage;
    public Unit sorcerer;
    public Unit warrior;
    public Unit spiderOne;
    public Unit thief;
    public Unit spiderTwo;

    // Окно диалогов
    public TMP_Text dialogueWindow;

    // HUD'ы (раньше были в Canvas) — теперь могут быть либо назначены в инспекторе,
    // либо будут автоматически созданы из prefab'а battleHUDPrefab.
    public BattleHUD MageHUD;
    public BattleHUD SorcererHUD;
    public BattleHUD WarriorHUD;
    public BattleHUD SpiderOneHUD;
    public BattleHUD ThiefHUD;
    public BattleHUD SpiderTwoHUD;

    // Новое: prefab для World-Space HUD (при установке — будет инстанцироваться как дочерний объект модели)
    [Tooltip("Prefab Canvas (World Space) с компонентом BattleHUD. Если пусто — будут использоваться HUD из инспектора.")]
    public GameObject battleHUDPrefab;

    // Внутренние флаги и состояния
    bool isClicked;
    bool isClickedTwo;
    bool isClickedThree;
    bool isClickedBlock;

    int randomEnemy;
    int randomPlayer;
    int warriorProtection;
    int thiefVanish;

    int magePoisoned;
    int warriorPoisoned;
    int thiefPoisoned;

    int spiderOneResurected;
    int spiderTwoResurected;

    // внутренняя ссылка на инстанцированные world-HUD GameObjects (если создаём их из battleHUDPrefab)
    GameObject mageHUDGO;
    GameObject sorcererHUDGO;
    GameObject warriorHUDGO;
    GameObject thiefHUDGO;
    GameObject spiderOneHUDGO;
    GameObject spiderTwoHUDGO;

    // ссылки на Border внутри HUD'ов (найдём по имени "Border")
    GameObject mageBorderGO;
    GameObject warriorBorderGO;
    GameObject thiefBorderGO;


    public BattleState state;

    // Новые поля для выбора через модель
    bool awaitingTarget = false; // true после нажатия OnAttackButton — ожидаем выбор врага по тапу
    enum ActiveHero { None, Mage, Warrior, Thief }
    ActiveHero activeHero = ActiveHero.None;

    void Start()
    {
        state = BattleState.START;
        StartCoroutine(SetupBattle());
    }

    IEnumerator SetupBattle()
    {
        //Загрузка персонажа и данных о нём на сцену

        // --- МАГ ---
        mageGO = Instantiate(magePrefab, mageBattleStation);
        mage = mageGO.GetComponent<Unit>();
        mageAnimator = mageGO.GetComponentInChildren<Animator>();
        EnsureCollider(mageGO);
        // Попытка создать world-space HUD как дочерний объект модели (опционально)
        if (battleHUDPrefab != null && mage != null)
        {
            var hud = InstantiateWorldHUD(mageGO, mage);
            if (hud != null)
            {
                MageHUD = hud;

                // HUD был создан как дочерний объект mageGO с именем parent.name + "_HUD"
                mageHUDGO = mageGO.transform.Find(mageGO.name + "_HUD")?.gameObject;

                // найти дочерний объект Border внутри HUD (если у тебя другое имя — замени "Border")
                if (mageHUDGO != null)
                {
                    var borderT = FindChildRecursive(mageHUDGO.transform, "BorderHUD");
                    if (borderT != null) { mageBorderGO = borderT.gameObject; mageBorderGO.SetActive(false); }
                }
            }
        }


        // --- НЕКРОМАНТ ---
        sorcererGO = Instantiate(sorcererPrefab, sorcererBattleStation);
        sorcerer = sorcererGO.GetComponent<Unit>();
        sorcererAnimator = sorcererGO.GetComponentInChildren<Animator>();
        EnsureCollider(sorcererGO);
        if (battleHUDPrefab != null && sorcerer != null)
        {
            var hud = InstantiateWorldHUD(sorcererGO, sorcerer);
            if (hud != null) SorcererHUD = hud;
        }

        // --- ВОИН ---
        warriorGO = Instantiate(warriorPrefab, warriorBattleStation);
        warrior = warriorGO.GetComponent<Unit>();
        warriorAnimator = warriorGO.GetComponentInChildren<Animator>();
        EnsureCollider(warriorGO);
        if (battleHUDPrefab != null && warrior != null)
        {
            var hud = InstantiateWorldHUD(warriorGO, warrior);
            if (hud != null)
            {
                WarriorHUD = hud;

                // HUD был создан как дочерний объект mageGO с именем parent.name + "_HUD"
                warriorHUDGO = warriorGO.transform.Find(warriorGO.name + "_HUD")?.gameObject;

                // найти дочерний объект Border внутри HUD (если у тебя другое имя — замени "Border")
                if (warriorHUDGO != null)
                {
                    var borderT = FindChildRecursive(warriorHUDGO.transform, "BorderHUD");
                    if (borderT != null) { warriorBorderGO = borderT.gameObject; warriorBorderGO.SetActive(false); }
                }
            }
        }

        // --- ПАУК 1 ---
        spiderOneGO = Instantiate(spiderOnePrefab, spiderOneBattleStation);
        spiderOne = spiderOneGO.GetComponent<Unit>();
        spiderOneAnimator = spiderOneGO.GetComponentInChildren<Animator>();
        EnsureCollider(spiderOneGO);
        if (battleHUDPrefab != null && spiderOne != null)
        {
            var hud = InstantiateWorldHUD(spiderOneGO, spiderOne);
            if (hud != null) SpiderOneHUD = hud;
        }

        // --- ВОР ---
        thiefGO = Instantiate(thiefPrefab, thiefBattleStation);
        thief = thiefGO.GetComponent<Unit>();
        thiefAnimator = thiefGO.GetComponentInChildren<Animator>();
        EnsureCollider(thiefGO);
        if (battleHUDPrefab != null && thief != null)
        {
            var hud = InstantiateWorldHUD(thiefGO, thief);
            if (hud != null)
            {
                ThiefHUD = hud;

                // HUD был создан как дочерний объект mageGO с именем parent.name + "_HUD"
                thiefHUDGO = thiefGO.transform.Find(thiefGO.name + "_HUD")?.gameObject;

                // найти дочерний объект Border внутри HUD (если у тебя другое имя — замени "Border")
                if (thiefHUDGO != null)
                {
                    var borderT = FindChildRecursive(thiefHUDGO.transform, "BorderHUD");
                    if (borderT != null) { thiefBorderGO = borderT.gameObject; thiefBorderGO.SetActive(false); }
                }
            }
        }

        // --- ПАУК 2 ---
        spiderTwoGO = Instantiate(spiderTwoPrefab, spiderTwoBattleStation);
        spiderTwo = spiderTwoGO.GetComponent<Unit>();
        spiderTwoAnimator = spiderTwoGO.GetComponentInChildren<Animator>();
        EnsureCollider(spiderTwoGO);
        if (battleHUDPrefab != null && spiderTwo != null)
        {
            var hud = InstantiateWorldHUD(spiderTwoGO, spiderTwo);
            if (hud != null) SpiderTwoHUD = hud;
        }

        spiderOneResurected = 1;
        spiderTwoResurected = 1;

        dialogueWindow.text = sorcerer.unitName + " и его пауки препятствуют вам";

        // Устанавливаем HUD'ы (безопасно: используем null-условие)
        MageHUD?.SetHUD(mage);
        SorcererHUD?.SetHUD(sorcerer);
        WarriorHUD?.SetHUD(warrior);
        SpiderOneHUD?.SetHUD(spiderOne);
        ThiefHUD?.SetHUD(thief);
        SpiderTwoHUD?.SetHUD(spiderTwo);

        yield return new WaitForSeconds(2f);

        state = BattleState.PLAYERTURN;
        StartCoroutine(PlayerTurn());
    }

    // Убедиться, что у объекта есть Collider. Если нет — пытаемся добавить MeshCollider (convex) или BoxCollider.
    void EnsureCollider(GameObject go)
    {
        if (go == null) return;

        // ищем любой коллайдер в иерархии (включая дочерние)
        Collider existing = go.GetComponentInChildren<Collider>();
        if (existing != null) return;

        // если есть MeshFilter у дочернего объекта — добавляем MeshCollider
        var mf = go.GetComponentInChildren<MeshFilter>();
        if (mf != null && mf.gameObject != null)
        {
            var mc = mf.gameObject.AddComponent<MeshCollider>();
            mc.convex = true;
        }
        else
        {
            // иначе добавляем простой BoxCollider на root
            go.AddComponent<BoxCollider>();
        }
    }

    // рекурсивный поиск дочернего Transform по имени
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


    /// <summary>
    /// Инстанцирует world-space HUD как дочерний элемент parent (если battleHUDPrefab != null).
    /// Также пытаемся отключить blocksRaycasts (чтобы HUD не ловил клики).
    /// Возвращает компонент BattleHUD или null.
    /// </summary>
    BattleHUD InstantiateWorldHUD(GameObject parent, Unit unit)
    {
        if (battleHUDPrefab == null || parent == null) return null;

        var hudGO = Instantiate(battleHUDPrefab, parent.transform);
        // Сбрасываем локальные трансформы — HUDBillboard (если есть) будет позиционировать относительно родителя
        hudGO.transform.localPosition = Vector3.zero;
        hudGO.transform.localRotation = Quaternion.identity;
        hudGO.transform.localScale = Vector3.one;

        // Попробуем отключить блокировку лучей UI, чтобы клики проходили к модели
        var cg = hudGO.GetComponent<CanvasGroup>();
        if (cg != null)
            cg.blocksRaycasts = false;
        else
        {
            // если нет CanvasGroup — попробуем найти GraphicRaycaster и отключить его
            var gr = hudGO.GetComponent<UnityEngine.UI.GraphicRaycaster>();
            if (gr != null) gr.enabled = false;
            else
            {
                // Также можно попытаться найти компонент на дочерних объектах:
                var childCg = hudGO.GetComponentInChildren<CanvasGroup>();
                if (childCg != null) childCg.blocksRaycasts = false;
            }
        }

        hudGO.name = parent.name + "_HUD";

        var hud = hudGO.GetComponent<BattleHUD>();
        if (hud != null && unit != null)
        {
            hud.SetHUD(unit); // первичная установка
        }
        return hud;
    }

    // Обработка нажатий по экрану (мышь/тач)
    void Update()
    {
        // Editor / Standalone
        if (Input.GetMouseButtonDown(0))
        {
            HandlePointer(Input.mousePosition);
        }

        // Mobile touch
        if (Input.touchCount > 0)
        {
            var touch = Input.touches[0];
            if (touch.phase == TouchPhase.Began)
            {
                HandlePointer(touch.position);
            }
        }
    }

    void HandlePointer(Vector2 screenPos)
    {
        // Бросаем Ray из основной камеры
        var cam = Camera.main;
        if (cam == null) return;
        Ray ray = cam.ScreenPointToRay(screenPos);
        RaycastHit hit;
        if (Physics.Raycast(ray, out hit, 100f))
        {
            var unit = hit.collider.GetComponentInParent<Unit>();
            if (unit == null) unit = hit.collider.GetComponentInChildren<Unit>();
            if (unit != null)
            {
                OnUnitTapped(unit);
                return; // если нужно брать первый найденный
            }

        }
    }

    // Новый обработчик — принимает Unit напрямую (Selectables удалены)
    public override void OnUnitTapped(Unit tappedUnit)
    {
        if (tappedUnit == null) return;

        Debug.Log("BattleSystem.OnUnitTapped: " + tappedUnit.unitName);

        // Если выбираем героя в фазе PLAYERTURN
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

        // Если ожидаем цель после нажатия Attack
        if (awaitingTarget)
        {
            // цель должна быть врагом
            if (tappedUnit == sorcerer || tappedUnit == spiderOne || tappedUnit == spiderTwo)
            {
                if (tappedUnit == sorcerer)
                {
                    isClicked = true; isClickedTwo = false; isClickedThree = false;
                }
                else if (tappedUnit == spiderOne)
                {
                    isClicked = false; isClickedTwo = true; isClickedThree = false;
                }
                else if (tappedUnit == spiderTwo)
                {
                    isClicked = false; isClickedTwo = false; isClickedThree = true;
                }

                awaitingTarget = false;

                StartCoroutine(PlayerAttack());
            }
            // иначе — тап по не-врагу в режиме ожидания цели — игнорируем
        }
    }


    void SelectMage()
    {
        // Отмена режима ожидания цели при выборе героя
        awaitingTarget = false;

        if (attackButton != null) attackButton.gameObject.SetActive(true);
        else Debug.LogWarning("BattleSystem.SelectMage: attackButton не назначен в инспекторе.");

        if (healButton != null) healButton.gameObject.SetActive(true);
        else Debug.LogWarning("BattleSystem.SelectMage: healButton не назначен в инспекторе.");

        // borders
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
        else Debug.LogWarning("BattleSystem.SelectWarrior: attackButton не назначен в инспекторе.");

        if (blockButton != null) blockButton.gameObject.SetActive(true);
        else Debug.LogWarning("BattleSystem.SelectWarrior: blockButton не назначен в инспекторе.");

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
        else Debug.LogWarning("BattleSystem.SelectThief: attackButton не назначен в инспекторе.");

        if (vanishButton != null && (mage != null ? mage.currentHP > 0 : true || warrior != null ? warrior.currentHP > 0 : true))
            vanishButton.gameObject.SetActive(true);

        if (mageBorderGO != null) mageBorderGO.SetActive(false);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(true);

        state = BattleState.THIEFTURN;
        activeHero = ActiveHero.Thief;
        ThiefTurn();
    }


    public int ChooseWeightedTarget()
    {
        // Собираем список живых целей и их "веса" (чем меньше HP — тем больше вес)
        var targets = new List<(int id, float weight)>();

        if (mage != null && mage.currentHP > 0 && thiefVanish <= 0)
            targets.Add((1, (mage.maxHP - mage.currentHP + 1)));
        if (warrior != null && warrior.currentHP > 0 && thiefVanish <= 0)
            targets.Add((2, (warrior.maxHP - warrior.currentHP + 1)));
        if (thief != null && thief.currentHP > 0 && thiefVanish <= 0)
            targets.Add((3, (thief.maxHP - thief.currentHP + 1)));

        // Если нет доступных целей (например, все либо мёртвы, либо вор скрыт),
        // вернём ближайшую *живую* цель, игнорируя vanish — это запасной план.
        if (targets.Count == 0)
        {
            if (mage != null && mage.currentHP > 0) return 1;
            if (warrior != null && warrior.currentHP > 0) return 2;
            if (thief != null && thief.currentHP > 0) return 3;

            // Все герои мертвы — возвращаем магa по умолчанию, чтобы не возвращать 0 или бросать исключение.
            return 1;
        }

        // Суммируем веса
        float totalWeight = 0f;
        foreach (var t in targets)
            totalWeight += t.weight;

        if (totalWeight <= 0f)
        {
            // На случай каких-то аномалий — вернём последнюю цель
            return targets[targets.Count - 1].id;
        }

        // Ролл в диапазоне [0, totalWeight)
        float roll = Random.Range(0f, totalWeight);
        float cumulative = 0f;

        foreach (var t in targets)
        {
            cumulative += t.weight;
            if (roll < cumulative)
                return t.id;
        }

        // На всякий случай вернём последнюю цель
        return targets[targets.Count - 1].id;
    }


    IEnumerator EnemyTurn()
    {

        //RESURECTED

        //Воскрешение ПаукаОдин
        if (sorcerer.currentHP > 0 && spiderOne.currentHP <= 0 && spiderOneResurected > 0)
        {
            dialogueWindow.text = sorcerer.unitName + " возвращает к жизни " + spiderOne.unitName;
            yield return new WaitForSeconds(2f);
            SpiderOneHUD?.SetHP(spiderOne.maxHP);
            spiderOne.currentHP = spiderOne.maxHP;
            spiderOneResurected = 0;
            yield return new WaitForSeconds(1f);
        }

        // Воскрешение ПаукаДва
        if (sorcerer.currentHP > 0 && spiderTwo.currentHP <= 0 && spiderTwoResurected > 0)
        {
            dialogueWindow.text = sorcerer.unitName + " возвращает к жизни " + spiderTwo.unitName;
            yield return new WaitForSeconds(2f);
            SpiderTwoHUD?.SetHP(spiderTwo.maxHP);
            spiderTwo.currentHP = spiderTwo.maxHP;
            spiderTwoResurected = 0;
            yield return new WaitForSeconds(1f);
        }

        //PLAYERS

        // Если Воин активировал блокирование то враги в этот ход атакуют только его
        if (isClickedBlock == true)
        {
            randomPlayer = 2;
        }
        // Если все герои живу то враги выбирают цель случайно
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

        //ENEMYES

        // Если все враги живы, то атаковать может любой из них
        if (sorcerer.currentHP > 0 && spiderOne.currentHP > 0 && spiderTwo.currentHP > 0)
        {
            randomEnemy = Random.Range(1, 4);
        }

        // Если пауки живы а некромант нет, тогда атаковать может любой из них
        else if (sorcerer.currentHP <= 0 && spiderOne.currentHP > 0 && spiderTwo.currentHP > 0)
        {
            randomEnemy = Random.Range(2, 4);
        }

        else if (spiderOne.currentHP <= 0 && sorcerer.currentHP > 0 && spiderTwo.currentHP > 0)
        {
            randomEnemy = Random.Range(3, 5);
        }

        else if (spiderTwo.currentHP <= 0 && spiderOne.currentHP > 0 && sorcerer.currentHP > 0)
        {
            randomEnemy = Random.Range(1, 3);
        }

        else if (sorcerer.currentHP <= 0 && spiderOne.currentHP <= 0 && spiderTwo.currentHP > 0)
        {
            randomEnemy = 3;
        }

        else if (sorcerer.currentHP <= 0 && spiderTwo.currentHP <= 0 && spiderOne.currentHP > 0)
        {
            randomEnemy = 2;
        }

        else if (spiderTwo.currentHP <= 0 && spiderOne.currentHP <= 0 && sorcerer.currentHP > 0)
        {
            randomEnemy = 1;
        }

        // SORCERER
        if ((randomEnemy == 1 || randomEnemy == 4) && (randomPlayer == 1 || randomPlayer == 4))
        {
            dialogueWindow.text = sorcerer.unitName + " атакует Мага!";
            yield return new WaitForSeconds(1f);

            sorcererAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("SorcererAttack");
            bool isDead = mage.TakeDamage(sorcerer.damage);

            MageHUD?.SetHP(mage.currentHP);

            yield return new WaitForSeconds(1.3f);

            sorcererAnimator.SetBool("isAttacking", value: false);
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
                StartCoroutine(PlayerTurn());
            }
        }

        if ((randomEnemy == 1 || randomEnemy == 4) && randomPlayer == 2)
        {
            dialogueWindow.text = sorcerer.unitName + " атакует Воина!";
            yield return new WaitForSeconds(1f);

            sorcererAnimator.SetBool("isAttacking", value: true);
            bool isDed;

            if (warriorProtection > 0)
            {
                FindObjectOfType<AudioManager>().Play("SorcererAttack");
                isDed = warrior.WarriorDamage(sorcerer.damage);
            }
            else
            {
                FindObjectOfType<AudioManager>().Play("SorcererAttack");
                isDed = warrior.TakeDamage(sorcerer.damage);
            }
            WarriorHUD?.SetHP(warrior.currentHP);

            yield return new WaitForSeconds(1.3f);

            sorcererAnimator.SetBool("isAttacking", value: false);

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
                StartCoroutine(PlayerTurn());
            }
        }

        if ((randomEnemy == 1 || randomEnemy == 4) && randomPlayer == 3)
        {
            dialogueWindow.text = sorcerer.unitName + " атакует Вора!";
            yield return new WaitForSeconds(1f);

            sorcererAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("SorcererAttack");
            bool isDead = thief.TakeDamage(sorcerer.damage);

            ThiefHUD?.SetHP(thief.currentHP);

            yield return new WaitForSeconds(1.3f);

            sorcererAnimator.SetBool("isAttacking", value: false);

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
                StartCoroutine(PlayerTurn());
            }
        }

        //SPIDERONE
        if (randomEnemy == 2)
        {
            randomPlayer = ChooseWeightedTarget();
        }

        if (randomEnemy == 2 && (randomPlayer == 1 || randomPlayer == 4))
        {
            dialogueWindow.text = spiderOne.unitName + " атакует Мага!";
            yield return new WaitForSeconds(1f);

            spiderOneAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("SpiderAttack");
            bool isDead = mage.TakeDamage(spiderOne.damage);
            magePoisoned = 2;
            MageHUD?.SetHP(mage.currentHP);

            yield return new WaitForSeconds(1.167f);

            spiderOneAnimator.SetBool("isAttacking", value: false);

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
                StartCoroutine(PlayerTurn());
            }
        }

        if (randomEnemy == 2 && randomPlayer == 2)
        {
            dialogueWindow.text = spiderOne.unitName + " атакует Воина!";
            yield return new WaitForSeconds(1f);

            bool isDed;
            spiderOneAnimator.SetBool("isAttacking", value: true);
            if (warriorProtection > 0)
            {
                FindObjectOfType<AudioManager>().Play("SpiderAttack");
                isDed = warrior.WarriorDamage(spiderOne.damage);
                warriorPoisoned = 2;
            }
            else
            {
                FindObjectOfType<AudioManager>().Play("SpiderAttack");
                isDed = warrior.TakeDamage(spiderOne.damage);
                warriorPoisoned = 2;
            }

            WarriorHUD?.SetHP(warrior.currentHP);

            yield return new WaitForSeconds(1.167f);

            spiderOneAnimator.SetBool("isAttacking", value: false);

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
                StartCoroutine(PlayerTurn());
            }
        }

        if (randomEnemy == 2 && randomPlayer == 3)
        {
            dialogueWindow.text = spiderOne.unitName + " атакует Вора!";
            yield return new WaitForSeconds(1f);

            spiderOneAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("SpiderAttack");
            bool isDead = thief.TakeDamage(spiderOne.damage);
            thiefPoisoned = 2;

            ThiefHUD?.SetHP(thief.currentHP);

            yield return new WaitForSeconds(1.167f);

            spiderOneAnimator.SetBool("isAttacking", value: false);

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
                StartCoroutine(PlayerTurn());
            }
        }

        //SPIDERTWO
        if (randomEnemy == 3)
        {
            randomPlayer = ChooseWeightedTarget();
        }

        if (randomEnemy == 3 && (randomPlayer == 1 || randomPlayer == 4))
        {
            dialogueWindow.text = spiderTwo.unitName + " атакует Мага!";
            yield return new WaitForSeconds(1f);

            spiderTwoAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("SpiderAttack");
            bool isDead = mage.TakeDamage(spiderTwo.damage);
            magePoisoned = 2;

            MageHUD?.SetHP(mage.currentHP);

            yield return new WaitForSeconds(1.167f);

            spiderTwoAnimator.SetBool("isAttacking", value: false);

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
                StartCoroutine(PlayerTurn());
            }
        }

        if (randomEnemy == 3 && randomPlayer == 2)
        {
            dialogueWindow.text = spiderTwo.unitName + " атакует Воина!";
            yield return new WaitForSeconds(1f);

            spiderTwoAnimator.SetBool("isAttacking", value: true);
            bool isDed;

            if (warriorProtection > 0)
            {
                FindObjectOfType<AudioManager>().Play("SpiderAttack");
                isDed = warrior.WarriorDamage(spiderTwo.damage);
                warriorPoisoned = 2;
            }
            else
            {
                FindObjectOfType<AudioManager>().Play("SpiderAttack");
                isDed = warrior.TakeDamage(spiderTwo.damage);
                warriorPoisoned = 2;
            }

            WarriorHUD?.SetHP(warrior.currentHP);

            yield return new WaitForSeconds(1.167f);

            spiderTwoAnimator.SetBool("isAttacking", value: false);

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
                StartCoroutine(PlayerTurn());
            }
        }

        if (randomEnemy == 3 && randomPlayer == 3)
        {
            dialogueWindow.text = spiderTwo.unitName + " атакует Вора!";
            yield return new WaitForSeconds(1f);

            spiderTwoAnimator.SetBool("isAttacking", value: true);
            FindObjectOfType<AudioManager>().Play("SpiderAttack");
            bool isDead = thief.TakeDamage(spiderTwo.damage);
            thiefPoisoned = 2;

            ThiefHUD?.SetHP(thief.currentHP);

            yield return new WaitForSeconds(1.167f);

            spiderTwoAnimator.SetBool("isAttacking", value: false);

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
                StartCoroutine(PlayerTurn());
            }
        }
    }

    void EndBattle()
    {
        if (state == BattleState.WON)
        {
            FindObjectOfType<AudioManager>().Play("EnemyDeath");
            dialogueWindow.text = "Вы выиграли битву!";

            UpgradeCharacters();
        }
        else if (state == BattleState.LOST)
        {
            FindObjectOfType<AudioManager>().Play("PlayerDeath");
            dialogueWindow.text = "Вы повержены.";
            restartButton.gameObject.SetActive(true);
        }
    }

    void UpgradeCharacters()
    {
        UpgradePanel.gameObject.SetActive(true);
    }
    IEnumerator PlayerTurn()
    {
        // скрыть все бордеры при начале хода
        if (mageBorderGO != null) mageBorderGO.SetActive(false);
        if (warriorBorderGO != null) warriorBorderGO.SetActive(false);
        if (thiefBorderGO != null) thiefBorderGO.SetActive(false);

        if (magePoisoned > 0 && mage.currentHP > 0)
        {
            dialogueWindow.text = mage.unitName + " неважно себя чувствует.";
            yield return new WaitForSeconds(1f);
            FindObjectOfType<AudioManager>().Play("SpidersPoison");
            bool isDead = mage.PoisonDamage(spiderOne.damage);
            MageHUD?.SetHP(mage.currentHP);
            yield return new WaitForSeconds(1f);

            if (isDead)
            {
                Destroy(mageGO);
            }
            if (isDead && warrior.currentHP <= 0 && thief.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
        }

        if (warriorPoisoned > 0 && warrior.currentHP > 0)
        {
            dialogueWindow.text = warrior.unitName + " неважно себя чувствует.";
            yield return new WaitForSeconds(1f);
            FindObjectOfType<AudioManager>().Play("SpidersPoison");
            bool isDead = warrior.PoisonDamage(spiderOne.damage);
            WarriorHUD?.SetHP(warrior.currentHP);
            yield return new WaitForSeconds(1f);

            if (isDead)
            {
                Destroy(warriorGO);
            }
            if (isDead && thief.currentHP <= 0 && mage.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
        }

        if (thiefPoisoned > 0 && thief.currentHP > 0)
        {
            dialogueWindow.text = thief.unitName + " неважно себя чувствует.";
            yield return new WaitForSeconds(1f);
            FindObjectOfType<AudioManager>().Play("SpidersPoison");
            bool isDead = thief.PoisonDamage(spiderOne.damage);
            ThiefHUD?.SetHP(thief.currentHP);
            yield return new WaitForSeconds(1f);

            if (isDead)
            {
                Destroy(thiefGO);
            }
            if (isDead && warrior.currentHP <= 0 && mage.currentHP <= 0)
            {
                state = BattleState.LOST;
                EndBattle();
            }
        }

        dialogueWindow.text = "Выбери героя:";
        isClickedBlock = false;
        warriorProtection--;
        thiefVanish--;
        magePoisoned--;
        warriorPoisoned--;
        thiefPoisoned--;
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
        if (state == BattleState.MAGETURN && isClickedTwo)
        {
            mageAnimator.SetBool("isAttacking", value: true);
            bool isDead = spiderOne.TakeDamage(mage.damage);

            SpiderOneHUD?.SetHP(spiderOne.currentHP);

            attackButton.gameObject.SetActive(false);
            healButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            FindObjectOfType<AudioManager>().Play("MageAttack");
            dialogueWindow.text = spiderOne.unitName + " получает урон";

            yield return new WaitForSeconds(1.3f);

            mageAnimator.SetBool("isAttacking", value: false);

            if (isDead && (spiderOneResurected == 0 || sorcerer.currentHP <= 0))
            {
                Destroy(spiderOneGO);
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

        if (state == BattleState.MAGETURN && isClicked)
        {
            mageAnimator.SetBool("isAttacking", value: true);
            bool isDead = sorcerer.TakeDamage(mage.damage);

            SorcererHUD?.SetHP(sorcerer.currentHP);

            attackButton.gameObject.SetActive(false);
            healButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            FindObjectOfType<AudioManager>().Play("MageAttack");
            dialogueWindow.text = sorcerer.unitName + " получает урон";

            yield return new WaitForSeconds(1.3f);

            mageAnimator.SetBool("isAttacking", value: false);

            if (isDead)
            {
                Destroy(sorcererGO);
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

        if (state == BattleState.MAGETURN && isClickedThree)
        {
            mageAnimator.SetBool("isAttacking", value: true);
            bool isDead = spiderTwo.TakeDamage(mage.damage);

            SpiderTwoHUD?.SetHP(spiderTwo.currentHP);

            attackButton.gameObject.SetActive(false);
            healButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            FindObjectOfType<AudioManager>().Play("MageAttack");
            dialogueWindow.text = spiderTwo.unitName + " получает урон";

            yield return new WaitForSeconds(1.3f);

            mageAnimator.SetBool("isAttacking", value: false);

            if (isDead && (spiderTwoResurected == 0 || sorcerer.currentHP <= 0))
            {
                Destroy(spiderTwoGO);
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

        if (state == BattleState.WARRIORTURN && isClicked)
        {
            warriorAnimator.SetBool("isAttacking", value: true);
            bool isDead = sorcerer.TakeDamage(warrior.damage);
            FindObjectOfType<AudioManager>().Play("WarriorAttack");

            SorcererHUD?.SetHP(sorcerer.currentHP);

            attackButton.gameObject.SetActive(false);
            blockButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(0.708f);

            warriorAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = sorcerer.unitName + " получает урон";

            yield return new WaitForSeconds(1.292f);

            if (isDead)
            {
                Destroy(sorcererGO);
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

        if (state == BattleState.WARRIORTURN && isClickedTwo)
        {
            warriorAnimator.SetBool("isAttacking", value: true);
            bool isDead = spiderOne.TakeDamage(warrior.damage);
            FindObjectOfType<AudioManager>().Play("WarriorAttack");

            SpiderOneHUD?.SetHP(spiderOne.currentHP);

            attackButton.gameObject.SetActive(false);
            blockButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(0.708f);

            warriorAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = spiderOne.unitName + " получает урон";

            yield return new WaitForSeconds(1.292f);

            if (isDead && (spiderOneResurected == 0 || sorcerer.currentHP <= 0))
            {
                Destroy(spiderOneGO);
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

        if (state == BattleState.WARRIORTURN && isClickedThree)
        {
            warriorAnimator.SetBool("isAttacking", value: true);
            bool isDead = spiderTwo.TakeDamage(warrior.damage);
            FindObjectOfType<AudioManager>().Play("WarriorAttack");

            SpiderTwoHUD?.SetHP(spiderTwo.currentHP);

            attackButton.gameObject.SetActive(false);
            blockButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(0.708f);

            warriorAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = spiderTwo.unitName + " получает урон";

            yield return new WaitForSeconds(1.292f);

            if (isDead && (spiderTwoResurected == 0 || sorcerer.currentHP <= 0))
            {
                Destroy(spiderTwoGO);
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

        if (state == BattleState.THIEFTURN && isClicked)
        {
            thiefAnimator.SetBool("isAttacking", value: true);
            bool isDead = sorcerer.TakeDamage(thief.damage);
            FindObjectOfType<AudioManager>().Play("ThiefAttack");

            SorcererHUD?.SetHP(sorcerer.currentHP);

            attackButton.gameObject.SetActive(false);
            vanishButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(1.667f);

            thiefAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = sorcerer.unitName + " получает урон";

            yield return new WaitForSeconds(1.5f);

            if (isDead)
            {
                Destroy(sorcererGO);
            }
            if (isDead && spiderTwo.currentHP <= 0 && spiderOne.currentHP <= 0)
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

        if (state == BattleState.THIEFTURN && isClickedTwo)
        {
            thiefAnimator.SetBool("isAttacking", value: true);
            bool isDead = spiderOne.TakeDamage(thief.damage);
            FindObjectOfType<AudioManager>().Play("ThiefAttack");

            SpiderOneHUD?.SetHP(spiderOne.currentHP);

            attackButton.gameObject.SetActive(false);
            vanishButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(1.667f);

            thiefAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = spiderOne.unitName + " получает урон";

            yield return new WaitForSeconds(1.5f);

            if (isDead && (spiderOneResurected == 0 || sorcerer.currentHP <= 0))
            {
                Destroy(spiderOneGO);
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

        if (state == BattleState.THIEFTURN && isClickedThree)
        {
            thiefAnimator.SetBool("isAttacking", value: true);
            bool isDead = spiderTwo.TakeDamage(thief.damage);
            FindObjectOfType<AudioManager>().Play("ThiefAttack");

            SpiderTwoHUD?.SetHP(spiderTwo.currentHP);

            attackButton.gameObject.SetActive(false);
            vanishButton.gameObject.SetActive(false);

            isClicked = false;
            isClickedTwo = false;
            isClickedThree = false;

            yield return new WaitForSeconds(1.667f);

            thiefAnimator.SetBool("isAttacking", value: false);

            dialogueWindow.text = spiderTwo.unitName + " получает урон";

            yield return new WaitForSeconds(1.5f);

            if (isDead && (spiderTwoResurected == 0 || sorcerer.currentHP <= 0))
            {
                Destroy(spiderTwoGO);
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
        mageAnimator.SetBool("isHealing", value: true);
        mage.Heal(8);

        MageHUD?.SetHP(mage.currentHP);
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
        dialogueWindow.text = thief.unitName + " пытается скрыться!";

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

    public void OnSorcererIconButton()
    {
        isClicked = true;
        StartCoroutine(PlayerAttack());
    }

    public void OnSpiderOneIconButton()
    {
        isClickedTwo = true;
        StartCoroutine(PlayerAttack());
    }

    public void OnSpiderTwoIconButton()
    {
        isClickedThree = true;
        StartCoroutine(PlayerAttack());
    }

    public void OnAttackButton()
    {
        if (state != BattleState.MAGETURN && state != BattleState.WARRIORTURN && state != BattleState.THIEFTURN)
            return;

        awaitingTarget = true;
        dialogueWindow.text = "Нажмите на врага для атаки";
    }

    public void OnHealButton()
    {
        if (state != BattleState.MAGETURN) return;
        StartCoroutine(PlayerHeal());
    }

    public void OnBlockButton()
    {
        if (state != BattleState.WARRIORTURN) return;
        isClickedBlock = true;
        StartCoroutine(PlayerBlock());
    }
    public void OnVanishButton()
    {
        if (state != BattleState.THIEFTURN) return;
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
