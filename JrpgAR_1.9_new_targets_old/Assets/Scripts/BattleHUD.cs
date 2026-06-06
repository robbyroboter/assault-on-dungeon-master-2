using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using TMPro;

public class BattleHUD : MonoBehaviour
{
    public TMP_Text nameText;
    public TMP_Text levelText;
    public TMP_Text hpText;
    public Slider hpSlider;

    public void SetHUD(Unit unit)
    {
        nameText.text = unit.unitName;
        levelText.text = "Уровень " + unit.unitLevel;
        hpSlider.maxValue = unit.maxHP;
        hpSlider.value = unit.currentHP;
        hpText.text = unit.currentHP.ToString();
    }

    public void SetHP(int hp)
    {
        hpSlider.value = hp;
        if (hpSlider.value > 0)
        {
            hpText.text = hp.ToString();
        }
        else
        {
            hpText.text = 0.ToString();
        }
    }
}
