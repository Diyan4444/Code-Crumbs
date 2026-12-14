#include<iostream>
#include<vector>
using namespace std;

int avg(vector<int> marks)
{
    int tot=0;
    for(int i:marks)tot+=i;
    return tot/marks.size();
}

string top(vector<int> marks, vector<string> name)
{
    int max=marks[0];
    int index=0;
    for(int i=1;i<marks.size();i++)
    {
        if(marks[i]>max)
        {
            max=marks[i];
            index=i;
        }
    }
    return name[index];
}

int main()
{
    int n;
    std::cout<<"Enter the number of students: ";
    std::cin>>n;
    vector<int> marks(n);
    vector<int> roll_no(n);
    vector<string> name(n);
    cout<<"Enter the name, roll number and marks of each student: "<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<"Student "<<i+1<<": "<<endl;
        cout<<"Name: ";
        cin>>name[i];
        cout<<"Roll Number: ";
        cin>>roll_no[i];
        cout<<"Marks: ";
        cin>>marks[i];
    }
    while(true)
    {
        cout<<"Enter 1 to display the average marks of the class."<<endl;
        cout<<"Enter 2 to display the details of a student."<<endl;
        cout<<"Enter 3 to exit."<<endl;
        int choice;
        cin>>choice;
        if(choice==1)
        {
            cout<<"The average marks of the class is: "<<avg(marks)<<endl;
        }
        else if(choice==2)
        {
            int roll;
            cout<<"Enter the roll number of the student: ";
            cin>>roll;
            bool found=false;
            for(int i=0;i<n;i++)
            {
                if(roll_no[i]==roll)
                {
                    found=true;
                    cout<<"Name: "<<name[i]<<endl;
                    cout<<"Roll Number: "<<roll_no[i]<<endl;
                    cout<<"Marks: "<<marks[i]<<endl;
                    break;
                }
            }
            if(!found)cout<<"Student not found!"<<endl;
        }
        else if(choice==3)
        {
            cout<<"Exiting..."<<endl;
            break;
        }
        else cout<<"Invalid choice!"<<endl;
    }
}