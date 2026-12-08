/*
    A programmer defining a class first declares member functions after the word "public:" in the class definition.
    A function declaration provides the function's name, return type, and parameter types, but not the function's statements.
    
    The programmer must also define each member function.  A function definition provides a class name, return type,
    parameter names and types, and the function's statements.  A member function has the class name and two colons (::),
    known as the scope resolution operator, preceding the function's name.  A member function definition can access
    private data members.
*/

class MyClass {
    public:
    // function declaration
        void Fct1();
    private:
        int numA;
};

// function definition
// (::) -> scope resolution operator
void MyClass::Fct1() {
    numA = 0;
}