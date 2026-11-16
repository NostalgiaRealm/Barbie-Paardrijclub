0041e5e0 83ec20                   sub esp, 0x20
0041e5e3 56                       push esi
0041e5e4 8bf1                     mov esi, ecx
0041e5e6 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0041e5ec 8b8880020000             mov ecx, dword ptr [eax + 0x280]
0041e5f2 8b848888020000           mov eax, dword ptr [eax + ecx*4 + 0x288]
0041e5f9 8d48f6                   lea ecx, [eax - 0xa]
0041e5fc 83f91d                   cmp ecx, 0x1d
0041e5ff 7732                     ja 0x41e633
0041e601 33d2                     xor edx, edx
0041e603 8a9180e64100             mov dl, byte ptr [ecx + 0x41e680]
0041e609 ff249568e64100           jmp dword ptr [edx*4 + 0x41e668]
0041e610 b807080000               mov eax, 0x807
0041e615 eb2d                     jmp 0x41e644
0041e617 b806080000               mov eax, 0x806
0041e61c eb26                     jmp 0x41e644
0041e61e b89c020000               mov eax, 0x29c
0041e623 eb1f                     jmp 0x41e644
0041e625 b89d020000               mov eax, 0x29d
0041e62a eb18                     jmp 0x41e644
0041e62c b89e020000               mov eax, 0x29e
0041e631 eb11                     jmp 0x41e644
0041e633 83f80b                   cmp eax, 0xb
0041e636 7c07                     jl 0x41e63f
0041e638 0578020000               add eax, 0x278
0041e63d eb05                     jmp 0x41e644
0041e63f 0577020000               add eax, 0x277
0041e644 50                       push eax
0041e645 8d442408                 lea eax, [esp + 8]
0041e649 68882c8000               push 0x802c88
0041e64e 50                       push eax
0041e64f e84afa3b00               call 0x7de09e
0041e654 83c40c                   add esp, 0xc
0041e657 8d4c2404                 lea ecx, [esp + 4]
0041e65b 51                       push ecx
0041e65c 8bce                     mov ecx, esi
0041e65e e8edebffff               call 0x41d250
0041e663 5e                       pop esi
0041e664 83c420                   add esp, 0x20
0041e667 c3                       ret 
