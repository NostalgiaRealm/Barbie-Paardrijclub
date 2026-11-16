; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0049fdf0; retained body ranges 0049fdf0-0049fe58
; range 0049fdf0-0049fe58
0049fdf0 81ec00040000             sub esp, 0x400
0049fdf6 57                       push edi
0049fdf7 8bf9                     mov edi, ecx
0049fdf9 8b4744                   mov eax, dword ptr [edi + 0x44]
0049fdfc 85c0                     test eax, eax
0049fdfe 7451                     je 0x49fe51
0049fe00 56                       push esi
0049fe01 6a00                     push 0
0049fe03 ff15bc027f00             call dword ptr [0x7f02bc]
0049fe09 8bf0                     mov esi, eax
0049fe0b 8d442408                 lea eax, [esp + 8]
0049fe0f 50                       push eax
0049fe10 6800010000               push 0x100
0049fe15 6a00                     push 0
0049fe17 56                       push esi
0049fe18 ff15c4007f00             call dword ptr [0x7f00c4]
0049fe1e 56                       push esi
0049fe1f 6a00                     push 0
0049fe21 ff15c0027f00             call dword ptr [0x7f02c0]
0049fe27 8d44240b                 lea eax, [esp + 0xb]
0049fe2b b900010000               mov ecx, 0x100
0049fe30 c60040                   mov byte ptr [eax], 0x40
0049fe33 83c004                   add eax, 4
0049fe36 49                       dec ecx
0049fe37 75f7                     jne 0x49fe30
0049fe39 8b4744                   mov eax, dword ptr [edi + 0x44]
0049fe3c 8d542408                 lea edx, [esp + 8]
0049fe40 52                       push edx
0049fe41 6800010000               push 0x100
0049fe46 8b08                     mov ecx, dword ptr [eax]
0049fe48 6a00                     push 0
0049fe4a 6a00                     push 0
0049fe4c 50                       push eax
0049fe4d ff5118                   call dword ptr [ecx + 0x18]
0049fe50 5e                       pop esi
0049fe51 5f                       pop edi
0049fe52 81c400040000             add esp, 0x400
0049fe58 c3                       ret 
