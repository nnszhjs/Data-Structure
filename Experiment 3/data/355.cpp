#include <iostream>
#include <cmath>
#include <string.h>
using namespace std;
class MyStr{
public:
    MyStr(const char * s);
    ~MyStr();    
    //将输入的字符串加到当前字符串末尾
    void myStrcat(const MyStr & str1);
    char * getStr() const;

    //此处可补充代码
    //____qcodep____ 
    //MyStr():size(s){data=new char[s];}
    MyStr(const MyStr* s);

private:
    int size;
    char * data;
};

MyStr::~MyStr(){
    delete [] data;
}

char * MyStr::getStr() const{
    return this->data;
}

//此处可补充代码
//____qcodep____ 
void MyStr::myStrcat(const MyStr & str1)
{
    string tmp=data;
    data= new char[size+str1.size+1];
    for(int i=0;i<size+str1.size;i++)
    {
        if(i<size)
        {
            data[i]=tmp[i];
        }
        else
        {
            data[i]=str1.data[i-size];
        }
    }
    data[size+str1.size+1]='\0';
    size=size+str1.size;
    
    
}
MyStr::MyStr(const char * s)
{
    size=strlen(s);
    data=new char[size+1];
    for(int i=0;i<size;i++)
    {
        data[i]=s[i];
    }
    data[size+1]='\0';
}
MyStr::MyStr(const MyStr* s)
{
    size=s->size;
    delete [] data;
    data=new char[size+1];
    for(int i=0;i<size;i++)
    {
        data[i]=s->getStr()[i];
    }
    data[size+1]='\0';
}


int main(){
    char tempStr[20];
    cin>>tempStr;
    MyStr * s0 = new MyStr(tempStr);
    MyStr * s1 = new MyStr(*s0);
    s1->myStrcat(*s0);
    cout<<s1->getStr()<<endl;
    s1->~MyStr();
    cout<<s0->getStr()<<endl;
    s0->~MyStr();
    return 0;
}