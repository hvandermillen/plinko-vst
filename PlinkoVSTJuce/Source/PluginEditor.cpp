/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#include "PluginProcessor.h"
#include "PluginEditor.h"

//==============================================================================
PlinkoVSTJuceAudioProcessorEditor::PlinkoVSTJuceAudioProcessorEditor (PlinkoVSTJuceAudioProcessor& p)
    : AudioProcessorEditor (&p), audioProcessor (p)
{
    // Make sure that before the constructor has finished, you've set the
    // editor's size to whatever you need it to be.
    setSize (400, 300);
    
    //2d gravity
    b2Vec2 gravity = b2Vec2(0.0f, -10.0f);
    //initialize the physics world object
    world = new b2World(gravity);
    
}

PlinkoVSTJuceAudioProcessorEditor::~PlinkoVSTJuceAudioProcessorEditor()
{
}

//==============================================================================
void PlinkoVSTJuceAudioProcessorEditor::paint (juce::Graphics& g)
{
    // (Our component is opaque, so we must completely fill the background with a solid colour)
    g.fillAll (getLookAndFeel().findColour (juce::ResizableWindow::backgroundColourId));

    g.setColour (juce::Colours::white);
    g.setFont (15.0f);
    g.drawFittedText ("Hello World!", getLocalBounds(), juce::Justification::centred, 1);
    
    renderer.render (g, *world, -16.0f, 30.0f, 16.0f, -1.0f, getLocalBounds().toFloat().reduced (8.0f));
    
    
}

void PlinkoVSTJuceAudioProcessorEditor::resized()
{
    // This is generally where you'll want to lay out the positions of any
    // subcomponents in your editor..
}
