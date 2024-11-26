#include <iostream>
using namespace std;

class Datatype
{
public:
    void print();
#define character 1
#define integer 2
#define floating 3
    Datatype(int i)
    {
        _i = i;
        _vartype = 2;
    }
    Datatype(char c)
    {
        _c = c;
        _vartype = 1;
    }
    Datatype(float f)
    {
        _f = f;
        _vartype = 3;
    }

private:
    int _vartype;
    union
    {
        int _i;
        char _c;
        float _f;
    };
};

void Datatype::print()
{
    switch (_vartype)
    {
    case character:
        cout << "char: " << _c << endl;
        break;
    case integer:
        cout << "int: " << _i << endl;
        break;
    case floating:
        cout << "float: " << _f << endl;
        break;
    }
}

int main()
{
    char c;
    int i;
    float f;
    cin >> c >> i >> f;
    Datatype ii(i), cc(c), ff(f);
    if (8 == sizeof(ii) &&
        8 == sizeof(cc) &&
        8 == sizeof(ff))
    {
        cc.print();
        ii.print();
        ff.print();
    }
    return 0;
}