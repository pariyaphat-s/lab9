#include<iostream>
#include<string>
using namespace std;

int main(){
    int Y, B, H;
    string character;
    cout << "Enter your age: ";
    cin >> Y;
    if (Y > 25){
        if (Y > 60){
            character = "Brook";
        } else {
            cout << "Enter your bounty: ";
            cin >> B;
            if (B > 500000000){
                character = "Jinbe";
            } else {
                character = "Franky";
            }
        }

    } else {
          cout << "Enter your height: ";
          cin >> H;
          if (H < 100){
            character = "Chopper";
          } else {
            if (H < 180){
                character = "Usopp";
            } else {
                cout << "Enter your bounty: ";
                cin >> B; 
                if(B > 1100000000){
                     character = "Zoro";
                } else {
                     character = "Sanji";
                }
            }
          }
    }
    cout << "Your character = " << character ;
    return 0;
}   
/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
