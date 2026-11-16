# DOS entry programs

All 67 MZ inputs also retain a small 16-bit DOS entry program in front of their PE/NE/LE header. These are separately recovered here so that the native analysis does not silently omit the DOS path. Every input uses one of two exact fourteen-byte, seven-instruction programs: select its code segment as the data segment, print a dollar-terminated message with DOS interrupt21/AH09, and terminate with status1 using interrupt21/AX4c01.

The 67 inputs contain eleven distinct complete stub regions and five distinct messages. Message text, alignment and linker metadata after the terminating call remain exact raw bytes; they are not falsely counted as more functions. Every input has zero DOS relocations and a zero CS:IP entry, verified before the reconstruction is emitted. The packed installer DOS stubs are covered independently of their 32-bit unpacking entry.

Each module directory has original stub bytes, original-offset disassembly, readable reconstructed pseudocode and a reusable structured analysis record. The corresponding full input and native Ghidra database remain in the module's normal inventory location. The pseudocode is an explicit reconstruction from all seven original instructions, not original authored source or a demonstrated buildable replacement. These entries are counted separately from the native function-index totals.

Reproduce from the project root with `re-python original-game-decompiled/scripts/recover_dos_stubs.py`. `coverage.json` reconciles every module ID and source hash and reports zero unresolved DOS control-flow paths.
