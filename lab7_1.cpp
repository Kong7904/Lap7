#include<iostream>

using namespace std;

int main(){
    int i=1 ;
    string password ;
    string aws="Bad password." ;
    cout << "Create a password: ";
    cin>>password;
    password='0'+password+'0';
    while(i<9){
        if(password[i]=='7' && password[i+1]=='7' && password[i+2]=='7'){
            if(password[i-1]!='7' && password[i+3]!='7'){
                aws="Good password.";
            }
        }
        i=i+1;
    }
    cout << aws;

  return 0;
}
