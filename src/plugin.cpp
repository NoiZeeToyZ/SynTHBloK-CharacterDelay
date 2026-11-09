// SynTHBloK-CharacterDelay: registers this plugin's modules.
#include "plugin.hpp"

Plugin* pluginInstance;

extern Model* modelSynTHBloKFX;

void init(Plugin* p) {
    pluginInstance = p;
    p->addModel(modelSynTHBloKFX);
}
