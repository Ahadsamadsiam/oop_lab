#include<iostream>
#include<string>
using namespace std;
class Product
{
    private:
    string productName;
    double price;
    public:
    Product(string n="cycle",double p=0):productName(n),price(p){};
   Product operator -(Product& obj)
   {
       return Product(productName,price-obj.price);
   }
   void display()
{
    cout<<"price difference is :"<<price;
}
};


int main()
{
    Product s1("banana",1234);
    Product s2("apple",245);
    Product s3=s1-s2;
    s3.display();
}

