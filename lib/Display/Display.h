/*
==================================================================================
Dateiname:      Display.h
Autoren:        Jonas Fisler, Finn Meister, Mikko Mosch, Jan Timmsen, Erik Bröcker
Beschreibung:   
==================================================================================
*/

#pragma once
#include <stdint.h>

namespace Display
{
    void init();
    void refresh();
    void enable(uint8_t en);
} 