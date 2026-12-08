#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Since ofstream inherits from ostream and outFS is an ofstream, outFS can be passed by reference
// as an argument to writeHTMLFile()
void writeHTMLFile(ostream& outStream, string innerHTML) {
    outStream << "<!DOCTYPE html>" << endl;
    outStream << "<html>" << endl;
    outStream << "  <body>" << endl;
    outStream << "      <p>" << innerHTML << "</p>" << endl;
    outStream << "  </body>" << endl;
    outStream << "</html>" << endl;
}

int main() {
    string htmlParagraph = "Hello <b>HTML</b> world!";

    ofstream outFS;
    outFS.open("simple.html");

    if (!outFS.is_open()) {
        cout << "Could not open file simple.html." << endl;
        return 1;
    }

    // Write to, and then close file
    writeHTMLFile(outFS, htmlParagraph);
    outFS.close();

    /*
        cout can also be passed to writeHTMLFile(), since cout is an ostream instance
        the same content is written to the console
    */
    writeHTMLFile(cout, htmlParagraph);

    return 0;

    /*
        ostream is the base class for an output stream, both the file output stream
        and the standard output are ostream intances
    */
}