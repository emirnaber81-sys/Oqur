# v1.1.5
- Placement self-check: if the game puts the deco at an offset, it is removed and redone shifted; offset is logged.
# v1.1.4
- Reference-only run, prompt theme beats reference palette, Glow toggle in window, pulse/move keywords, spikes no longer scaled, no extra spikes.
# v1.1.3
- Fix: crash when reopening the window / after reference lookup (dangling WeakRef replaced by an alive flag).
# v1.1.2
- New run replaces the previous deco; outer glow halo; reference by ID skips search; more logging.
# v1.1.1
- Fix: colour channels are applied after object creation (GD crashed in saveActiveColors on Android).
# v1.1.0
- Fix: crash on Generate (removed native undo calls that do not exist on Android); own Undo button.
- Palette of 18 shaded colour channels (200-217), music-synced pulses from editor guidelines, group inheritance, inner design, sparks, balanced float animation.
- Reference level (name or ID) and minimal chat-style window.
