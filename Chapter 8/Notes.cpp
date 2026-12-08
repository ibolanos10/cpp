/*
    Pointer: 
    - A variable that holds a memory address.
    - A class pointer is used to point to a dynamically allocate object.

    new:
    - The operator that allocates memory for the given type and returns a pointer to the allocated memory.
    - A dynamically allocated object is created using new. Once created, the object is accessed
      using a pointer.
    
    Constructor:
    - A special class function that is called automatically when a variable of that class type is declared.
    - When an object is dynamically allocated, the new operator calls the class' constructor after allocating
      memory for the class' member variables.

    Static memory:
    - Global and static local variables are allocated in this region once for the duration of the program.

    Code:
    - Instructions are stored in this region.
    - The region where the program instructions are stored.

    Static memory
    - The region where global variables (variables declared outside any function) as well as 
      static local variables (variables declared inside functions starting with the keyword "static") are allocated. 
      Static variables are allocated once and stay in the same memory location for the duration of a program's execution.

    Automatic memory
    - Another name for "The stack" because the programmer does not explicitly control this memory.

    Free store
    - Another name for "The heap" because the programmer has explicit control of this memory.

    The stack
    - A function's local variables are allocated in this region while a function is called.
    - The region where a function's local variables are allocated during a function call. 
      A function call adds local variables to the stack, and a return removes them, like adding and removing dishes from a pile;
      hence the term "stack."

    The heap
    - The memory allocation and deallocation operators affect this region.
    - The region where the "new" operator allocates memory, and where the "delete" operator deallocates memory.

    Unusable memory
    - Memory locations that have been dynamically allocated but can no longer be used by a program.
    - Unusable memory is created when a memory leak occurs.

    Memory Leak
    - Occurs when a program allocates memory but loses the ability to access the allocated memory.
    - To prevent a memory leak, dynamically allocated memory must be freed before the memory becomes unusable.

    Garbage colleciton 
    - Automatic process of finding and freeing unreachable allocated memory locations.
    - Garbage collection negatively affects a program's performance 
      but can resolve a memory leak before the leak causes the program to fail.

    BIG THREE below

    Destructor
    - A class member function that is automatically called when an object of the class is destroyed, 
      such as when the object goes out of scope or is explicitly destroyed using delete or delete[].

    Copy Constructor
    - A constructor that initializes a new object using an existing object of the same class. 
      This special member function is automatically called when an object of the same type is the argument
      passed by value to a function or is initialized using an existing object at the time of declaration or allocation.

    Copy assignment operator
    - A class member function that overloads the built-in function "operator=" to copy an existing object
      of the same class over to the current object.





*/