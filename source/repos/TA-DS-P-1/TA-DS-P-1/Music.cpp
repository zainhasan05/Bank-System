#include "Music.h"
#include <iostream>
#include <string>

using namespace std;

Music::Music() {
	artistName = "";
	trackName = "";
	genre = "";
	topic = "";
	releaseYear = "";
	lengthSec = 0;
}
Music::Music(string artistName, string trakName, string releaseYear, string genre, int lengthSec, string topic) {
	this->artistName = artistName;
	this->trackName = trakName;
	this->releaseYear = releaseYear;
	this->genre = genre;
	this->lengthSec = lengthSec;
	this->topic = topic;
}

void Music :: setArtistName(string& name) {
    artistName = name;
}

void Music::setTrackName(string& name) {
    trackName = name;
}

void Music::setReleaseYear(string year) {
    releaseYear = year;
}

void Music::setGenre(string& newGenre) {
    genre = newGenre;
}

void Music::setLengthSec(int length) {
    lengthSec = length;
}

void Music::setTopic(string& newTopic) {
    topic = newTopic;
}


string Music::getArtistName() {
    return artistName;
}

string Music::getTrackName() {
    return trackName;
}

string Music::getReleaseYear() {
    return releaseYear;
}

string Music::getGenre() {
    return genre;
}

int Music::getLengthSec() {
    return lengthSec;
}

string Music::getTopic() {
    return topic;
}

string Music::key() {
	return artistName + " " + trackName + " " + releaseYear;
}

void Music::showSong() {
	cout << artistName << " ,"
		<< trackName   << " ,"
		<< genre       << " ,"
		<< topic       << " ,"
		<< releaseYear << " ,"
		<< lengthSec;
}




