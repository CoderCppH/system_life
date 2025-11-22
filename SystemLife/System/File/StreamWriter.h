#pragma once
#include <fstream>

class StreamWriter : Stream{
private:
	const char* _path;
	void addTextInFile(std::ofstream& file, const char* context) {
		if (isEmptyOfstream(file)) {
			file << context;
			file.close();
		}
	}
public:

	StreamWriter(const char* path) {
		_path = path;
	}

	void writeAllText(const char* context) {
		std::ofstream file(_path);
		addTextInFile(file, context);
	}

	void appendAllText(const char* context) {
		std::ofstream file(_path, std::ios_base::app);
		addTextInFile(file, context);
	}
};