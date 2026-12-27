#include "engine.h"
#include <SDL.h>
#include <iostream>

int main(int, char*[]){
	Engine engine;
	if(engine.init()){
		engine.run();
	}

	engine.cleanup();
	return 0;

}


