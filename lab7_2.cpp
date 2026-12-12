#include<iostream>
using namespace std;

int main(){
    int num ;
    int i=0 ;
    int j=0 ;
    while(true){
       cout << "Enter an integer: "; 
       cin >> num ;
       if(num==0){
           cout << "#Even numbers = "<< i <<endl;
           cout << "#Odd numbers = "<< j ;
           return 0 ;
       }
       else if(num%2==0){
           i=i+1 ;
       }
       else{
           j=j+1 ;
       }
    }
}
