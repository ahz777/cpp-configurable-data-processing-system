#ifndef UTILITIES_HPP
#define UTILITIES_HPP

#include <vector>
#include <iostream>

// template function prints all elements of any vector type

template <typename T>
void print(const std::string &before, const std::vector<T> &data, const std::string &after)
{
  for (typename std::vector<T>::const_iterator it = data.begin(); it != data.end(); it++)
  {
    std::cout << before << *it << after << std::endl;
  }
}

#endif // UTILITIES_HPP
