#include <iostream>
#include <string>

using namespace std;

int main() {
    string name, stdid, movie, date, O;
    cout << "Fahsai: Sawadee ka...Can you tell me your name?\n" << "?????: ";
    getline(cin,name);
    cin.ignore();
    cout << "Fahsai: Wow!!! " << name << " is a really cool name.\n" ;
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?\n" << name << ": ";
    getline(cin, stdid);
    cin.ignore();
    string x = string(stdid[0]) + string(stdid[1]);
    cout << "Fahsai: I think you may be GEAR " << x << ". " << "I have a free movie ticket for you.\n" ;
    cout << "Fahsai: Let's go to the cinema together!!!\n" << "Fahsai: What movie do you want to watch?\n" << name << ": ";
    getline(cin, movie);
    cin.ignore();
    cout << "Fahsai: So....which day are you free to go with me?\n" ;
    getline(cin, date);
    cin.ignore();
    cout << date <<"....that is OK!!! I'm looking forward to watching " << movie << " with you.\n" ;
    cout << name << ": ";
    getline(cin, O);
    cout << "Fahsai: 555+ see you " << date << ". Bye Bye \(^ ^)/" ;
}
