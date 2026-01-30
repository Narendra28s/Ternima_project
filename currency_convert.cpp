#include<iostream>
using namespace std;
   
int new_option;

void convert_currency(){
    cout<<"-------------------------------------------------------/"<<endl;
    cout<<"\n";
    cout<<"Available option for currrency conversion are :-"<<endl;
    cout<<"\n";
    cout<<"1. contvert to USD Dollar"<<endl;
    cout<<"2. convert to japanese Yen"<<endl;
    cout<<"3. convert to Euro EUR"<<endl;
    cout<<"4. convert to Canadian Dollar CAD "<<endl;
    cout<<"5. convert to UAE Dirham "<<endl;
    cout<<"\n";
    cout<<"------------------------------------------------------"<<endl;
    cout<<"\n";

    int option;
    cout<<"your option:";
    cin>>option;
    float inr;

    switch(option){


     case 1:

        cout<<"\nEnter the INR amount to convert USD : ";
        cin>>inr;
        inr*=11.62625;
        cout<<"\nThe converted USD amount : "<<inr <<endl;
        cout<<"\n";
           
         cout<<"DO you want to convert to a new currncy ? \n press 1 to 'proceed' and 2 to 'Exit' frome here \n"<<endl;

         cout<<"\nyour option : ";
         cin>>new_option;
         if(new_option==1){

            convert_currency();
         }
         break;

     case 2:
             
         cout<<"\nEnter the INR amount to convert Japanesen Yen : ";
         cin>>inr;
         inr*=1.7365;
         
         cout<<"\nThe converted Japanese yen amount : "<<inr<<endl;
         cout<<"\n";
            
          cout<<"DO you want to convert to a new currncy ?\n press 1 to 'proceed' and 2 to 'Exit' frome here \n"<<endl;
 
        
          cout<<"\nyour option : ";
          cin>>new_option;
          if(new_option==1){
 
             convert_currency();
          }
          break;
 
   


     case 3:
             
         cout<<"\nEnter the INR amount to convert Euro EUR : ";
           cin>>inr;
         inr*=0.01075;
    
         cout<<"\nThe converted Euro EUR amount : "<<inr<<endl;
         cout<<"\n";
       
         cout<<"DO you want to convert to a new currncy ?\n press 1 to 'proceed' and 2 to 'Exit' frome here \n"<<endl;

     
         cout<<"\nyour option : ";
         cin>>new_option;
         if(new_option==1){

         convert_currency();
         }
         break;
   
       
         

     case 4:
             
        cout<<"\nEnter the INR amount to convert Canadian Dollar CAD : ";
        cin>>inr;
        inr*=0.0167;

        cout<<"\nThe converted Canadian Dolaar CAD amount : "<<inr<<endl;
        cout<<"\n";
   
        cout<<"DO you want to convert to a new currncy ?\n press 1 to 'proceed' and 2 to 'Exit' frome here \n"<<endl;

       
        cout<<"\nyour option : ";
          cin>>new_option;
           if(new_option==1){

         convert_currency();
       }
       break;


     
     case 5:

     cout<<"\nEnter the INR amount to convert UAE Dirham : ";
     cin>>inr;
     inr*=0.04271;
     cout<<"\nThe converted UAE Dirham amount : "<<inr <<endl;
     cout<<"\n";
        
      cout<<"DO you want to convert to a new currncy ? \n press 1 to 'proceed' and 2 to 'Exit' frome here \n"<<endl;

      cout<<"\nyour option : ";
    
      if(new_option==1){

         convert_currency();
      }
      break;

    }
}

int main(){
    convert_currency();
    cout<<"Thank you ";
    return 0;
}