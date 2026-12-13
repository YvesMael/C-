class A{
private:
    double x = 0.0;
    double y = 0.0;
public:
    A();
    ~A();
    A(const A &obj);
    A& operator=(const A &obj);
    A(A &&obj);
    A& operator=(A&& obj);
};