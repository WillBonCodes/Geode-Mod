#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(play, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto sprite = CCSprite::createWithSpriteFrameName("GJ_likeBtn_001.png");

        auto myButton = CCMenuItemExt::createSpriteExtra(
            sprite,
            [](CCMenuItemSpriteExtra* sender) {
                FLAlertLayer::create("Hello!", "My first Geode button works!", "OK")->show();
            }
        );

        myButton->setID("my-first-button"_spr);

        if (auto bottomMenu = this->getChildByID("bottom-menu")) {
            bottomMenu->addChild(myButton);
            bottomMenu->updateLayout();
        }

        return true;
    }
};
