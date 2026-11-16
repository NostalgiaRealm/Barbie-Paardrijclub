; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004a08b0; retained body ranges 004a08b0-004a090d
; range 004a08b0-004a090d
004a08b0 6aff                     push -1
004a08b2 68bbe87e00               push 0x7ee8bb
004a08b7 64a100000000             mov eax, dword ptr fs:[0]
004a08bd 50                       push eax
004a08be 64892500000000           mov dword ptr fs:[0], esp
004a08c5 51                       push ecx
004a08c6 689c000000               push 0x9c
004a08cb e81bd13300               call 0x7dd9eb
004a08d0 83c404                   add esp, 4
004a08d3 89442400                 mov dword ptr [esp], eax
004a08d7 85c0                     test eax, eax
004a08d9 c744240c00000000         mov dword ptr [esp + 0xc], 0
004a08e1 741a                     je 0x4a08fd
004a08e3 6a01                     push 1
004a08e5 6a00                     push 0
004a08e7 8bc8                     mov ecx, eax
004a08e9 e81237fdff               call 0x474000
004a08ee 8b4c2404                 mov ecx, dword ptr [esp + 4]
004a08f2 64890d00000000           mov dword ptr fs:[0], ecx
004a08f9 83c410                   add esp, 0x10
004a08fc c3                       ret 
004a08fd 8b4c2404                 mov ecx, dword ptr [esp + 4]
004a0901 33c0                     xor eax, eax
004a0903 64890d00000000           mov dword ptr fs:[0], ecx
004a090a 83c410                   add esp, 0x10
004a090d c3                       ret 
