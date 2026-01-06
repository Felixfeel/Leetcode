#include<iostream>
#include<memory>
using namespace std;

class Refline
{
public:
   


private:

};

class Path:
{
public:
   


private:

};


class Cilqr
{
public:
    Cilqr();
    Path Cilqr_solver(const Refline refline);


private:
    unique_ptr<Refline>line;
    unique_ptr<Path> path;
    
    // Refline line;
    // Path path;
};


int main()
{
    Refline line;
    Path path;
    Cilqr cilqr;
    cilqr.Cilqr_solver(line);
}