#include <iostream>
#include "Serializer.hpp"
#include "Data.hpp"

int main() {
    Data myData;
    
    myData.id = 42;
    myData.name = "Zaphod Beeblebrox";
    myData.score = 99.9f;

    std::cout << "Original address: " << &myData << std::endl;

    uintptr_t serializedData = Serializer::serialize(&myData);
    std::cout << "Serialized value: " << serializedData << std::endl;

    Data* deserializedData = Serializer::deserialize(serializedData);
    std::cout << "Deserialized ptr: " << deserializedData << std::endl;

    std::cout << "\n--- Checking values ---" << std::endl;
    std::cout << "ID:    " << deserializedData->id << std::endl;
    std::cout << "Name:  " << deserializedData->name << std::endl;
    std::cout << "Score: " << deserializedData->score << std::endl;

    std::cout << "\n--- Final Comparison ---" << std::endl;
    if (&myData == deserializedData) {
        std::cout << "SUCCESS: Pointers are exactly the same!" << std::endl;
    } else {
        std::cout << "FAILURE: Pointers do not match!" << std::endl;
    }

    return 0;
}