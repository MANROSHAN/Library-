#include <iostream>
#include <vector>
#include <string>

using namespace std;
 
bool isPhishingURL(const string& url) {
    vector<string> keywords = {"@", "login", "secure", "update", "verify"};
    for (const string& keyword : keywords) {
        if (url.find(keyword) != string::npos) {
            return true;
        }
    }
    return false;
}

void checkPhishingURLs(const vector<string>& urls) {
    for (const string& url : urls) {
        cout << "URL: " << url << " --> " << (isPhishingURL(url) ? "[Phishing Suspected]" : "[Safe]") << endl;
    }
}

int main() {
    vector<string> urls = {
        "http://secure-login.example.com",
        "http://www.exaample.com",
        "http://update-account.com",
        "http://user@example.com/login",
        "http://safe-website.com"
    };
    
    checkPhishingURLs(urls);
    return 0;
}
