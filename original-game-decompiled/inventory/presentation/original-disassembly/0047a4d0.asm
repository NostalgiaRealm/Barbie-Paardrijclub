; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0047a4d0; retained body ranges 0047a4d0-0047a62c
; range 0047a4d0-0047a62c
0047a4d0 6aff                     push -1
0047a4d2 6829da7e00               push 0x7eda29
0047a4d7 64a100000000             mov eax, dword ptr fs:[0]
0047a4dd 50                       push eax
0047a4de 64892500000000           mov dword ptr fs:[0], esp
0047a4e5 51                       push ecx
0047a4e6 53                       push ebx
0047a4e7 55                       push ebp
0047a4e8 56                       push esi
0047a4e9 8bf1                     mov esi, ecx
0047a4eb 57                       push edi
0047a4ec 89742410                 mov dword ptr [esp + 0x10], esi
0047a4f0 e85bcffeff               call 0x467450
0047a4f5 8d7e20                   lea edi, [esi + 0x20]
0047a4f8 c744241c00000000         mov dword ptr [esp + 0x1c], 0
0047a500 8bcf                     mov ecx, edi
0047a502 e8a9420200               call 0x49e7b0
0047a507 8d5e3c                   lea ebx, [esi + 0x3c]
0047a50a c644241c01               mov byte ptr [esp + 0x1c], 1
0047a50f 8bcb                     mov ecx, ebx
0047a511 e8dad10100               call 0x4976f0
0047a516 8d6e4c                   lea ebp, [esi + 0x4c]
0047a519 c644241c02               mov byte ptr [esp + 0x1c], 2
0047a51e 8bcd                     mov ecx, ebp
0047a520 e87b440200               call 0x49e9a0
0047a525 8d4e58                   lea ecx, [esi + 0x58]
0047a528 e833370200               call 0x49dc60
0047a52d c7450054597f00           mov dword ptr [ebp], 0x7f5954
0047a534 8b6c2424                 mov ebp, dword ptr [esp + 0x24]
0047a538 c70628597f00             mov dword ptr [esi], 0x7f5928
0047a53e c70718597f00             mov dword ptr [edi], 0x7f5918
0047a544 c70308597f00             mov dword ptr [ebx], 0x7f5908
0047a54a c74658f0587f00           mov dword ptr [esi + 0x58], 0x7f58f0
0047a551 89ae9c000000             mov dword ptr [esi + 0x9c], ebp
0047a557 a1cca48000               mov eax, dword ptr [0x80a4cc]
0047a55c 8b5d28                   mov ebx, dword ptr [ebp + 0x28]
0047a55f 8d7d28                   lea edi, [ebp + 0x28]
0047a562 33c9                     xor ecx, ecx
0047a564 c644241c03               mov byte ptr [esp + 0x1c], 3
0047a569 3bc1                     cmp eax, ecx
0047a56b 740a                     je 0x47a577
0047a56d 8b10                     mov edx, dword ptr [eax]
0047a56f 8915cca48000             mov dword ptr [0x80a4cc], edx
0047a575 eb36                     jmp 0x47a5ad
0047a577 8b15c8a48000             mov edx, dword ptr [0x80a4c8]
0047a57d a1c4a48000               mov eax, dword ptr [0x80a4c4]
0047a582 3bd0                     cmp edx, eax
0047a584 751c                     jne 0x47a5a2
0047a586 8bcf                     mov ecx, edi
0047a588 e823060000               call 0x47abb0
0047a58d 8b0dc8a48000             mov ecx, dword ptr [0x80a4c8]
0047a593 8bc1                     mov eax, ecx
0047a595 83c10c                   add ecx, 0xc
0047a598 890dc8a48000             mov dword ptr [0x80a4c8], ecx
0047a59e 33c9                     xor ecx, ecx
0047a5a0 eb0b                     jmp 0x47a5ad
0047a5a2 8bc2                     mov eax, edx
0047a5a4 83c20c                   add edx, 0xc
0047a5a7 8915c8a48000             mov dword ptr [0x80a4c8], edx
0047a5ad 8d5008                   lea edx, [eax + 8]
0047a5b0 3bd1                     cmp edx, ecx
0047a5b2 7402                     je 0x47a5b6
0047a5b4 8932                     mov dword ptr [edx], esi
0047a5b6 8918                     mov dword ptr [eax], ebx
0047a5b8 8b5304                   mov edx, dword ptr [ebx + 4]
0047a5bb 895004                   mov dword ptr [eax + 4], edx
0047a5be 8b5304                   mov edx, dword ptr [ebx + 4]
0047a5c1 56                       push esi
0047a5c2 8902                     mov dword ptr [edx], eax
0047a5c4 894304                   mov dword ptr [ebx + 4], eax
0047a5c7 8b5704                   mov edx, dword ptr [edi + 4]
0047a5ca 8b07                     mov eax, dword ptr [edi]
0047a5cc 42                       inc edx
0047a5cd 895704                   mov dword ptr [edi + 4], edx
0047a5d0 8b5004                   mov edx, dword ptr [eax + 4]
0047a5d3 b840000000               mov eax, 0x40
0047a5d8 8996bc000000             mov dword ptr [esi + 0xbc], edx
0047a5de 898ea0000000             mov dword ptr [esi + 0xa0], ecx
0047a5e4 898ea4000000             mov dword ptr [esi + 0xa4], ecx
0047a5ea 898ec0000000             mov dword ptr [esi + 0xc0], ecx
0047a5f0 8986b4000000             mov dword ptr [esi + 0xb4], eax
0047a5f6 8986b8000000             mov dword ptr [esi + 0xb8], eax
0047a5fc 8b4500                   mov eax, dword ptr [ebp]
0047a5ff 898eac000000             mov dword ptr [esi + 0xac], ecx
0047a605 898eb0000000             mov dword ptr [esi + 0xb0], ecx
0047a60b 8bcd                     mov ecx, ebp
0047a60d ff5008                   call dword ptr [eax + 8]
0047a610 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0047a614 8986a8000000             mov dword ptr [esi + 0xa8], eax
0047a61a 8bc6                     mov eax, esi
0047a61c 5f                       pop edi
0047a61d 5e                       pop esi
0047a61e 5d                       pop ebp
0047a61f 64890d00000000           mov dword ptr fs:[0], ecx
0047a626 5b                       pop ebx
0047a627 83c410                   add esp, 0x10
0047a62a c20400                   ret 4
