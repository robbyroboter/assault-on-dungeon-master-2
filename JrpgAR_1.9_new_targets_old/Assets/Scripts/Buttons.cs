using UnityEngine;
using UnityEngine.SceneManagement;
public class Buttons : MonoBehaviour
{
    //Функция кнопки для загрузки первого уровня
    public void PlayButton()
    {
        SceneManager.LoadScene(2);
    }

    //Функция кнопки для загрузки тренировочного уровня
    public void SettingsButton()
    {
        SceneManager.LoadScene(1);
    }

    //Функция кнопки для выхода из приложения
    public void QuitButton()
    {
        Application.Quit();
    }

    //Функция кнопки для выхода в главное меню
    public void BackButton()
    {
        SceneManager.LoadScene(0);
    }

    //Функция кнопки для перезапуска уровня
    public void RestartButton()
    {
        SceneManager.LoadScene(SceneManager.GetActiveScene().name);
    }

    //Функция кнопки для загрузки следующего уровня
    public void NextLevelButton()
    {
        SceneManager.LoadScene(SceneManager.GetActiveScene().buildIndex + 1);
    }
}
