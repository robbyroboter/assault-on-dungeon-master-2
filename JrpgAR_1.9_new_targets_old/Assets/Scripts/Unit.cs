using System.Collections;
using System.Collections.Generic;
using UnityEngine;

public class Unit : MonoBehaviour
{
    public string unitName;
    public int unitLevel;
    public int damage;
    public int maxHP;
    public int currentHP;
    
    public void Heal(int amount)
    {
        currentHP += amount;

        if (currentHP > maxHP)
            currentHP = maxHP;
    }
    // Нанесение урона
    public bool TakeDamage(int dmg)
    {
        currentHP -= dmg;

        if (currentHP <= 0)
            return true;
        else
            return false;
    }
    // Нанесение урона войну
    public bool WarriorDamage(int dmg)
    {
        currentHP -= dmg/2;

        if (currentHP <= 0)
            return true;
        else
            return false;
    }
    // Нанесние урона ядом
    public bool PoisonDamage(int dmg)
    {
        currentHP -= dmg++;
        if (currentHP <= 0)
            return true;
        else
            return false;
    }
    // Нанесение урона яростным бугаём
    public bool RageGruntDamage(int dmg)
    {
        currentHP -= dmg*2;
        if (currentHP <= 0)
            return true;
        else
            return false;
    }
}
