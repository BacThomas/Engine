#pragma once
#include <SFML/Audio.hpp>
#include <map>
#include <string>
#include <vector>
#include "Include/Component.h"

class Audio : public Component{
    /*Definie pour l'instant comme un component
    peut faire jouer des sons (recuperer du projet guerre_eclaire de Thomas) | Probleme : poeut faire des coups de lag à verifier*/
private:
    std::map<std::string, sf::SoundBuffer> buffers;
    std::vector<sf::Sound> activeSounds;


public:
    bool load(const std::string& name, const std::string& filename);
    void play(const std::string& name);
    void Update(TimeModule* timeModule) override;
};
