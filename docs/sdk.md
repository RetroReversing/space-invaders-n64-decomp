# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| decompals/ultralib e24c836796df |  | 20: `osAiSetFrequency`, `alSynSetFXMix`, `osSetEventMesg`, `osGbpakInit`, `osPfsAllocateFile`, … | 9,608 bytes |
| libultra C library | libultra 2.0J–2.0L | 18: `alSeqFileNew`, `alLink`, `alUnlink`, `alHeapDBAlloc`, `alSndpDeallocate`, … | 1,632 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 14: `alSndpNew`, `_sndpVoiceHandler`, `_handleEvent`, `alSndpAllocate`, `alSndpPlay`, … | 2,828 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 10: `__osProbeTLB`, `__osRestoreInt`, `__osGetCause`, `osGetCount`, `__osGetSR`, … | 448 bytes |
| libultra 2.0D |  | 4: `setInterruptsEnabled`, `__osEPiRawStartDma`, `osCartRomInit`, `__osEnqueueAndYield` | 1,292 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_800693D8`, `func_800694D4`, `func_80069710` | 476 bytes |
| libultra 2.0H / LIBGULTRA_D.A / sha256:44c1546109bf65af412b72cad714a075d45eb71a9fc585559774ae04c97de764 |  | 1: `_allocatePVoice` | 336 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 1: `osCreatePiManager` | 400 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `f32Sqrt` | 8 bytes |
| libultra handwritten assembly | period and modern GNU assemblers | 1: `bzero` | 160 bytes |
| libultra C library | libultra 2.0J | 1: `strlen` | 36 bytes |
| libultra handwritten assembly | scheduler priority enqueue | 1: `__osEnqueueThread` | 72 bytes |
| libultra handwritten assembly | scheduler queue pop | 1: `__osPopThread` | 16 bytes |
| libultra handwritten assembly | scheduled instruction cache invalidation | 1: `osInvalICache` | 116 bytes |
| libultra handwritten assembly | scheduled data cache writeback | 1: `osWritebackDCache` | 116 bytes |
| libultra handwritten assembly | period GNU assembler: move -> addu | 1: `bcmp` | 272 bytes |
| libultra handwritten assembly | overlap-aware scheduled copy | 1: `bcopy` | 796 bytes |

## Libraries that name themselves

Found by the version or copyright line they leave in the game. That proves the library is linked, not which functions are its.

None recognised.

## Library functions

| Address | Function | SDK name | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- | --- |
| `0x80059858` | `_allocatePVoice` | `_allocatePVoice` | libultra 2.0H / LIBGULTRA_D.A / sha256:44c1546109bf65af412b72cad714a075d45eb71a9fc585559774ae04c97de764 | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Exact bytes |
| `0x8005A190` | `setInterruptsEnabled` | `osSetIntMask` | libultra 2.0D |  | Exact bytes |
| `0x8005A230` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x8005A3C0` | `__osEPiRawStartDma` | `__osEPiRawStartDma` | libultra 2.0D | Starts a PI DMA for a device given its handle, setting its bus timings, without locking. | Exact bytes |
| `0x8005A650` | `osCartRomInit` | `osCartRomInit` | libultra 2.0D | Initialises and returns the PI handle for the cartridge ROM. | Exact bytes |
| `0x8005AD40` | `osAiSetFrequency` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8005AF00` | `alSeqFileNew` | `alSeqFileNew` | libultra C library | Prepares a loaded sequence bank file by turning its offsets into pointers. | Exact bytes |
| `0x8005B22C` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x8005B24C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x8005B2C0` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x8005B310` | `alSndpNew` | `alSndpNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a sound player for playing individual sound effects and adds it to the synthesizer as a client. | Exact bytes |
| `0x8005B438` | `_sndpVoiceHandler` | `_sndpVoiceHandler` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sound player callback that processes due sound events and returns the time to the next. | Exact bytes |
| `0x8005B4BC` | `_handleEvent` | `_handleEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Synthesizer helper: applies one queued voice event (start, stop, pitch, volume, pan) to a physical voice. | Exact bytes |
| `0x8005BA10` | `alSndpAllocate` | `alSndpAllocate` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Allocates a sound in a sound player for a given sound; returns its id or -1. | Exact bytes |
| `0x8005BAD0` | `alSndpDeallocate` | `alSndpDeallocate` | libultra C library | Frees a sound allocated in a sound player. | Exact bytes |
| `0x8005BB30` | `alSndpPlay` | `alSndpPlay` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts playing the sound player's current target sound. | Exact bytes |
| `0x8005BB90` | `alSndpStop` | `alSndpStop` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops the sound player's current target sound. | Exact bytes |
| `0x8005BBE0` | `alSndpGetState` | `alSndpGetState` | libultra C library | Returns the playback state (stopped, playing or stopping) of the sound player's current sound. | Exact bytes |
| `0x8005BC00` | `alSndpSetPitch` | `alSndpSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of the sound player's current target sound. | Exact bytes |
| `0x8005BC50` | `alSndpSetPriority` | `alSndpSetPriority` | libultra C library | Sets the voice-allocation priority of the given sound in the sound player. | Exact bytes |
| `0x8005BC80` | `alSndpSetVol` | `alSndpSetVol` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the volume of the sound player's current target sound. | Exact bytes |
| `0x8005BCD0` | `alSndpSetPan` | `alSndpSetPan` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the stereo pan of the sound player's current target sound. | Exact bytes |
| `0x8005BD20` | `alSndpSetFXMix` | `alSndpSetFXMix` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the effects (wet/dry) mix of the sound player's current target sound. | Exact bytes |
| `0x8005C358` | `__nextSampleTime` | `__nextSampleTime` | libultra C library | Computes the sample time of the synthesizer's next client callback. | Exact bytes |
| `0x8005C410` | `alSynFreeVoice` | `alSynFreeVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x8005C720` | `alSynSetFXMix` | `alSynSetFXMix` | decompals/ultralib e24c836796df | Sets how much of a voice is sent to the effects bus. | Exact bytes |
| `0x8005C950` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8005CA00` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8005D020` | `f32Sqrt` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x8005D1D0` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8005D2A8` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x8005D2CC` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x8005D790` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8005E130` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8005E430` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x8005EEE0` | `osGbpakInit` | `osGbpakInit` | decompals/ultralib e24c836796df | Initialises the Transfer Pak on a controller port and fills in its file handle. | Exact bytes |
| `0x8005F470` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x8005F77C` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x8005F8A0` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x8005FA4C` | `__osPfsReleasePages` | `__osPfsReleasePages` | libultra C library | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x8005FAC0` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x8005FF00` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x800600A0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80060540` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x80060750` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x80060B70` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | decompals/ultralib e24c836796df | Builds the joybus query for one channel's Controller Pak status. | Exact bytes |
| `0x80060D00` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x80060D34` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x80061790` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x80061980` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x8006254C` | `__osEnqueueAndYield` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
| `0x80062654` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8006269C` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80062840` | `__osDisableInt` | `__osDisableInt` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x800628B0` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x80064090` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x80064B28` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x80064F64` | `alEvtqPostEvent` | `alEvtqPostEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Adds an event to an event queue, to happen a given time from now. | Exact bytes |
| `0x80065070` | `alEvtqFlush` | `alEvtqFlush` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes all events from an event queue. | Exact bytes |
| `0x800651C0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80066180` | `alSavePull` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x80066250` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x80066290` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80066310` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80066390` | `bcmp` | `bcmp` | libultra handwritten assembly | Compares two byte buffers of a given length, returning zero if they are equal. | Exact bytes |
| `0x800664A0` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x800667C0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x800671F0` | `__osGetCause` | `__osGetCause` | libultra handwritten assembly |  | Exact bytes |
| `0x80067200` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80067210` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80067220` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x80067230` | `__osSetFpcCsr` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80067240` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x800674E0` | `osDestroyThread` | `osDestroyThread` | decompals/ultralib e24c836796df | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Exact bytes |
| `0x800675C0` | `osMapTLBRdb` | `osMapTLBRdb` | libultra handwritten assembly | Maps a TLB entry over the rdb debug port's address range for host communication. | Exact bytes |
| `0x80067620` | `osUnmapTLBAll` | `osUnmapTLBAll` | libultra handwritten assembly | Invalidates all TLB entries. | Exact bytes |
| `0x80067BF0` | `corrupted_init` | `corrupted_init` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80068100` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x80068BA0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x800693D8` | `func_800693D8` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x800694D4` | `func_800694D4` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x80069710` | `func_80069710` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
