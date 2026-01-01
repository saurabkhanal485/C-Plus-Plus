#include<iostream>
#include<fstream>
#include<vector>
#include<string>
#include<stdexcept>
using namespace std;


/*
    Create a class Item with attributes:

itemID, itemName, price, stockQuantity

Create a class Bill with:

billID, customerName, list of purchased items
*/


class Item{
    public:

    int itemId;
    string itemName;
    double price;
    int stockQuantity;


    Item(int id=0, string name=" ", double p=0.0, int qty=0){
        if(p<0.0 || qty<0)
        throw invalid_argument("Negative price or quamtity not allowd");
        itemId=id;
        itemName=name;
        price=p;
        stockQuantity=qty;
    }

    void reducestock(int qty){

        if(qty>stockQuantity)
        throw runtime_error("Not enough stock!");
        stockQuantity-=qty;
    }
};

class Bill{
    public:

    int billId;
    string customerName;
    vector<pair<Item,int>>purchasedItems;

    Bill(int id,string name){
        billId=id;
        customerName=name;
    }

    Bill&operator +(pair<Item,int>purchase){
        if(purchase.second<=0)

        throw invalid_argument("Quantity must be positive");
        Item temp=purchase.first;
        temp.reducestock(purchase.second);

        purchasedItems.push_back(purchase);
        return *this;
    }

    friend ostream & operator<<(ostream & out, const Bill&b){
        if(b.purchasedItems.empty())

        throw runtime_error("Empty bill not allowed");

        double total=0;

        cout<<"\n BillId:"<<b.billId<<"\n customer:"<<b.customerName<<"\n";

        for(auto &x:b.purchasedItems){
            cout<<x.first.itemName<<"x"<<x.second<<"=$"<<x.first.price*x.second<<"\n";
            total =x.first.price*x.second;
        }
        cout<<"total=$"<<total<<"\n";

        return out;
    }

    void saveToFile(){
        ofstream fout("bills.txt",ios::app);

        fout<<"Billid:"<<billId<<"customer:"<<customerName<<"\n";

        for(auto&x:purchasedItems){
            fout<<x.first.itemName<<"x"<<x.second<<"=$"<<x.first.price*x.second<<"\n";
        }
        fout<<"____________\n";
        fout.close();

    }
};

int main(){
    try{
        ifstream fin("bills.txt");
 
 
 
 
 
 
        if(fin){
            cout<<"preivous Bills:\n";
            string line;
            while(getline(fin,line))
            cout<<line<<endl;
            fin.close();
        }

        Item laptop(1,"laptop",800,5);
        Item mouse(2,"mouse",20,10);

        Bill b1(101,"John");
        b1+make_pair(laptop,1);
        b1+make_pair(mouse,2);

        cout<<b1;

        b1.saveToFile();
    }
    catch(exception &e){
        cout<<"Error:"<<e.what()<<endl;
    }
}