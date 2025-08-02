//
// Created by szlovimate on 8/2/25.
//

#include "GUI.h"

#ifndef GUIMAIN_H
#define GUIMAIN_H

#include<SDL3/SDL.h>
void run()
{
    bool application_run = true;
    SDL_Event event;
    GUI gui("Hello", 640, 480);
    while (application_run)
    {
        while (SDL_PollEvent(&event))
        {
            switch (event.type)
            {
            case SDL_EVENT_QUIT:
                gui.exit();
                break;
            case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
                application_run=false;
                break;
            case SDL_EVENT_TEXT_INPUT:
                gui.text +=event.text.text;
                break;
            default:
                break;
            }
        }
    }
}

#endif //GUIMAIN_H
