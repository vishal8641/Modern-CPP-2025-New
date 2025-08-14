#include<iostream>

class Parent
{
private:
    /* data */
public:
    Parent(/* args */) {}
    virtual ~Parent() {}

    virtual void magic()=0;
};

class Child: public Parent
{
private:
    /* data */
public:
    Child(/* args */) {}
    ~Child() {}

    void ChildDisplay(){
        std::cout<<"Done!"<<std::endl;
    }

    void magic(){
        std::cout<<"Magic from child"<<"\n";
    }
};

int main(){
    //Type 1: static cast 
    float f1 = 10.21f;
    int n1 = (float) f1;  //lossy conversion    c-style cast
    int n2 = static_cast<int>(f1);    //static_cast<target-type>(expression);	
    // static_assert();
    std::cout<<n1<<"\n";

    //Type 2: Cast when parent child runtime polymorphism is in picture

    //2A converting reference
    Parent *ptr = new Child();
    //if you are working in converting reference then for safty it is good to be used with try-catch block
    //if the dynamic cast fails then it will throw an exception

    //if you want to use dynamic cast then in parent at least one fucntion should be virtual
    //base class destructor should be virtual if you are doing upcasting
    try
    {
        /* code */
        Child &ch = dynamic_cast<Child&>(*ptr);
        ch.ChildDisplay();
    }
    catch(std::bad_cast& e) //it throws as an error of bad_cast
    {
        std::cerr << e.what() << '\n';
    }
    

    //converting pointer : if conversion fails, we get nullptr
    Parent *ptr = new Child();//UPCASTING
    ptr->magic();   // as magic is virtual function then it is accessible through parent class pointer
    // ptr->ChildDisplay();  //it gives error not accessible through parent class pointer
    Child *temp = dynamic_cast<Child*>(ptr);
    if(temp!=nullptr){
        temp->ChildDisplay(); //OKAY!!!
    }
}

/*
 static cast use : it also has assertion if needed
 if you want to change type1 to type2 when there is no hierarchy then static cast is used
 static cast can not remove the const 
*/