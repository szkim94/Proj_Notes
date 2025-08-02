//
// Created by szlovimate on 8/2/25.
//

#ifndef GUI_H
#define GUI_H

#include <SDL3/SDL.h>
#include <iostream>
#include <vector>

struct WindowSize
{
public:
    int width;
    int height;


};

class GUI {
public:
    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;
    std::string title;
    std::string text;
    WindowSize size;

    GUI(std::string title, int width, int height);
    ~GUI();
    std::string convert_string_vector(std::vector<std::string> v);
    bool create_screen();
    void get_text(std::vector<std::string> &text_vector);
    void update_screen();
    bool event(SDL_Event* event);
    bool create_popup();
    bool exit();
};



#endif //GUI_H
