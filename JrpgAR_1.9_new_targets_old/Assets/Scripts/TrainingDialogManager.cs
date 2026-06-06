using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;
using TMPro;

public class TrainingDialogManager : MonoBehaviour
{

    public TMP_Text nameText;
    public TMP_Text dialogueText;

    public Button continueButton;

    public Button startDialogButton;

    public Animator animator;

    int sentenceCount;

    private Queue<string> sentences;

    // Start is called before the first frame update
    void Start()
    {
        sentences = new Queue<string>();
    }

    public void StartDialogue (Dialog dialog)
    {
        startDialogButton.gameObject.SetActive(false);
        animator.SetBool("IsOpen", true);

        nameText.text = dialog.name;

        sentences.Clear();

        foreach(string sentence in dialog.sentences)
        {
            sentences.Enqueue(sentence);
        }

        DisplayNextSentence();
    }

    public void DisplayNextSentence()
    {
        sentenceCount++;
        if (sentences.Count == 0)
        {
            EndDialogue();
            return;
        }

        if (sentenceCount == 3 ||
            sentenceCount == 4 ||
            sentenceCount == 7 ||
            sentenceCount == 8 ||
            sentenceCount == 9 ||
            sentenceCount == 11 ||
            sentenceCount == 13 ||
            sentenceCount == 14 ||
            sentenceCount == 15
            )
        {
            continueButton.gameObject.SetActive(false);
        }
        else
        {
            continueButton.gameObject.SetActive(true);
        }
        string sentence=sentences.Dequeue();
        StopAllCoroutines();
        StartCoroutine(TypeSentence(sentence));
    }

    IEnumerator TypeSentence (string sentence)
    {
        dialogueText.text = "";
        foreach(char letter in sentence.ToCharArray())
        {
            dialogueText.text += letter;
            yield return null;
        }
    }

    void EndDialogue()
    {
        continueButton.gameObject.SetActive(false);
    }
}
