
// 使用c++ 打印一个4x4 的螺旋矩阵，输出效果
//  1	2	3	4	
// 12	13	14	5	
// 11	16	15	6	
// 10	9	8	7

#include<iostream>
#include<vector>
using namespace std;

class solution
{
public:
    void printMatrix(vector<vector<int>>&matrix)
    {
        for(auto&row :matrix)
        {
            for(int val:row)
            {
                cout<<val<<"\t";
            }
            cout << endl;
        }

    }
    vector<vector<int>> sprint(int n)
    {
        vector<vector<int>>matrix(n,vector<int>(n));
        int num = 1;
        int top=0,bootom = n-1,left=0,right=n-1;
        while(top<=bootom && left<=right)
        {
            for(int j=left;j<=right;++j) 
            {
                matrix[top][j]=num++;
                // ++top;
            }
            ++top;
            for(int i=top;i<=bootom;++i)
            {
                matrix[i][right]=num++;
   
            }
                         --right;

            if(top<=bootom)
            {
                for(int j=right;j>=left;--j)
                {
                matrix[bootom][j]=num++;
                // --bootom;
                }
                 --bootom;
            }

            if(left<=right)
            {
                for(int i=bootom;i>=top;--i)
                {
                matrix[i][left]=num++;
                // ++left;
                }
                 ++left;
            }

        }
        return matrix;
    }
};

int main()
{
    solution s;
    vector<vector<int>>matrix=s.sprint(4);
    s.printMatrix(matrix);
    return 0;

}

