//
// Created by szlovimate on 8/2/25.
//

#include "GUI.h"

#include <cstring>
#include <algorithm>


GUI::GUI(std::string title, int width, int height)
{
    size.width = width;
    size.height = height;
    this->title = title;
    std::vector<std::string> test = {"Hello"," ", "You", " ", "my", " ", "man"};
    if (create_screen())
    {
        get_text(test);
        update_screen();
    }
    else
    {
        exit();
    }
}

GUI::~GUI()
{
    exit();
}

//UTILITY FUNCTIONS
std::string GUI::convert_string_vector(std::vector<std::string> v)
{
    std::string s;
    std::for_each(v.begin(), v.end(), [&](const std::string &piece){ s += piece; });
    return s;
}


//SCREEN FUNCTIONS
bool GUI::create_screen()
{
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        std::cerr << "SDL could not initialize: " << SDL_GetError() << std::endl;
        return false;
    }

    this->window = SDL_CreateWindow(title.c_str(),size.width, size.height, SDL_WINDOW_RESIZABLE);
    if (!this->window)
    {
        std::cerr<<"Couldn't create window" << SDL_GetError() <<std::endl;
        return false;
    }
    this->renderer = SDL_CreateRenderer(window, NULL);
    if (!this->renderer)
    {
        std::cerr<<"Couldn't create renderer" <<SDL_GetError() <<std::endl;
    }
    return true;
}

void GUI::get_text(std::vector<std::string>& text_vector)
{
    this->text = convert_string_vector(text_vector);
}

void GUI::update_screen()
{
    //std::string message = "Hello World!";
    //std::vector<char*> vc;

    int w = 0, h = 0;
    float x, y;
    float scale = 1.0;

    /* Center the message and scale it up */
    SDL_GetRenderOutputSize(renderer, &w, &h);
    SDL_SetRenderScale(renderer, scale, scale);
    x = 0;//SDL_DEBUG_TEXT_FONT_CHARACTER_SIZE;
    y = 0;//SDL_DEBUG_TEXT_FONT_CHARACTER_SIZE;
    /* Draw the message */
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    SDL_RenderDebugText(renderer, x, y, this->text.c_str());
    SDL_RenderPresent(renderer);
}

bool GUI::exit()
{
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return true;
}

