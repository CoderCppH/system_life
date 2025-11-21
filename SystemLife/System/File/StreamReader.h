#pragma once

class StreamReader {
private:
	const char* _path;
protected:
public:
	StreamReader(const char* path) {
		_path = path;
	}

};