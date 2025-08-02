//
// Created by szlovimate on 8/2/25.
//

#include "TextHandler.h"

bool TextHandler::load_file(std::filesystem::path path)
{
    if (!std::filesystem::exists(path))
    {
        std::cerr<<"File does not exist" << std::endl;
        return false;
    }
    this->text.clear();
    std::string line;
    const boost::regex pattern(R"((\S+)|(\s))");
    std::ifstream reader(path, std::ios::in);
    while (std::getline(reader, line))
    {
        boost::sregex_iterator start(line.begin(),line.end(), pattern);
        boost::sregex_iterator end;
        for (boost::sregex_iterator i=start;i!=end; ++i)
        {
            boost::smatch match = *i;
            text.push_back(match.str());
        }
    }
    reader.close();
}

