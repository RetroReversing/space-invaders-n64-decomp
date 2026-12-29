# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| Text candidates | strings | 416 | 3,439,063 bytes | tentative | `0x0009E310` | 0 |
| N64 sound-bank controls | audio | 29 | 61,640 bytes | validated | `0x00486A70` | 0 |
| Text candidates | strings | 511 | 30,802 bytes | recorded | `0x0006F1EC` | 79: `func_80010488`, `func_80010594`, `func_800106D4`, `func_800107F8`, `func_80010934`, … |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| unknown | 1,017 | 3,924,652 bytes | 0 |
| strings | 927 | 3,469,865 bytes | 79: `func_80010488`, `func_80010594`, `func_800106D4`, `func_800107F8`, `func_80010934`, … |
| code | 1,544 | 429,328 bytes | 1,042: `func_80000450`, `func_80000590`, `func_80000644`, `func_8000071C`, `func_80000900`, … |
| repeated bytes | 578 | 330,003 bytes | 0 |
| data | 1,405 | 181,264 bytes | 528: `func_80000450`, `func_80000644`, `func_8000071C`, `func_80000C68`, `func_80000D38`, … |
| audio | 29 | 53,480 bytes | 0 |
| container | 1 | 16 bytes | 0 |
