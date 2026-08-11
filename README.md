# Word Cloud Generator (C++)

A C++ console application that analyzes text files, removes stop words and punctuation, calculates word frequencies, and generates an HTML-based word cloud for text visualization.

The project demonstrates text preprocessing, frequency analysis, and simple data visualization using standard C++ libraries.

---

## Features

- Read text from any input file
- Convert text to lowercase
- Remove punctuation
- Remove common stop words
- Count word frequencies
- Generate an HTML word cloud
- Automatic font scaling based on word frequency
- Simple and lightweight implementation using STL

---

## Technologies Used

- C++
- Standard Template Library (STL)
- std::map
- std::set
- File Handling
- HTML Generation
- Visual Studio

---

## Project Structure

```
.
├── Word Cloud Generator.cpp
├── pti.txt
├── word_cloud.html
├── README.md
```

---

## How It Works

1. User enters the path of a text file.
2. The application reads the file.
3. Text is converted to lowercase.
4. Punctuation is removed.
5. Stop words are filtered out.
6. Remaining words are counted.
7. An HTML word cloud is generated.

---

## Example

Input File

```
Pakistan is a beautiful country.
Pakistan is developing rapidly.
```

Output

```
Word cloud generated in 'word_cloud.html'
```

Open **word_cloud.html** in any web browser to view the visualization.

---

## Algorithms Used

- Text Tokenization
- Case Normalization
- Stop Word Removal
- Frequency Counting
- HTML-Based Visualization

---

## Data Structures

- `std::map`
- `std::set`
- `std::string`

---

## Requirements

- Windows
- Visual Studio 2022 (or newer)
- C++17 or later

---

## Future Improvements

- PNG/Image Word Cloud
- Custom Color Themes
- Interactive Word Cloud
- Phrase Detection
- TF-IDF Analysis
- CSV Export
- GUI Version
- Unicode Support
- User-defined Stop Words

---

## Author

**Muhammad Rayyan Bhatti**

BS Computer Science

Quaid-i-Azam University, Islamabad

GitHub: https://github.com/Calipha-Rayyan

---

## License

This project is developed for educational purposes.
