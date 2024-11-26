#include <iostream>
#include <iomanip>
using namespace std;

class Product
{
public:
   Product(int n, int q, float p) : num(n), quantity(q), price(p){};
   void total();
   static float average();
   static void display();

private:
   int num;
   int quantity;
   float price;
   static float discount;
   static float sum;
   static int n;
};
float Product::discount = 0.95;
float Product::sum = 0;
int Product::n = 0;
float Product::average()
{
   return 0;
}
void Product::total()
{
   static int flag=0;
   float tmp = 0;
   if (quantity > 10)
   {
      tmp = quantity * price * 0.95 * 0.98;
   }
   else
   {
      tmp = quantity * price * 0.95;
   }
   sum += tmp;
   n += quantity;
   flag++;
   if(flag==3)
   cout<<fixed<<setprecision(2)<<sum<<endl;
}

void Product::display()
{
   cout << fixed << setprecision(2) << sum / n << endl;
}

int main()
{
   int id1, id2, id3;
   int n1, n2, n3;
   float price1, price2, price3;

   cin >> id1 >> n1 >> price1;
   cin >> id2 >> n2 >> price2;
   cin >> id3 >> n3 >> price3;
   Product Prod[3] = {
       Product(id1, n1, price1), Product(id2, n2, price2), Product(id3, n3, price3)};

   cout << fixed << setprecision(2);
   for (int i = 0; i < 3; i++)
      Prod[i].total();

   Product::display();

   return 0;
}
