#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include <set>
#include <string>

// Function to convert a string to lowercase manually
std::string to_lowercase(const std::string& str) {
	std::string result = str;
	for (int i = 0; i < result.length(); i++) {
		if (result[i] >= 'A' && result[i] <= 'Z') {
			result[i] = result[i] + ('a' - 'A'); // Convert to lowercase
		}
	}
	return result;
}

// Function to remove punctuation manually
std::string remove_punctuation(const std::string& str) {
	std::string result = "";
	for (int i = 0; i < str.length(); i++) {
		char ch = str[i];
		if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')) {
			result += ch; // Keep only alphanumeric characters
		}
	}
	return result;
}

// Function to check if a word is a stop word
bool is_stop_word(const std::string& word, const std::set<std::string>& stop_words) {
	return stop_words.find(word) != stop_words.end();
}

// Function to generate an HTML word cloud
void generate_word_cloud(std::map<std::string, int>& word_frequencies) {
	std::ofstream html_file("word_cloud.html");
	if (!html_file.is_open()) {
		std::cout << "ERROR: Could not create HTML file...\n";
		return;
	}

	html_file << "<!DOCTYPE html>\n<html>\n<head>\n<title>Word Cloud</title>\n<style>\n"
		<< "body { font-family: Arial, sans-serif; text-align: center; }\n"
		<< ".word { display: inline-block; margin: 5px; }\n"
		<< "</style>\n</head>\n<body>\n<h1>Word Cloud</h1>\n";

	int max_frequency = 0;
	for (std::map<std::string, int>::iterator it = word_frequencies.begin(); it != word_frequencies.end(); ++it) {
		if (it->second > max_frequency) {
			max_frequency = it->second;
		}
	}

	for (std::map<std::string, int>::iterator it = word_frequencies.begin(); it != word_frequencies.end(); ++it) {
		int font_size = 10 + (it->second * 40 / max_frequency);
		html_file << "<span class=\"word\" style=\"font-size: " << font_size << "px;\">" << it->first << "</span>\n";
	}

	html_file << "</body>\n</html>";
	html_file.close();
	std::cout << "Word cloud generated in 'word_cloud.html'.\n";
}

int main() {
	std::set<std::string> stop_words;
	stop_words.insert("a");
	stop_words.insert("an");
	stop_words.insert("and");
	stop_words.insert("the");
	stop_words.insert("is");
	stop_words.insert("in");
	stop_words.insert("at");
	stop_words.insert("of");
	stop_words.insert("on");
	stop_words.insert("to");
	stop_words.insert("with");
	stop_words.insert("for");
	stop_words.insert("it");
	stop_words.insert("by");
	stop_words.insert("this");
	stop_words.insert("that");
	stop_words.insert("are");
	stop_words.insert("was");
	stop_words.insert("be");
	stop_words.insert("as");
	stop_words.insert("from");
	stop_words.insert("or");
	stop_words.insert("not");
	stop_words.insert("but");
	stop_words.insert("have");

	std::string file_path;
	std::cout << "Enter the file path: ";
	std::getline(std::cin, file_path);

	std::ifstream input_file(file_path);
	if (!input_file.is_open()) {
		std::cout << "Error: Could not open file...\n";
		return 1;
	}

	std::map<std::string, int> word_frequencies;

	std::string line;
	while (std::getline(input_file, line)) {
		std::istringstream iss(line);
		std::string word;
		while (iss >> word) {
			word = remove_punctuation(word);
			word = to_lowercase(word);

			if (word.empty() || is_stop_word(word, stop_words)) {
				continue;
			}

			if (word_frequencies.find(word) == word_frequencies.end()) {
				word_frequencies[word] = 1;
			}
			else {
				word_frequencies[word]++;
			}
		}
	}

	input_file.close();

	generate_word_cloud(word_frequencies);

	return 0;
}
