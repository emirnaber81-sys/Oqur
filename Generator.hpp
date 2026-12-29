#pragma once
#include "Beats.hpp"
#include "Types.hpp"
#include <string>
#include <vector>

namespace autodeco {

struct GenOptions {
    bool hideOriginals = true;   // Edit Group > Extra > Hide on the source objects
    bool useGlow = true;
    bool inheritGroups = true;   // deco copies join the groups of the original (existing triggers move them too)
    int maxObjects = 6000;
    int channelStart = 200;      // first colour channel; the mod uses 18 consecutive channels (200-217)
    int editorLayer = 7;         // all generated objects go to this editor layer
    // z layers use save-string values: B5=-5 B4=-3 B3=-1 B2=1 B1=3 T1=5 T2=7 T3=9 T4=11
    int zMountain = -5, zGlow = -1, zFill = 1, zCrust = 3, zEmber = 3, zHazard = 3, zHazardGlow = 1;
    unsigned seed = 12345;
    std::vector<int> allowedExtraIds = {1, 2, 3, 4, 5, 6, 7, 8, 39, 103, 392};
    std::vector<int> glowObjectIds;   // glow decoration ids discovered at runtime (may be empty)
    std::vector<Beat> beats;          // music beats (x positions) for pulses
    int maxPulseObjects = 450;
    int emberGroup = 4001;            // group used by the floating particles (0 = no animation)
};

struct GenResult {
    std::vector<std::string> objects;  // one save-string per object, each ends with ';'
    std::vector<size_t> hideIndices;   // indices into Analysis::objects that got a replacement
    int triggers = 0, fills = 0, glows = 0, crust = 0, spikes = 0, mountains = 0, embers = 0, extras = 0;
    int inner = 0, sparks = 0, glowObjects = 0, pulses = 0, moves = 0;
    bool truncated = false;
    std::string report() const;
};

/// Number of colour channels used starting at GenOptions::channelStart.
constexpr int kPaletteSize = 18;

GenResult generate(Analysis const& a, Style const& style, GenOptions const& opt);

} // namespace autodeco
