#pragma once
#include <fstream>

class StreamWriter {
private:
	const char* _path;
	void addTextInFile(std::ofstream& file, const char* context) {
		if (isEmptyOfstream(file)) {
			file << context;
			file.close();
		}
	}
protected:
	bool isEmptyOfstream(std::ofstream& file) {
		if (!file) {
			std::printf("error: file is not open");
			throw new std::exception("file is not open");
			return false;
		}
		return true;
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