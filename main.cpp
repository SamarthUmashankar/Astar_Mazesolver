#include <iostream>
#include <vector>
#include <queue>
#include "Node.hpp"
#include "A*.hpp"
using namespace std;
/*
struct Node
{
    int row{},col{},g{},h{},f{};
    bool wall{false};

    Node()=default;

    Node(int row,int col,int g,int h,bool iswall) : row(row),col(col),g(g),h(h),wall(iswall), f(g+h){}

    bool operator>(const Node curr) const{
        return (h+g)>(curr.h+curr.g);    //defining greater than operator for priority queue to pop based on f=g+h
    }
    bool up(const vector<vector<int>>& grid)const{
        if(row-1 >=0 && grid[row-1][col]==1)
        {
            return true;
        }
        else
            return false;}
    bool down(const vector<vector<int>>& grid, const int& gridsize)const{
        if(row+1 <gridsize && grid[row+1][col]==1)
        {
            return true;
        }
        else
            return false;
    }bool left(const vector<vector<int>>& grid)const{
        if(col-1 >=0 && grid[row][col-1]==1)
        {
            return true;
        }
        else
            return false;

    }
    bool right(const vector<vector<int>>& grid, const int& gridsize)const{
        if(col+1 <gridsize && grid[row][col+1]==1)
        {
            return true;
        }
        else
            return false;
    }
    };
*/

int main()
{   cout<<"Enter the following:\nstart row, start column\n";
    int startr,startc,endr,endc,gridsize{};
    cin>>startr>>startc;
    cout<<"Enter the following:\ndestination row, destination column\n";
    cin>>endr>>endc;
    cout<<"Enter grid size"<<'\n';
    cin>>gridsize;
    vector<vector <int>> grid(gridsize,vector <int>(gridsize,1));
    int n{};
    cout<<"Enter number of walls"<<'\n';
    cin>>n;
    for(int i{};i<n;++i)
    {   
        cout<<"Enter wall row and wall column"<<'\n';
        int wallr,wallc;
        cin>>wallr>>wallc;
        grid[wallr][wallc]=0;  //walls are assigned 0 and paths are assigned 1
    }

    vector <vector<int>> distances (gridsize,vector<int>(gridsize,INF)); //shortest distances 2d table
    distances[startr][startc]=0;
    vector <vector<Node>> previous (gridsize,vector<Node>(gridsize));  // previous node 2d table
    

    //created grid succesfully!!
    /*const int INF = 1e9;  //infinity value for inital distances
    priority_queue <Node,vector<Node>,greater<Node>> pq{};
    Node curn (startr,startc,0,abs(endc-startc)+abs(endr-startr),false);
    pq.push(curn);
    
    while(!pq.empty())
    {
        Node curr=pq.top();
        pq.pop();

        if (curr.row==endr && curr.col==endc)
        {
            end=curr;
            break;
        }
        
        if(curr.up(grid)){
            if(distances[curr.row-1][curr.col]>(curr.g+1)){
            Node curup (curr.row-1,curr.col,curr.g+1,abs(curr.row-1-endr)+abs(curr.col-endc),false); //pushing upper cell if clear
            pq.push(curup);
            distances[curr.row-1][curr.col]=curr.g+1;
        previous[curr.row-1][curr.col]=curr;}
            
    }         
        if(curr.down(grid,gridsize)){
            if(distances[curr.row+1][curr.col]>(curr.g+1 )){
            Node curup (curr.row+1,curr.col,curr.g+1,abs(curr.row+1-endr)+abs(curr.col-endc),false); //pushing lower cell if clear
            pq.push(curup);
            distances[curr.row+1][curr.col]=curr.g+1;
            previous[curr.row+1][curr.col]=curr;}
        }
        
        if(curr.left(grid)){
            if(distances[curr.row][curr.col-1]>(curr.g+1)){
            Node curup (curr.row,curr.col-1,curr.g+1,abs(curr.row-endr)+abs(curr.col-1-endc),false); //pushing left cell if clear
            pq.push(curup);
            distances[curr.row][curr.col-1]=curr.g+1;
        previous[curr.row][curr.col-1]=curr;}
        }
        
        if(curr.right(grid,gridsize)){
            if(distances[curr.row][curr.col+1]>curr.g+1){
            Node curup (curr.row,curr.col+1,curr.g+1,abs(curr.row-endr)+abs(curr.col+1-endc),false); //pushing right cell if clear
            pq.push(curup);
            distances[curr.row][curr.col+1]=curr.g+1;
        previous[curr.row][curr.col+1]=curr;}
        }
    }*/

        runAstar(grid,distances,previous,startr,startc,endr,endc,gridsize);
        const int INF = 1e9;
        cout<<"\n\n\n";
        if (distances[endr][endc]==INF)
            cout<<"NO PATH FOUND\n";
        else 
        {
        cout<<"The shortest path to the destination is "<<distances[endr][endc]<<" steps\n";
        cout<<"The path to be taken is: \n\n";
        int currr{endr},currc{endc};
        cout<<'('<<endr<<','<<endc<< ")\n";
        for(int i{}; i<distances[endr][endc];++i)
        {
            cout<<"^\n|\n";
            cout<<'('<<previous[currr][currc].row<<','<<previous[currr][currc].col<<")\n";
        int nextr = previous[currr][currc].row;
    int nextc = previous[currr][currc].col;
    currr = nextr;
    currc = nextc;
        }}

}