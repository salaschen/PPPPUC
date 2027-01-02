#include "std_lib_facilities.h"

struct B {
    virtual void f() const { cout << "B::f \n" ;}
    void g() const { cout << "B::g \n" ; }
};

struct D: B {
    void f() const override { cout << "D::f \n" ; }
    void g() { cout << "D::g \n" ; }
};

struct DD: D {
    void f() { cout << "DD:f \n"; }
    void g() const { cout << "DD::g \n" ;}
};

void call(const B& b) {
    b.f();
    b.g();
}

class B1 {
public:
    virtual void vf() const { cout << "B1::vf() \n"; }
    void f() const { cout << "B1::f() \n";}
    virtual void pvf()=0; // pure virtual function
};

class D1: public B1 {
public:
    void vf() const override  { cout << "D1::vf() \n"; }
    void f() const { cout << "D1::f() \n"; }
};

class D2: public D1 {
public:
    void pvf() override { cout << "D2::pvf() \n"; }
};

class B2 {
public:
    virtual void pvf()=0;
};

class D21: public B2 {
public:
    D21(string _d): data(_d) {};
    void pvf() override { cout << "D21::pvf() ->" << data << endl; }
private:
    string data;
};

class D22 : public B2 {
public:
    D22(int _d): data(_d) {};
    void pvf() override { cout << "D22::pvf() -> " << data << endl; }
private:
    int data;
};

void f(B2& b2) {
    b2.pvf();
}

class Z {
public:
    Z(int _num = 1, string _name = "Class Z: test"): num(_num), name(_name)  {};
    virtual void f() { cout << "Z: f(): " << name << endl; }
    void g() { cout << "Z: g(): " << name << endl;}
protected:
    string name = "Z"; 
private: 
    int num;
};

class ZZ : public Z {
public:
    ZZ(string _name) { name = _name; } 
    // int get_num() { return num; } // should fail
    string get_name() { return name; } // should be ok                                 
    // void g() { cout << "ZZ: g() " << name << endl; }
    // void f() override { cout << "ZZ: f() \n"; } 
};

void test() {
    ZZ zz ("ZZ");
    // cout << zz.get_name() << endl;
    // zz.f();
    zz.f();
};


void drill_7() {
    D21 d21 { "string data" };
    D22 d22 { 168 };
    f(d21);
    f(d22);
}

void drill_6() {
    D2 d2;
    d2.f();
    d2.vf();
    d2.pvf();
}

// Not compiled due to pure virtual function
/**
void drill_1() {
    B1 b1;
    b1.vf();
    b1.f();
    cout << endl;

    D1 d1;
    d1.vf();
    d1.f();
    cout << endl;

    // Define a reference to B1.
    B1& b1f = d1;
    b1f.vf();
    b1f.f();
} */

void drill_0() {
    B b;
    D d;
    DD dd;
    call(b);
    cout << endl;

    call(d);
    cout << endl;

    call(dd);
    cout << endl;

    b.f();
    b.g();
    cout << endl;

    d.f();
    d.g();
    cout << endl;

    dd.f();
    dd.g();
    cout << endl;
}

int main() {
    // drill_7();
    test();
    return 0;
}
