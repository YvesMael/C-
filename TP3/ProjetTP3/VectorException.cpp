#include "VectorException.h"
#include <iostream>

VectorException::VectorException() : code(Unknown), description("Erreur inconnue") {
    std::cout << "creation de VectorException: " << code << " et la  description: " << description << std::endl;
}

VectorException::VectorException(const VectorException::ErrorCode code, const std::string& desc) : code(code), description(desc) {
    std::cout << "creation de VectorException: " << code << " et la  description: " << description << std::endl;
}
