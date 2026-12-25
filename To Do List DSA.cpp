#include <iostream>
#include <cstring>
using namespace std;

struct Task{
    char description[50];
    int status;       
    Task* link;
};

Task* start=NULL;

void addTask(){
    Task* newTask=new Task;
    cout<<"Enter task (single word): ";
    cin>>newTask->description;
        newTask->status=0;
        newTask->link=NULL;
  if(start==NULL){
        start=newTask;
    }
    else{
        Task*temp=start;
        while(temp->link!=NULL){
            temp=temp->link;
        }
        temp->link=newTask;
    }
         cout<<"Task added.\n";
}

void displayTasks(){
    if(start==NULL){
        cout<<"No tasks available.\n";
        return;
    }
      Task*temp=start;
    int count=1;
	  cout<<"\n--- Task List ---\n";
    while(temp != NULL){
        cout<<count<<". "<<temp->description;
     if(temp->status==1)
            cout<<" [Completed]";
        else
            cout<<" [Pending]";
      cout<<endl;
        temp=temp->link;
        count++;
    }
}
void markCompleted(){
    int pos;
    cout<<"Enter task number: ";
    cin>>pos;

    Task*temp=start;
    int count=1;
      while (temp!=NULL){
        if(count==pos){
            temp->status=1;
            cout<<"Task marked completed.\n";
            return;
        }
        temp=temp->link;
        count++;
    }
         cout<<"Invalid position.\n";
}
void deleteTask(){
    if(start==NULL){
	   cout<<"No tasks to delete.\n";
        return;
    }
       int pos;
       cout<<"Enter task number: ";
       cin>>pos;
    if(pos==1){
        Task*temp=start;
        start=start->link;
        delete temp;
        cout<<"Task deleted.\n";
        return;
    }
      Task*prev=start;
      Task*curr=start->link;
      int count=2;

    while(curr != NULL){
        if(count==pos){
            prev->link=curr->link;
            delete curr;
            cout<<"Task deleted.\n";
            return;
        }
        prev=curr;
        curr=curr->link;
        count++;
    }
    cout<<"Invalid position.\n";
}
void updateTask(){
    int pos;
    cout<<"Enter task number: ";
    cin>>pos;
      Task*temp=start;
      int count=1;
  while(temp!=NULL){
        if(count==pos){
            cout<<"Enter new task (single word): ";
            cin>>temp->description;
            cout<<"Task updated.\n";
            return;
        }
        temp=temp->link;
        count++;
    }
    cout<<"Invalid position.\n";
}
void searchTask(){
    char search[50];
    cout<<"Enter task to search: ";
    cin>>search;
       Task* temp=start;
       int count=1;

    while(temp!=NULL){
        if(strcmp(temp->description,search)==0){
		   cout<<"Task found at position "<<count<<endl;
            return;
        }
        temp=temp->link;
        count++;
    }
    cout<<"Task not found.\n";
}
int main(){
    int choice;
      do{
        cout<<"\n--- TO-DO MENU ---\n";
        cout<<"1. Add Task\n";
        cout<<"2. Display Tasks\n";
        cout<<"3. Mark Task Completed\n";
        cout<<"4. Delete Task\n";
        cout<<"5. Update Task\n";
        cout<<"6. Search Task\n";
        cout<<"7. Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

     switch(choice){
            case 1: 
			  addTask(); 
			  break;
            case 2: 
			  displayTasks();  
			  break;
            case 3:
			  markCompleted(); 
			  break;
            case 4: 
			  deleteTask();
			  break;
            case 5: 
			  updateTask();
			   break;
            case 6: 
			   searchTask();
			    break;
            case 7: 
			   cout<<"Exiting...\n";
			   break;
            default:
			   cout<<"Invalid choice.\n";
        }
  } 
     while(choice!=7);
  return 0;
}

