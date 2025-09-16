#include "../include/Configuration.hpp"
#include <fstream>
#include <sstream>
#include <stdexcept>

// extracts key/value from config file to map container
Configuration::Configuration(const std::string &filename)
{
  std::ifstream file(filename);
  if (!file)
  {
    throw std::runtime_error("File '" + filename + "' not found!");
  }

  std::string line;
  while (std::getline(file, line))
  {
    if (line.empty() || line[0] == '#')
      continue;

    std::size_t index = line.find('=');
    if (index == line.size())
      continue;

    std::string key = line.substr(0, index);
    std::string value = line.substr(index + 1);
    config[key] = value;
  }
}

// return the value for a given key
std::string Configuration::getOption(const std::string &key) const
{
  std::map<std::string, std::string>::const_iterator it = config.find(key);
  if (it == config.end())
  {
    throw std::runtime_error("Key " + key + " not found!");
  }

  return it->second;
}
