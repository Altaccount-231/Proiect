#include <iostream>

using namespace std;

int main()
{
    char c1='1';
    char c2='2';
    char c3='3';
    char c4='4';
    char c5='5';
    char c6='6';
    char c7='7';
    char c8='8';
    char c9='9';

    int turn = 1;
    int choice;
    int i = 0;


    while(i < 9) {
    cout << "\n";
    cout << c1 << " | " << c2 << " | " << c3 << endl;
    cout << "--|---|--" << endl;
    cout << c4 << " | " << c5 << " | " << c6 << endl;
    cout << "--|---|--" << endl;
    cout << c7 << " | " << c8 << " | " << c9 << endl;
    cout << "\n";

    if(turn == 1) {
       cout << " Player X turn: ";
    }else {
       cout << " Player O turn ";
    }
    cin >> choice;

    if(choice == 1) {
       if(turn == 1) c1 = 'X'; else c1 = 'O';
       }
    else if(choice == 2){
       if(turn == 1) c2 = 'X'; else c2 = 'O';
       }
    else if(choice == 3){
       if(turn == 1) c3 = 'X'; else c3 = 'O';
       }
    else if(choice == 4){
       if(turn == 1) c4 = 'X'; else c4 = 'O';
       }
    else if(choice == 5){
       if(turn == 1) c5 = 'X'; else c5 = 'O';
       }
    else if(choice == 6){
       if(turn == 1) c6 = 'X'; else c6 = 'O';
       }
    else if(choice == 7){
       if(turn == 1) c7 = 'X'; else c7 = 'O';
       }
    else if(choice == 8){
       if(turn == 1) c8 = 'X'; else c8 = 'O';
       }
    else if(choice == 9){
       if(turn == 1) c9 = 'X'; else c9 = 'O';
       }
    else {
        cout << "Numar gresit, mai baga o fisa" << endl;
        i = i - 1;
        if(turn == 1) turn = 2; else turn = 1;
        }
    if(c1==c2 && c2==c3) { cout<<"Winner"; return 0; }
    if(c4==c5 && c5==c6) { cout<<"Winner"; return 0; }
    if(c7==c8 && c8==c9) { cout<<"Winner"; return 0; }
    if(c1==c4 && c4==c7) { cout<<"Winner"; return 0; }
    if(c2==c5 && c5==c8) { cout<<"Winner"; return 0; }
    if(c3==c6 && c6==c9) { cout<<"Winner"; return 0; }
    if(c1==c5 && c5==c9) { cout<<"Winner"; return 0; }
    if(c3==c5 && c5==c7) { cout<<"Winner"; return 0; }


    if(turn == 1) {
        turn = 2;
    } else {
        turn = 1;
    }

    i++;

    }

    cout << "Game Over";
    return 0;

}
