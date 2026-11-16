0041a710 8b442404                 mov eax, dword ptr [esp + 4]
0041a714 66837c240800             cmp word ptr [esp + 8], 0
0041a71a 56                       push esi
0041a71b 8bf1                     mov esi, ecx
0041a71d 57                       push edi
0041a71e bf00e00f00               mov edi, 0xfe000
0041a723 8986e4000000             mov dword ptr [esi + 0xe4], eax
0041a729 7405                     je 0x41a730
0041a72b bf00e20f00               mov edi, 0xfe200
0041a730 8b86f0000000             mov eax, dword ptr [esi + 0xf0]
0041a736 85c0                     test eax, eax
0041a738 7411                     je 0x41a74b
0041a73a 81cf80000000             or edi, 0x80
0041a740 85c0                     test eax, eax
0041a742 7407                     je 0x41a74b
0041a744 50                       push eax
0041a745 ff15d4037f00             call dword ptr [0x7f03d4]
0041a74b 8b8ee4000000             mov ecx, dword ptr [esi + 0xe4]
0041a751 6aff                     push -1
0041a753 57                       push edi
0041a754 51                       push ecx
0041a755 ff15d0037f00             call dword ptr [0x7f03d0]
0041a75b 85c0                     test eax, eax
0041a75d 8986dc000000             mov dword ptr [esi + 0xdc], eax
0041a763 7508                     jne 0x41a76d
0041a765 5f                       pop edi
0041a766 6633c0                   xor ax, ax
0041a769 5e                       pop esi
0041a76a c20800                   ret 8
0041a76d 66c786e80000000100       mov word ptr [esi + 0xe8], 1
0041a776 8b0de49e8000             mov ecx, dword ptr [0x809ee4]
0041a77c 53                       push ebx
0041a77d 55                       push ebp
0041a77e 8b11                     mov edx, dword ptr [ecx]
0041a780 6a00                     push 0
0041a782 ff5248                   call dword ptr [edx + 0x48]
0041a785 8b0de49e8000             mov ecx, dword ptr [0x809ee4]
0041a78b 8d542414                 lea edx, [esp + 0x14]
0041a78f 52                       push edx
0041a790 8d54241c                 lea edx, [esp + 0x1c]
0041a794 8b01                     mov eax, dword ptr [ecx]
0041a796 8d9e06010000             lea ebx, [esi + 0x106]
0041a79c 8dae04010000             lea ebp, [esi + 0x104]
0041a7a2 52                       push edx
0041a7a3 8dbe00010000             lea edi, [esi + 0x100]
0041a7a9 53                       push ebx
0041a7aa 55                       push ebp
0041a7ab 57                       push edi
0041a7ac ff5064                   call dword ptr [eax + 0x64]
0041a7af 8b3f                     mov edi, dword ptr [edi]
0041a7b1 85ff                     test edi, edi
0041a7b3 741d                     je 0x41a7d2
0041a7b5 0fbf03                   movsx eax, word ptr [ebx]
0041a7b8 0fbf4d00                 movsx ecx, word ptr [ebp]
0041a7bc 8b96dc000000             mov edx, dword ptr [esi + 0xdc]
0041a7c2 6a00                     push 0
0041a7c4 57                       push edi
0041a7c5 50                       push eax
0041a7c6 51                       push ecx
0041a7c7 6a00                     push 0
0041a7c9 6a00                     push 0
0041a7cb 52                       push edx
0041a7cc ff15cc037f00             call dword ptr [0x7f03cc]
0041a7d2 8b0de49e8000             mov ecx, dword ptr [0x809ee4]
0041a7d8 8b01                     mov eax, dword ptr [ecx]
0041a7da ff504c                   call dword ptr [eax + 0x4c]
0041a7dd 5d                       pop ebp
0041a7de 5b                       pop ebx
0041a7df 5f                       pop edi
0041a7e0 66b80100                 mov ax, 1
0041a7e4 5e                       pop esi
0041a7e5 c20800                   ret 8
