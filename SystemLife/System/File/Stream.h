#pragma once
#include <fstream>

const char* END_TEXT_STREAM = "\0";
const char* ERROR_STREAM = nullptr;

class Stream {
protected:
	bool isEmptyOfstream(std::ofstream& file) {
		if (!file) {
			std::printf("error: file is not open\n");
			throw new std::exception("file is not open xc");
			return false;
		}
		return true;
	}
	bool isOpenIfsteam(std::ifstream& file) {
		if (!file.is_open()) {
			std::printf("error: file is not open\n");
			throw new std::exception("file is not open xc");
			return false;
		}
		return true;
	}
};