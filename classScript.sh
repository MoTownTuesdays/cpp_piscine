#!/bin/bash

CLASS=$1

if [ -z "$CLASS" ]; then
    echo "Usage: ./create_class.sh ClassName"
    exit 1
fi

UPPER=$(echo "$CLASS" | tr '[:lower:]' '[:upper:]')

HPP_FILE="$CLASS.hpp"
CPP_FILE="$CLASS.cpp"

# Create header file
cat > include/$HPP_FILE << EOF
#pragma once

# include <iostream>

using std::cout;
using std::endl;

class $CLASS
{
	private:
		
	public:
		$CLASS();
		$CLASS(const $CLASS& copy);
		$CLASS& operator=(const $CLASS& other);
		~$CLASS();

};

EOF

# Create source file
cat > src/$CPP_FILE << EOF

#include "$CLASS.hpp"

$CLASS::$CLASS()
{
	cout << "Default Constructor for class $CLASS called" << endl;
}

$CLASS::~$CLASS()
{
	cout << "Destructor for class $CLASS called" << endl;
}

$CLASS::$CLASS(const $CLASS& copy)
{
	cout << "Copy Constructor for class $CLASS called" << endl;
}

$CLASS& $CLASS::operator=(const $CLASS& rhs)
{
	cout << "Copy assignment operator for class $CLASS called" << endl;
	if(this != &rhs)
	{
		
	}
	return (*this);
}

EOF

echo "Created $HPP_FILE and $CPP_FILE"
