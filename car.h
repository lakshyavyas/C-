// #ifndef CAR_H
// #define CAR_H
class Car{
    private:
    char name[20];
    int price;
    char color[20];
    int mil;
    char type[20];
    public:
    Car();
    Car(const char *name,int price,const char *color,int mil,const char *type);
    void setprice(int price);
    int getprice();
    int getmil();
    void setmmil(int mil);
    char const* getname();
    ~Car();
    void display();

};
