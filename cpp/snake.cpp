#include<iostream>
#include<vector>
#include<deque>
#include<algorithm>
#include<cstdlib>
#include<ctime>
#include<chrono>
#include<thread>
using namespace std;

using Point = pair<int,int>;

void create(vector<vector<string>>&board)
{
    string color1 = "\033[102m  \033[0m"; 
    string color2 = "\033[47m  \033[0m";
    for(int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++)
        {
            if(j%2==0)board[i][j]=color1;
            else board[i][j]=color2;
        }
    }
}

bool death(deque<Point>& body, Point next, bool growing)
{
    if(next.first<0||next.first>=10||next.second<0||next.second>=10)return true;
    for(int i=0;i<body.size();i++)
    {
        if(!growing && i==body.size()-1)continue;
        if(body[i]==next)return true;
    }
    return false;
}

Point apple(const deque<Point>& body)
{
    while(true)
    {
        Point fruit = {rand()%10,rand()%10};
        if(find(body.begin(),body.end(),fruit)==body.end())
        {
            return fruit;
        }
    }
}

bool move(deque<Point>& body, int dr, int dc, bool growing)
{
    Point next = {body.front().first+dr,body.front().second+dc};
    if (death(body, next, growing)) return false;
    body.push_front(next);
    if(!growing)body.pop_back();
    return true;
}

void snake(vector<vector<string>>&board)
{
    int r=4,c=3;
    string black = "\033[40m  \033[0m";
    while(true)
    {
        create(board);
        for(int i=0;i<3;i++)
        {
            board[r][c-i]=black;
        }
        cout<<"\033[2J\033[H";
        for(auto line:board)
        {
            for(auto cell:line)
            {
                cout<<cell;
            }
            cout<<endl;
        }
        cout<<"WASD to move"<<endl;
        char key;
        cin >> key;
        if(key=='q'||key=='Q')break;
        else if (key=='w'||key=='W')r--;
        else if (key=='s'||key=='S')r++;
        else if (key=='a'||key=='A')c--;
        else if (key=='d'||key=='D')c++;
    }
}

int main()
{
    vector<vector<string>> board(10, vector<string>(10));
    snake(board);
    return 0;
}