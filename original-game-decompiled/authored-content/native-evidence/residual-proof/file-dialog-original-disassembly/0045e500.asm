0045e500 6aff                     push -1
0045e502 68d8c57e00               push 0x7ec5d8
0045e507 64a100000000             mov eax, dword ptr fs:[0]
0045e50d 50                       push eax
0045e50e 64892500000000           mov dword ptr fs:[0], esp
0045e515 51                       push ecx
0045e516 56                       push esi
0045e517 8bf1                     mov esi, ecx
0045e519 89742404                 mov dword ptr [esp + 4], esi
0045e51d e81e820300               call 0x496740
0045e522 8d4e0c                   lea ecx, [esi + 0xc]
0045e525 c744241000000000         mov dword ptr [esp + 0x10], 0
0045e52d e87e0c0000               call 0x45f1b0
0045e532 8b4c2408                 mov ecx, dword ptr [esp + 8]
0045e536 c706504c7f00             mov dword ptr [esi], 0x7f4c50
0045e53c 66c746080000             mov word ptr [esi + 8], 0
0045e542 c7461c00000000           mov dword ptr [esi + 0x1c], 0
0045e549 8bc6                     mov eax, esi
0045e54b 64890d00000000           mov dword ptr fs:[0], ecx
0045e552 5e                       pop esi
0045e553 83c410                   add esp, 0x10
0045e556 c3                       ret 
