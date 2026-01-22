#include "pch.h"
#include "Include/Component/Audio.h"
#include <iostream>

bool Audio::load(const std::string& name, const std::string& filename) {
    sf::SoundBuffer buffer;
    if (!buffer.loadFromFile(filename)) {
        std::cerr << "Erreur: impossible de charger le son " << filename << std::endl;
        return false;
    }
    buffers[name] = buffer;
    return true;
}

void Audio::play(const std::string& name) {
    auto it = buffers.find(name);
    if (it == buffers.end()) {
        std::cerr << "Erreur: son \"" << name << "\" non trouvé dans AudioManager" << std::endl;
        return;
    }

    sf::Sound* sound = new sf::Sound(it->second);
    sound->play();

    activeSounds.push_back(*sound);
}

void Audio::Update(TimeModule* timeModule) {
    activeSounds.erase(
        std::remove_if(activeSounds.begin(), activeSounds.end(),
            [](const sf::Sound& s) { return s.getStatus() == sf::Sound::Status::Stopped; }),
        activeSounds.end());
}