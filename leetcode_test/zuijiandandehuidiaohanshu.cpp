// #include<iostream>
// #include<string>
// #include<vector>
// #include<algorithm>
// using namespace std;
// typedef void(*Callback)(const char* message);
// void process_data(const char* data,Callback callback)
// {
//     cout<<1<<endl;
//     callback("数据处理完成");
// }
// void my_callback(const char* message)
// {
//     cout<<message<<endl;
// }
// int main()
// {
//     process_data("用户数据",my_callback);
//     return 0;
//     int (*operationPtr)(int,int);
//     {
//         operationPtr=&add;
//         int result=operationPtr(10,5);
//         cout<<result<<endl;
//         operationPtr=&subtract;
//         result=operationPtr(10,5);
//         cout<<result<<endl;
//         return 0;
//     }
// }


// int add(int a,int b)
// {
//     return a+b;
// }
// int subtract(int a,int b)
// {
//     return a-b;
// }


#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<memory>
using namespace std;
class Animal
{
private:
    string name_;
public:
    Animal(string name):name_(name)
    {
        cout<<name_<<endl;
    }
    ~Animal()
    {

    };
    void speak()
    {
        cout<<"IIIIIII"<<endl;
    }
int main()
{
    unique_ptr<Animal> dog=make_unique<Animal>("Dog");
    dog->speak();
    shared_ptr<Animal> cat1=make_shared<Animal>("Cat");
    {
        shared_ptr<Animal> cat2=cat1;
        cout<<cat1.use_count()<<endl;
    }
    cout<<cat1.use_count()<<endl;
    weak_ptr<Animal> weakCat=cat1;
    if(auto catShared=weakCat.lock())
    {
        catShared->speak();
    }
    return 0;
}

};
