#include<iostream>
#include<string>
#include "oops.h"
using namespace std;
/*
class teacher{
private:

    string name;
    string dept;
    string subject;
    double salary;


};
int main(){
    teacher t1;
    t1.name="radha";
    t1.dept="cse";
    t1.subject="c++";
    t1.setsalary(25000);
    cout<<t1.name<<endl;
    cout<<t1.dept<<endl;
    cout<<t1.subject<<endl;
    cout<<t1.getsalary()<<endl;
    

    return 0;

}
    */

/*

// Class
class Car {
public:
    string brand;
    int speed;

    void drive() {
        cout << brand << " is driving at " << speed << " km/h" << endl;
    }
    
};

int main() {
    // Object
    Car c1;
    c1.brand = "BMW";
    c1.speed = 120;
    c1.drive();

    Car c2;
    c2.brand = "Tesla";
    c2.speed = 150;
    c2.drive();

    return 0;
}

*/

/*
class Marks{
private:
    int marks; 

public:
    void setmarks(int m){
        if(m>=0 && m<=100){
            marks=m;


        }
        else{
            cout<<"invalid balance returned from it and try again"<<endl;
        }

    }
    int getmarks(){
       return marks;
    }
};
int main(){
    Marks s;
    s.setmarks(65);
    cout<<s.getmarks();
    return 0;
}
*/

/*
✅ Balance private hoga
✅ Deposit & Withdraw sirf setter functions se hoga
✅ Getter se balance check hoga
✅ Sab kuch real-life ATM jaisa hoga 🏦

🔶 ATM Class using Getter & Setter
cpp
Copy
Edit
#include <iostream>
using namespace std;
*/
/*
class ATM {
private:
    int balance;

public:
    // ✅ Constructor - initial balance set karta hai
    ATM(int initialBalance) {
        if (initialBalance >= 0)
            balance = initialBalance;
        else {
            balance = 0;
            cout << "Invalid initial balance! Setting to ₹0" << endl;
        }
    }

    // ✅ Getter - balance check karne ke liye
    int getBalance() {
        return balance;
    }

    // ✅ Setter - deposit karne ke liye
    void deposit(int amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: ₹" << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    // ✅ Setter - withdraw karne ke liye
    void withdraw(int amount) {
        if (amount <= 0) {
            cout << "Enter amount greater than 0" << endl;
        } else if (amount > balance) {
            cout << "Insufficient balance!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn: ₹" << amount << endl;
        }
    }
};

*/
/*

class teacher {
private:
  double salary;


public:
  string name;
  string dept;
  string subject;


  teacher(){//non parateramiized
    dept="computer science";
  }
  //parametrized
  teacher(string n,string d,string s,double sal){
    name=n;
    dept=d;
    subject=s;
    salary=sal;



  }
  void changedept(string newdept){
    dept=newdept;
  
  }

  
  

  
  
  void setsalary(double s){
    salary=s;

  }
  double getsalary(){
    return salary;
  }

};
int main() {
    teacher t1;
    t1.name="shraddha";
    t1.subject="c++";
    t1.setsalary(25000);
    cout<<t1.dept<<endl;
    cout<<t1.getsalary()<<endl;
    return 0;
}

*/
  
  
/*

class teacher {
private:
  double salary;


public:
  teacher(){//non parateramiized
    dept="computer science";
  }
  //parametrized
  teacher(string n,string d,string s,double sal){
    name=n;
    dept=d;
    subject=s;
    salary=sal;

  }
  string name;
  string dept;
  string subject;

  
  

  void changedept(string newdept){
    dept=newdept;
  }
  void setsalary(double s){
    salary=s;

  }
  double getsalary(){
    return salary;
  }

};
int main() {
    teacher t1("shraddgha","computer science","c++",25900);
    cout<<t1.dept<<endl;
    cout<<t1.name<<endl;
    cout<<t1.subject<<endl;
    cout<<t1.getsalary()<<endl;
    return 0;
}


*/

/*
class teacher {
private:
  double salary;


public:
  teacher(){//non parateramiized
    dept="computer science";
  }
  //parametrized
  teacher(string n,string d,string s,double sal){
    name=n;
    dept=d;
    subject=s;
    salary=sal;

  }
  string name;
  string dept;
  string subject;

  
  

  void changedept(string newdept){
    dept=newdept;
  }
  void getinfo(){
    cout<<"name"<<  name<<endl;
    cout<<"subject"<< subject<<endl;
  }

  
  double getsalary(){
    return salary;
  }

};
int main() {
    teacher t1("shraddgha","computer science","c++",25900);
    t1.getinfo();
    return 0;
}
*/
/*
class teacher {
private:
  double salary;


public:
  string name;
  string dept;
  string subject;

  teacher(){//non parateramiized
    dept="computer science";
  }
  //parametrized
  teacher(string name,string dept,string subject,double salary){
    this->name=name;
    this->dept=dept;
    this->subject=subject;
    this->salary=salary;

  }
  //copy constructor
  teacher(teacher &orgobj){
    cout<<" i am a principle good morning...\n";
    this->name=orgobj.name;
    this->dept=orgobj.dept;
    this->subject=orgobj.subject;
    this->salary=orgobj.salary;


  }

  
  

  void changedept(string newdept){
    dept=newdept;
  }
  void getinfo(){
    cout<<"name"<<  name<<endl;
    cout<<"subject"<< subject<<endl;
    cout<<"dept"<<dept<<endl;
    cout<<"salary"<<salary<<endl;
  }

  
  double getsalary(){
    return salary;
  }

};
int main() {
    teacher t1("shraddgha","computer science","c++",25900);
    t1.getinfo();

    teacher t2=t1;
    t2.getinfo();
    return 0;
}
*/

/*

class student{
public: 
  string name;
  double*cgpaPtr;

  student(string name,double cgpa){
    this->name=name;
    this->cgpaPtr=new double;
    *cgpaPtr=cgpa;

  }
  student(student &obj){
    this->name=obj.name;
    //this->cgpaPtr=obj.cgpaPtr;  when this print  change in both cgpa called shallow copy
    cgpaPtr = new double;
    *cgpaPtr=*obj.cgpaPtr;//deep copy so that change in copy not reflect in the uper  once



  }
  void getinfo(){
    cout<<"name  :"  <<  name<<endl;
    cout<<"cgpa  : "    <<*cgpaPtr<<endl;

  }
  
    
};
int main(){
  student t1("daksh chaudhary",8.9);
  student t2(t1);
  *(t2.cgpaPtr)=9.2;
  t1.getinfo();
  t2.getinfo();
  t2.name="nikhil chaudhary";
  t2.getinfo();
  *(t1.cgpaPtr)=10;
  t1.getinfo();
  t1.name="lavish chaudhary";
  t1.getinfo();
  return 0;
} 
*/


//inheritance
/*
class person{
public:
  string name;
  int age;

  person(){
    cout<<"parent constructor..\n";

  }


};
class student  : public person{
public://agar yaha private likha to errro aayega 
    int rollno;

    student(){
      cout<<"child constructor...\n";

    }
    void getinfo(){
      cout<<"name"<<name<<endl;
      cout<<"age"<<age<<endl;
      cout<<"roll no"<<rollno<<endl;


    }
};
int main(){
  student s1;
  s1.name="daksh chaudhary";
  s1.age=21;
  s1.rollno=1234;
  s1.getinfo();
  return 0;
}
//
firstv of all parent constructor print then child constructor

*/
/*
class person{
public:
  string  name;
  int age;

  person(string name,int age){
    this->name=name;
    this->age=age;


  }
};
class student : public person{
public:
  int rollno;

  student(string name,int age,int rollno)  :person(name, age){
    this->rollno=rollno;

  }
  void getinfo(){
    cout<<"name"<<name<<endl;
    cout<<"age"<<age<<endl;
    cout<<"rollno"<<rollno<<endl;
  }


};
int main(){
  student s1("daksh",17,1234);
  s1.getinfo();
  return 0;
  
}*/

/*
class student{
public: 
  string name;
  double*cgpaPtr;

  student(string name,double cgpa){
    this->name=name;
    this->cgpaPtr=new double;
    *cgpaPtr=cgpa;

  }
  student(student &obj){
    this->name=obj.name;
    this->cgpaPtr=obj.cgpaPtr;  
    cgpaPtr = new double;
    *cgpaPtr=*obj.cgpaPtr;
  }
  
  

  void getinfo(){
    cout<<"name"<<name<<endl;
    cout<<"cgpa"<<*cgpaPtr<<endl;

  }
  student(){
    cout<<"hi ,i am delete everything,,,\n ";
    
  }


  
};
int main(){
  student s1("daksh chaudhary",9);
  s1.getinfo();
  student(s2)=s1;
  s2.getinfo();
  return 0;
}
*/
//inheritance (destructor) pichla wala constructor ka tha
/*
class person{
public:
  string name;
  int age;

  ~person(){
    cout<<"parent constructor..\n";

  }


};
class student  : public person{
public://agar yaha private likha to errro aayega 
    int rollno;

    ~student(){
      cout<<"child constructor...\n";

    }
    void getinfo(){
      cout<<"name"<<name<<endl;
      cout<<"age"<<age<<endl;
      cout<<"roll no"<<rollno<<endl;


    }
};
int main(){
  student s1;
  s1.name="daksh chaudhary";
  s1.age=21;
  s1.rollno=1234;
  s1.getinfo();
  return 0;
}
*/
//single inheritance
/*
class person {
public:
  string name;
  int age;

};
class student :public person{
  int rollno;

};
class gradstudent :public student{
public:
  string researcharea;

};
int main(){
  gradstudent s1;
  s1.name="daksh chaudhary";
  s1.age=21;
  s1.researcharea="gravity";

  cout<<"name:" << s1.name<<endl;
  cout<<"age"<<s1.age<<endl;
  cout<<"research"<<s1.researcharea<<endl;
  return 0;

}
*/
/*
//multiple inheritance
class person {
public:
  string name;
  int rollno;


};
class teacher{
public:
  string subject;
  double salary;
};
class TA: public person,public teacher{

};
int main(){
  TA s1;
  s1.name="daksh chaudhary";
  s1.rollno=21;
  s1.subject="computer engenerring ";
  s1.salary=25000;
  

  cout<<"name:" << s1.name<<endl;
  cout<<"age"<<s1.rollno<<endl;
  cout<<"subject"<<s1.subject<<endl;
  cout<<"salary"<<s1.salary<<endl;
  
  return 0;
}
*/
/* //hyricheal inheritance
class person {
public:
  int name;
  int age;

};
class student: public person{
public:
  int rollno;
};
class teacher: public person{
public:
  string subject;

};
class TA:public student,public teacher {
};
int main(){
  TA s1;
  s1.subject="computer engenerring ";
  cout<<"subject"  <<s1.subject<<endl;
  return 0;
}

*/
//hybrid inheritance

/*
class person{
public:
  string name;
  int age;

};
class student{
public:
  int rollno;

};
class gradstudent: public student{
public:
  string researcharea;
};
class teacher :public person{
public:
  string subject;
  
};

class TA :public student ,public teacher{
public: 
  string researcharea;

};

int main(){
  TA s1;
  s1.subject="engerring student";
  s1.researcharea="gravity";
  s1.name="daksh";
  s1.rollno=171532089;
  
  cout<<s1.subject<<endl;
  cout<<s1.researcharea<<endl;
  cout<<s1.name<<endl;
  cout<<s1.rollno<<endl;

  return 0;

}
  */
  
/*
//polymorphism
class student{
public:
  string name;
  student(){
    cout<<"non-parametrized..\n";

  }
  student(string name){
    this->name=name;
    cout<<"parametrized..\n";

  }


};
*/



/*
//polymorphism(compile time )
class print{
public:
  void show(int x){
  cout<<"int :"   <<x<<endl;
  }
  void show(char ch){
    cout<<"char:"  <<ch<<endl;

  }
};
int main(){
  print p1;
  p1.show(1010);
  p1.show('$');
  return 0;
}
*/
//run time polymorphism
/**
class parent {
public:
  void getinfo(){
    cout<<"parent class\n ";

  }

};
class child:public parent{
public: 
  void getinfo(){
    cout<<"child class\n";

  }
};
int main(){
  child c1;
  c1.getinfo();
  return 0;
}
  */
  
/*
//run time polymorphism (virtual function)
class parent{
public:
  void getinfo(){
    cout<<"parent class\n";

  }
  void hello(){
    cout<<"hello for parent\n";

  }

};
class child:public parent{
public:
  void getinfo(){
    cout<<"child class\n";

  }
  void hello(){
    cout<<"hello from child\n";
  }


};
int main(){
  parent p1;
  p1.hello();
  return 0;
}
*/

//abstarction
/*
class shape{
  virtual void draw()=0;

};
class circle :public shape{
public:
  void draw() {
    cout<<"drawing a circle\n";

  }    

};
int main(){
  circle c1;
  c1.draw();
  return 0;
}
*/
//static function 
/*
void fun(){
  static int x=0;
  cout  <<  "x->   "     <<  x <<   endl;
  x++;


};
int main(){
  fun();
  fun();
  fun();
  return 0;
}

*/
//static object it is overloaded  function
/*
class A{
public:
  int x;

  void incX(){
    x=x+1;

  }

};
int main(){
  A obj1;
  A obj2;
  obj1.x=100;
  obj2.x=200;

  cout<<obj1.x<<endl;
  obj1.incX();
  //obj2.incX;error: statement cannot resolve address of overloaded function
  cout<<obj2.x<<endl;
  return 0;
}
*/
/*
class ABC{
public:
  ABC(){
    cout<<"constructor\n";

  }
  ~ABC(){
    cout<<"destructor\n";

  }

};
int main()  {
  if(true){
    static ABC obj;

  }

  cout << "end of main fnx\n";
  return 0;
}

class person{
public:
  string name;
  int age;

  person(string name,int  age){
    this->name=name;
    this->age=age;
  }


};
class student :public person{
public:
  int rollno;

  student(int rollno){
    this->rollno=rollno;
    
  }

}
  */

 