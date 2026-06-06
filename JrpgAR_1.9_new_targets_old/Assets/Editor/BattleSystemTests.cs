using NUnit.Framework;
using UnityEngine;
using UnityEngine.TestTools;

public class BattleSystemTests
{
    private BattleSystem battleSystem;

    [SetUp]
    public void Setup()
    {
        var battleGO = new GameObject("BattleSystemTestObject");
        battleSystem = battleGO.AddComponent<BattleSystem>();

        var mageGO = new GameObject("MageTestObject");
        battleSystem.mage = mageGO.AddComponent<Unit>();
        var warriorGO = new GameObject("WarriorTestObject");
        battleSystem.warrior = warriorGO.AddComponent<Unit>();
        var thiefGO = new GameObject("ThiefTestObject");
        battleSystem.thief = thiefGO.AddComponent<Unit>();

        battleSystem.mage.maxHP = 100;
        battleSystem.warrior.maxHP = 100;
        battleSystem.thief.maxHP = 100;
        battleSystem.mage.currentHP = 100;
        battleSystem.warrior.currentHP = 100;
        battleSystem.thief.currentHP = 100;
    }

    [Test]
    public void ChooseWeightedTarget_PrefersMostWounded()
    {
        // Устанавливаем currentHP, чтобы смоделировать различные уровни ранений
        battleSystem.mage.currentHP = 10;    // сильно ранен
        battleSystem.warrior.currentHP = 80; // слегка ранен
        battleSystem.thief.currentHP = 100;  // не ранен

        // Фиксируем состояние генератора случайных чисел Unity для воспроизводимости
        Random.InitState(12345);

        int mageHits = 0;
        int warriorHits = 0;
        int thiefHits = 0;
        int iterations = 10000;

        for (int i = 0; i < iterations; i++)
        {
            int target = battleSystem.ChooseWeightedTarget();
            switch (target)
            {
                case 1:
                    mageHits++;
                    break;
                case 2:
                    warriorHits++;
                    break;
                case 3:
                    thiefHits++;
                    break;
            }
        }

        Debug.Log($"Mage hits: {mageHits}\nWarrior hits: {warriorHits}\nThief hits: {thiefHits}");

        // Проверяем, что Маг (более раненый) атакуется чаще, чем Воин, а Воин чаще Вора
        Assert.Greater(mageHits, warriorHits, "Маг должен атаковаться чаще, чем Воин");
        Assert.Greater(warriorHits, thiefHits, "Воин должен атаковаться чаще, чем Вор");
    }
}
