//Increment operator is used to increment the value of a variable by one.
//Descrement operator is used to decrement the value of a variable by one.

/*

int a = 5;
a++;

a = 6

int a = 5;
a--;

a = 4

*/

//Both are unary operators.
    //applied on a single operand
        //a++; yes
        //a ++a; no

//Pre-increment operator
    //++a;
//Post-increment operator
    //a++;
//Pre-decrement operator
    //--a;
//Post-decrement operator
    //a--;

//you cannot use rvalue before or after increment/decrement operator
    //(a + b)++; error!
    //++(a + b); error!

//Ivalue (left value): simply means an object that has an identifiable location in memory (ie. having an address).
    //In any assignment statement, "lvalue" must have the capability to hold the data.
    //lvalue must be a variable because they have the capability to stor the data.
        //int a = 5;
    //lvalue cannot be a function, expression(like a+b) or a constant(like 3, 4, etc.).
//rvalue (right value): simply means an object that has no identifiable location in memory.
    //Anything which is capable of returning a constant expression or value.
    //Expressions like a + b will return some constant value.

//a++;
//a = a + 1;
