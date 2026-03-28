#include <iostream>
using namespace std;
// Implementation of Doubly Linkedlist
    struct node{
    int data;
    struct node *next;
     struct node *prev;
    
};
int count=0;
struct node *head=0,*newnode,*tail=0;

void createNode(){    
int choice=1;
    cout<<"\n Do You Want to Create New Node \n if Yes than press 1 \n else press 0 to stop\n";
    cin>>choice;
    while(choice==1){
     
     newnode = new node; 
     count++;
    cout<<"\n Enter Data You Want to Insert In A Node \n";
    cin >> newnode->data; 
    newnode->next=0;
    newnode->prev=0;
    if(head==0){
        head=tail= newnode; 
    }
    else{
        tail->next = newnode;
        newnode->prev = tail;
        tail = newnode;
    }
    cout<<"\n Do You Want to Create Another New Node \n if Yes than press 1 \n else press 0 to stop\n";
    cin>>choice;
}

 // Traversing a LinkedList
 } void display(){ 
     struct node *temp;
     temp = head;
 cout<<"\nLinked List Elements:\n";
 while(temp !=0){
     cout<<temp->data << " " ;
     temp=temp->next;
     }
 }
 
 // CODE TO REVERSE A DOUBLY LINKEDLIST
 void reverse(){
     struct node *current,*nextnode;
     current=head;
     if(head==NULL){
         cout<<"\nEmpty List\n";
     }
     else{
         while(current != NULL){
        nextnode = current->next;
        current->next=current->prev;
        current->prev=nextnode;
        current=nextnode;
             
         }
        current=head;
        head=tail;
        tail=current;
        
        display();
        
        
     }
    
 }
 int main() {  
         createNode();
         display();
         reverse();
    
     
     return 0 ;
     
 }
 
 
 
 
 
 