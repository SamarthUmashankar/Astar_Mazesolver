
#include <vector>
#include <iostream>
#include "Node.hpp"
#include "A*.hpp"
using namespace std;


void runAstar(const vector<vector<int>>& grid, vector<vector<int>>& distances,vector<vector<Node>>& previous ,const int startr,const int startc,const int endr,const int endc,const int gridsize){
    Node end(INF,INF,INF,INF,false);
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
    }}