0045e700 64a100000000             mov eax, dword ptr fs:[0]
0045e706 6aff                     push -1
0045e708 6840c67e00               push 0x7ec640
0045e70d 50                       push eax
0045e70e 64892500000000           mov dword ptr fs:[0], esp
0045e715 83ec28                   sub esp, 0x28
0045e718 56                       push esi
0045e719 8b7110                   mov esi, dword ptr [ecx + 0x10]
0045e71c 57                       push edi
0045e71d 33ff                     xor edi, edi
0045e71f 66397908                 cmp word ptr [ecx + 8], di
0045e723 0f84de000000             je 0x45e807
0045e729 8b542440                 mov edx, dword ptr [esp + 0x40]
0045e72d 8b01                     mov eax, dword ptr [ecx]
0045e72f 57                       push edi
0045e730 52                       push edx
0045e731 ff500c                   call dword ptr [eax + 0xc]
0045e734 8b4610                   mov eax, dword ptr [esi + 0x10]
0045e737 50                       push eax
0045e738 ff151c017f00             call dword ptr [0x7f011c]
0045e73e 85c0                     test eax, eax
0045e740 0f85c1000000             jne 0x45e807
0045e746 55                       push ebp
0045e747 53                       push ebx
0045e748 6a42                     push 0x42
0045e74a 83ec08                   sub esp, 8
0045e74d 8bcc                     mov ecx, esp
0045e74f 89642454                 mov dword ptr [esp + 0x54], esp
0045e753 68c4778000               push 0x8077c4
0045e758 e8434bfbff               call 0x4132a0
0045e75d c744244cffffffff         mov dword ptr [esp + 0x4c], 0xffffffff
0045e765 ff1514027f00             call dword ptr [0x7f0214]
0045e76b 50                       push eax
0045e76c 6a0f                     push 0xf
0045e76e 8d4c2438                 lea ecx, [esp + 0x38]
0045e772 e809b4feff               call 0x449b80
0045e777 8bd8                     mov ebx, eax
0045e779 8b0b                     mov ecx, dword ptr [ebx]
0045e77b c744244001000000         mov dword ptr [esp + 0x40], 1
0045e783 894c2410                 mov dword ptr [esp + 0x10], ecx
0045e787 8b5304                   mov edx, dword ptr [ebx + 4]
0045e78a 89542414                 mov dword ptr [esp + 0x14], edx
0045e78e 897c2418                 mov dword ptr [esp + 0x18], edi
0045e792 66897c241c               mov word ptr [esp + 0x1c], di
0045e797 668b6b0c                 mov bp, word ptr [ebx + 0xc]
0045e79b 8d4c2418                 lea ecx, [esp + 0x18]
0045e79f 8d4501                   lea eax, [ebp + 1]
0045e7a2 50                       push eax
0045e7a3 e878080000               call 0x45f020
0045e7a8 8b4308                   mov eax, dword ptr [ebx + 8]
0045e7ab 3bc7                     cmp eax, edi
0045e7ad 7505                     jne 0x45e7b4
0045e7af b8d4988000               mov eax, 0x8098d4
0045e7b4 8bf8                     mov edi, eax
0045e7b6 83c9ff                   or ecx, 0xffffffff
0045e7b9 33c0                     xor eax, eax
0045e7bb 68e8987f00               push 0x7f98e8
0045e7c0 f2ae                     repne scasb al, byte ptr es:[edi]
0045e7c2 f7d1                     not ecx
0045e7c4 2bf9                     sub edi, ecx
0045e7c6 8bd1                     mov edx, ecx
0045e7c8 8bf7                     mov esi, edi
0045e7ca 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
0045e7ce c1e902                   shr ecx, 2
0045e7d1 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045e7d3 8bca                     mov ecx, edx
0045e7d5 83e103                   and ecx, 3
0045e7d8 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045e7da 66896c2420               mov word ptr [esp + 0x20], bp
0045e7df 8b4310                   mov eax, dword ptr [ebx + 0x10]
0045e7e2 8d4c2414                 lea ecx, [esp + 0x14]
0045e7e6 89442424                 mov dword ptr [esp + 0x24], eax
0045e7ea 51                       push ecx
0045e7eb e83aff3700               call 0x7de72a
0045e7f0 8b54242c                 mov edx, dword ptr [esp + 0x2c]
0045e7f4 c7442440ffffffff         mov dword ptr [esp + 0x40], 0xffffffff
0045e7fc 52                       push edx
0045e7fd e8def13700               call 0x7dd9e0
0045e802 83c404                   add esp, 4
0045e805 5b                       pop ebx
0045e806 5d                       pop ebp
0045e807 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
0045e80b 5f                       pop edi
0045e80c 64890d00000000           mov dword ptr fs:[0], ecx
0045e813 5e                       pop esi
0045e814 83c434                   add esp, 0x34
0045e817 c20400                   ret 4
