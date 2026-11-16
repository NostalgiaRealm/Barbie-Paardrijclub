00452f30 51                       push ecx
00452f31 56                       push esi
00452f32 8bf1                     mov esi, ecx
00452f34 c744240400000000         mov dword ptr [esp + 4], 0
00452f3c 8b86d4000000             mov eax, dword ptr [esi + 0xd4]
00452f42 85c0                     test eax, eax
00452f44 7506                     jne 0x452f4c
00452f46 6633c0                   xor ax, ax
00452f49 5e                       pop esi
00452f4a 59                       pop ecx
00452f4b c3                       ret 
00452f4c 57                       push edi
00452f4d 55                       push ebp
00452f4e 8bce                     mov ecx, esi
00452f50 e84b010000               call 0x4530a0
00452f55 8b86d4000000             mov eax, dword ptr [esi + 0xd4]
00452f5b f6403402                 test byte ptr [eax + 0x34], 2
00452f5f 7411                     je 0x452f72
00452f61 66c786480100000100       mov word ptr [esi + 0x148], 1
00452f6a c744240c01000000         mov dword ptr [esp + 0xc], 1
00452f72 f6403401                 test byte ptr [eax + 0x34], 1
00452f76 7442                     je 0x452fba
00452f78 8b8614010000             mov eax, dword ptr [esi + 0x114]
00452f7e 85c0                     test eax, eax
00452f80 7423                     je 0x452fa5
00452f82 8b28                     mov ebp, dword ptr [eax]
00452f84 8b86c4000000             mov eax, dword ptr [esi + 0xc4]
00452f8a 8bbed8000000             mov edi, dword ptr [esi + 0xd8]
00452f90 8d8ec4000000             lea ecx, [esi + 0xc4]
00452f96 ff5010                   call dword ptr [eax + 0x10]
00452f99 8b8e14010000             mov ecx, dword ptr [esi + 0x114]
00452f9f 50                       push eax
00452fa0 57                       push edi
00452fa1 56                       push esi
00452fa2 ff557c                   call dword ptr [ebp + 0x7c]
00452fa5 8b96f4000000             mov edx, dword ptr [esi + 0xf4]
00452fab 8d8ef4000000             lea ecx, [esi + 0xf4]
00452fb1 56                       push esi
00452fb2 6817fcffff               push 0xfffffc17
00452fb7 ff5204                   call dword ptr [edx + 4]
00452fba 8b86d4000000             mov eax, dword ptr [esi + 0xd4]
00452fc0 f6403410                 test byte ptr [eax + 0x34], 0x10
00452fc4 7427                     je 0x452fed
00452fc6 8b8e14010000             mov ecx, dword ptr [esi + 0x114]
00452fcc 8b4048                   mov eax, dword ptr [eax + 0x48]
00452fcf 6a00                     push 0
00452fd1 6a00                     push 0
00452fd3 8b8990000000             mov ecx, dword ptr [ecx + 0x90]
00452fd9 6aff                     push -1
00452fdb 6aff                     push -1
00452fdd 6a00                     push 0
00452fdf 6a01                     push 1
00452fe1 6a00                     push 0
00452fe3 6a00                     push 0
00452fe5 6aff                     push -1
00452fe7 50                       push eax
00452fe8 e8b392ffff               call 0x44c2a0
00452fed 8b86d4000000             mov eax, dword ptr [esi + 0xd4]
00452ff3 f6403420                 test byte ptr [eax + 0x34], 0x20
00452ff7 7430                     je 0x453029
00452ff9 8b5038                   mov edx, dword ptr [eax + 0x38]
00452ffc 6a00                     push 0
00452ffe 6a00                     push 0
00453000 6a00                     push 0
00453002 52                       push edx
00453003 e8a838ffff               call 0x4468b0
00453008 83c410                   add esp, 0x10
0045300b 85c0                     test eax, eax
0045300d 741a                     je 0x453029
0045300f 8b96d4000000             mov edx, dword ptr [esi + 0xd4]
00453015 8d88c4000000             lea ecx, [eax + 0xc4]
0045301b 33ff                     xor edi, edi
0045301d 6a01                     push 1
0045301f 668b7a4e                 mov di, word ptr [edx + 0x4e]
00453023 8b01                     mov eax, dword ptr [ecx]
00453025 57                       push edi
00453026 ff5004                   call dword ptr [eax + 4]
00453029 8b86d4000000             mov eax, dword ptr [esi + 0xd4]
0045302f f6403440                 test byte ptr [eax + 0x34], 0x40
00453033 7422                     je 0x453057
00453035 8b403c                   mov eax, dword ptr [eax + 0x3c]
00453038 50                       push eax
00453039 e8b23bffff               call 0x446bf0
0045303e 8bf8                     mov edi, eax
00453040 83c404                   add esp, 4
00453043 85ff                     test edi, edi
00453045 7410                     je 0x453057
00453047 8b2f                     mov ebp, dword ptr [edi]
00453049 6a01                     push 1
0045304b 8bcf                     mov ecx, edi
0045304d ff5538                   call dword ptr [ebp + 0x38]
00453050 6a01                     push 1
00453052 8bcf                     mov ecx, edi
00453054 ff5530                   call dword ptr [ebp + 0x30]
00453057 8b86d4000000             mov eax, dword ptr [esi + 0xd4]
0045305d f6403480                 test byte ptr [eax + 0x34], 0x80
00453061 740f                     je 0x453072
00453063 8b4840                   mov ecx, dword ptr [eax + 0x40]
00453066 51                       push ecx
00453067 8b8e14010000             mov ecx, dword ptr [esi + 0x114]
0045306d e8fe41ffff               call 0x447270
00453072 8b86d4000000             mov eax, dword ptr [esi + 0xd4]
00453078 8b4834                   mov ecx, dword ptr [eax + 0x34]
0045307b f6c501                   test ch, 1
0045307e 740f                     je 0x45308f
00453080 8b5044                   mov edx, dword ptr [eax + 0x44]
00453083 8b8e14010000             mov ecx, dword ptr [esi + 0x114]
00453089 52                       push edx
0045308a e80145ffff               call 0x447590
0045308f 668b44240c               mov ax, word ptr [esp + 0xc]
00453094 5d                       pop ebp
00453095 5f                       pop edi
00453096 5e                       pop esi
00453097 59                       pop ecx
00453098 c3                       ret 
