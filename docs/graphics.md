# Graphics

How the game draws: its graphics libraries, the formats of its images and models, and the functions that put them on screen.

## Libraries

Code for graphics that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| libultra |  | 8: [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [osViSetYScale](../progress/src/osViSetYScale.c "[[osViSetYScale]]"), [osViSwapBuffer](../progress/src/osViSwapBuffer.c "[[osViSwapBuffer]]"), … | 1,784 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no graphics format.

## The game's functions

The game's own code for graphics, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80003430` | `func_80003430` |  | Calls osViBlack | Matched C |
| `0x800038D0` | `func_800038D0` |  | Calls osViSwapBuffer | Matched C |
| `0x80003964` | `func_80003964` |  | Calls osViBlack | Matched C |
| `0x80004280` | [nuGfxThread](../progress/src/nuGfxThread.c "[[nuGfxThread]]") |  | Its name | Matched C |
| `0x80006350` | `func_80006350` |  | Calls osViSetSpecialFeatures | Not matched yet |
| `0x80006408` | `func_80006408` |  | Calls osViSetYScale | Matched C |
| `0x8000AE00` | `func_8000AE00` |  | Calls osViBlack, osViSetEvent, osViSetMode | Matched C |
| `0x80019AF0` | `func_80019AF0` |  | Calls osViSetYScale | Matched C |
| `0x80019C20` | `func_80019C20` |  | Calls osViSetYScale | Matched C |
| `0x80030140` | `func_80030140` |  | Calls osViBlack | Not matched yet |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x8005E8B0` | [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]") | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8005E910` | [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]") | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x8005E960` | [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x8005EAD0` | [osViSetYScale](../progress/src/osViSetYScale.c "[[osViSetYScale]]") | libultra | Sets the vertical scale factor of the displayed image. | Its name |
| `0x8005EB20` | [osViSwapBuffer](../progress/src/osViSwapBuffer.c "[[osViSwapBuffer]]") | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8005EB70` | [\_\_osViSwapContext](../progress/src/__osViSwapContext.c "[[__osViSwapContext]]") | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x8005EE80` | [osViBlack](../progress/src/osViBlack.c "[[osViBlack]]") | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x80067670` | [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") | libultra | Initialises the video interface's contexts and default mode. | Its name |
