; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0049fd60; retained body ranges 0049fd60-0049fde3
; range 0049fd60-0049fde3
0049fd60 81ec00040000             sub esp, 0x400
0049fd66 53                       push ebx
0049fd67 56                       push esi
0049fd68 8bf1                     mov esi, ecx
0049fd6a 57                       push edi
0049fd6b 8b4644                   mov eax, dword ptr [esi + 0x44]
0049fd6e 8d5e44                   lea ebx, [esi + 0x44]
0049fd71 85c0                     test eax, eax
0049fd73 7563                     jne 0x49fdd8
0049fd75 8b06                     mov eax, dword ptr [esi]
0049fd77 ff502c                   call dword ptr [eax + 0x2c]
0049fd7a 663d0800                 cmp ax, 8
0049fd7e 7558                     jne 0x49fdd8
0049fd80 8b7e14                   mov edi, dword ptr [esi + 0x14]
0049fd83 6a00                     push 0
0049fd85 ff15bc027f00             call dword ptr [0x7f02bc]
0049fd8b 8d4c240c                 lea ecx, [esp + 0xc]
0049fd8f 8bf0                     mov esi, eax
0049fd91 51                       push ecx
0049fd92 6800010000               push 0x100
0049fd97 6a00                     push 0
0049fd99 56                       push esi
0049fd9a ff15c4007f00             call dword ptr [0x7f00c4]
0049fda0 56                       push esi
0049fda1 6a00                     push 0
0049fda3 ff15c0027f00             call dword ptr [0x7f02c0]
0049fda9 8d44240f                 lea eax, [esp + 0xf]
0049fdad b900010000               mov ecx, 0x100
0049fdb2 c60040                   mov byte ptr [eax], 0x40
0049fdb5 83c004                   add eax, 4
0049fdb8 49                       dec ecx
0049fdb9 75f7                     jne 0x49fdb2
0049fdbb 8b470c                   mov eax, dword ptr [edi + 0xc]
0049fdbe 6a00                     push 0
0049fdc0 8d4c2410                 lea ecx, [esp + 0x10]
0049fdc4 53                       push ebx
0049fdc5 8b10                     mov edx, dword ptr [eax]
0049fdc7 51                       push ecx
0049fdc8 6a44                     push 0x44
0049fdca 50                       push eax
0049fdcb ff5214                   call dword ptr [edx + 0x14]
0049fdce 85c0                     test eax, eax
0049fdd0 7406                     je 0x49fdd8
0049fdd2 c70300000000             mov dword ptr [ebx], 0
0049fdd8 8b03                     mov eax, dword ptr [ebx]
0049fdda 5f                       pop edi
0049fddb 5e                       pop esi
0049fddc 5b                       pop ebx
0049fddd 81c400040000             add esp, 0x400
0049fde3 c3                       ret 
