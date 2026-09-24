#include "Logger.h"
#include <iostream>

namespace Utility { 

	void Logger::info(const std::string& message) { 
		std::cout << "[INFO] " << message << '\n'; 
	} 

	void Logger::success(const std::string& message) { 
		std::cout << "[OK] " << message << '\n'; 
	} 

	void Logger::error(const std::string& message) { 
		std::cout << "[ERROR] " << message << '\n'; 
	} 

}