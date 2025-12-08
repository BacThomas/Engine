#pragma once
#include <SFML/Audio.hpp>
#include "string"
#include "vector"
using namespace std;
class Audio
{
private:
	string name;
	sf::Music m_music;
public:

	Audio(string audioName);
	void Update();

	Audio(sf::Music&& music) : m_music(std::move(music))// telecharge un audio 
	{
	}
	// load something into the sound buffer...


	// mettre en boucle la music
	//sound.setLooping(true);
};

 /* we start with a music file in memory(imagine that we extracted it from a zip archive)
std::vector<char> fileData = ...;

 we play it
sf::Music music;
music.openFromMemory(filedata.data(), fileData.size());
music.play();

 "ok, it seems that we don't need the source file any longer"
fileData.clear();

 ERROR: the music was still streaming the contents of fileData! The behavior is now undefined 
 
 repitition de music 
 sf::Music music("music.wav");
music.setLoopPoints({sf::milliseconds(500), sf::seconds(4)});

 la vitesse du sound et modifie le pitch
sound.setPitch(1.2f);
*/
