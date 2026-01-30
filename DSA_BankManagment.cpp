// In this small project , we will create a simple bank management system using singly linked  or file system list in C++

#include<iostream>
#include<fstream>
using namespace std;

  class Node{
    public:
    long long accountNumber;
    string Name;
    float balance;
    Node*next;

        Node(){
            next=NULL;
        }
  };

  class list{
    Node*head;
    public:
       list(){
    head=NULL;
       }

  void createAccount(){
    Node*newnode=new Node();
    ofstream out;
     out.open("project.txt",ios::app);
     cout<<"  enter the 11 digit Account Number  "  <<endl<<endl;
    cout<<"Enter the Account Number : ";
    cin>>newnode->accountNumber;    
    if(newnode->accountNumber>=10000000000 && newnode->accountNumber<=99999999999){
      out<<"Account number : "<<newnode->accountNumber<<"     ";
    }
    else {
      cout<<"  enter the 11 digit Account Number pleaseeeee "  <<endl;
      delete newnode;
      out.close();
      return;
    }
    cin.ignore();
    cout<<"Enter the Name : ";
    getline(cin,newnode->Name);
   out<<"Name : "<<newnode->Name<<"           ";

    cout<<"Enter the initial balance :"<<" ";
    cin>>newnode->balance;
   out<<"Balance : " <<newnode->balance<<endl;
   cout<<endl;

    newnode->next=head;
    head=newnode;
    cout<<endl;
    out.close();
    cout<<" Your account create successfully \n "<<endl;
    cout<<endl;
  }

  
  void displayAccount() {
    if (head == NULL) {
        cout << "No accounts to display.\n";
        return ;
    }
 else{
    Node* temp = head;
    cout << "Account Details:\n";
    while (temp != NULL) {
        cout<<"Account NO : "<<temp->accountNumber<<endl;
               cout<<"Name : "<<temp->Name<<endl;
              cout<<"Balance : "<<temp->balance<<endl;
              temp=temp->next;    
          }
        }
    }

  int searchAccount(long long accNum){
    Node * temp=head;
    if (head == NULL) {
      cout << "No accounts to display.\n";
      return 0;
  }
    if(temp->accountNumber!=accNum){
      cout<<"Account not found"<<endl;
      return 0;
    }
    while(temp!=NULL){
        if(temp->accountNumber==accNum){
       cout<<" account founded"<<endl;
       cout<<"Account no is :"<<temp->accountNumber<<endl;
       cout<<"Name : "<<temp->Name<<endl;
       cout<<"Balance : "<<temp->balance<<endl;
    }
            temp=temp->next; 
    }
  }


  void searchInFile(string keyword){
    ifstream infile;
    infile.open("project.txt");
    string line;
    bool found=false;
    while(getline(infile,line)){
        if(line.find(keyword)!=string::npos){
            cout<<"found : "<<line<<endl;
            found=true; }
    }
    if(!found){
        cout<<"NO maching record \n";
    }
    infile.close();
  }
 

  void displayAll(){
    string st;
    ifstream in;
    in.open("project.txt");
    while(in.eof()==0){
          getline(in,st);
          cout<<st<<endl;
         }
         in.close();
        }
  };

  int main(){
   list ll;

while(true){
  cout<<"\n"<<endl;
cout<< "--------------------------------------------------------------"<<endl;
cout<<"          WELLCOME TO BANK MANAGEMENT SYSTEM"<<endl;
cout<< "---------------------------------------------------------------"<<endl;
cout<<endl;
cout<<   " ---------------------------------------------------"<<endl;
cout<<  "                    FEATURES     "       <<endl;
cout<<endl;
cout<<"    1).        create a new account  " <<endl;
cout<<"    2).        display your account"     <<endl;
cout<<"    3).        display All account"     <<endl;
cout<<"    4).          search account"    <<endl;
cout<<"    5).     search account inside file "    <<endl;
cout<<"    6).              exit "    <<endl;
  cout<< " ----------------------------------------------------"<<endl;
  cout<<endl;
  cout<<"Choose any option as per your required"<<endl;
  cout<<endl;

  int option;
  cout<<"your option : ";
  cin>>option;
    
  switch(option){
      case 1:
        cout<<"\n          create a Account \n";
        cout<<endl;
        ll.createAccount();
      break;
   
      case 2:
        cout<<"\n     display a Account \n";
        cout<<endl;
        ll.displayAccount();
      break;
     
      case 3:
       ll.displayAll(); 
      break;

      case 4:
       cout<<" searching \n"<<endl;
       long long  accNum;
       cout<<"enter the account : ";
       cin>>accNum;
       ll.searchAccount(accNum);  
      break;

      case 5:
        cout<<"\n search inside file \n";
        cout<<" enter keyword to search : ";
        cin.ignore();
        {
        string keyword;
        getline(cin,keyword);
        ll.searchInFile(keyword);
        }
      break;

      case 6:
       cout<<"exit program ";
      return 0; 

      default:
       cout<<"invalid option "<<endl;
      break;
    }
}
  }
