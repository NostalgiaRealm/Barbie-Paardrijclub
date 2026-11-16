00450300 6aff                     push -1
00450302 6884bd7e00               push 0x7ebd84
00450307 64a100000000             mov eax, dword ptr fs:[0]
0045030d 50                       push eax
0045030e 64892500000000           mov dword ptr fs:[0], esp
00450315 51                       push ecx
00450316 53                       push ebx
00450317 56                       push esi
00450318 8bf1                     mov esi, ecx
0045031a 57                       push edi
0045031b 8974240c                 mov dword ptr [esp + 0xc], esi
0045031f e8bcf90100               call 0x46fce0
00450324 8d9ed0000000             lea ebx, [esi + 0xd0]
0045032a 33ff                     xor edi, edi
0045032c 8bcb                     mov ecx, ebx
0045032e 897c2418                 mov dword ptr [esp + 0x18], edi
00450332 e829bd0000               call 0x45c060
00450337 89bedc000000             mov dword ptr [esi + 0xdc], edi
0045033d 89bee0000000             mov dword ptr [esi + 0xe0], edi
00450343 89bee4000000             mov dword ptr [esi + 0xe4], edi
00450349 6689bee8000000           mov word ptr [esi + 0xe8], di
00450350 c644241802               mov byte ptr [esp + 0x18], 2
00450355 89beec000000             mov dword ptr [esi + 0xec], edi
0045035b c786f000000001000000     mov dword ptr [esi + 0xf0], 1
00450365 89bef4000000             mov dword ptr [esi + 0xf4], edi
0045036b 89bef8000000             mov dword ptr [esi + 0xf8], edi
00450371 c786fc00000001000000     mov dword ptr [esi + 0xfc], 1
0045037b 89be00010000             mov dword ptr [esi + 0x100], edi
00450381 89be04010000             mov dword ptr [esi + 0x104], edi
00450387 e8f4c30100               call 0x46c780
0045038c 8b10                     mov edx, dword ptr [eax]
0045038e 8bc8                     mov ecx, eax
00450390 ff523c                   call dword ptr [edx + 0x3c]
00450393 f7d8                     neg eax
00450395 1bc0                     sbb eax, eax
00450397 c7860c01000001000000     mov dword ptr [esi + 0x10c], 1
004503a1 f7d8                     neg eax
004503a3 898608010000             mov dword ptr [esi + 0x108], eax
004503a9 8b442420                 mov eax, dword ptr [esp + 0x20]
004503ad 89be14010000             mov dword ptr [esi + 0x114], edi
004503b3 89be18010000             mov dword ptr [esi + 0x118], edi
004503b9 89be1c010000             mov dword ptr [esi + 0x11c], edi
004503bf 89be20010000             mov dword ptr [esi + 0x120], edi
004503c5 c706f0457f00             mov dword ptr [esi], 0x7f45f0
004503cb c74610e8457f00           mov dword ptr [esi + 0x10], 0x7f45e8
004503d2 c7461cd8457f00           mov dword ptr [esi + 0x1c], 0x7f45d8
004503d9 c7466cd0457f00           mov dword ptr [esi + 0x6c], 0x7f45d0
004503e0 c703c8457f00             mov dword ptr [ebx], 0x7f45c8
004503e6 8b8890000000             mov ecx, dword ptr [eax + 0x90]
004503ec 898edc000000             mov dword ptr [esi + 0xdc], ecx
004503f2 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004503f6 8bc6                     mov eax, esi
004503f8 5f                       pop edi
004503f9 5e                       pop esi
004503fa 64890d00000000           mov dword ptr fs:[0], ecx
00450401 5b                       pop ebx
00450402 83c410                   add esp, 0x10
00450405 c20400                   ret 4
