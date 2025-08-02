//
// Created by szlovimate on 8/2/25.
//

#ifndef TEXTHANDLER_H
#define TEXTHANDLER_H

#include <filesystem>
#include<vector>
#include <string>
#include <boost/regex.hpp>
#include<iostream>
#include<fstream>

class TextHandler {
    std::vector<std::string> text;
    std::filesystem::path og_file;
    std::filesystem::path temp_file;

    bool load_file(std::filesystem::path path);
    bool create_temp();
    bool save();
    bool save_as();
};



#endif //TEXTHANDLER_H
