#include <iostream>
using namespace std;
class Arif{
    int i;
    public:
    void seti(int x);
    void showi();
};

void Arif :: seti(int x)
    {
        i=x;
    }
void Arif :: showi()
    {
        cout<<i<<endl;
    }
int main()
{
  Arif ob;
  ob.seti(5);
  ob.showi();
}