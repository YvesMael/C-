class B{
private:
    double x = 0.0;
    double y = 0.0;
public:
    B();
    ~B();
    B(const B &obj);
    B& operator=(const B &obj);
    B(B &&obj);
    B& operator=(B&& obj);
};