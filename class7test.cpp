#include <iostream>
#include <string>

// Forward declaration of FriendClass so ClassA knows it exists
class FriendClass;

class ClassA {
private:
    std::string secretMessage = "This is a private message from ClassA.";
    int coreCode = 42;

public:
    // 1. Prototype for the Friend Function
    friend void standaloneFriendFunction(const ClassA& obj);

    // 2. Declaration of the Friend Class
    friend class FriendClass;
};

// --- 1. FRIEND FUNCTION EXAMPLE ---
// Notice: It is defined outside the class scope and does NOT use 'ClassA::'
void standaloneFriendFunction(const ClassA& obj) {
    // It can directly access private members using an object instance
    std::cout << "[Friend Function] Accessing private data: " 
              << obj.secretMessage << " (Code: " << obj.coreCode << ")\n";
}

// --- 2. FRIEND CLASS EXAMPLE ---
class FriendClass {
public:
    void examineClassA(const ClassA& obj) {
        // FriendClass can access all private members of ClassA
        std::cout << "[Friend Class] Accessing private data: " 
                  << obj.secretMessage << "\n";
    }

    void tryMutualFriendship() {
        // NOTE: Friendship is NOT mutual! 
        // ClassA cannot look into FriendClass unless FriendClass explicitly allows it.
    }
};

int main() {
    ClassA myObjectA;
    FriendClass myFriendClassObj;

    // Triggering the friend function
    standaloneFriendFunction(myObjectA);

    // Triggering the friend class method
    myFriendClassObj.examineClassA(myObjectA);

    return 0;
}