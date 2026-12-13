#pragma once
#include <iostream>

class VectorException: public std::exception
{
public:
	enum ErrorCode
	{
		Overflow,
		Unknown
	};
	VectorException();
	VectorException(const ErrorCode code, const std::string& desc);
private:
    ErrorCode code;
	std::string description;
};
