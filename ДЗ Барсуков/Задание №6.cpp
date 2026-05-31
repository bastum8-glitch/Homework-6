#include <iostream>


using namespace std;

int main()

{

    // Задание №6.  (бесконечный цикл) Пользователь выбирает комманду - зарегистрироваться, войти или выйти из программы.
    //При регистрации пишите в переменные стринг логин, пароль.При входе проверяете логин и пароль.
    

    string Input;
    string Name;
    string Password;
    string Name1;
    string Password1;


    cout << "Hello. To register, input - Registration. To log in - Login. To log out - Logout. " << endl;

    cin >> Input;

    if (Input == "Logout") {

        cout << "Bye ! " << endl;
    } 
    
    else {

        while (Input != "Registration") {
            cout << "Error ! Please input - Registration" << endl;
            cin >> Input;

        }

    if (Input == "Registration") {

        cout << "Input Name - " << endl;
        cin >> Name;
        Name1 = Name;
        cout << "Password Name - " << endl;
        cin >> Password;
        Password1 = Password;
        cout << "Welcome!" << endl;

    }

    cin >> Input;

    if (Input == "Login") {

        cout << "Please Input Name - " << endl;

        cin >> Name;

        cout << "Please Input Password - " << endl;

        cin >> Password;

        while (Name1 != Name) {

            cout << "The name is not correct" << endl;

            cin >> Name;

        }

        while (Password1 != Password) {

            cout << "The password is not correct" << endl;

            cin >> Password;

        }

        cout << "Welcome" << endl;

    }
    else if (Input == "Logout") {

        cout << "Bye ! " << endl;
    }
  
    }

        return 0;
    }