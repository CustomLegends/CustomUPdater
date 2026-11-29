#include "info_tab.hpp"

namespace i18n = brls::i18n;
using namespace i18n::literals;

InfoTab::InfoTab() : brls::List()
{
    this->addBlock("info/about_title"_i18n, "info/about_text"_i18n);
    this->addBlock("info/community_title"_i18n, "info/community_text"_i18n);
    this->addBlock("info/github_title"_i18n, "info/github_text"_i18n);
}

void InfoTab::addBlock(const std::string& title, const std::string& text)
{
    this->addView(new brls::Header(title));
    this->addView(new brls::Label(brls::LabelStyle::SMALL, text, true));
}
