#include <iostream>
#include <vector>

using namespace std;

struct Task
{
    string name;
    bool completed;
};

vector<Task> tasks;

void addTask()
{
    Task t;

    cin.ignore();
    cout<<"Enter Task: ";
    getline(cin,t.name);

    t.completed=false;
    tasks.push_back(t);

    cout<<"Task Added Successfully.\n";
}

void viewTasks()
{
    if(tasks.empty())
    {
        cout<<"No Tasks Available.\n";
        return;
    }

    cout<<"\n------ TO DO LIST ------\n";

    for(int i=0;i<tasks.size();i++)
    {
        cout<<i+1<<". "<<tasks[i].name;

        if(tasks[i].completed)
            cout<<" [Completed]";
        else
            cout<<" [Pending]";

        cout<<endl;
    }
}

void completeTask()
{
    int n;

    viewTasks();

    cout<<"Enter Task Number: ";
    cin>>n;

    if(n>=1 && n<=tasks.size())
    {
        tasks[n-1].completed=true;
        cout<<"Task Completed.\n";
    }
    else
        cout<<"Invalid Task Number.\n";
}

void deleteTask()
{
    int n;

    viewTasks();

    cout<<"Enter Task Number to Delete: ";
    cin>>n;

    if(n>=1 && n<=tasks.size())
    {
        tasks.erase(tasks.begin()+n-1);
        cout<<"Task Deleted.\n";
    }
    else
        cout<<"Invalid Task Number.\n";
}

int main()
{
    int choice;

    do
    {
        cout<<"\n===== TO DO LIST =====\n";
        cout<<"1. Add Task\n";
        cout<<"2. View Tasks\n";
        cout<<"3. Mark Completed\n";
        cout<<"4. Delete Task\n";
        cout<<"5. Exit\n";

        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1: addTask(); break;
            case 2: viewTasks(); break;
            case 3: completeTask(); break;
            case 4: deleteTask(); break;
            case 5: cout<<"Thank You!\n"; break;
            default: cout<<"Invalid Choice\n";
        }

    }while(choice!=5);

    return 0;
}