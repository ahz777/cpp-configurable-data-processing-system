#include "../include/ProcessorFactory.hpp"
#include <stdexcept>

// returns a dynamic object based on the passed type string

Processor *ProcessorFactory::createProcessor(const std::string &type)
{
  if (type == "Text")
    return new TextProcessor();

  if (type == "Numeric")
    return new NumericProcessor();

  if (type == "Image")
    return new ImageProcessor();

  if (type == "Audio")
    return new AudioProcessor();

  throw std::runtime_error("Unknown processor type!");
}
