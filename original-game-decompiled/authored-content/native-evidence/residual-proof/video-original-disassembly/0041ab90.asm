0041ab90 6aff                     push -1
0041ab92 68e8a77e00               push 0x7ea7e8
0041ab97 64a100000000             mov eax, dword ptr fs:[0]
0041ab9d 50                       push eax
0041ab9e 64892500000000           mov dword ptr fs:[0], esp
0041aba5 51                       push ecx
0041aba6 56                       push esi
0041aba7 8bf1                     mov esi, ecx
0041aba9 57                       push edi
0041abaa 89742408                 mov dword ptr [esp + 8], esi
0041abae e8bdfeffff               call 0x41aa70
0041abb3 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0041abb7 8d7e14                   lea edi, [esi + 0x14]
0041abba 6a01                     push 1
0041abbc 50                       push eax
0041abbd 8bcf                     mov ecx, edi
0041abbf c744241c00000000         mov dword ptr [esp + 0x1c], 0
0041abc7 e844f7ffff               call 0x41a310
0041abcc 668b442420               mov ax, word ptr [esp + 0x20]
0041abd1 c706dc1e7f00             mov dword ptr [esi], 0x7f1edc
0041abd7 6685c0                   test ax, ax
0041abda c707341e7f00             mov dword ptr [edi], 0x7f1e34
0041abe0 c746242c1e7f00           mov dword ptr [esi + 0x24], 0x7f1e2c
0041abe7 c746301c1e7f00           mov dword ptr [esi + 0x30], 0x7f1e1c
0041abee c78680000000141e7f00     mov dword ptr [esi + 0x80], 0x7f1e14
0041abf8 c786e40000000c1e7f00     mov dword ptr [esi + 0xe4], 0x7f1e0c
0041ac02 b901000000               mov ecx, 1
0041ac07 66898628010000           mov word ptr [esi + 0x128], ax
0041ac0e 7405                     je 0x41ac15
0041ac10 b903000000               mov ecx, 3
0041ac15 66c7862a0100000000       mov word ptr [esi + 0x12a], 0
0041ac1e c7862c01000000000000     mov dword ptr [esi + 0x12c], 0
0041ac28 a1f89e8000               mov eax, dword ptr [0x809ef8]
0041ac2d 85c0                     test eax, eax
0041ac2f 750c                     jne 0x41ac3d
0041ac31 51                       push ecx
0041ac32 ff15e8037f00             call dword ptr [0x7f03e8]
0041ac38 a3f49e8000               mov dword ptr [0x809ef4], eax
0041ac3d a1f89e8000               mov eax, dword ptr [0x809ef8]
0041ac42 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
0041ac46 40                       inc eax
0041ac47 5f                       pop edi
0041ac48 a3f89e8000               mov dword ptr [0x809ef8], eax
0041ac4d 8bc6                     mov eax, esi
0041ac4f 5e                       pop esi
0041ac50 64890d00000000           mov dword ptr fs:[0], ecx
0041ac57 83c410                   add esp, 0x10
0041ac5a c20800                   ret 8
