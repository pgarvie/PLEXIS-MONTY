// =============================================================================
//  PLEXIS Labs — Monty
//  PluginEditor.h : l'interface est dessinée dans un espace logique de 1800 × 878
//  (la maquette) et mise à l'échelle : la fenêtre est redimensionnable (rapport 2:1).
// =============================================================================
#pragma once
#include <juce_audio_utils/juce_audio_utils.h>
#include "PluginProcessor.h"

class MontyEditor : public juce::AudioProcessorEditor
{
public:
    explicit MontyEditor (MontyProcessor&);
    ~MontyEditor() override;

    void paint (juce::Graphics&) override;
    void resized() override;

    static constexpr int kLogicalW = 1800, kLogicalH = 878;

private:
    struct Content;
    MontyProcessor& proc;
    std::unique_ptr<Content> content;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (MontyEditor)
};
