// Run on C++ Compiler
// Implementation of various Data Structures and Algorithms using C++

#include <iostream>
using namespace std;
class Node
{
public:
    Node *next;
    Node *prev;
    Node *nextDl;
    Node *nextCl;
    Node *nextSt;
    Node *nextQu;
    int data;
    Node(int val){
        data = val;
        next = prev = nextDl = nextCl = nextSt = nextQu = NULL;
    }
};
class list{
    Node *head;
    Node *tail;
    Node *headDl;
    Node *tailDl;
    Node *headCl;
    Node *tailCl;
    Node *top;
    Node *front;
    Node *rear;

    public:
    list(){
        head = tail = NULL;
        headDl = tailDl = NULL;
        headCl = tailCl = NULL;
        top = NULL;
        front = rear = NULL;
    }

    //      Linear Search 

    void  linear_search(){
        int size;
        int target;
        cout << "enter the size : ";
        cin >> size;
        int arr[size];
        for(int i = 0; i < size; i++){
            cout << "Enter the value of array : ";
            cin >> arr[i];
        }
        cout << "Enter the value of which you want to know the index : ";
        cin >> target;
        cout<<endl;
        cout<<" \t Linear Serach"<<endl;
        for(int i = 0; i<size; i++){
                if (arr[i] == target){
                cout<< "Element found at index : "<<i<<endl;    
                }      
        }   
    }   

    //     Binary search

    void  Binary_search(){
        int size;
        int target;
        cout << "enter the size : ";
        cin >> size;
        int arr[size];
        for(int i = 0; i < size; i++){
            cout << "Enter the value of array in sorted odered: ";
            cin >> arr[i];
        }
        cout << "Enter the value of which you want to know the index : ";
        cin >> target;
        cout<<endl;
        cout<<" \t Binary Search"<<endl;
        int start=0,end=size-1;
        while(start<=end){
            int mid =(start + end)/2;
            if(target<arr[mid]){
                end = mid-1;
            }
            else if(target>arr[mid]){
                start =mid+1;
            }
            else if (target==arr[mid]){
                cout<< "Element found at index "<< mid <<endl;    
                break;
            }
        }
    }  

    //       Insertion Sort 

    void  insertion_sort(){
        int size;
            cout << "Enter the size: ";
            cin >> size;
            int arr[size];
            for (int i = 0; i < size; i++){
                cout << "Enter the value :";
                cin >> arr[i];
            }
            for(int i=1;i<size;i++){
                int curr=arr[i];
                int prev=i-1;
                while(prev>=0 && arr[prev]>curr){
                    arr[prev+1]=arr[prev];
                    prev--;
                }
                arr[prev+1]=curr;
            }
            cout<<endl;
            cout<<"The sorted array is: ";
            for(int i=0;i<size;i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
    }

    //        Bubble Sort

    void bubble_sort(){
            int size;
            cout << "Enter the size: ";
            cin >> size;
            int arr[size];
            for (int i = 0; i < size; i++){
                cout << "Enter the value :";
                cin >> arr[i];
            }
            for (int i = 0; i < size; i++){
                for (int j = 0; j < size - i - 1; j++){
                    if (arr[j] > arr[j + 1]){
                        swap(arr[j], arr[j + 1]);
                    }
                }
            }
            cout << endl;
            cout << "Bubble_Sort" << endl;
            for (int i = 0; i < size; i++){
                cout << arr[i] << "  ";
            }
            cout << endl;
    }
    
    //     Selection Sort

    void selection_sort(){
        int n;
        cout << "Enter Size: ";
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++){     
            cout << "Enter the value : ";
            cin >> arr[i];
        }
        for (int i = 0; i < n; i++){
            int min = i;
            for (int j = i + 1; j < n; j++){
                if (arr[j] < arr[min]){
                    min = j;
                }
            }
            swap(arr[i], arr[min]);
        }
        cout << endl;
        cout << "Selection_Sort" << endl;
        for (int i = 0; i < n; i++){
            cout << arr[i] << " ";
        }
         cout << endl;
        }

    //       Push front for single link list 

    void push_front(int val){
        Node *newnode = new Node(val);
        if (head == NULL){
            head = tail = newnode;
            return;
        }
        else{
            newnode->next = head;
            head = newnode;
            }
    }

    //       Push front for Doubly link list 

    void push_front_dl(int val){
        Node *newnode = new Node(val);
        if (headDl == NULL){
            headDl = tailDl = newnode;
            return;
        }
        else{
            newnode->nextDl = headDl;
            headDl->prev = newnode;
            headDl = newnode;
        }
    }

    //       Insert an element at the head of a circular link list 

    void insert_head(int val){
        Node *newnode = new Node(val);
        if (headCl == NULL){
            headCl = tailCl = newnode;
            return;
        }
         else{
            newnode->nextCl = headCl;
            headCl = newnode;
            tailCl->nextCl = headCl;
        }
    }

    //      push element at the top of a stack

    void stack_push(int val){
        Node *newnode = new Node(val);
        if (top == NULL){
            top = newnode;
        }
        else{
             newnode->next = top;
            top = newnode;
        }
    }

    //      enqueue element at the last of an Queue

    void enqueue(int val){
        Node *newnode = new Node(val);
        newnode->data = val;
        newnode->next = NULL;
        if (rear == NULL){
            front = rear = newnode;
        }
        else{
            rear->next = newnode;
            rear = newnode;
        }
        cout << "enqueue the value :" << val << endl;
    }

    //       Push back for single link list

    void push_back(int val){
        Node *newnode = new Node(val);
        if (head == NULL){
            head = tail = newnode;
            return;
        }
        else{
            tail->next = newnode;
            tail = newnode;
        }
    }

    //       Push back for Doubly link list 

    void push_back_dl(int val){
        Node *newnode = new Node(val);
        if (headDl == NULL){
            headDl = tailDl = newnode;
            return;
        }
        else{
            tailDl->nextDl = newnode;
            newnode->prev = tailDl;
            tailDl = newnode;
        }
    }

    //       Insert an element at the tail of a circular link list

    void insert_tail(int val){
        Node *newnode = new Node(val);
        if (headCl == NULL){
            headCl = tailCl = newnode;
            return;
        }
         else{
            newnode->nextCl = headCl;
            tailCl->nextCl = newnode;
            tailCl = newnode;
        }
    }

    //     Removing the front element from a singly link list

    void pop_front(){
        if (head == NULL){
            cout << "linked list empty";
            return;
        }
        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    //     Removing the front element from a Doubly link list

    void pop_front_dl(){
        if (headDl == NULL){
            cout << "linked list empty";
            return;
        }
        Node *temp = headDl;
        headDl = headDl->nextDl;
        headDl->prev = NULL;
        temp->nextDl = NULL;
        delete temp;
    }

    //     Removing the front element from a Circular link list

    void pop_front_Cl(){
        if (headCl == NULL){
            cout << "link list empty";
            return;
        }
        else if (headCl == tailCl){
            delete head;
            headCl = tailCl = NULL;
        }
        Node *temp = headCl;
        headCl = headCl->nextCl;
        tailCl->nextCl = headCl;
        temp->nextCl = NULL;
        delete temp;
    }

    //     Removing the end element from a singly link list

    void pop_back(){
         if (head == NULL){
            cout << "linked list empty";
            return;
        }
        Node *temp = head;
        while (temp->next != tail){
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail = temp;
    }

    //     Removing the end element from a Doubly link list

    void pop_back_dl(){
        if (headDl == NULL){
            cout << "linked list empty";
            return;
        }
        Node *temp = headDl;
        while (temp->nextDl != tailDl){
            temp = temp->nextDl;
        }
        temp->nextDl = NULL;
        tailDl->prev = NULL;
        delete tailDl;
        tailDl = temp;
    }

    //     Removing the end element from a circular link list

    void pop_back_Cl(){
        if (headCl == NULL){
            cout << "link list empty";
            return;
        }
        else if (headCl == tailCl){
            delete headCl;
            headCl = tailCl = NULL;
        }
        Node *temp = tailCl;
        Node *prevCl = headCl;
        while (prevCl->nextCl != tailCl){
            prevCl = prevCl->nextCl;
        }
        tailCl = prevCl;
        tailCl->nextCl = headCl;
        temp->nextCl = NULL;
        delete temp;
    }

    //     popping an element from the stack 

    void stack_pop(){
        if (top == NULL){
            cout << "stack is underflow";
        }
        Node *temp = top;
        top = top->next;
        delete temp;
    }

    //     popping an element from the queue

    void dequeue(){
        Node *temp = front;
        front = front->next;
        delete temp;
    }

    //    Returns the top element of the stack

    int peak(){
        return top->data;
    }

    //    Returns first element of queue

    int qu_peak(){
        return front->data;
    }
    
    //     Display for singly link list

    void display(){
        Node *temp = head;
        while (temp != NULL){
             cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "null" << endl;
    }

    //     Display for Doubly link list

    void display_dl(){
        Node *temp = headDl;
        while (temp != NULL){
            cout << temp->data << "<->";
            temp = temp->nextDl;
        }
        cout << "null" << endl;
    }

    //     Display for Circular link list

    void display_Cl(){
        if(headCl == NULL){
            return;
        }    
        cout << headCl->data << "->";
        Node *temp = headCl->nextCl;
        while(temp != headCl){
            cout << temp->data << "->";
            temp = temp->nextCl;
        }
        cout << temp->data << endl;
    }

    //     Display for stack

    void stack_display(){
        Node *temp = top;
        while (temp != NULL){
            cout << temp->data << " ";
            temp = temp->next;
        }
         cout << endl;
    }

    //     Display for queue

    void qu_display(){
        cout << "QUEUE ELIMENT IS :" << endl;
        Node *temp = front;
        while (temp != NULL){
            cout << temp->data << "  ";
            temp = temp->next;
        }
        cout << endl;
    }

    void single_list_(){
        cout << endl;
        cout << "Welcome to Single link list" << endl;
        int work;
        while (true){
            cout << endl;
            cout << "What do you do " << endl;
            cout << "Enter 1 for push_front" << endl;
            cout << "Enter 2 for push_back" << endl;
            cout << "Enter 3 for pop_front" << endl;
            cout << "Enter 4 for pop_back" << endl;
            cout << "Enter 0 for exit" << endl;
            cout << "Work : ";
            cin >> work;

            if (work == 1){
                int val;     
                while (true){
                    cout<<endl;
                    cout << "Enter val and for exit enter -1: ";
                    cin >> val;
                    if (val == -1){
                         break;
                    }     
                    else{
                        push_front(val);
                    }
                }
                cout << endl;
                cout << "Push_front" << endl;
                display();
            }
            else if (work == 2){
                int val;    
                while (true){
                    cout<<endl;
                    cout << "Enter val and for exit enter -1: ";
                    cin >> val;
                    if (val == -1){
                         break;
                    }
                    else{
                        push_back(val);
                    }
                }
                cout << endl;
                cout << "Push_back" << endl;
                display();
            }
            else if (work == 3){
                cout << endl;
                cout << "Pop_front" << endl;
                pop_front();
                display();
            }
            else if (work == 4){
                cout << endl;
                cout << "Pop_back" << endl;
                pop_back();
                display();
            }
            else if (work == 0){
                cout << endl;
                cout << "        Thanks  for coming         " << endl;
                cout << endl;
                return;
            }
            else{
                cout << "Invaid command" << endl;
                single_list_();
            }
        }
    }

    void doubly_list(){
        int work;
        cout << endl;
        cout << "Welcome to Doubly linked list" << endl;
        while (true){
            cout << endl;
            cout << "What do you do " << endl;
            cout << "Enter 1 for push_front" << endl;
            cout << "Enter 2 for push_back" << endl;
            cout << "Enter 3 for pop_front" << endl;
            cout << "Enter 4 for pop_back" << endl;
            cout << "Enter 0 for exit" << endl;
            cout << "Work : ";
            cin >> work;

            if (work == 1){
                int val;
                while (true){
                    cout<<endl;
                    cout << "Enter val and for exit enter -1: ";
                    cin >> val;
                    if (val == -1){
                        break;
                    }    
                    else{
                        push_front_dl(val);
                    }
                }
                cout << endl;
                cout << "Push_front_dl" << endl;
                display_dl();
            }
            else if (work == 2){
                int val;
                while (true){
                    cout<<endl;
                    cout << "Enter val and for exit enter -1: ";
                    cin >> val;
                    if (val == -1){
                        break;
                    }    
                    else{
                         push_back_dl(val);
                    }
                }
                cout << endl;
                cout << "Push_back_dl" << endl;
                display_dl();
            }
            else if (work == 3){
                cout << endl;
                cout << "Pop_front_dl" << endl;
                pop_front_dl();
                display_dl();
            }
            else if (work == 4){
                cout << endl;
                cout << "Pop_back_dl" << endl;
                pop_back_dl();
                display_dl();
            }
            else if (work == 0){
                cout << endl;
                cout << "        Thanks  for coming         " << endl;
                cout << endl;
                return;
            }
            else{
                cout << "Invaid command" << endl;
                doubly_list();
            }
        }
    }
    void Circular_list()
    {
        int work;
        cout << endl;
        cout << "Welcome to Circular linked list" << endl;
        while (true){
            cout << endl;
            cout << "What do you do " << endl;
            cout << "Enter 1 for Insert_front" << endl;
            cout << "Enter 2 for Insert_back" << endl;
            cout << "Enter 3 for pop_front" << endl;
            cout << "Enter 4 for pop_back" << endl;
            cout << "Enter 0 for exit" << endl;
            cout << "Work : ";
            cin >> work;

            if (work == 1){
                int val;
                while (true){
                    cout<<endl;
                    cout << "Enter val and for exit enter -1: ";
                    cin >> val;
                    if (val == -1){
                        break;
                    }    
                    else{
                        insert_head(val);
                    }
                }
                cout << endl;
                cout << "Push_front_Cl" << endl;
                display_Cl();
            }
            else if (work == 2){
                int val;
                while (true){
                    cout<<endl;
                    cout << "Enter val and for exit enter -1: ";
                    cin >> val;
                    if (val == -1){
                         break;
                    }     
                    else{
                        insert_tail(val);
                    }
                }
                cout << endl;
                cout << "Push_back_Cl" << endl;
                display_Cl();
            }
            else if (work == 3)
                {
                cout << endl;
                cout << "Pop_front_Cl" << endl;
                pop_front_Cl();
                display_Cl();
            }
            else if (work == 4){
                cout << endl;
                cout << "Pop_back_Cl" << endl;
                pop_back_Cl();
                display_Cl();
            }
            else if (work == 0){
                cout << endl;
                cout << "        Thanks  for coming         " << endl;
                cout << endl;
                return;
            }
            else{
                cout << "Invaid command" << endl;
                Circular_list();
            }
        }
    }
    void Stack(){
        int work;
        cout << endl;
        cout << "Welcome to Stack data structure" << endl;
        while (true){
            cout << endl;
            cout << "What do you do " << endl;
            cout << "Enter 1 for push" << endl;
            cout << "Enter 2 for pop" << endl;
            cout << "Enter 3 for peek" << endl;
            cout << "Enter 0 for exit" << endl;
            cout << "Work : ";
            cin >> work;

            if (work == 1){
                int val;    
                while (true){
                    cout<<endl;
                    cout << "Enter val and for exit enter -1: ";
                    cin >> val;
                    if (val == -1){
                        break;
                    }    
                    else{
                        stack_push(val);
                    }
                }
                cout << endl;
                cout << "Stack_push" << endl;
                stack_display();
            }
            else if (work == 2){
                cout << endl;
                cout << "Stack_Pop" << endl;
                stack_pop();
                stack_display();
            }
            else if (work == 3){
                cout << endl;
                cout << "Stack_Peek" << endl;
                cout << peak();
            }
            else if (work == 0){
                cout << endl;
                cout << "        Thanks  for coming         " << endl;
                cout << endl;
                return;
            }
            else{
                cout << "Invaid command" << endl;
                Stack();
            }
        }
    }
    void Queue(){
        int work;
        cout << endl;
        cout << "Welcome to Queue data structure" << endl;
        while (true){
            cout << endl;
            cout << "What do you do " << endl;
            cout << "Enter 1 for Enqueue" << endl;
            cout << "Enter 2 for dequeue" << endl;
            cout << "Enter 3 for peek" << endl;
            cout << "Enter 0 for exit" << endl;
            cout << "Work : ";
            cin >> work;

            if (work == 1){
                int val;   
                while (true){
                    cout<<endl;
                    cout << "Enter val and for exit enter -1: ";
                    cin >> val;
                    if (val == -1){
                        break;
                    }    
                    else{
                        enqueue(val);
                    }
                }
                cout << endl;
                cout << "Enqueue" << endl;
                qu_display();
            }
            else if (work == 2){
                cout << endl;
                cout << "Dequeue" << endl;
                dequeue();
                qu_display();
            }
            else if (work == 3){
                cout << endl;
                cout << "Queue_Peek" << endl;
                cout << qu_peak();
            }
            else if (work == 0){
                cout << endl;
                cout << "        Thanks  for coming         " << endl;
                cout << endl;
                return;
            }
            else{
                cout << "Invaid command" << endl;
                Queue();
            }
        }
    }
    void Array(){
        int work;
        cout << endl;
        cout << "Welcome to ARRAY Data Structure" << endl;
        while (true){
            cout << endl;
            cout << "What do you do " << endl;
            cout << "Enter 1 for Bubble_sort" << endl;
            cout << "Enter 2 for Selection_sort" << endl;
            cout << "Enter 3 for linear_Search" << endl;
            cout << "Enter 4 for Binary search" << endl;
            cout << "Enter 5 for insertion sort" << endl;      
            cout << "Enter 0 for exit" << endl;        
            cout << "Work : ";
            cin >> work;

            if (work == 1){
                int val;
                while (true){
                    cout<<endl;
                    cout << "For exit enter -1  else  0: ";
                    cin >> val;
                    if (val == -1){
                        break;
                    }
                    else{
                        bubble_sort();
                    }
                }
                cout << endl;
            }
            else if (work == 2){
                int val;
                while (true){
                    cout<<endl;
                    cout << "For exit enter -1  else  0: ";
                    cin >> val;
                    if (val == -1){
                    break;
                    }
                    else{
                        selection_sort();
                    }
                }
            }
            else if (work == 3){
                int val;
                while (true){
                    cout<<endl;
                    cout << "For exit enter -1  else  0: ";
                    cin >> val;
                    if (val == -1){
                        break;
                    }
                    else{
                        linear_search();
                    }
                }
            }
            else if (work == 4){
                int val;
                while (true){
                    cout<<endl;
                    cout << "For exit enter -1  else  0: ";
                    cin >> val;
                    if (val == -1){
                        break;
                    }
                    else{
                         Binary_search();
                    }
                }
            }
            else if (work == 5){
                int val;
                while (true){
                    cout<<endl;
                    cout << "For exit enter -1  else  0: ";
                    cin >> val;
                    if (val == -1){
                         break;
                    }
                    else{
                        insertion_sort();
                    }
                }
            }
            else if (work == 0){
                cout << endl;
                cout << "        Thanks  for coming         " << endl;
                cout << endl;
                return;
            }
            else{
                cout << "Invaid command" << endl;
                Array();
            }
        }
    }
    void _input(){
        int data_struct;
        while (true){
            cout << endl;
            cout << "Which data structure you use" << endl;
            cout << "0. Exit" << endl;
            cout << "1. Single Linked list" << endl;
            cout << "2. Doubly Linked list" << endl;
            cout << "3. Circular Linked list" << endl;
            cout << "4. Stack Data Structure" << endl;
            cout << "5. Queue Data Structure" << endl;
            cout << "6. Array Data Structure" << endl;
            cout << "Data structure : ";
            cin >> data_struct;
                if (data_struct == 0){
                    cout << endl;
                    cout << "\t\t\tThank you for coming" << endl;
                    return;
                }
                else if (data_struct == 1){
                    single_list_();
                }
                else if (data_struct == 2){
                    doubly_list();
                }
                else if (data_struct == 3){
                    Circular_list();
                }
                else if (data_struct == 4){
                    Stack();
                }
                else if (data_struct == 5){
                    Queue();
                }
                else if (data_struct == 6){
                    Array();
                }
        }
    }
}; 
    
int main(){
        list ll;
        ll._input();
}