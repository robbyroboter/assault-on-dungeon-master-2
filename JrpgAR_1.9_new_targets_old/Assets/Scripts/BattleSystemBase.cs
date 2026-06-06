using UnityEngine;

public abstract class BattleSystemBase : MonoBehaviour
{
    // общий контракт Ч каждый уровень реализует этот метод
    public abstract void OnUnitTapped(Unit unit);
}
