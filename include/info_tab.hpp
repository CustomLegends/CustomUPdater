#pragma once

#include <borealis.hpp>

// Last tab: who is behind the app, where to find the community and why the optional
// GitHub sign-in exists.
class InfoTab : public brls::List
{
public:
    InfoTab();

private:
    void addBlock(const std::string& title, const std::string& text);
};
