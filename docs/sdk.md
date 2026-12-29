# SDK and libraries

The code this game didn't write itself.

## Libraries by their code

Code that came with the console's SDK or another library, not written for this game.

| Library | Version | Functions | Code |
| --- | --- | --- | --- |
| libultra |  | 75: [osEPiStartDma](../progress/src/osEPiStartDma.c "[[osEPiStartDma]]"), [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]"), [osPiStartDma](../progress/src/osPiStartDma.c "[[osPiStartDma]]"), [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]"), `_DivS32ByF32`, … | 18,136 bytes |
| naudio |  | 43: `n_alResampleParam`, [alBnkfNew](../progress/src/alBnkfNew.c "[[alBnkfNew]]"), [\_bnkfPatchBank](../progress/src/_bnkfPatchBank.c "[[_bnkfPatchBank]]"), [\_bnkfPatchInst](../progress/src/_bnkfPatchInst.c "[[_bnkfPatchInst]]"), [\_bnkfPatchSound](../progress/src/_bnkfPatchSound.c "[[_bnkfPatchSound]]"), … | 12,816 bytes |
| decompals/ultralib e24c836796df |  | 20: `osAiSetFrequency`, `alSynSetFXMix`, `osSetEventMesg`, `osGbpakInit`, `osPfsAllocateFile`, … | 9,608 bytes |
| libultra C library | libultra 2.0J–2.0L | 18: `alSeqFileNew`, `alLink`, `alUnlink`, `alHeapDBAlloc`, `alSndpDeallocate`, … | 1,632 bytes |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 14: `alSndpNew`, `_sndpVoiceHandler`, `_handleEvent`, `alSndpAllocate`, `alSndpPlay`, … | 2,828 bytes |
| libc |  | 10: [strchr](../progress/src/strchr.c "[[strchr]]"), [sprintf](../progress/src/sprintf.c "[[sprintf]]"), [proutSprintf](../progress/src/proutSprintf.c "[[proutSprintf]]"), [\_frexpf](../progress/src/_frexpf.c "[[_frexpf]]"), `_Putfld`, … | 4,312 bytes |
| libultra handwritten assembly | libultra 2.0I–2.0L | 10: `__osProbeTLB`, `__osRestoreInt`, `__osGetCause`, `osGetCount`, `__osGetSR`, … | 448 bytes |
| libultra 2.0D |  | 4: `func_8005A190`, `__osEPiRawStartDma`, `osCartRomInit`, `func_8006254C` | 1,292 bytes |
| KMC handwritten runtime | KMC libgcc 64-bit divide | 3: `func_800693D8`, `func_800694D4`, `func_80069710` | 476 bytes |
| libultra 2.0H / LIBGULTRA_D.A / sha256:44c1546109bf65af412b72cad714a075d45eb71a9fc585559774ae04c97de764 |  | 1: `_allocatePVoice` | 336 bytes |
| libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 |  | 1: `osCreatePiManager` | 400 bytes |
| libultra handwritten assembly | scheduled data cache invalidation | 1: `osInvalDCache` | 176 bytes |
| libultra handwritten assembly | whole data cache writeback | 1: `osWritebackDCacheAll` | 40 bytes |
| libultra handwritten assembly | libultra 2.0H–2.0L | 1: `func_8005D020` | 8 bytes |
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
| `0x800470D4` | `n_alResampleParam` | `n_alResampleParam` | naudio | Sets a parameter (such as pitch) of a voice's resampler. | Its name |
| `0x80059858` | `_allocatePVoice` | `_allocatePVoice` | libultra 2.0H / LIBGULTRA_D.A / sha256:44c1546109bf65af412b72cad714a075d45eb71a9fc585559774ae04c97de764 | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Exact bytes |
| `0x8005A190` | `func_8005A190` | `osSetIntMask` | libultra 2.0D |  | Exact bytes |
| `0x8005A230` | `osCreatePiManager` | `osCreatePiManager` | libultra 2.0H / LIBGULTRA_ROM.A / sha256:57ddc0a4d24548bbf301ad8bb9de60a69e9e79f84fc1024d8e634cac5c048629 | Creates and starts the PI manager thread that serialises cartridge DMA and I/O requests sent to its command queue. | Exact bytes |
| `0x8005A3C0` | `__osEPiRawStartDma` | `__osEPiRawStartDma` | libultra 2.0D | Starts a PI DMA for a device given its handle, setting its bus timings, without locking. | Exact bytes |
| `0x8005A5B0` | [osEPiStartDma](../progress/src/osEPiStartDma.c "[[osEPiStartDma]]") | `osEPiStartDma` | libultra | Queues a DMA request for a PI handle with the PI manager, which reports completion to the request's message queue. | Its name |
| `0x8005A650` | `osCartRomInit` | `osCartRomInit` | libultra 2.0D | Initialises and returns the PI handle for the cartridge ROM. | Exact bytes |
| `0x8005A7D0` | [\_\_osDevMgrMain](../progress/src/__osDevMgrMain.c "[[__osDevMgrMain]]") | `__osDevMgrMain` | libultra | The PI/EPI device manager thread: takes I/O requests from its queue and performs the DMA or reads. | Its name |
| `0x8005AC80` | [osPiStartDma](../progress/src/osPiStartDma.c "[[osPiStartDma]]") | `osPiStartDma` | libultra | Queues a cartridge ROM DMA request with the PI manager; completion is reported to the request's message queue. | Its name |
| `0x8005AD40` | `osAiSetFrequency` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8005AE60` | [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | `osAiSetNextBuffer` | libultra | Queues an audio buffer for DMA to the audio interface; returns -1 if the interface is busy. | Its name |
| `0x8005AF00` | `alSeqFileNew` | `alSeqFileNew` | libultra C library | Prepares a loaded sequence bank file by turning its offsets into pointers. | Exact bytes |
| `0x8005AF40` | [alBnkfNew](../progress/src/alBnkfNew.c "[[alBnkfNew]]") | `alBnkfNew` | naudio | Prepares a loaded bank file for use by turning its offsets into pointers, given the sample table's address. | Its name |
| `0x8005AFD4` | [\_bnkfPatchBank](../progress/src/_bnkfPatchBank.c "[[_bnkfPatchBank]]") | `_bnkfPatchBank` | naudio | Bank-file loader helper: turns a bank's file offsets into pointers and patches its instruments. | Its name |
| `0x8005B080` | [\_bnkfPatchInst](../progress/src/_bnkfPatchInst.c "[[_bnkfPatchInst]]") | `_bnkfPatchInst` | naudio | Bank-file loader helper: turns an instrument's offsets into pointers and patches its sounds. | Its name |
| `0x8005B114` | [\_bnkfPatchSound](../progress/src/_bnkfPatchSound.c "[[_bnkfPatchSound]]") | `_bnkfPatchSound` | naudio | Bank-file loader helper: turns a sound's envelope, keymap and wavetable offsets into pointers. | Its name |
| `0x8005B16C` | [\_bnkfPatchWaveTable](../progress/src/_bnkfPatchWaveTable.c "[[_bnkfPatchWaveTable]]") | `_bnkfPatchWaveTable` | naudio | Bank-file loader helper: turns a wavetable's offsets into pointers, adding the sample table base. | Its name |
| `0x8005B1D0` | [alInit](../progress/src/alInit.c "[[alInit]]") | `alInit` | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x8005B1FC` | [alClose](../progress/src/alClose.c "[[alClose]]") | `alClose` | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x8005B22C` | `alLink` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x8005B24C` | `alUnlink` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x8005B280` | [alHeapInit](../progress/src/alHeapInit.c "[[alHeapInit]]") | `alHeapInit` | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x8005B2C0` | `alHeapDBAlloc` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x8005B310` | `alSndpNew` | `alSndpNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a sound player for playing individual sound effects and adds it to the synthesizer as a client. | Exact bytes |
| `0x8005B438` | `_sndpVoiceHandler` | `_sndpVoiceHandler` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sound player callback that processes due sound events and returns the time to the next. | Exact bytes |
| `0x8005B4BC` | `_handleEvent` | `_handleEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Synthesizer helper: applies one queued voice event (start, stop, pitch, volume, pan) to a physical voice. | Exact bytes |
| `0x8005B914` | `_removeEvents` | `_removeEvents` | naudio | Removes all events for a given voice or object from an event queue. | Its name |
| `0x8005B9BC` | `_DivS32ByF32` | `_DivS32ByF32` | libultra | Divides a signed 32-bit integer by a float, a math helper used by the SDK's fixed-point and audio code. | Its name |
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
| `0x8005BD70` | [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]") | `alSynNew` | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x8005C03C` | [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]") | `alAudioFrame` | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x8005C1EC` | [\_\_allocParam](../progress/src/__allocParam.c "[[__allocParam]]") | `__allocParam` | libultra | Takes a parameter-update record from the synthesizer's free list for scheduling voice changes. | Its name |
| `0x8005C230` | `_collectPVoices` | `_collectPVoices` | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x8005C284` | [\_freePVoice](../progress/src/_freePVoice.c "[[_freePVoice]]") | `_freePVoice` | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x8005C2C4` | `_timeToSamplesNoRound` | `_timeToSamplesNoRound` | naudio | Helper: converts microseconds to an output sample count without rounding. | Its name |
| `0x8005C30C` | [\_timeToSamples](../progress/src/_timeToSamples.c "[[_timeToSamples]]") | `_timeToSamples` | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x8005C358` | `__nextSampleTime` | `__nextSampleTime` | libultra C library | Computes the sample time of the synthesizer's next client callback. | Exact bytes |
| `0x8005C3C0` | [alSynAddPlayer](../progress/src/alSynAddPlayer.c "[[alSynAddPlayer]]") | `alSynAddPlayer` | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x8005C410` | `alSynFreeVoice` | `alSynFreeVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x8005C4B0` | [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]") | `alSynStopVoice` | libultra | Stops a synthesizer voice. | Its name |
| `0x8005C530` | [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]") | `alSynStartVoice` | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x8005C5D0` | [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]") | `alSynSetPitch` | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x8005C660` | [alSynSetVol](../progress/src/alSynSetVol.c "[[alSynSetVol]]") | `alSynSetVol` | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x8005C720` | `alSynSetFXMix` | `alSynSetFXMix` | decompals/ultralib e24c836796df | Sets how much of a voice is sent to the effects bus. | Exact bytes |
| `0x8005C7C0` | [alSynSetPan](../progress/src/alSynSetPan.c "[[alSynSetPan]]") | `alSynSetPan` | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x8005C850` | [alSynAllocFX](../progress/src/alSynAllocFX.c "[[alSynAllocFX]]") | `alSynAllocFX` | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x8005C8F0` | [alCents2Ratio](../progress/src/alCents2Ratio.c "[[alCents2Ratio]]") | `alCents2Ratio` | naudio | Converts a pitch offset in cents to a frequency ratio. | Its name |
| `0x8005C950` | `osInvalDCache` | `osInvalDCache` | libultra handwritten assembly | Invalidates the data cache lines covering a memory range, discarding their contents, typically before reading DMA'd data. | Exact bytes |
| `0x8005CA00` | `osWritebackDCacheAll` | `osWritebackDCacheAll` | libultra handwritten assembly | Writes the whole data cache back to RDRAM. | Exact bytes |
| `0x8005CA30` | [osContStartQuery](../progress/src/osContStartQuery.c "[[osContStartQuery]]") | `osContStartQuery` | libultra | Starts reading controller status over the serial interface. | Its name |
| `0x8005CAB0` | [osContGetQuery](../progress/src/osContGetQuery.c "[[osContGetQuery]]") | `osContGetQuery` | libultra | Reads the controller status results after osContStartQuery completes. | Its name |
| `0x8005CAD0` | [osContStartReadData](../progress/src/osContStartReadData.c "[[osContStartReadData]]") | `osContStartReadData` | libultra | Starts reading controller button and stick data over the serial interface. | Its name |
| `0x8005CB58` | [osContGetReadData](../progress/src/osContGetReadData.c "[[osContGetReadData]]") | `osContGetReadData` | libultra | Reads the controller button and stick data after osContStartReadData completes. | Its name |
| `0x8005CBF4` | [\_\_osPackReadData](../progress/src/__osPackReadData.c "[[__osPackReadData]]") | `__osPackReadData` | libultra | Builds the joybus command block to read controller buttons and sticks. | Its name |
| `0x8005CCB0` | [osContInit](../progress/src/osContInit.c "[[osContInit]]") | `osContInit` | libultra | Initialises the serial interface and controllers, reporting which are present. | Its name |
| `0x8005CF00` | [\_\_osPackRequestData](../progress/src/__osPackRequestData.c "[[__osPackRequestData]]") | `__osPackRequestData` | libultra | Builds the joybus command block to query controllers' status. | Its name |
| `0x8005CFC0` | [osVirtualToPhysical](../progress/src/osVirtualToPhysical.c "[[osVirtualToPhysical]]") | `osVirtualToPhysical` | libultra | Converts a virtual address (KSEG0, KSEG1 or TLB-mapped) to a physical address. | Its name |
| `0x8005D020` | `func_8005D020` | `sqrtf` | libultra handwritten assembly |  | Exact bytes |
| `0x8005D1D0` | `bzero` | `bzero` | libultra handwritten assembly | Sets a block of memory of the given length to zero. | Exact bytes |
| `0x8005D270` | [strchr](../progress/src/strchr.c "[[strchr]]") | `strchr` | libc | Returns a pointer to the first occurrence of a character in a string, or NULL. | Its name |
| `0x8005D2A8` | `strlen` | `strlen` | libultra C library | Returns the length of a NUL-terminated string. | Exact bytes |
| `0x8005D2CC` | `memcpy` | `memcpy` | libultra C library | Copies a given number of bytes from source to destination and returns the destination. | Exact bytes |
| `0x8005D300` | [sprintf](../progress/src/sprintf.c "[[sprintf]]") | `sprintf` | libc | Formats text into a string like the C library sprintf; returns the number of characters written. | Its name |
| `0x8005D358` | [proutSprintf](../progress/src/proutSprintf.c "[[proutSprintf]]") | `proutSprintf` | libc | Output callback for sprintf: copies formatted characters into the destination string. | Its name |
| `0x8005D3C0` | [osCreateMesgQueue](../progress/src/osCreateMesgQueue.c "[[osCreateMesgQueue]]") | `osCreateMesgQueue` | libultra | Initialises a message queue over a caller-supplied array of message slots, empty and with no waiting threads. | Its name |
| `0x8005D3F0` | [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]") | `osJamMesg` | libultra | Puts a message at the front of a message queue, optionally blocking while the queue is full; returns -1 if it would block. | Its name |
| `0x8005D530` | [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]") | `osRecvMesg` | libultra | Takes the oldest message from a queue, optionally blocking until one arrives; returns -1 if empty and not blocking. | Its name |
| `0x8005D660` | [osSendMesg](../progress/src/osSendMesg.c "[[osSendMesg]]") | `osSendMesg` | libultra | Appends a message to a queue, optionally blocking while it is full, and wakes a waiting receiver; returns -1 if full and not blocking. | Its name |
| `0x8005D790` | `osSetEventMesg` | `osSetEventMesg` | decompals/ultralib e24c836796df | Associates a system event (SP, DP, VI, PI, SI, timer, pre-NMI...) with a message queue and message to send when it occurs. | Exact bytes |
| `0x8005D840` | [osSpTaskLoad](../progress/src/osSpTaskLoad.c "[[osSpTaskLoad]]") | `osSpTaskLoad` | libultra | Loads an RSP task's microcode and task structure into the RSP, ready to run. | Its name |
| `0x8005DA4C` | [osSpTaskStartGo](../progress/src/osSpTaskStartGo.c "[[osSpTaskStartGo]]") | `osSpTaskStartGo` | libultra | Starts the RSP running the loaded task. | Its name |
| `0x8005DAA0` | [osSpTaskYielded](../progress/src/osSpTaskYielded.c "[[osSpTaskYielded]]") | `osSpTaskYielded` | libultra | Returns whether the RSP task yielded, marking the task so it can be resumed. | Its name |
| `0x8005DAF0` | [\_\_osSiRawStartDma](../progress/src/__osSiRawStartDma.c "[[__osSiRawStartDma]]") | `__osSiRawStartDma` | libultra | Starts an SI DMA to or from PIF RAM without locking. | Its name |
| `0x8005DC90` | [osCreateThread](../progress/src/osCreateThread.c "[[osCreateThread]]") | `osCreateThread` | libultra | Initialises a thread control block with its entry point, argument, stack and priority, leaving it stopped until osStartThread. | Its name |
| `0x8005DD80` | [osSetThreadPri](../progress/src/osSetThreadPri.c "[[osSetThreadPri]]") | `osSetThreadPri` | libultra | Changes a thread's priority, rescheduling if a higher-priority thread becomes runnable. | Its name |
| `0x8005DE50` | [osStartThread](../progress/src/osStartThread.c "[[osStartThread]]") | `osStartThread` | libultra | Makes a stopped or new thread runnable, switching to it if it has higher priority than the caller. | Its name |
| `0x8005DF70` | [\_\_osDequeueThread](../progress/src/__osDequeueThread.c "[[__osDequeueThread]]") | `__osDequeueThread` | libultra | Removes a thread from a thread queue. | Its name |
| `0x8005DFB0` | [osYieldThread](../progress/src/osYieldThread.c "[[osYieldThread]]") | `osYieldThread` | libultra | Gives up the CPU to other runnable threads of the same priority. | Its name |
| `0x8005E000` | [osGetTime](../progress/src/osGetTime.c "[[osGetTime]]") | `osGetTime` | libultra | Returns the 64-bit system time in CPU count ticks since the clock was last set. | Its name |
| `0x8005E090` | [osSetTimer](../progress/src/osSetTimer.c "[[osSetTimer]]") | `osSetTimer` | libultra | Starts a one-shot or repeating timer that sends a message to a queue when it expires. | Its name |
| `0x8005E130` | `__osTimerServicesInit` | `__osTimerServicesInit` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises the timer list and counters at boot. | Exact bytes |
| `0x8005E184` | [\_\_osTimerInterrupt](../progress/src/__osTimerInterrupt.c "[[__osTimerInterrupt]]") | `__osTimerInterrupt` | libultra | Handles the timer interrupt: fires expired timers and schedules the next. | Its name |
| `0x8005E2C0` | [\_\_osSetTimerIntr](../progress/src/__osSetTimerIntr.c "[[__osSetTimerIntr]]") | `__osSetTimerIntr` | libultra | Programs the CPU compare register for the next timer interrupt. | Its name |
| `0x8005E320` | [\_\_osInsertTimer](../progress/src/__osInsertTimer.c "[[__osInsertTimer]]") | `__osInsertTimer` | libultra | Inserts a timer into the timer list sorted by expiry and returns its time. | Its name |
| `0x8005E430` | `__osProbeTLB` | `__osProbeTLB` | libultra handwritten assembly | Looks up a virtual address in the TLB and returns its physical address, or -1. | Exact bytes |
| `0x8005E570` | [osCreateViManager](../progress/src/osCreateViManager.c "[[osCreateViManager]]") | `osCreateViManager` | libultra | Creates and starts the VI manager thread that handles retrace interrupts, framebuffer swaps and VI events. | Its name |
| `0x8005E710` | [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]") | `viMgrMain` | libultra | The VI manager thread's main loop: on each retrace it applies pending VI changes and sends retrace messages. | Its name |
| `0x8005E8B0` | [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]") | `osViSetEvent` | libultra | Sets the message queue, message and retrace count the VI manager sends retrace notifications with. | Its name |
| `0x8005E910` | [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]") | `osViSetMode` | libultra | Sets the VI mode (resolution, colour depth, interlacing) applied at the next retrace. | Its name |
| `0x8005E960` | [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]") | `osViSetSpecialFeatures` | libultra | Turns VI features on or off: gamma, gamma dither, divot filtering and dither filtering. | Its name |
| `0x8005EAD0` | [osViSetYScale](../progress/src/osViSetYScale.c "[[osViSetYScale]]") | `osViSetYScale` | libultra | Sets the vertical scale factor of the displayed image. | Its name |
| `0x8005EB20` | [osViSwapBuffer](../progress/src/osViSwapBuffer.c "[[osViSwapBuffer]]") | `osViSwapBuffer` | libultra | Requests that the VI display the given framebuffer from the next retrace. | Its name |
| `0x8005EB70` | [\_\_osViSwapContext](../progress/src/__osViSwapContext.c "[[__osViSwapContext]]") | `__osViSwapContext` | libultra | Programs the video interface's registers from the next context at retrace. | Its name |
| `0x8005EE80` | [osViBlack](../progress/src/osViBlack.c "[[osViBlack]]") | `osViBlack` | libultra | Blanks the screen (or restores it) from the next retrace. | Its name |
| `0x8005EEE0` | `osGbpakInit` | `osGbpakInit` | decompals/ultralib e24c836796df | Initialises the Transfer Pak on a controller port and fills in its file handle. | Exact bytes |
| `0x8005F0E0` | [\_\_osMotorAccess](../progress/src/__osMotorAccess.c "[[__osMotorAccess]]") | `__osMotorAccess` | libultra | Turns a Rumble Pak's motor on or off. | Its name |
| `0x8005F224` | [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") | `osMotorInit` | libultra | Initialises the Rumble Pak on a controller port and fills in its handle; returns an error if absent. | Its name |
| `0x8005F470` | `osPfsAllocateFile` | `osPfsAllocateFile` | decompals/ultralib e24c836796df | Creates a Controller Pak note of the given company code, game code, name and size. | Exact bytes |
| `0x8005F77C` | `__osPfsDeclearPage` | `__osPfsDeclearPage` | decompals/ultralib e24c836796df | Marks a Controller Pak file's pages free. | Exact bytes |
| `0x8005F8A0` | `osPfsDeleteFile` | `osPfsDeleteFile` | decompals/ultralib e24c836796df | Deletes a Controller Pak note and frees its pages. | Exact bytes |
| `0x8005FA4C` | `__osPfsReleasePages` | `__osPfsReleasePages` | libultra C library | Frees a file's pages in the Controller Pak's inode table. | Exact bytes |
| `0x8005FAC0` | `osPfsReadWriteFile` | `osPfsReadWriteFile` | decompals/ultralib e24c836796df | Reads or writes bytes of a Controller Pak note at an offset. | Exact bytes |
| `0x8005FF00` | `osPfsFileState` | `osPfsFileState` | decompals/ultralib e24c836796df | Fills a state structure with a Controller Pak note's size, codes and name. | Exact bytes |
| `0x800600A0` | `osPfsFindFile` | `osPfsFindFile` | decompals/ultralib e24c836796df | Looks up a Controller Pak note by codes and name and returns its file number. | Exact bytes |
| `0x80060260` | [osPfsIsPlug](../progress/src/osPfsIsPlug.c "[[osPfsIsPlug]]") | `osPfsIsPlug` | libultra | Returns a bit pattern of which controller ports have a pak inserted. | Its name |
| `0x800603DC` | [\_\_osPfsRequestData](../progress/src/__osPfsRequestData.c "[[__osPfsRequestData]]") | `__osPfsRequestData` | libultra | Builds the joybus query for Controller Pak status. | Its name |
| `0x80060540` | `osPfsFreeBlocks` | `osPfsFreeBlocks` | decompals/ultralib e24c836796df | Returns the number of free bytes on the Controller Pak. | Exact bytes |
| `0x80060650` | [osPfsNumFiles](../progress/src/osPfsNumFiles.c "[[osPfsNumFiles]]") | `osPfsNumFiles` | libultra | Reports the maximum and used number of notes on the Controller Pak. | Its name |
| `0x80060750` | `osPfsInitPak` | `osPfsInitPak` | decompals/ultralib e24c836796df | Initialises the Controller Pak file system handle; an older entry point used by osPfsInit. | Exact bytes |
| `0x80060948` | [\_\_osPfsCheckRamArea](../progress/src/__osPfsCheckRamArea.c "[[__osPfsCheckRamArea]]") | `__osPfsCheckRamArea` | libultra | Tests that a Controller Pak's memory can be written and read back. | Its name |
| `0x80060A20` | [osPfsRepairId](../progress/src/osPfsRepairId.c "[[osPfsRepairId]]") | `osPfsRepairId` | libultra | Repairs a Controller Pak's ID area from its backup copies. | Its name |
| `0x80060A80` | [\_\_osPfsGetStatus](../progress/src/__osPfsGetStatus.c "[[__osPfsGetStatus]]") | `__osPfsGetStatus` | libultra | Returns whether a Controller Pak is inserted in a controller. | Its name |
| `0x80060B70` | `__osPfsRequestOneChannel` | `__osPfsRequestOneChannel` | decompals/ultralib e24c836796df | Builds the joybus query for one channel's Controller Pak status. | Exact bytes |
| `0x80060C04` | [\_\_osPfsGetOneChannelData](../progress/src/__osPfsGetOneChannelData.c "[[__osPfsGetOneChannelData]]") | `__osPfsGetOneChannelData` | libultra | Reads one channel's reply from a Controller Pak query. | Its name |
| `0x80060C90` | [\_\_osPfsSelectBank](../progress/src/__osPfsSelectBank.c "[[__osPfsSelectBank]]") | `__osPfsSelectBank` | libultra | Selects a Controller Pak memory bank. | Its name |
| `0x80060D00` | `__osSumcalc` | `__osSumcalc` | libultra C library | Computes a simple byte sum over a buffer, used for Controller Pak checks. | Exact bytes |
| `0x80060D34` | `__osIdCheckSum` | `__osIdCheckSum` | libultra C library | Computes the two checksums of a Controller Pak ID block. | Exact bytes |
| `0x80060D78` | [\_\_osRepairPackId](../progress/src/__osRepairPackId.c "[[__osRepairPackId]]") | `__osRepairPackId` | libultra | Rewrites a damaged Controller Pak ID block. | Its name |
| `0x80061064` | [\_\_osCheckPackId](../progress/src/__osCheckPackId.c "[[__osCheckPackId]]") | `__osCheckPackId` | libultra | Checks the Controller Pak ID block's backup copies and repairs bad ones. | Its name |
| `0x800611C8` | [\_\_osGetId](../progress/src/__osGetId.c "[[__osGetId]]") | `__osGetId` | libultra | Reads and validates the Controller Pak's ID block, repairing it if needed. | Its name |
| `0x80061394` | [\_\_osCheckId](../progress/src/__osCheckId.c "[[__osCheckId]]") | `__osCheckId` | libultra | Verifies a Controller Pak's ID block and its backup copies. | Its name |
| `0x8006144C` | [\_\_osPfsRWInode](../progress/src/__osPfsRWInode.c "[[__osPfsRWInode]]") | `__osPfsRWInode` | libultra | Reads or writes a Controller Pak inode table and its backup. | Its name |
| `0x80061790` | `__osContRamRead` | `__osContRamRead` | decompals/ultralib e24c836796df | Reads a 32-byte block from a controller accessory through the joybus, retrying on CRC errors. | Exact bytes |
| `0x80061980` | `__osContRamWrite` | `__osContRamWrite` | decompals/ultralib e24c836796df | Writes a 32-byte block to a controller accessory through the joybus, checking its CRC. | Exact bytes |
| `0x8006254C` | `func_8006254C` | `__osEnqueueAndYield` | libultra 2.0D |  | Exact bytes |
| `0x80062654` | `__osEnqueueThread` | `__osEnqueueThread` | libultra handwritten assembly | Inserts a thread into a queue ordered by priority. | Exact bytes |
| `0x8006269C` | `__osPopThread` | `__osPopThread` | libultra handwritten assembly |  | Exact bytes |
| `0x80062840` | `func_80062840` | `__osDisableInt` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x800628B0` | `__osRestoreInt` | `__osRestoreInt` | libultra handwritten assembly |  | Exact bytes |
| `0x800628D0` | [\_\_osSetGlobalIntMask](../progress/src/__osSetGlobalIntMask.c "[[__osSetGlobalIntMask]]") | `__osSetGlobalIntMask` | libultra | Sets bits in the global interrupt mask. | Its name |
| `0x80062910` | [\_\_osResetGlobalIntMask](../progress/src/__osResetGlobalIntMask.c "[[__osResetGlobalIntMask]]") | `__osResetGlobalIntMask` | libultra | Clears bits in the global interrupt mask. | Its name |
| `0x80062A30` | [osPiGetCmdQueue](../progress/src/osPiGetCmdQueue.c "[[osPiGetCmdQueue]]") | `osPiGetCmdQueue` | libultra | Returns the PI manager's command queue, or NULL if the manager has not been created. | Its name |
| `0x80062A50` | [\_\_osEPiRawReadIo](../progress/src/__osEPiRawReadIo.c "[[__osEPiRawReadIo]]") | `__osEPiRawReadIo` | libultra | Reads a 32-bit word from a PI device given its handle, without locking. | Its name |
| `0x80062BC0` | [\_\_osEPiRawWriteIo](../progress/src/__osEPiRawWriteIo.c "[[__osEPiRawWriteIo]]") | `__osEPiRawWriteIo` | libultra | Writes a 32-bit word to a PI device given its handle, without locking. | Its name |
| `0x80062DF4` | [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") | `alFxNew` | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x8006328C` | [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]") | `alEnvmixerNew` | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x80063344` | [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") | `alLoadNew` | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x800633F4` | [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]") | `alResampleNew` | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x80063480` | [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]") | `alAuxBusNew` | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x800634DC` | [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]") | `alMainBusNew` | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80063538` | [alSaveNew](../progress/src/alSaveNew.c "[[alSaveNew]]") | `alSaveNew` | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80063580` | [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]") | `alAdpcmPull` | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x800639C4` | [alRaw16Pull](../progress/src/alRaw16Pull.c "[[alRaw16Pull]]") | `alRaw16Pull` | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x80063D60` | [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") | `alLoadParam` | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x80063F0C` | [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") | `_decodeChunk` | naudio | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x80064090` | `alAuxBusPull` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x800641A0` | [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]") | `alEnvmixerPull` | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x800646A0` | [alEnvmixerParam](../progress/src/alEnvmixerParam.c "[[alEnvmixerParam]]") | `alEnvmixerParam` | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x80064A48` | [\_frexpf](../progress/src/_frexpf.c "[[_frexpf]]") | `_frexpf` | libc | Splits a float into a normalised fraction and a power-of-two exponent (frexp for float). | Its name |
| `0x80064B28` | `_ldexpf` | `_ldexpf` | libultra C library | Multiplies a float by a power of two (ldexp for float). | Exact bytes |
| `0x80064B4C` | `_getRate` | `_getRate` | naudio | Envelope mixer helper: computes the per-sample rate to ramp volume between two levels over a time. | Its name |
| `0x80064DCC` | `_getVol` | `_getVol` | naudio | Envelope mixer helper: computes the volume reached after ramping for a number of samples. | Its name |
| `0x80064E50` | [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]") | `alEvtqNew` | naudio | Initialises an event queue with a pool of event items. | Its name |
| `0x80064ECC` | [alEvtqNextEvent](../progress/src/alEvtqNextEvent.c "[[alEvtqNextEvent]]") | `alEvtqNextEvent` | naudio | Takes the next event off an event queue and returns the time until it. | Its name |
| `0x80064F64` | `alEvtqPostEvent` | `alEvtqPostEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Adds an event to an event queue, to happen a given time from now. | Exact bytes |
| `0x80065070` | `alEvtqFlush` | `alEvtqFlush` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes all events from an event queue. | Exact bytes |
| `0x800650E8` | [alEvtqFlushType](../progress/src/alEvtqFlushType.c "[[alEvtqFlushType]]") | `alEvtqFlushType` | naudio | Removes all events of a given type from an event queue. | Its name |
| `0x800651C0` | `alMainBusPull` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80065330` | [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]") | `alResamplePull` | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8006551C` | [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]") | `alResampleParam` | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x800655E0` | [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]") | `alFxPull` | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x80065968` | [alFxParamHdl](../progress/src/alFxParamHdl.c "[[alFxParamHdl]]") | `alFxParamHdl` | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x80065B58` | [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | `_loadOutputBuffer` | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x80065D70` | `_loadBuffer` | `_loadBuffer` | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x80065EE0` | [\_saveBuffer](../progress/src/_saveBuffer.c "[[_saveBuffer]]") | `_saveBuffer` | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x80066050` | [\_filterBuffer](../progress/src/_filterBuffer.c "[[_filterBuffer]]") | `_filterBuffer` | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x80066180` | `alSavePull` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x80066228` | [alSaveParam](../progress/src/alSaveParam.c "[[alSaveParam]]") | `alSaveParam` | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x80066250` | `alCopy` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
| `0x80066290` | `osInvalICache` | `osInvalICache` | libultra handwritten assembly | Invalidates the instruction cache lines covering a memory range, used after loading code. | Exact bytes |
| `0x80066310` | `osWritebackDCache` | `osWritebackDCache` | libultra handwritten assembly | Writes dirty data cache lines covering a memory range back to RDRAM, typically before a DMA reads it. | Exact bytes |
| `0x80066390` | `bcmp` | `bcmp` | libultra handwritten assembly | Compares two byte buffers of a given length, returning zero if they are equal. | Exact bytes |
| `0x800664A0` | `bcopy` | `bcopy` | libultra handwritten assembly | Copies a block of bytes from source to destination, handling overlapping buffers. | Exact bytes |
| `0x800667C0` | `_Printf` | `_Printf` | decompals/ultralib e24c836796df | The core formatter behind sprintf and osSyncPrintf: parses the format string and passes output through a callback. | Exact bytes |
| `0x80066D30` | `_Putfld` | `_Putfld` | libc | Formats one printf conversion field (integer, float, string, character or pointer) into the output buffer. | Its name |
| `0x800671F0` | `__osGetCause` | `__osGetCause` | libultra handwritten assembly |  | Exact bytes |
| `0x80067200` | `osGetCount` | `osGetCount` | libultra handwritten assembly |  | Exact bytes |
| `0x80067210` | `__osGetSR` | `__osGetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80067220` | `__osSetCompare` | `__osSetCompare` | libultra handwritten assembly |  | Exact bytes |
| `0x80067230` | `__osSetFpcCsr` | `__osSetFpcCsr` | libultra handwritten assembly |  | Exact bytes |
| `0x80067240` | `__osSetSR` | `__osSetSR` | libultra handwritten assembly |  | Exact bytes |
| `0x80067290` | [\_\_osSpSetPc](../progress/src/__osSpSetPc.c "[[__osSpSetPc]]") | `__osSpSetPc` | libultra | Sets the RSP's program counter when it is halted. | Its name |
| `0x800672C0` | [\_\_osSpRawStartDma](../progress/src/__osSpRawStartDma.c "[[__osSpRawStartDma]]") | `__osSpRawStartDma` | libultra | Starts a DMA between RDRAM and RSP memory. | Its name |
| `0x800673F0` | [\_\_osContAddressCrc](../progress/src/__osContAddressCrc.c "[[__osContAddressCrc]]") | `__osContAddressCrc` | libultra | Computes the 5-bit CRC of a Controller Pak address sent with a read or write. | Its name |
| `0x8006745C` | [\_\_osContDataCrc](../progress/src/__osContDataCrc.c "[[__osContDataCrc]]") | `__osContDataCrc` | libultra | Computes the 8-bit CRC of a 32-byte Controller Pak data block. | Its name |
| `0x800674E0` | `osDestroyThread` | `osDestroyThread` | decompals/ultralib e24c836796df | Removes a thread from all scheduler queues so it never runs again; destroying the current thread switches to another. | Exact bytes |
| `0x800675C0` | `osMapTLBRdb` | `osMapTLBRdb` | libultra handwritten assembly | Maps a TLB entry over the rdb debug port's address range for host communication. | Exact bytes |
| `0x80067620` | `osUnmapTLBAll` | `osUnmapTLBAll` | libultra handwritten assembly | Invalidates all TLB entries. | Exact bytes |
| `0x80067670` | [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]") | `__osViInit` | libultra | Initialises the video interface's contexts and default mode. | Its name |
| `0x80067790` | [osPfsChecker](../progress/src/osPfsChecker.c "[[osPfsChecker]]") | `osPfsChecker` | libultra | Checks and repairs the Controller Pak file system (inode table and directory) consistency. | Its name |
| `0x80067BF0` | `corrupted_init` | `corrupted_init` | decompals/ultralib e24c836796df |  | Exact bytes |
| `0x80067EB0` | `_Litob` | `_Litob` | libc | Converts an integer to text in decimal, octal or hex for printf's %d, %o, %u, %x and %X conversions. | Its name |
| `0x80068100` | `_Ldtob` | `_Ldtob` | decompals/ultralib e24c836796df | Converts a floating-point value to text for printf's %e, %f and %g conversions. | Exact bytes |
| `0x80068540` | [\_Ldunscale](../progress/src/_Ldunscale.c "[[_Ldunscale]]") | `_Ldunscale` | libc | Splits a double into a scaled fraction and a binary exponent, handling infinity and NaN for printf. | Its name |
| `0x800685D8` | [\_Genld](../progress/src/_Genld.c "[[_Genld]]") | `_Genld` | libc | Formats a long double (double) for printf's %e, %f and %g conversions from its digit string and exponent. | Its name |
| `0x80068BA0` | `ldiv` | `ldiv` | libultra C library | Divides two longs, returning the quotient and remainder in an ldiv_t. | Exact bytes |
| `0x80068C24` | [lldiv](../progress/src/lldiv.c "[[lldiv]]") | `lldiv` | libc | Divides two long longs, returning the quotient and remainder in an lldiv_t. | Its name |
| `0x80069240` | [strcpy](../progress/src/strcpy.c "[[strcpy]]") | `strcpy` | libc | Copies a NUL-terminated string to a destination and returns the destination. | Its name |
| `0x800693D8` | `func_800693D8` | `__udivdi3_by_64` | KMC handwritten runtime |  | Exact bytes |
| `0x800694D4` | `func_800694D4` | `__udivdi3_by_32` | KMC handwritten runtime |  | Exact bytes |
| `0x80069710` | `func_80069710` | `__udivdi3` | KMC handwritten runtime |  | Exact bytes |
