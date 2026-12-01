#pragma once
#include <vector>
using namespace std;

class Node{
    public:
        int row{},col{},g{},h{},f{};
        bool wall{false};
        Node()=default;

        Node(int row,int col,int g,int h,bool iswall);

        bool operator>(const Node curr) const;

        bool up(const vector<vector<int>>& grid)const;

        bool down(const vector<vector<int>>& grid, const int& gridsize)const;

        bool left(const vector<vector<int>>& grid)const;

        bool right(const vector<vector<int>>& grid, const int& gridsize)const;

    
};
