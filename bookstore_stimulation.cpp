#include <iostream>
using namespace std;
class Member{
    private:
        string name;
        int booksPurchased;
        double totalSpent;
        double memberShipfee;
        double discountprice;
    public:
        Member(string n="unknown"){
            name=n;
            booksPurchased=0;
            totalSpent=0;
            memberShipfee=100;
            discountprice=0.10;
        }
        double getDiscountedprice(double bookprice)const{
            return bookprice-(bookprice*discountprice);
        }
        void purchasebook(double bookprice){
            booksPurchased++;
            totalSpent+=getDiscountedprice(bookprice);
            
        }
        void displaystats()const{
            cout<<"name: "<<name<<endl;
            cout<<"total books purchase: "<<booksPurchased<<endl;
            cout<<"total price: "<<totalSpent<<endl;
            cout<<"membership fee: "<<memberShipfee<<endl;
        }
        int getbookspurchased(){
            return booksPurchased;
        }
};
class ocassionalcoustomer{
    private:
        string name;
        int booksPurchased;
        double totalSpent;
    public:
        ocassionalcoustomer(string name="unknown"){
            this-> name=name;
            booksPurchased=0;
            totalSpent=0;
        }
        double getDiscountedPrice(double bookPrice) const{
            return bookPrice;
        }
        void purchaseBook(double bookPrice){
            booksPurchased++;
            totalSpent +=getDiscountedPrice(bookPrice);
        }
        void displayStats() const{
            cout<<"name is : "<<name<<endl;
            cout<<"book purchased: "<<booksPurchased<<endl;
            cout<<"total price: "<<totalSpent<<endl;
        }
};
void showMenu(){
    cout<<"*** University Bookstore ***"<<endl;
    cout<<"1. Member Purchase"<<endl;
    cout<<"2. Occasional Purchase"<<endl;
    cout<<"3. Member Statistics"<<endl;
    cout<<"4. Occasional Statistics"<<endl;
    cout<<"9. Exit"<<endl;
}
void processMemberPurchase(Member &member){
    int price;
    cout<<"enter book price: ";
    cin>>price;
    cout<<"after discount: "<<member.getDiscountedprice(price)<<endl;
    member.purchasebook(price);
    cout<<"----done-----"<<endl;
}
void processOccasionalPurchase(ocassionalcoustomer& customer){
    int price;
    cout<<"enter the price: ";
    cin>>price;
    cout<<"no discount: "<<customer.getDiscountedPrice(price)<<endl;
    customer.purchaseBook(price);
    cout<<"---done---"<<endl;
}
int main(){
    Member member1("owais");
    Member member2("amir");
    ocassionalcoustomer guest("Visitor");
    showMenu();
    int choice;
    cin >> choice;
    while(choice != 9)
    {
        switch(choice) {
        case 1: processMemberPurchase(member1); break;
        case 2: processOccasionalPurchase(guest); break;
        case 3: member1.displaystats(); break;
        case 4: guest.displayStats(); break;
        default: cout << "Invalid selection." << endl;
        }
        showMenu();
        cin >> choice;
    }

}
