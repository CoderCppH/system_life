#pragma once
#include "StreamReader.h"
#include "StreamWriter.h"

class File : public StreamReader, public StreamWriter {
public:
    explicit File(const char* path)
        : StreamReader(path), StreamWriter(path) {
    }
};