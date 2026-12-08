class MyClass {
    public:
        void Fct1();
    private:
        int numA;
        // private function
        int FctX();
};

// A class' private functions can only be called from the class' other functions
void MyClass::Fct1() {
    numA = FctX();
}

int main() {
    MyClass someObj;

    someObj.Fct1();

    // Error
    // someObj.FctX();


    return 0;
}