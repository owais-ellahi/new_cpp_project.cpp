#include <iostream>
using namespace std;
class calculator{
    public:
        int num1,num2;
        char op;
        void input(){
           /* cout<<"enter first number: ";
            cin>>num1;
            cout<<"enter operator: ";
            cin>>op;
            cout<<"enter second number: ";
            cin>>num2;*/ 
            cout<<"enter the number do you want to calculate: ";
            cin>>num1>>op>>num2;
        }
        void formula(){
            if(op=='+'){
                cout<<num1<<"+"<<num2<<"="<<num1+num2<<endl;
            }
            else if(op=='-'){
                cout<<num1<<"-"<<num2<<"="<<num1-num2<<endl;
            }
            else if(op=='*'){
                cout<<num1<<"x"<<num2<<"="<<num1*num2<<endl;
            }else if(op=='/'){
                    if(num2 !=0){
                        cout<<num1<<"/"<<num2<<"="<<num1/num2<<endl;
                    }else{
                        cout<<"undefine";
                   }
                
            
               }
            
        }
};



int main(){
    bool loop=true;
    while(loop){
        calculator c;
        int choice;
        cout<<"1.calculate"<<endl;
        cout<<"2.exit"<<endl;
        cout<<"enter your choice: ";
        cin>>choice;
        if(choice==1){
        c.input();
        c.formula();
        }
        else if(choice==2){
            loop=false;
        }else{
            cout<<"invalid";
        }
    
    }
}
