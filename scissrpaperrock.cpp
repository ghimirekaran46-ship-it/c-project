#include<iostream>
#define rock 0
#define paper 1
#define scissors 2
using namespace std;
int main(){
    int input;
cout<<"Enter 0 for rock, 1 for paper, and 2 for scissors: "<<endl;
cin>>input;
switch(input){
    case rock:
        cout<<"You chose rock"<<endl;
        break;
    case paper:
        cout<<"You chose paper"<<endl;
        break;
    case scissors:
        cout<<"You chose scissors"<<endl;
        break;
    default:
        cout<<"Invalid input"<<endl; }
       int comp= rand()%3;
       switch(comp){            
        case rock:
            cout<<"Computer chose rock"<<endl;
            break;  
        case paper:
            cout<<"Computer chose paper"<<endl;
            break;
            case scissors:
            cout<<"Computer chose scissors"<<endl;   
            break;
            default:
            cout<<"Invalid input"<<endl;
       }
       if(input==comp){
        cout<<"It's a tie!"<<endl;
       }
       else if((input==rock && comp==scissors) || (input==paper && comp==rock) || (input==scissors && comp==paper)){
        cout<<"You win!"<<endl;
       }
       else{
        cout<<"Computer wins!"<<endl;
       }
       return 0;







}