#include <iostream> 
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <string>

using namespace std ;

bool isprogramrunning = true ;

int password = 1234;
int enteredpassword;
int attempted = 2 ;
string x;

string safeword ;

int main(){

srand(time(0));

cout << "pls enter your safe word if you forget your password you may use it !";
cin >> safeword;

    while(isprogramrunning){
    
    cout << " Pls enter your 4 digit number :";
    cin >> enteredpassword;

        while (attempted > 0){
            if(enteredpassword != password){
                cout << "pls try again :";
                cin >> enteredpassword;
                attempted --;
                cout << "your left right :" << attempted << "\n";
            }
            else {
                cout << "action succssed \n";
                isprogramrunning = false;
                break; 
            }
        }
            if(attempted == 0){
                
                cout << "enterence limit filled up";

                cout << "Enter your safeword";
                cin >> x;

                if (x == safeword){
                    cout << "would you like continue with strong password? \n or \n Would you like choose a new password ? \n";
                    
                    cin.ignore();
                    getline(cin,x);
                    transform(x.begin(),x.end(),x.begin(), ::tolower);

                    if(x == "strong password"){
                        int recomandedpassword = rand() % 9000 +1000;

                        cout << "recomanded password " << recomandedpassword << " set as recomanded password \n";
                        password = recomandedpassword;

                        attempted = 2;
                    }
                    else {
                        int newpassword;
                        cout << "Pls enter your new password :";
                        cin >> newpassword;
                        password = newpassword;
                        attempted = 3 ;
                    }
                }
                else {
                    cout << "program showdowning";
                    isprogramrunning = false;
                    break;
                }
            } 
    }
    return 0;
}