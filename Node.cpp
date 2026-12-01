
#include <vector>
#include "Node.hpp"
using namespace std;

    Node::Node(int row,int col,int g,int h,bool iswall) : row(row),col(col),g(g),h(h),wall(iswall), f(g+h){}

    bool Node::operator>(const Node curr) const{
        return (h+g)>(curr.h+curr.g);    //defining greater than operator for priority queue to pop based on f=g+h
    }
    bool Node::up(const vector<vector<int>>& grid)const{
        if(row-1 >=0 && grid[row-1][col]==1)
        {
            return true;
        }
        else
            return false;}
    bool Node::down(const vector<vector<int>>& grid, const int& gridsize)const{
        if(row+1 <gridsize && grid[row+1][col]==1)
        {
            return true;
        }
        else
            return false;
    }bool Node::left(const vector<vector<int>>& grid)const{
        if(col-1 >=0 && grid[row][col-1]==1)
        {
            return true;
        }
        else
            return false;

    }
    bool Node::right(const vector<vector<int>>& grid, const int& gridsize)const{
        if(col+1 <gridsize && grid[row][col+1]==1)
        {
            return true;
        }
        else
            return false;
    }
