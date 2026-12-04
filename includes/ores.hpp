#ifndef ORES_HPP
# define ORES_HPP

# include "raylib.h"

typedef enum e_rarity: char
{
    common,
    uncommon,
    rare,
    epic,
    legendary,
    unobtainable
} rarity;

class Ores
{
	public:
		int		id;
		char    *name;
		int		value;
		int		toughness;
		rarity	rarity;

		// https://stackoverflow.com/questions/14831480/how-to-generate-a-unique-id-for-each-instance-within-a-class-in-c
		// ###-- Textures --###
		char        *fileName; // kinda useless tbh, left untouched after init never checked never 
    	Image       image; // not that i need to detect if player has a gc
    	Texture2D   texture;

		Ores(/* args */);
		~Ores();
	// protected:
    // 	static std::atomic<int> s_id;
};

Ores::Ores(/* args */)
{
}

Ores::~Ores()
{
}


#endif