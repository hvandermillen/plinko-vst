/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

//==============================================================================
/**
*/
class PlinkoVSTJuceAudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    PlinkoVSTJuceAudioProcessorEditor (PlinkoVSTJuceAudioProcessor&);
    ~PlinkoVSTJuceAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    // This reference is provided as a quick way for your editor to
    // access the processor object that created it.
    PlinkoVSTJuceAudioProcessor& audioProcessor;
    
    //the renderer for box2d objects and world
    juce::Box2DRenderer renderer;
    //the physics world
    b2World* world;
    b2CircleShape circle;
    

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (PlinkoVSTJuceAudioProcessorEditor)
};
