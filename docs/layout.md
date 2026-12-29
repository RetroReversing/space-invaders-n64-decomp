# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 80 bytes |  | 0 | 0 |
| `main` | `0x00001050` | `0x80000450` | 643,760 bytes |  | 1,538: `func_80000450`, `func_80000590`, `func_800005D4`, `func_800005FC`, `func_80000644`, … | 784 |
