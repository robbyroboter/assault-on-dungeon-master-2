using UnityEngine;

/// <summary>
/// Скрипт для AR-таргет метки: ловит касания/клики и пробрасывает их к Unit в дочерних префабах.
/// </summary>
public class MarkerInteraction : MonoBehaviour
{
    public BattleSystemBase battleSystem;
    public float maxDistance = 50f;
    public LayerMask layerMask = ~0;

    void Start()
    {
        if (battleSystem == null)
        {
            battleSystem = FindObjectOfType<BattleSystem>();
            if (battleSystem == null)
                Debug.LogWarning("MarkerInteraction: BattleSystem не найден в сцене.");
        }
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
    }

    void HandlePointer(Vector2 screenPos)
    {
        var cam = Camera.main;
        if (cam == null)
        {
            Debug.LogWarning("MarkerInteraction: Camera.main == null. Пометь AR-камеру тегом MainCamera.");
            return;
        }

        Ray ray = cam.ScreenPointToRay(screenPos);
        Debug.DrawRay(ray.origin, ray.direction * 2f, Color.cyan, 1f);

        RaycastHit[] hits = Physics.RaycastAll(ray, maxDistance, layerMask);
        if (hits == null || hits.Length == 0) return;

        System.Array.Sort(hits, (a, b) => a.distance.CompareTo(b.distance));

        foreach (var hit in hits)
        {
            // Ищем Unit в компоненте на collider'е или в родителях
            var unit = hit.collider.GetComponentInParent<Unit>();
            if (unit == null)
                unit = hit.collider.GetComponentInChildren<Unit>();

            if (unit != null)
            {
                Debug.Log($"MarkerInteraction: tapped unit = {unit.unitName} (hit {hit.collider.name})");
                if (battleSystem != null)
                    battleSystem.OnUnitTapped(unit);
                return; // берем первый (ближайший) юнит
            }
        }
    }
}
