0041d7a0 83ec20                   sub esp, 0x20
0041d7a3 56                       push esi
0041d7a4 8bf1                     mov esi, ecx
0041d7a6 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
0041d7ac 8b8880020000             mov ecx, dword ptr [eax + 0x280]
0041d7b2 8b848888020000           mov eax, dword ptr [eax + ecx*4 + 0x288]
0041d7b9 8d48f6                   lea ecx, [eax - 0xa]
0041d7bc 83f91d                   cmp ecx, 0x1d
0041d7bf 7732                     ja 0x41d7f3
0041d7c1 33d2                     xor edx, edx
0041d7c3 8a9150d84100             mov dl, byte ptr [ecx + 0x41d850]
0041d7c9 ff249538d84100           jmp dword ptr [edx*4 + 0x41d838]
0041d7d0 b807080000               mov eax, 0x807
0041d7d5 eb2d                     jmp 0x41d804
0041d7d7 b806080000               mov eax, 0x806
0041d7dc eb26                     jmp 0x41d804
0041d7de b89c020000               mov eax, 0x29c
0041d7e3 eb1f                     jmp 0x41d804
0041d7e5 b89d020000               mov eax, 0x29d
0041d7ea eb18                     jmp 0x41d804
0041d7ec b89e020000               mov eax, 0x29e
0041d7f1 eb11                     jmp 0x41d804
0041d7f3 83f80b                   cmp eax, 0xb
0041d7f6 7c07                     jl 0x41d7ff
0041d7f8 0578020000               add eax, 0x278
0041d7fd eb05                     jmp 0x41d804
0041d7ff 0577020000               add eax, 0x277
0041d804 50                       push eax
0041d805 8d442408                 lea eax, [esp + 8]
0041d809 68882c8000               push 0x802c88
0041d80e 50                       push eax
0041d80f e88a083c00               call 0x7de09e
0041d814 83c40c                   add esp, 0xc
0041d817 8d4c2404                 lea ecx, [esp + 4]
0041d81b 51                       push ecx
0041d81c 8bce                     mov ecx, esi
0041d81e e82dfaffff               call 0x41d250
0041d823 8b542428                 mov edx, dword ptr [esp + 0x28]
0041d827 8bce                     mov ecx, esi
0041d829 52                       push edx
0041d82a e821faffff               call 0x41d250
0041d82f 5e                       pop esi
0041d830 83c420                   add esp, 0x20
0041d833 c20400                   ret 4
