0041e530 8b81b8010000             mov eax, dword ptr [ecx + 0x1b8]
0041e536 8b8880020000             mov ecx, dword ptr [eax + 0x280]
0041e53c 8b848888020000           mov eax, dword ptr [eax + ecx*4 + 0x288]
0041e543 8d48f6                   lea ecx, [eax - 0xa]
0041e546 83f91d                   cmp ecx, 0x1d
0041e549 7732                     ja 0x41e57d
0041e54b 33d2                     xor edx, edx
0041e54d 8a91c0e54100             mov dl, byte ptr [ecx + 0x41e5c0]
0041e553 ff2495a8e54100           jmp dword ptr [edx*4 + 0x41e5a8]
0041e55a b807080000               mov eax, 0x807
0041e55f eb2d                     jmp 0x41e58e
0041e561 b806080000               mov eax, 0x806
0041e566 eb26                     jmp 0x41e58e
0041e568 b89c020000               mov eax, 0x29c
0041e56d eb1f                     jmp 0x41e58e
0041e56f b89d020000               mov eax, 0x29d
0041e574 eb18                     jmp 0x41e58e
0041e576 b89e020000               mov eax, 0x29e
0041e57b eb11                     jmp 0x41e58e
0041e57d 83f80b                   cmp eax, 0xb
0041e580 7c07                     jl 0x41e589
0041e582 0578020000               add eax, 0x278
0041e587 eb05                     jmp 0x41e58e
0041e589 0577020000               add eax, 0x277
0041e58e 50                       push eax
0041e58f 68882c8000               push 0x802c88
0041e594 68049f8000               push 0x809f04
0041e599 e800fb3b00               call 0x7de09e
0041e59e 83c40c                   add esp, 0xc
0041e5a1 b8049f8000               mov eax, 0x809f04
0041e5a6 c3                       ret 
