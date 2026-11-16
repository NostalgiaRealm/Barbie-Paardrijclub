0041ae60 53                       push ebx
0041ae61 56                       push esi
0041ae62 57                       push edi
0041ae63 8bf9                     mov edi, ecx
0041ae65 33db                     xor ebx, ebx
0041ae67 b900e20f00               mov ecx, 0xfe200
0041ae6c 399f04010000             cmp dword ptr [edi + 0x104], ebx
0041ae72 7405                     je 0x41ae79
0041ae74 b980e20f00               mov ecx, 0xfe280
0041ae79 8b7708                   mov esi, dword ptr [edi + 8]
0041ae7c 8b460c                   mov eax, dword ptr [esi + 0xc]
0041ae7f 3bc3                     cmp eax, ebx
0041ae81 7409                     je 0x41ae8c
0041ae83 8bf0                     mov esi, eax
0041ae85 8b460c                   mov eax, dword ptr [esi + 0xc]
0041ae88 3bc3                     cmp eax, ebx
0041ae8a 75f7                     jne 0x41ae83
0041ae8c 8b442410                 mov eax, dword ptr [esp + 0x10]
0041ae90 6aff                     push -1
0041ae92 51                       push ecx
0041ae93 50                       push eax
0041ae94 ff15d0037f00             call dword ptr [0x7f03d0]
0041ae9a 3bc3                     cmp eax, ebx
0041ae9c 8906                     mov dword ptr [esi], eax
0041ae9e 7508                     jne 0x41aea8
0041aea0 5f                       pop edi
0041aea1 5e                       pop esi
0041aea2 33c0                     xor eax, eax
0041aea4 5b                       pop ebx
0041aea5 c20400                   ret 4
0041aea8 66895e08                 mov word ptr [esi + 8], bx
0041aeac 66c746100100             mov word ptr [esi + 0x10], 1
0041aeb2 895e14                   mov dword ptr [esi + 0x14], ebx
0041aeb5 895e18                   mov dword ptr [esi + 0x18], ebx
0041aeb8 8b4704                   mov eax, dword ptr [edi + 4]
0041aebb 55                       push ebp
0041aebc 8b2dcc037f00             mov ebp, dword ptr [0x7f03cc]
0041aec2 3bc3                     cmp eax, ebx
0041aec4 8b1dec037f00             mov ebx, dword ptr [0x7f03ec]
0041aeca 752b                     jne 0x41aef7
0041aecc 8b87f0000000             mov eax, dword ptr [edi + 0xf0]
0041aed2 8b4808                   mov ecx, dword ptr [eax + 8]
0041aed5 0faf4804                 imul ecx, dword ptr [eax + 4]
0041aed9 51                       push ecx
0041aeda ffd3                     call ebx
0041aedc 894704                   mov dword ptr [edi + 4], eax
0041aedf 8bbff0000000             mov edi, dword ptr [edi + 0xf0]
0041aee5 6a00                     push 0
0041aee7 50                       push eax
0041aee8 8b5708                   mov edx, dword ptr [edi + 8]
0041aeeb 8b4704                   mov eax, dword ptr [edi + 4]
0041aeee 52                       push edx
0041aeef 50                       push eax
0041aef0 6a00                     push 0
0041aef2 6a00                     push 0
0041aef4 57                       push edi
0041aef5 ffd5                     call ebp
0041aef7 8b06                     mov eax, dword ptr [esi]
0041aef9 8b4808                   mov ecx, dword ptr [eax + 8]
0041aefc 0faf4804                 imul ecx, dword ptr [eax + 4]
0041af00 51                       push ecx
0041af01 ffd3                     call ebx
0041af03 8b0e                     mov ecx, dword ptr [esi]
0041af05 894604                   mov dword ptr [esi + 4], eax
0041af08 6a00                     push 0
0041af0a 50                       push eax
0041af0b 8b5108                   mov edx, dword ptr [ecx + 8]
0041af0e 8b4104                   mov eax, dword ptr [ecx + 4]
0041af11 52                       push edx
0041af12 50                       push eax
0041af13 6a00                     push 0
0041af15 6a00                     push 0
0041af17 51                       push ecx
0041af18 ffd5                     call ebp
0041af1a 6a1c                     push 0x1c
0041af1c e8ca2a3c00               call 0x7dd9eb
0041af21 83c404                   add esp, 4
0041af24 89460c                   mov dword ptr [esi + 0xc], eax
0041af27 c70000000000             mov dword ptr [eax], 0
0041af2d 8b4e0c                   mov ecx, dword ptr [esi + 0xc]
0041af30 5d                       pop ebp
0041af31 8bc6                     mov eax, esi
0041af33 5f                       pop edi
0041af34 5e                       pop esi
0041af35 c7410c00000000           mov dword ptr [ecx + 0xc], 0
0041af3c 5b                       pop ebx
0041af3d c20400                   ret 4
