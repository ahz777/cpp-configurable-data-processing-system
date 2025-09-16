#ifndef CONFIGURATION_HPP
#define CONFIGURATION_HPP

#include <string>
#include <map>

class Configuration
{
private:
  std::map<std::string, std::string> config;

public:
  Configuration(const std::string &filename);
  std::string getOption(const std::string &key) const;
};

#endif // CONFIGURATION_HPP
