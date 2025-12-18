#pragma once
#include <SFML/Audio.hpp>
#include <map>
#include <string>
#include <vector>
#include "Component.h"

class Audio : public Component{
private:
    std::map<std::string, sf::SoundBuffer> buffers;
    std::vector<sf::Sound> activeSounds;


public:
    bool load(const std::string& name, const std::string& filename);
    void play(const std::string& name);
    void Update(TimeModule* timeModule) override;
};
