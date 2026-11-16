0044eb00 83ec44                   sub esp, 0x44
0044eb03 56                       push esi
0044eb04 57                       push edi
0044eb05 b910000000               mov ecx, 0x10
0044eb0a 33c0                     xor eax, eax
0044eb0c 8d7c2408                 lea edi, [esp + 8]
0044eb10 f3ab                     rep stosd dword ptr es:[edi], eax
0044eb12 66ab                     stosw word ptr es:[edi], ax
0044eb14 8d442408                 lea eax, [esp + 8]
0044eb18 c744240842000000         mov dword ptr [esp + 8], 0x42
0044eb20 50                       push eax
0044eb21 c744242000050000         mov dword ptr [esp + 0x20], 0x500
0044eb29 e8baa93900               call 0x7e94e8
0044eb2e 8b442414                 mov eax, dword ptr [esp + 0x14]
0044eb32 8b35f0007f00             mov esi, dword ptr [0x7f00f0]
0044eb38 85c0                     test eax, eax
0044eb3a 7403                     je 0x44eb3f
0044eb3c 50                       push eax
0044eb3d ffd6                     call esi
0044eb3f 8b442410                 mov eax, dword ptr [esp + 0x10]
0044eb43 85c0                     test eax, eax
0044eb45 742f                     je 0x44eb76
0044eb47 50                       push eax
0044eb48 ff15ec007f00             call dword ptr [0x7f00ec]
0044eb4e 85c0                     test eax, eax
0044eb50 741d                     je 0x44eb6f
0044eb52 66c7402c0200             mov word ptr [eax + 0x2c], 2
0044eb58 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0044eb5c 50                       push eax
0044eb5d 51                       push ecx
0044eb5e ff1560007f00             call dword ptr [0x7f0060]
0044eb64 8b542410                 mov edx, dword ptr [esp + 0x10]
0044eb68 52                       push edx
0044eb69 ff1504017f00             call dword ptr [0x7f0104]
0044eb6f 8b442410                 mov eax, dword ptr [esp + 0x10]
0044eb73 50                       push eax
0044eb74 ffd6                     call esi
0044eb76 8b442418                 mov eax, dword ptr [esp + 0x18]
0044eb7a 5f                       pop edi
0044eb7b 5e                       pop esi
0044eb7c 83c444                   add esp, 0x44
0044eb7f c3                       ret 
