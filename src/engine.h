#pragma once
struct SDL_Window;
class Engine {
public:
	bool init();
	void run();
	void cleanup();
private:
	SDL_Window* window_ = nullptr;
};
