using System.Collections;
using System.Collections.Generic;
using UnityEngine;

public class TrainingDialogTrigger : MonoBehaviour
{
    public Dialog dialog;

    public void TriggerDialog()
    {
        FindObjectOfType<TrainingDialogManager>().StartDialogue(dialog);
    }
}
