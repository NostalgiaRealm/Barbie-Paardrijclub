0040f9d0 6aff                     push -1
0040f9d2 68889e7e00               push 0x7e9e88
0040f9d7 64a100000000             mov eax, dword ptr fs:[0]
0040f9dd 50                       push eax
0040f9de 64892500000000           mov dword ptr fs:[0], esp
0040f9e5 51                       push ecx
0040f9e6 8b442418                 mov eax, dword ptr [esp + 0x18]
0040f9ea 53                       push ebx
0040f9eb 55                       push ebp
0040f9ec 56                       push esi
0040f9ed 8bf1                     mov esi, ecx
0040f9ef 57                       push edi
0040f9f0 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
0040f9f4 50                       push eax
0040f9f5 51                       push ecx
0040f9f6 8bce                     mov ecx, esi
0040f9f8 89742418                 mov dword ptr [esp + 0x18], esi
0040f9fc e8ffbc0000               call 0x41b700
0040fa01 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
0040fa05 bb01000000               mov ebx, 1
0040fa0a 8d6e18                   lea ebp, [esi + 0x18]
0040fa0d 53                       push ebx
0040fa0e 33ff                     xor edi, edi
0040fa10 53                       push ebx
0040fa11 6888158000               push 0x801588
0040fa16 897c2428                 mov dword ptr [esp + 0x28], edi
0040fa1a c706a4127f00             mov dword ptr [esi], 0x7f12a4
0040fa20 c7460c9c127f00           mov dword ptr [esi + 0xc], 0x7f129c
0040fa27 c7450090127f00           mov dword ptr [ebp], 0x7f1290
0040fa2e c7466c88127f00           mov dword ptr [esi + 0x6c], 0x7f1288
0040fa35 c7467c78127f00           mov dword ptr [esi + 0x7c], 0x7f1278
0040fa3c e8afd80300               call 0x44d2f0
0040fa41 57                       push edi
0040fa42 68ec018000               push 0x8001ec
0040fa47 8bce                     mov ecx, esi
0040fa49 899e08010000             mov dword ptr [esi + 0x108], ebx
0040fa4f e8acc40000               call 0x41bf00
0040fa54 53                       push ebx
0040fa55 68e0018000               push 0x8001e0
0040fa5a 8bce                     mov ecx, esi
0040fa5c e89fc40000               call 0x41bf00
0040fa61 6a02                     push 2
0040fa63 68d4018000               push 0x8001d4
0040fa68 8bce                     mov ecx, esi
0040fa6a e891c40000               call 0x41bf00
0040fa6f 6a03                     push 3
0040fa71 68c8018000               push 0x8001c8
0040fa76 8bce                     mov ecx, esi
0040fa78 e883c40000               call 0x41bf00
0040fa7d 6a04                     push 4
0040fa7f 68bc018000               push 0x8001bc
0040fa84 8bce                     mov ecx, esi
0040fa86 e875c40000               call 0x41bf00
0040fa8b 6a05                     push 5
0040fa8d 68b0018000               push 0x8001b0
0040fa92 8bce                     mov ecx, esi
0040fa94 e867c40000               call 0x41bf00
0040fa99 6a06                     push 6
0040fa9b 68a4018000               push 0x8001a4
0040faa0 8bce                     mov ecx, esi
0040faa2 e859c40000               call 0x41bf00
0040faa7 8b8694000000             mov eax, dword ptr [esi + 0x94]
0040faad 51                       push ecx
0040faae d94044                   fld dword ptr [eax + 0x44]
0040fab1 d91c24                   fstp dword ptr [esp]
0040fab4 d94040                   fld dword ptr [eax + 0x40]
0040fab7 51                       push ecx
0040fab8 8bce                     mov ecx, esi
0040faba d91c24                   fstp dword ptr [esp]
0040fabd e89ec60000               call 0x41c160
0040fac2 66899ec4010000           mov word ptr [esi + 0x1c4], bx
0040fac9 6689bec0010000           mov word ptr [esi + 0x1c0], di
0040fad0 66891da09a8000           mov word ptr [0x809aa0], bx
0040fad7 c786600100001d030000     mov dword ptr [esi + 0x160], 0x31d
0040fae1 89be64010000             mov dword ptr [esi + 0x164], edi
0040fae7 66899efc000000           mov word ptr [esi + 0xfc], bx
0040faee 89be08020000             mov dword ptr [esi + 0x208], edi
0040faf4 899e10020000             mov dword ptr [esi + 0x210], ebx
0040fafa 89be0c020000             mov dword ptr [esi + 0x20c], edi
0040fb00 89be00020000             mov dword ptr [esi + 0x200], edi
0040fb06 89befc010000             mov dword ptr [esi + 0x1fc], edi
0040fb0c 89beec010000             mov dword ptr [esi + 0x1ec], edi
0040fb12 89bef0010000             mov dword ptr [esi + 0x1f0], edi
0040fb18 89bef4010000             mov dword ptr [esi + 0x1f4], edi
0040fb1e 68f8018000               push 0x8001f8
0040fb23 8bce                     mov ecx, esi
0040fb25 89be04020000             mov dword ptr [esi + 0x204], edi
0040fb2b 89bef8010000             mov dword ptr [esi + 0x1f8], edi
0040fb31 e84ac30000               call 0x41be80
0040fb36 8b8eec000000             mov ecx, dword ptr [esi + 0xec]
0040fb3c 6800409c45               push 0x459c4000
0040fb41 51                       push ecx
0040fb42 d94108                   fld dword ptr [ecx + 8]
0040fb45 8b11                     mov edx, dword ptr [ecx]
0040fb47 d91c24                   fstp dword ptr [esp]
0040fb4a d94104                   fld dword ptr [ecx + 4]
0040fb4d 51                       push ecx
0040fb4e d91c24                   fstp dword ptr [esp]
0040fb51 ff5204                   call dword ptr [edx + 4]
0040fb54 8bce                     mov ecx, esi
0040fb56 66899ec4000000           mov word ptr [esi + 0xc4], bx
0040fb5d e8ee110000               call 0x410d50
0040fb62 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0040fb68 8b8824030000             mov ecx, dword ptr [eax + 0x324]
0040fb6e 41                       inc ecx
0040fb6f 898824030000             mov dword ptr [eax + 0x324], ecx
0040fb75 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0040fb7b 6689985c030000           mov word ptr [eax + 0x35c], bx
0040fb82 8b96b8010000             mov edx, dword ptr [esi + 0x1b8]
0040fb88 8b0d609a8000             mov ecx, dword ptr [0x809a60]
0040fb8e 81c270020000             add edx, 0x270
0040fb94 51                       push ecx
0040fb95 52                       push edx
0040fb96 e8b521ffff               call 0x401d50
0040fb9b 8b0d00a58000             mov ecx, dword ptr [0x80a500]
0040fba1 8bc6                     mov eax, esi
0040fba3 83c408                   add esp, 8
0040fba6 8b510c                   mov edx, dword ptr [ecx + 0xc]
0040fba9 f7d8                     neg eax
0040fbab 1bc0                     sbb eax, eax
0040fbad 83c10c                   add ecx, 0xc
0040fbb0 23c5                     and eax, ebp
0040fbb2 50                       push eax
0040fbb3 ff5208                   call dword ptr [edx + 8]
0040fbb6 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0040fbba 8bc6                     mov eax, esi
0040fbbc 5f                       pop edi
0040fbbd 5e                       pop esi
0040fbbe 5d                       pop ebp
0040fbbf 5b                       pop ebx
0040fbc0 64890d00000000           mov dword ptr fs:[0], ecx
0040fbc7 83c410                   add esp, 0x10
0040fbca c20800                   ret 8
