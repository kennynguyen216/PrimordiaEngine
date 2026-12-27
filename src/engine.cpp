#include "engine.h"
#include <SDL.h>
#include <iostream>
bool Engine::init(){
	if(SDL_Init(SDL_INIT_VIDEO) != 0) {
		std::cout << SDL_GetError() << "\n";
		return false;
	}
	window_ = SDL_CreateWindow("Primordia", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 1280, 720, SDL_WINDOW_RESIZABLE);
	if (window_ == nullptr){
		std::cout << SDL_GetError() << "\n";
		return false;
	}
	return true;
}

void Engine::run(){
	SDL_Delay(2000);

}

void Engine::cleanup(){
	SDL_DestroyWindow(window_);
	SDL_Quit();
}
