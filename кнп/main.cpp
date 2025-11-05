#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>
#include <cstdio>
#include <locale>

int main (){
    std::setlocale(LC_CTYPE, "ukr");
    std::srand((unsigned)time(NULL));
    std::string peper = "Бумага";
    std::string rock = "Камінь";
    std::string scissors = "Ножниці";
    std::string ansewer;
    int random;
    std::string luke;
    
    std::cout << "Веліть: Камінь, Ножниці, Бумага "<< ansewer << std::endl;
    std::cin>>ansewer;
    
    if (ansewer == "Камінь") {
        random = rand() % 3 + 1;
        switch (random) {
            case 1:
                luke = peper;
                break;
            case 2:
                luke = rock;
                break;
            case 3:
                luke = scissors;
                break;
        }
        if (luke == peper) {
            printf("Ваш противник бумага. ви програли. ");
            return 1;
        }
        if (luke == rock) {
            printf("Ваш противник камінь. Нічія ");
            return 1;
        }
        if (luke == scissors) {
            printf("Ваш противник ножеці. Ви виграли ");
            return 1;
        }
    }
    if (ansewer == "Бумага") {
        random = rand() % 3 + 1;
        switch (random) {
            case 1:
                luke = peper;
                break;
            case 2:
                luke = rock;
                break;
            case 3:
                luke = scissors;
                break;
        }
        if (luke == peper) {
            printf("Ваш противник бумага. Нічія. ");
            return 1;
        }
        if (luke == rock) {
            printf("Ваш противник камінь. Ви виграли ");
            return 1;
        }
        if (luke == scissors) {
            printf("Ваш противник ножеці. Ви програли ");
            return 1;
        }
    }
    if (ansewer == "Ножиці") {
        random = rand() % 3 + 1;
        switch (random) {
            case 1:
                luke = peper;
                break;
            case 2:
                luke = rock;
                break;
            case 3:
                luke = scissors;
                break;
        }
        if (luke == peper) {
            printf("Ваш противник бумага. Ви виграли. ");
            return 1;
        }
        if (luke == rock) {
            printf("Ваш противник камінь. Ви програли ");
            return 1;
        }
        if (luke == scissors) {
            printf("Ваш противник ножеці. Нічія ");
            return 1;
        }
    }
}
