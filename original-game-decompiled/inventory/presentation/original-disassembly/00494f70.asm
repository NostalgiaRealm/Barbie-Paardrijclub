; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00494f70; retained body ranges 00494f70-00494fe8
; range 00494f70-00494fe8
00494f70 6aff                     push -1
00494f72 68e8e17e00               push 0x7ee1e8
00494f77 64a100000000             mov eax, dword ptr fs:[0]
00494f7d 50                       push eax
00494f7e 64892500000000           mov dword ptr fs:[0], esp
00494f85 51                       push ecx
00494f86 8b442418                 mov eax, dword ptr [esp + 0x18]
00494f8a 56                       push esi
00494f8b 8bf1                     mov esi, ecx
00494f8d 50                       push eax
00494f8e 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
00494f92 89742408                 mov dword ptr [esp + 8], esi
00494f96 51                       push ecx
00494f97 8bce                     mov ecx, esi
00494f99 e852870100               call 0x4ad6f0
00494f9e 68f06f4900               push 0x496ff0
00494fa3 68306f4900               push 0x496f30
00494fa8 6a02                     push 2
00494faa 8d5620                   lea edx, [esi + 0x20]
00494fad 6a0c                     push 0xc
00494faf 52                       push edx
00494fb0 c744242400000000         mov dword ptr [esp + 0x24], 0
00494fb8 e885983400               call 0x7de842
00494fbd 8b4c2408                 mov ecx, dword ptr [esp + 8]
00494fc1 b801000000               mov eax, 1
00494fc6 89461c                   mov dword ptr [esi + 0x1c], eax
00494fc9 6689461a                 mov word ptr [esi + 0x1a], ax
00494fcd c706505f7f00             mov dword ptr [esi], 0x7f5f50
00494fd3 66c746180000             mov word ptr [esi + 0x18], 0
00494fd9 8bc6                     mov eax, esi
00494fdb 64890d00000000           mov dword ptr fs:[0], ecx
00494fe2 5e                       pop esi
00494fe3 83c410                   add esp, 0x10
00494fe6 c20800                   ret 8
