# Audio

How the game makes sound: its audio libraries, the formats of its samples and music, and the functions that play them.

## Libraries

Code for sound and music that came with the console's SDK or another library.

| Library | Version | Functions | Code | Recognised by |
| --- | --- | --- | --- | --- |
| naudio |  | 43: `n_alResampleParam`, [alBnkfNew](../progress/src/alBnkfNew.c "[[alBnkfNew]]"), [\_bnkfPatchBank](../progress/src/_bnkfPatchBank.c "[[_bnkfPatchBank]]"), [\_bnkfPatchInst](../progress/src/_bnkfPatchInst.c "[[_bnkfPatchInst]]"), [\_bnkfPatchSound](../progress/src/_bnkfPatchSound.c "[[_bnkfPatchSound]]"), … | 12,816 bytes | Its functions |
| LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 |  | 12: `alSndpNew`, `_sndpVoiceHandler`, `alSndpAllocate`, `alSndpPlay`, `alSndpStop`, … | 1,632 bytes | Its functions |
| libultra C library | libultra 2.0J–2.0L | 11: `alSeqFileNew`, `alLink`, `alUnlink`, `alHeapDBAlloc`, `alSndpDeallocate`, … | 1,116 bytes | Its functions |
| libultra |  | 9: [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]"), [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [alSynAddPlayer](../progress/src/alSynAddPlayer.c "[[alSynAddPlayer]]"), [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]"), [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]"), … | 1,836 bytes | Its functions |
| decompals/ultralib e24c836796df |  | 2: `osAiSetFrequency`, `alSynSetFXMix` | 440 bytes | Its functions |
| libultra 2.0H / LIBGULTRA_D.A / sha256:44c1546109bf65af412b72cad714a075d45eb71a9fc585559774ae04c97de764 |  | 1: `_allocatePVoice` | 336 bytes | Its functions |

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by | How it was recognised |
| --- | --- | --- | --- | --- | --- | --- | --- |
| N64 sound-bank controls | audio | 29 | 61,640 bytes | validated | `0x00486A70` | 0 | B1 control graph, envelopes, key maps, sample extents and predictor books passed. Sample-table placement is unresolved; no sample bytes are classified. |

## The game's functions

The game's own code for sound and music, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8000BA50` | `func_8000BA50` |  | Calls alHeapDBAlloc, alHeapInit, alInit and 3 more | Not matched yet |
| `0x8000BEF4` | `func_8000BEF4` |  | Calls alClose | Not matched yet |
| `0x8000BF64` | `func_8000BF64` |  | Calls alSndpDeallocate, alSndpGetState | Not matched yet |
| `0x8000C17C` | `func_8000C17C` |  | Calls alCents2Ratio, alSndpAllocate, alSndpSetFXMix and 4 more | Not matched yet |
| `0x8000C3B8` | `func_8000C3B8` |  | Calls alSndpGetState, alSndpPlay | Not matched yet |
| `0x8000C474` | `func_8000C474` |  | Calls alSndpDeallocate, alSndpGetState, alSndpStop | Not matched yet |
| `0x8000C5D8` | `func_8000C5D8` |  | Calls alSndpSetVol | Not matched yet |
| `0x8000C670` | `func_8000C670` |  | Calls alSndpSetPan | Not matched yet |
| `0x8000C6F0` | `func_8000C6F0` |  | Calls alCents2Ratio, alSndpSetPitch | Not matched yet |
| `0x8000C830` | `func_8000C830` |  | Calls alSndpDeallocate, alSndpGetState, alSndpSetVol and 1 more | Not matched yet |
| `0x8000C960` | `func_8000C960` |  | Calls alAudioFrame, osAiSetNextBuffer | Not matched yet |
| `0x8000CB54` | `func_8000CB54` |  | Calls alLink, alUnlink | Not matched yet |
| `0x8000CD0C` | `func_8000CD0C` |  | Calls alLink, alUnlink | Not matched yet |
| `0x8000CF4C` | `func_8000CF4C` |  | Calls alBnkfNew | Not matched yet |
| `0x8000FDB0` | `func_8000FDB0` |  | Calls n_alResampleParam | Not matched yet |
| `0x80059680` | `func_80059680` |  | Calls _allocatePVoice | Not matched yet |
| `0x80064774` | [\_pullSubFrame](../progress/src/_pullSubFrame.c "[[_pullSubFrame]]") |  | Calls _getRate | Matched C |

## Library functions

| Address | Function | Library | What it does | Recognised by |
| --- | --- | --- | --- | --- |
| `0x800470D4` | `n_alResampleParam` | naudio | Sets a parameter (such as pitch) of a voice's resampler. | Its name |
| `0x80059858` | `_allocatePVoice` | libultra 2.0H / LIBGULTRA_D.A / sha256:44c1546109bf65af412b72cad714a075d45eb71a9fc585559774ae04c97de764 | Synthesizer helper: takes a physical voice from the free list (or steals a lower-priority one); returns success. | Exact bytes |
| `0x8005AD40` | `osAiSetFrequency` | decompals/ultralib e24c836796df | Sets the audio DAC output frequency, returning the rate actually used. | Exact bytes |
| `0x8005AE60` | [osAiSetNextBuffer](../progress/src/osAiSetNextBuffer.c "[[osAiSetNextBuffer]]") | libultra | Queues an audio buffer for DMA to the audio interface; returns -1 if the interface is busy. | Its name |
| `0x8005AF00` | `alSeqFileNew` | libultra C library | Prepares a loaded sequence bank file by turning its offsets into pointers. | Exact bytes |
| `0x8005AF40` | [alBnkfNew](../progress/src/alBnkfNew.c "[[alBnkfNew]]") | naudio | Prepares a loaded bank file for use by turning its offsets into pointers, given the sample table's address. | Its name |
| `0x8005AFD4` | [\_bnkfPatchBank](../progress/src/_bnkfPatchBank.c "[[_bnkfPatchBank]]") | naudio | Bank-file loader helper: turns a bank's file offsets into pointers and patches its instruments. | Its name |
| `0x8005B080` | [\_bnkfPatchInst](../progress/src/_bnkfPatchInst.c "[[_bnkfPatchInst]]") | naudio | Bank-file loader helper: turns an instrument's offsets into pointers and patches its sounds. | Its name |
| `0x8005B114` | [\_bnkfPatchSound](../progress/src/_bnkfPatchSound.c "[[_bnkfPatchSound]]") | naudio | Bank-file loader helper: turns a sound's envelope, keymap and wavetable offsets into pointers. | Its name |
| `0x8005B16C` | [\_bnkfPatchWaveTable](../progress/src/_bnkfPatchWaveTable.c "[[_bnkfPatchWaveTable]]") | naudio | Bank-file loader helper: turns a wavetable's offsets into pointers, adding the sample table base. | Its name |
| `0x8005B1D0` | [alInit](../progress/src/alInit.c "[[alInit]]") | naudio | Initialises the audio library and its synthesizer from a configuration. | Its name |
| `0x8005B1FC` | [alClose](../progress/src/alClose.c "[[alClose]]") | naudio | Shuts down the audio library and its synthesizer. | Its name |
| `0x8005B22C` | `alLink` | libultra C library | Inserts an element into a doubly linked list after another. | Exact bytes |
| `0x8005B24C` | `alUnlink` | libultra C library | Removes an element from the audio library's doubly linked list. | Exact bytes |
| `0x8005B280` | [alHeapInit](../progress/src/alHeapInit.c "[[alHeapInit]]") | naudio | Initialises an audio heap over a block of memory. | Its name |
| `0x8005B2C0` | `alHeapDBAlloc` | libultra C library | Allocates memory from an audio heap, recording the caller's file and line in debug builds. | Exact bytes |
| `0x8005B310` | `alSndpNew` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Initialises a sound player for playing individual sound effects and adds it to the synthesizer as a client. | Exact bytes |
| `0x8005B438` | `_sndpVoiceHandler` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sound player callback that processes due sound events and returns the time to the next. | Exact bytes |
| `0x8005B914` | `_removeEvents` | naudio | Removes all events for a given voice or object from an event queue. | Its name |
| `0x8005BA10` | `alSndpAllocate` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Allocates a sound in a sound player for a given sound; returns its id or -1. | Exact bytes |
| `0x8005BAD0` | `alSndpDeallocate` | libultra C library | Frees a sound allocated in a sound player. | Exact bytes |
| `0x8005BB30` | `alSndpPlay` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Starts playing the sound player's current target sound. | Exact bytes |
| `0x8005BB90` | `alSndpStop` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Stops the sound player's current target sound. | Exact bytes |
| `0x8005BBE0` | `alSndpGetState` | libultra C library | Returns the playback state (stopped, playing or stopping) of the sound player's current sound. | Exact bytes |
| `0x8005BC00` | `alSndpSetPitch` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the pitch ratio of the sound player's current target sound. | Exact bytes |
| `0x8005BC50` | `alSndpSetPriority` | libultra C library | Sets the voice-allocation priority of the given sound in the sound player. | Exact bytes |
| `0x8005BC80` | `alSndpSetVol` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the volume of the sound player's current target sound. | Exact bytes |
| `0x8005BCD0` | `alSndpSetPan` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the stereo pan of the sound player's current target sound. | Exact bytes |
| `0x8005BD20` | `alSndpSetFXMix` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Sets the effects (wet/dry) mix of the sound player's current target sound. | Exact bytes |
| `0x8005BD70` | [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]") | libultra | Initialises the synthesizer driver: its voices, physical voice pool, buses and effects, from a configuration. | Its name |
| `0x8005C03C` | [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]") | naudio | Builds the audio command list for one frame of output samples; the game calls it every audio frame and passes the list to the RSP. | Its name |
| `0x8005C230` | `_collectPVoices` | naudio | Synthesizer helper: returns physical voices whose release has finished to the free list. | Its name |
| `0x8005C284` | [\_freePVoice](../progress/src/_freePVoice.c "[[_freePVoice]]") | naudio | Synthesizer helper: returns a physical voice to the free list. | Its name |
| `0x8005C2C4` | `_timeToSamplesNoRound` | naudio | Helper: converts microseconds to an output sample count without rounding. | Its name |
| `0x8005C30C` | [\_timeToSamples](../progress/src/_timeToSamples.c "[[_timeToSamples]]") | naudio | Helper: converts microseconds to an output sample count, rounded to the frame granularity. | Its name |
| `0x8005C3C0` | [alSynAddPlayer](../progress/src/alSynAddPlayer.c "[[alSynAddPlayer]]") | libultra | Adds a client player (sequence or sound player) to the synthesizer's list of players called each audio frame. | Its name |
| `0x8005C410` | `alSynFreeVoice` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Releases a physical voice back to the synthesizer's free pool. | Exact bytes |
| `0x8005C4B0` | [alSynStopVoice](../progress/src/alSynStopVoice.c "[[alSynStopVoice]]") | libultra | Stops a synthesizer voice. | Its name |
| `0x8005C530` | [alSynStartVoice](../progress/src/alSynStartVoice.c "[[alSynStartVoice]]") | libultra | Starts a synthesizer voice playing a wavetable. | Its name |
| `0x8005C5D0` | [alSynSetPitch](../progress/src/alSynSetPitch.c "[[alSynSetPitch]]") | libultra | Sets the pitch ratio of a synthesizer voice. | Its name |
| `0x8005C660` | [alSynSetVol](../progress/src/alSynSetVol.c "[[alSynSetVol]]") | libultra | Ramps a synthesizer voice's volume to a target over a given time. | Its name |
| `0x8005C720` | `alSynSetFXMix` | decompals/ultralib e24c836796df | Sets how much of a voice is sent to the effects bus. | Exact bytes |
| `0x8005C7C0` | [alSynSetPan](../progress/src/alSynSetPan.c "[[alSynSetPan]]") | libultra | Sets the stereo pan of a synthesizer voice. | Its name |
| `0x8005C850` | [alSynAllocFX](../progress/src/alSynAllocFX.c "[[alSynAllocFX]]") | libultra | Allocates an effects (reverb) bus on the synthesizer with the given configuration. | Its name |
| `0x8005C8F0` | [alCents2Ratio](../progress/src/alCents2Ratio.c "[[alCents2Ratio]]") | naudio | Converts a pitch offset in cents to a frequency ratio. | Its name |
| `0x80062DF4` | [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") | naudio | Initialises an effects unit (reverb, chorus, flange, echo) from a configuration. | Its name |
| `0x8006328C` | [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]") | naudio | Initialises an envelope mixer, which applies volume envelopes and pan to a voice. | Its name |
| `0x80063344` | [alLoadNew](../progress/src/alLoadNew.c "[[alLoadNew]]") | naudio | Initialises a sample loader for ADPCM or raw samples. | Its name |
| `0x800633F4` | [alResampleNew](../progress/src/alResampleNew.c "[[alResampleNew]]") | naudio | Initialises a resampler, which changes a voice's pitch. | Its name |
| `0x80063480` | [alAuxBusNew](../progress/src/alAuxBusNew.c "[[alAuxBusNew]]") | naudio | Initialises an auxiliary bus that sums voices before the effects. | Its name |
| `0x800634DC` | [alMainBusNew](../progress/src/alMainBusNew.c "[[alMainBusNew]]") | naudio | Initialises the main bus, which mixes dry voices and effect returns. | Its name |
| `0x80063538` | [alSaveNew](../progress/src/alSaveNew.c "[[alSaveNew]]") | naudio | Initialises the save stage, which writes the final mix to the output buffer. | Its name |
| `0x80063580` | [alAdpcmPull](../progress/src/alAdpcmPull.c "[[alAdpcmPull]]") | naudio | ADPCM resampler-chain pull: emits commands to load and decode the compressed samples a voice needs this frame. | Its name |
| `0x800639C4` | [alRaw16Pull](../progress/src/alRaw16Pull.c "[[alRaw16Pull]]") | naudio | Raw 16-bit sample loader pull: emits commands to load uncompressed samples a voice needs this frame. | Its name |
| `0x80063D60` | [alLoadParam](../progress/src/alLoadParam.c "[[alLoadParam]]") | naudio | Sets a parameter on a sample loader, such as the wavetable or its loop. | Its name |
| `0x80063F0C` | [\_decodeChunk](../progress/src/_decodeChunk.c "[[_decodeChunk]]") | naudio | ADPCM decoder helper: emits the audio commands that DMA and decode one chunk of compressed samples. | Its name |
| `0x80064090` | `alAuxBusPull` | libultra C library | Auxiliary bus pull: mixes the output of its sources into the bus buffer. | Exact bytes |
| `0x800641A0` | [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]") | naudio | Envelope mixer pull: emits commands to apply a voice's volume ramp and pan and mix it into the output. | Its name |
| `0x800646A0` | [alEnvmixerParam](../progress/src/alEnvmixerParam.c "[[alEnvmixerParam]]") | naudio | Sets a parameter on an envelope mixer, such as volume, pan or its source. | Its name |
| `0x80064B4C` | `_getRate` | naudio | Envelope mixer helper: computes the per-sample rate to ramp volume between two levels over a time. | Its name |
| `0x80064DCC` | `_getVol` | naudio | Envelope mixer helper: computes the volume reached after ramping for a number of samples. | Its name |
| `0x80064E50` | [alEvtqNew](../progress/src/alEvtqNew.c "[[alEvtqNew]]") | naudio | Initialises an event queue with a pool of event items. | Its name |
| `0x80064ECC` | [alEvtqNextEvent](../progress/src/alEvtqNextEvent.c "[[alEvtqNextEvent]]") | naudio | Takes the next event off an event queue and returns the time until it. | Its name |
| `0x80064F64` | `alEvtqPostEvent` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Adds an event to an event queue, to happen a given time from now. | Exact bytes |
| `0x80065070` | `alEvtqFlush` | LIB 2.0H / LIBGULTR.A / sha256:a208d80b8f279749e2aa2b155bbd9ccbb101e9f5175787dbaf10b0d372fd7413 | Removes all events from an event queue. | Exact bytes |
| `0x800650E8` | [alEvtqFlushType](../progress/src/alEvtqFlushType.c "[[alEvtqFlushType]]") | naudio | Removes all events of a given type from an event queue. | Its name |
| `0x800651C0` | `alMainBusPull` | libultra C library | Main bus pull: mixes its sources into the main output buffer. | Exact bytes |
| `0x80065330` | [alResamplePull](../progress/src/alResamplePull.c "[[alResamplePull]]") | naudio | Resampler pull: emits commands to resample a voice to its pitch. | Its name |
| `0x8006551C` | [alResampleParam](../progress/src/alResampleParam.c "[[alResampleParam]]") | naudio | Sets a parameter on a resampler, such as its pitch ratio. | Its name |
| `0x800655E0` | [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]") | naudio | Effects unit pull: emits commands to run the delay lines and filters and produce the wet output. | Its name |
| `0x80065968` | [alFxParamHdl](../progress/src/alFxParamHdl.c "[[alFxParamHdl]]") | naudio | Sets a parameter of one section of an effects unit, such as a delay or gain. | Its name |
| `0x80065B58` | [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]") | naudio | Effect helper: emits commands that load a delay tap into DMEM, resampling it when the tap is modulated. | Its name |
| `0x80065D70` | `_loadBuffer` | naudio | Effect helper: emits commands that load a section of a delay line from RDRAM into DMEM, handling wraparound. | Its name |
| `0x80065EE0` | [\_saveBuffer](../progress/src/_saveBuffer.c "[[_saveBuffer]]") | naudio | Effect helper: emits commands that store DMEM samples back into a delay line, handling wraparound. | Its name |
| `0x80066050` | [\_filterBuffer](../progress/src/_filterBuffer.c "[[_filterBuffer]]") | naudio | Effect helper: emits the commands that run a low-pass filter over a delay line's buffer. | Its name |
| `0x80066180` | `alSavePull` | libultra C library | Save stage pull: emits commands that write the final interleaved samples to RDRAM. | Exact bytes |
| `0x80066228` | [alSaveParam](../progress/src/alSaveParam.c "[[alSaveParam]]") | naudio | Sets a parameter on the save stage, such as its source or output address. | Its name |
| `0x80066250` | `alCopy` | libultra C library | Copies a number of bytes from one buffer to another; a simple audio library helper. | Exact bytes |
