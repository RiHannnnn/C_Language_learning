#include <iostream>
#include <string>
using namespace std;

class Computer
{
public:
    Computer(double cpu, double mem, double sto);
    friend ostream& operator<< (ostream& output, Computer c);
private:
    double CPU;
    double Memory;
    double Storage;
};

ostream& operator<< (ostream& output, Computer c)
{
    output << c.CPU << "GHz " << c.Memory << "GB " << c.Storage << "GB" << endl;
    return output;
}

int main()
{
    double cpu, mem, sto;    //cpu表示主频，mem表示内存，sto表示外存 
    cin >> cpu >> mem >> sto;
    Computer com(cpu, mem, sto);
    cout << com;
    return 0;
}

Computer::Computer(double cpu, double mem, double sto) :CPU(cpu), Memory(mem), Storage(sto) {};