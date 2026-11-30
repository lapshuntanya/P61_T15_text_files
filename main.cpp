#include <iostream>
#include <cstdio> // files
using namespace std;

/*
int main() {

    FILE* myfile = nullptr; //файлвий дескриптор = звʼязок з фізичним файлом на ПК

    char name[50] = "";
    int age = 0;
    cout << "Input name: ";
    cin >> name;
    cout << "Your age: ";
    cin >> age;

    //Запис до файлу
    //1. відкриття файлу
    //w - write - запис
    myfile = fopen("p61.txt", "w"); // CLion, Online
    //fopen_s(&myfile, "p61.txt", "w"); // VS

    if (myfile == nullptr)
        cout << "Error: not opened!\n";
    else {
        //2. Обробка = Запис до файлу
        fprintf(myfile, "=====================================\n");
        fprintf(myfile, "| Hello, %s !!!! \n", name);
        fprintf(myfile, "| You are %d years old =) \n", age);
        fprintf(myfile, "=====================================\n");

        //3. Закриття файлу
        fclose(myfile);

        cout << "File saved!\n";
    }

    return 0;
}*/


int main() {
    // 5.Дано файл (task5.txt), елементами якого є числа (10 чисел). Надрукувати:
    // а) перший елемент;
    // б) третій елемент;
    // в) п-й елемент;

    FILE* fileTask5 = nullptr;

    //1.Відкриття файлу -  r = read = читання
    fileTask5 = fopen("task5.txt", "r"); //CLion, Online
    //fopen_s(&fileTask5, "task5.txt", "r"); //VS

    if (fileTask5 == nullptr) {
        cout << "Error: not opened!\n";
    }else {
        //2. Обробка - читання файлу
        //Спосіб 1 - Знаємо кількість чисел
        /* int a = 0;
        for (int i = 0; i < 10; i++) { // 10 чисел в файлі
            fscanf(fileTask5, "%d", &a); //CLion, Online
            //fscanf_s(fileTask5, "%d", &a); //VS
            cout << a << " ";
        }*/

        //Спосіб 2 - НЕ знаємо кількість чисел
        int b = 0;
        while (!feof(fileTask5)) { //Поки не кінець файлу
            fscanf(fileTask5, "%d", &b); //CLion, Online
            //fscanf_s(fileTask5, "%d", &b); //VS
            cout << b << " ";
        }

        //3. Закриття файлу
        fclose(fileTask5);
    }

    return 0;
}