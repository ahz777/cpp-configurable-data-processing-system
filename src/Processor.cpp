#include "../include/Processor.hpp"
#include "../include/Utilities.hpp"

#include <iostream>

// implementations of the virtual function for each derived class

void TextProcessor::process(const std::vector<std::string> &data)
{
  print("TextProcessor processing: ", data, " (interpreted as text data)");
}

void NumericProcessor::process(const std::vector<std::string> &data)
{
  print("NumericProcessor processing: ", data, " (interpreted as number data)");
}

void ImageProcessor::process(const std::vector<std::string> &data)
{
  print("ImageProcessor processing: ", data, " (interpreted as image data)");
}

void AudioProcessor::process(const std::vector<std::string> &data)
{
  print("AudioProcessor processing: ", data, " (interpreted as audio data)");
}
