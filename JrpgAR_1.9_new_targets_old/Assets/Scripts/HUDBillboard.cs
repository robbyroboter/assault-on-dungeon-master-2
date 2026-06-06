using UnityEngine;

public class HUDBillboard : MonoBehaviour
{
    public Transform cameraTransform;
    public Vector3 offset = new Vector3(0f, 1.8f, 0f); // смещение над моделью в локальных единицах

    void Start()
    {
        if (cameraTransform == null && Camera.main != null)
            cameraTransform = Camera.main.transform;
    }

    void LateUpdate()
    {
        if (cameraTransform == null) return;
        // Позиция: родительская позиция + offset (если прикреплено к модели, локальное offset удобнее)
        transform.position = transform.parent.TransformPoint(offset);
        // Поворачиваем к камере лицевой стороной
        transform.rotation = Quaternion.LookRotation(transform.position - cameraTransform.position);
    }
}
