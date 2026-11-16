00402f80 83ec0c                   sub esp, 0xc
00402f83 53                       push ebx
00402f84 56                       push esi
00402f85 8b5c241c                 mov ebx, dword ptr [esp + 0x1c]
00402f89 57                       push edi
00402f8a 55                       push ebp
00402f8b 33ff                     xor edi, edi
00402f8d 6a08                     push 8
00402f8f 53                       push ebx
00402f90 ff150ca24000             call dword ptr [0x40a20c]
00402f96 8d442418                 lea eax, [esp + 0x18]
00402f9a 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
00402f9e 50                       push eax
00402f9f 51                       push ecx
00402fa0 e872040000               call 0x403417
00402fa5 3bc7                     cmp eax, edi
00402fa7 8be8                     mov ebp, eax
00402fa9 0f8483000000             je 0x403032
00402faf 55                       push ebp
00402fb0 6a40                     push 0x40
00402fb2 ff15fca14000             call dword ptr [0x40a1fc]
00402fb8 50                       push eax
00402fb9 ff15eca14000             call dword ptr [0x40a1ec]
00402fbf 3bc7                     cmp eax, edi
00402fc1 8bf0                     mov esi, eax
00402fc3 746d                     je 0x403032
00402fc5 8b442420                 mov eax, dword ptr [esp + 0x20]
00402fc9 56                       push esi
00402fca 55                       push ebp
00402fcb 57                       push edi
00402fcc 50                       push eax
00402fcd e83f040000               call 0x403411
00402fd2 85c0                     test eax, eax
00402fd4 7442                     je 0x403018
00402fd6 8d442414                 lea eax, [esp + 0x14]
00402fda 8d4c2410                 lea ecx, [esp + 0x10]
00402fde 897c2410                 mov dword ptr [esp + 0x10], edi
00402fe2 50                       push eax
00402fe3 51                       push ecx
00402fe4 6888724000               push 0x407288
00402fe9 56                       push esi
00402fea e81c040000               call 0x40340b
00402fef 85c0                     test eax, eax
00402ff1 7425                     je 0x403018
00402ff3 8b442410                 mov eax, dword ptr [esp + 0x10]
00402ff7 3bc7                     cmp eax, edi
00402ff9 741d                     je 0x403018
00402ffb 8b4808                   mov ecx, dword ptr [eax + 8]
00402ffe 8b500c                   mov edx, dword ptr [eax + 0xc]
00403001 894b04                   mov dword ptr [ebx + 4], ecx
00403004 8913                     mov dword ptr [ebx], edx
00403006 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
0040300a 3bcf                     cmp ecx, edi
0040300c 7405                     je 0x403013
0040300e 8b501c                   mov edx, dword ptr [eax + 0x1c]
00403011 8911                     mov dword ptr [ecx], edx
00403013 bf01000000               mov edi, 1
00403018 56                       push esi
00403019 8b1d10a24000             mov ebx, dword ptr [0x40a210]
0040301f ffd3                     call ebx
00403021 50                       push eax
00403022 ff15e8a14000             call dword ptr [0x40a1e8]
00403028 56                       push esi
00403029 ffd3                     call ebx
0040302b 50                       push eax
0040302c ff15f8a14000             call dword ptr [0x40a1f8]
00403032 8bc7                     mov eax, edi
00403034 5d                       pop ebp
00403035 5f                       pop edi
00403036 5e                       pop esi
00403037 5b                       pop ebx
00403038 83c40c                   add esp, 0xc
0040303b c3                       ret 
