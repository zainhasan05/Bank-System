#include <iostream>
#include <string>

using namespace std;


class Music {
private:
	string artistName;
	string trackName;
	string releaseYear;
	string genre;
	int lengthSec;
	string topic;

public:
	Music();
	Music(string artistName, string trakName, string releaseYear, string genre, int lengthSec, string topic);

	void setArtistName(string& name);

	void setTrackName(string& name);

    void setReleaseYear(string year);

    void setGenre(string& newGenre);

    void setLengthSec(int length);

    void setTopic(string& newTopic);


	string getArtistName();

    string getTrackName();

    string getReleaseYear();

    string getGenre();

    int getLengthSec();

    string getTopic();

	string key();

	void showSong();

};

