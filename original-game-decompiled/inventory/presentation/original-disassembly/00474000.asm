; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00474000; retained body ranges 00474000-004740ec
; range 00474000-004740ec
00474000 6aff                     push -1
00474002 689dd57e00               push 0x7ed59d
00474007 64a100000000             mov eax, dword ptr fs:[0]
0047400d 50                       push eax
0047400e 64892500000000           mov dword ptr fs:[0], esp
00474015 83ec08                   sub esp, 8
00474018 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0047401c 56                       push esi
0047401d 57                       push edi
0047401e 33ff                     xor edi, edi
00474020 8bf1                     mov esi, ecx
00474022 3bc7                     cmp eax, edi
00474024 8974240c                 mov dword ptr [esp + 0xc], esi
00474028 897c2408                 mov dword ptr [esp + 8], edi
0047402c 741e                     je 0x47404c
0047402e 8d8e98000000             lea ecx, [esi + 0x98]
00474034 c74610e0567f00           mov dword ptr [esi + 0x10], 0x7f56e0
0047403b e8403c0000               call 0x477c80
00474040 c744240801000000         mov dword ptr [esp + 8], 1
00474048 897c2418                 mov dword ptr [esp + 0x18], edi
0047404c 57                       push edi
0047404d 8bce                     mov ecx, esi
0047404f e82c97ffff               call 0x46d780
00474054 89be80000000             mov dword ptr [esi + 0x80], edi
0047405a 89be84000000             mov dword ptr [esi + 0x84], edi
00474060 89be88000000             mov dword ptr [esi + 0x88], edi
00474066 8b4610                   mov eax, dword ptr [esi + 0x10]
00474069 c70620567f00             mov dword ptr [esi], 0x7f5620
0047406f 8b4804                   mov ecx, dword ptr [eax + 4]
00474072 c744311010567f00         mov dword ptr [ecx + esi + 0x10], 0x7f5610
0047407a 8b5610                   mov edx, dword ptr [esi + 0x10]
0047407d 8b4204                   mov eax, dword ptr [edx + 4]
00474080 668b542420               mov dx, word ptr [esp + 0x20]
00474085 8d8878ffffff             lea ecx, [eax - 0x88]
0047408b 894c060c                 mov dword ptr [esi + eax + 0xc], ecx
0047408f 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00474093 897e48                   mov dword ptr [esi + 0x48], edi
00474096 897e40                   mov dword ptr [esi + 0x40], edi
00474099 897e3c                   mov dword ptr [esi + 0x3c], edi
0047409c 66897e5c                 mov word ptr [esi + 0x5c], di
004740a0 66897e58                 mov word ptr [esi + 0x58], di
004740a4 66897e56                 mov word ptr [esi + 0x56], di
004740a8 66897e54                 mov word ptr [esi + 0x54], di
004740ac 897e74                   mov dword ptr [esi + 0x74], edi
004740af 897e78                   mov dword ptr [esi + 0x78], edi
004740b2 897e7c                   mov dword ptr [esi + 0x7c], edi
004740b5 66897e5e                 mov word ptr [esi + 0x5e], di
004740b9 66897e60                 mov word ptr [esi + 0x60], di
004740bd 66897e62                 mov word ptr [esi + 0x62], di
004740c1 89be8c000000             mov dword ptr [esi + 0x8c], edi
004740c7 897e44                   mov dword ptr [esi + 0x44], edi
004740ca 6689be92000000           mov word ptr [esi + 0x92], di
004740d1 6689565a                 mov word ptr [esi + 0x5a], dx
004740d5 c74664ffffffff           mov dword ptr [esi + 0x64], 0xffffffff
004740dc 8bc6                     mov eax, esi
004740de 5f                       pop edi
004740df 64890d00000000           mov dword ptr fs:[0], ecx
004740e6 5e                       pop esi
004740e7 83c414                   add esp, 0x14
004740ea c20800                   ret 8
