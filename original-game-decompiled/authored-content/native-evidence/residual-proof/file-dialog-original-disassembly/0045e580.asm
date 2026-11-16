0045e580 6aff                     push -1
0045e582 6803c67e00               push 0x7ec603
0045e587 64a100000000             mov eax, dword ptr fs:[0]
0045e58d 50                       push eax
0045e58e 64892500000000           mov dword ptr fs:[0], esp
0045e595 51                       push ecx
0045e596 56                       push esi
0045e597 8bf1                     mov esi, ecx
0045e599 89742404                 mov dword ptr [esp + 4], esi
0045e59d c706504c7f00             mov dword ptr [esi], 0x7f4c50
0045e5a3 c744241001000000         mov dword ptr [esp + 0x10], 1
0045e5ab e8f0030000               call 0x45e9a0
0045e5b0 8d4e0c                   lea ecx, [esi + 0xc]
0045e5b3 c644241000               mov byte ptr [esp + 0x10], 0
0045e5b8 e8a30e0000               call 0x45f460
0045e5bd 8bce                     mov ecx, esi
0045e5bf c7442410ffffffff         mov dword ptr [esp + 0x10], 0xffffffff
0045e5c7 e8b4810300               call 0x496780
0045e5cc 8b4c2408                 mov ecx, dword ptr [esp + 8]
0045e5d0 5e                       pop esi
0045e5d1 64890d00000000           mov dword ptr fs:[0], ecx
0045e5d8 83c410                   add esp, 0x10
0045e5db c3                       ret 
