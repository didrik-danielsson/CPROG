/*
  c++_empty
  skriver ut innehållet i strängen 's1' på 'consol out'
*/ 

/*//alt1. Inkludera DE headerfiler i standardbiblioteket som används!
#include <string> //std::string
#include <iostream> //std::cout, std::endl
#include <cstdio> //std::printf, C-aktig formaterad utskrift
#include <format> //std::format, C++20 bortkommentera temporärt om Fel
#include <print>  //std::print, std::printl, C++23 bortkommentera temporärt om Fel

//alt2. Inkludera ALLA vanliga headerfiler i standardbiblioteket 'bits/stdc++.h'
//      OBS. EJ standard C++, Fungerar BARA om GCC används 
//#include <bits/stdc++.h>

//alt3. Importera hela modulen std, används inte på kursen 
// import std;*/

#include "GameEngine.h"
#include "Component.h"
#include "Label.h"
#include <memory>

using namespace std;
using namespace general;

int main(int argc, char* argv[]) {
	/*std::string s1 {"Hejsan"}; //alt. s1="Hejsan", s1={"Hejsan"}
	std::cout << s1 << std::endl; 

	//C-aktig formaterad utskrift 
	std::printf("%s-C-aktig utskrift genom 'printf'\n", s1.c_str()); 

	//Bortkommentera temporärt följande om Fel 
	std::cout << std::format("{}-format\n",s1);// C++20
	std::println("{}-{}!", s1, "println" );    // C++23
	std::print("{}-{}!\n", s1, "print" );      // C++23

	SDL_Surface* surf = TTF_RenderText_Solid(eng.getFont(), "Hoppsan", 0, {255,255,255, 255});
	SDL_Texture* tex = SDL_CreateTextureFromSurface(eng.getRen(), surf);
	SDL_DestroySurface(surf);
	SDL_RenderTexture(eng.getRen(), tex, NULL, NULL);
	SDL_RenderPresent(eng.getRen());
	SDL_Delay(10000);
*/


	CompPtr c1 = Label::make(100,100,200,75, "Start");
	CompPtr c2 = Label::make(400,100,200,75, "Settings");
	CompPtr c3 = Label::make(100,100,200,75, "Quit");
	eng.add(c1);
	eng.add(c2);
	eng.add(c3);
	eng.run();
}