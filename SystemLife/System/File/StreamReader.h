#pragma once
#include <iostream>
#include <fstream>
#include <sstream>
#include <cstring>
#include "Stream.h"

class StreamReader : Stream {
private:
	const char* _path;
protected:
public:
	StreamReader(const char* path) {
		_path = path;
	}
    const char* readAllText() {
        std::ifstream file(_path);
        if (!file.is_open()) {
            return ERROR_STREAM;
        }

        std::stringstream buffer;
        buffer << file.rdbuf();
        std::string contents = buffer.str();
        char* result = new char[contents.size() + 1];
        strcpy_s(result, contents.size() + 1, contents.c_str());
        return result; 
    }


};