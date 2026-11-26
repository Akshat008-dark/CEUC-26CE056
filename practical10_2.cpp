#include<iostream>
using namespace std;
struct Product
{
     char name;
     int quantity;
     double price;
     float total;
};
//part b
struct A
{
     char a;
     double b;
     char c; int d;


};
struct B
{
     double b;
     int d;
     char a; char c;
};
//part c&d
struct product
{
     int a;
     char b;
     float c;
};
union p
{
     int a;
     char b;
     float c;
};


int main()
{
     Product p1;
     cout<<"***********"<<endl;
     cout<<"COMPOSITE DATA REPRESENTATION ANALYZER"<<endl;
     cout<<"***********"<<endl;


     cout<<"Size of product name:"<<sizeof(p1.name)<<endl;
     cout<<"Size of product quantity:"<<sizeof(p1.quantity)<<endl;
  cout<<"Size of product price:"<<sizeof(p1.price)<<endl;
  cout<<"Size of product total:"<<sizeof(p1.total)<<endl;
  cout<<"Size of Total Structure:"<<sizeof(p1)<<endl;
  //Part-B


  cout<<"size of Product A:"<<sizeof(A)<<endl;
  cout<<"size of Product B:"<<sizeof(B)<<endl;
  if(sizeof(A)>sizeof(B))
    {
        cout<<"B uses less memory"<<endl;
    }
  else if(sizeof(B)>sizeof(A))
    {
         cout<<"A uses less memory"<<endl;
    }
    else
    {
         cout<<"Both has same memory"<<endl;
    }


    //Part-c&d
    cout<<"Comparision of size of structure and union:"<<endl;
    cout<<sizeof(product)<<"\t"<<sizeof(p);


}
