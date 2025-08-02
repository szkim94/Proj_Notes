#include <iostream>

#include "GUIMain.h"

enum run_mode
{
    GUI,
    HEADLESS,
};

int main()
{
    run_mode mode;
    mode = GUI;
    switch (mode)
    {
    case GUI:
        run();
        break;
    case HEADLESS:
        break;
    default:
        break;
    }
}
