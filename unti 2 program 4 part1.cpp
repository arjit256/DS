#include <iostream> 

using namespace std;


int main()

{
 
   int quene[5];

   int font = 0;

   int rear =0;

  cout<<"Enter 5 customer token numbers:\n";


  for (int i =0;i<5;i++)

  { 

    cin>>quene[rear];
  
    rear++;

  }


  cout<<"\n=====CUSTOMER SERVICE=====\n";


while (font<rear)

{

 cin>>quene[rear];

 rear++;

}



cout<<"\n=====CUSTOMER SERVICE=====\n";



while (font< rear)

{

cout<<"Servicing Token:"<<quene[font]<<endl;

font++;

}



return 0;

}
