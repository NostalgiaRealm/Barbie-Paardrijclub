0041db80 56                       push esi
0041db81 57                       push edi
0041db82 8b7c240c                 mov edi, dword ptr [esp + 0xc]
0041db86 68302c8000               push 0x802c30
0041db8b 8bf1                     mov esi, ecx
0041db8d 57                       push edi
0041db8e e86db93c00               call 0x7e9500
0041db93 83c408                   add esp, 8
0041db96 85c0                     test eax, eax
0041db98 751c                     jne 0x41dbb6
0041db9a 8b8680010000             mov eax, dword ptr [esi + 0x180]
0041dba0 85c0                     test eax, eax
0041dba2 7412                     je 0x41dbb6
0041dba4 50                       push eax
0041dba5 8bce                     mov ecx, esi
0041dba7 e8e4f5ffff               call 0x41d190
0041dbac c7868001000000000000     mov dword ptr [esi + 0x180], 0
0041dbb6 57                       push edi
0041dbb7 8bce                     mov ecx, esi
0041dbb9 e852ad0200               call 0x448910
0041dbbe 5f                       pop edi
0041dbbf 5e                       pop esi
0041dbc0 c20400                   ret 4
