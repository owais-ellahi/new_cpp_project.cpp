#include <iostream>
using namespace std;
class cashRigistration{
    private:
        int cashonHand;
    public:
        int getcurrentbalance()const{
            return cashonHand;
        }
        void acceptamount(int amountIn){
            cashonHand=amountIn+cashonHand;
        }
        cashRigistration(int cashin=500){
            if(cashonHand<0){
                cashonHand=500;
            }else{
                cashonHand=cashin;
            }
        }
};
class dispanserType{
    private:
        int numberofItem;
        int cost;
    public:
        int getnoOfitem(){
            return numberofItem;
        }
        int getcost()const{
            return cost;
        }
        void makesale(){
            numberofItem=numberofItem-1;
        }
        dispanserType(int setNoOfitem=50,int setCost=50){
            if(setNoOfitem<0 && setCost<0){
                setNoOfitem=50;
                setCost=50;
            }else{
                numberofItem=setNoOfitem;
                cost=setCost;
            }
            
    }
};

void showSelection(){
    cout<<"**** Welcome to owais's candy shop ****"<<endl;
    cout<<"to select an item,enter"<<endl;
    cout<<"1.for candy"<<endl;
    cout<<"2.for chips"<<endl;
    cout<<"3.for gum"<<endl;
    cout<<"4.for cookies"<<endl;
    cout<<"9.for exit"<<endl;
}
void sellProduct(dispanserType &product, cashRigistration &pCounter){
    if(product.getnoOfitem()>0){
        cout<<"please deposit "<<product.getcost()<<" cent"<<endl;
        int amount;
        cin>>amount;
        if(amount<product.getcost()){
            cout<<"please deposit another "<<product.getcost()-amount<<" cent"<<endl;
            int amount2;
            cin>>amount2;
            if(amount2>=product.getcost()){
                pCounter.acceptamount(amount);
                product.makesale();
                cout<<"collect your item at the bottem and enjoy "<<endl;
            }else{
                cout<<"the amount is not enough collect what you deposit"<<endl;
            }
        }

    }else{
    cout<<"sorry, this item is sold out"<<endl;
    }
}
int main(){
    cashRigistration counter;
    dispanserType candy(100,50);
    dispanserType chips(100,65);
    dispanserType gum(75,45);
    dispanserType cookies(100,85);
    showSelection();
    int choice;
    cin>>choice;
    while(choice!=9){
        switch(choice){
            case 1:sellProduct(candy,counter);break;
            case 2:sellProduct(chips,counter);break;
            case 3:sellProduct(gum,counter);break;
            case 4:sellProduct(cookies,counter);break;
            default:
                   cout<<"invalid selection. "<<endl;
        }
        showSelection();
        cin>>choice;
    }

}
