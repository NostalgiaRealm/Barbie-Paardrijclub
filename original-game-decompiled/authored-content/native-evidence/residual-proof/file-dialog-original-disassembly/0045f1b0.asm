0045f1b0 6aff                     push -1
0045f1b2 6823c77e00               push 0x7ec723
0045f1b7 64a100000000             mov eax, dword ptr fs:[0]
0045f1bd 50                       push eax
0045f1be 64892500000000           mov dword ptr fs:[0], esp
0045f1c5 83ec30                   sub esp, 0x30
0045f1c8 53                       push ebx
0045f1c9 55                       push ebp
0045f1ca 56                       push esi
0045f1cb 8bf1                     mov esi, ecx
0045f1cd 57                       push edi
0045f1ce 6a14                     push 0x14
0045f1d0 89742414                 mov dword ptr [esp + 0x14], esi
0045f1d4 c706884c7f00             mov dword ptr [esi], 0x7f4c88
0045f1da e80ce83700               call 0x7dd9eb
0045f1df 83c404                   add esp, 4
0045f1e2 89442414                 mov dword ptr [esp + 0x14], eax
0045f1e6 33ff                     xor edi, edi
0045f1e8 3bc7                     cmp eax, edi
0045f1ea 897c2448                 mov dword ptr [esp + 0x48], edi
0045f1ee 7409                     je 0x45f1f9
0045f1f0 8bc8                     mov ecx, eax
0045f1f2 e899750300               call 0x496790
0045f1f7 eb02                     jmp 0x45f1fb
0045f1f9 33c0                     xor eax, eax
0045f1fb 3bc7                     cmp eax, edi
0045f1fd c7442448ffffffff         mov dword ptr [esp + 0x48], 0xffffffff
0045f205 894604                   mov dword ptr [esi + 4], eax
0045f208 0f85b3000000             jne 0x45f2c1
0045f20e 6a1c                     push 0x1c
0045f210 83ec08                   sub esp, 8
0045f213 8bcc                     mov ecx, esp
0045f215 89642420                 mov dword ptr [esp + 0x20], esp
0045f219 681c788000               push 0x80781c
0045f21e e87d40fbff               call 0x4132a0
0045f223 57                       push edi
0045f224 6a01                     push 1
0045f226 8d4c2440                 lea ecx, [esp + 0x40]
0045f22a e851a9feff               call 0x449b80
0045f22f 8bd8                     mov ebx, eax
0045f231 8b03                     mov eax, dword ptr [ebx]
0045f233 c744244801000000         mov dword ptr [esp + 0x48], 1
0045f23b 89442418                 mov dword ptr [esp + 0x18], eax
0045f23f 8b4b04                   mov ecx, dword ptr [ebx + 4]
0045f242 894c241c                 mov dword ptr [esp + 0x1c], ecx
0045f246 897c2420                 mov dword ptr [esp + 0x20], edi
0045f24a 66897c2424               mov word ptr [esp + 0x24], di
0045f24f 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045f253 8d4c2420                 lea ecx, [esp + 0x20]
0045f257 8d5501                   lea edx, [ebp + 1]
0045f25a 52                       push edx
0045f25b e8c0fdffff               call 0x45f020
0045f260 8b4308                   mov eax, dword ptr [ebx + 8]
0045f263 3bc7                     cmp eax, edi
0045f265 7505                     jne 0x45f26c
0045f267 b8d4988000               mov eax, 0x8098d4
0045f26c 8bf8                     mov edi, eax
0045f26e 83c9ff                   or ecx, 0xffffffff
0045f271 33c0                     xor eax, eax
0045f273 8d542418                 lea edx, [esp + 0x18]
0045f277 f2ae                     repne scasb al, byte ptr es:[edi]
0045f279 f7d1                     not ecx
0045f27b 2bf9                     sub edi, ecx
0045f27d 68e8987f00               push 0x7f98e8
0045f282 8bc1                     mov eax, ecx
0045f284 8bf7                     mov esi, edi
0045f286 8b7c2424                 mov edi, dword ptr [esp + 0x24]
0045f28a 52                       push edx
0045f28b c1e902                   shr ecx, 2
0045f28e f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045f290 8bc8                     mov ecx, eax
0045f292 83e103                   and ecx, 3
0045f295 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045f297 66896c242c               mov word ptr [esp + 0x2c], bp
0045f29c 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
0045f29f 894c2430                 mov dword ptr [esp + 0x30], ecx
0045f2a3 e882f43700               call 0x7de72a
0045f2a8 8b442434                 mov eax, dword ptr [esp + 0x34]
0045f2ac c7442448ffffffff         mov dword ptr [esp + 0x48], 0xffffffff
0045f2b4 50                       push eax
0045f2b5 e826e73700               call 0x7dd9e0
0045f2ba 8b742414                 mov esi, dword ptr [esp + 0x14]
0045f2be 83c404                   add esp, 4
0045f2c1 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
0045f2c5 8bc6                     mov eax, esi
0045f2c7 5f                       pop edi
0045f2c8 5e                       pop esi
0045f2c9 5d                       pop ebp
0045f2ca 64890d00000000           mov dword ptr fs:[0], ecx
0045f2d1 5b                       pop ebx
0045f2d2 83c43c                   add esp, 0x3c
0045f2d5 c3                       ret 
