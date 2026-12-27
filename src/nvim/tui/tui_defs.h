#pragma once

typedef struct TUIData TUIData;

/// OSC 66 text-sizing parameters for a cell. Natural width (w=0) is always
/// used; vertical/horizontal alignment is centered for fractional scaling.
typedef struct {
  int s;        ///< 1..7: vertical scale in terminal rows.
  int n, d;     ///< Fractional scale n/d (<1), or d == 0 when integral.
} KittySizing;

typedef enum {
  kTermModeLeftAndRightMargins = 69,
  kTermModeMouseButtonEvent = 1002,
  kTermModeMouseAnyEvent = 1003,
  kTermModeMouseSGRExt = 1006,
  kTermModeBracketedPaste = 2004,
  kTermModeSynchronizedOutput = 2026,
  kTermModeGraphemeClusters = 2027,
  kTermModeThemeUpdates = 2031,
  kTermModeResizeEvents = 2048,
} TermMode;

typedef enum {
  kTermModeNotRecognized = 0,
  kTermModeSet = 1,
  kTermModeReset = 2,
  kTermModePermanentlySet = 3,
  kTermModePermanentlyReset = 4,
} TermModeState;
