#include <iostream>
#include <string>
using namespace std;

// Teacher类
class Teacher {
public:
    string name;
    int age;
    string gender;
    string address;
    string phone;
    string title;

    // 声明为虚函数
    virtual void display() const {
        cout << name << " " << age << " " << gender << " " << address << " " << phone << " " << title<<' ';
    }
};

// Cadre类
class Cadre {
public:
    string name;
    int age;
    string gender;
    string address;
    string phone;
    string post;

    void display() const {
        cout << name << " " << age << " " << gender << " " << address << " " << phone<<' ';
    }
};

// Teacher_Cadre类，多重继承自Teacher和Cadre
class Teacher_Cadre : public Teacher, public Cadre {
public:
    int wage;

    void display() const override {
        // 调用Teacher类的display函数
        Teacher::display();
        // 输出Cadre类的职务
        cout << Cadre::post << " ";
        // 输出工资
        cout << wage ;
    }
};



int main() {
    string name, gender, address, phone, title, post;
    int age, wage;

    // 输入数据
    cin >> name >> age >> gender >> address >> phone >> title >> post >> wage;

    // 创建Teacher对象
    Teacher teacher;
    teacher.name = name;
    teacher.age = age;
    teacher.gender = gender;
    teacher.address = address;
    teacher.phone = phone;
    teacher.title = title;

    // 创建Teacher_Cadre对象
    Teacher_Cadre teacher_cadre;
    teacher_cadre.Teacher::name = name; 
    teacher_cadre.Teacher::age = age;
    teacher_cadre.Teacher::gender = gender;
    teacher_cadre.Teacher::address = address;
    teacher_cadre.Teacher::phone = phone;
    teacher_cadre.Teacher::title = title;
    teacher_cadre.Cadre::post = post; 
    teacher_cadre.wage = wage;

    // 声明Teacher类指针
    Teacher* ptr;

    //// 让指针指向Teacher对象并调用display()
    ptr = &teacher;
    //ptr->display();

    ptr = &teacher_cadre;
    ptr->display();

    return 0;
}