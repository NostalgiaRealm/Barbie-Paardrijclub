700233d0 83ec08                   sub esp, 8
700233d3 c7442400f4000000         mov dword ptr [esp], 0xf4
700233db 53                       push ebx
700233dc 56                       push esi
700233dd 8b742414                 mov esi, dword ptr [esp + 0x14]
700233e1 55                       push ebp
700233e2 833e00                   cmp dword ptr [esi], 0
700233e5 740b                     je 0x700233f2
700233e7 33c0                     xor eax, eax
700233e9 5d                       pop ebp
700233ea 5e                       pop esi
700233eb 5b                       pop ebx
700233ec 83c408                   add esp, 8
700233ef c20400                   ret 4
700233f2 8b4e08                   mov ecx, dword ptr [esi + 8]
700233f5 6a01                     push 1
700233f7 8d442410                 lea eax, [esp + 0x10]
700233fb 8d542414                 lea edx, [esp + 0x14]
700233ff 50                       push eax
70023400 8b19                     mov ebx, dword ptr [ecx]
70023402 52                       push edx
70023403 51                       push ecx
70023404 ff5330                   call dword ptr [ebx + 0x30]
70023407 85c0                     test eax, eax
70023409 7c56                     jl 0x70023461
7002340b 8b44240c                 mov eax, dword ptr [esp + 0xc]
7002340f 3df4000000               cmp eax, 0xf4
70023414 754b                     jne 0x70023461
70023416 8b4e04                   mov ecx, dword ptr [esi + 4]
70023419 8b542410                 mov edx, dword ptr [esp + 0x10]
7002341d 8b4104                   mov eax, dword ptr [ecx + 4]
70023420 83c104                   add ecx, 4
70023423 894244                   mov dword ptr [edx + 0x44], eax
70023426 83c244                   add edx, 0x44
70023429 8b5904                   mov ebx, dword ptr [ecx + 4]
7002342c 895a04                   mov dword ptr [edx + 4], ebx
7002342f 8b6908                   mov ebp, dword ptr [ecx + 8]
70023432 896a08                   mov dword ptr [edx + 8], ebp
70023435 8b410c                   mov eax, dword ptr [ecx + 0xc]
70023438 89420c                   mov dword ptr [edx + 0xc], eax
7002343b 8b542410                 mov edx, dword ptr [esp + 0x10]
7002343f 52                       push edx
70023440 8b4e08                   mov ecx, dword ptr [esi + 8]
70023443 51                       push ecx
70023444 e8c7ebffff               call 0x70022010
70023449 83c408                   add esp, 8
7002344c 33c9                     xor ecx, ecx
7002344e 85c0                     test eax, eax
70023450 0f9dc1                   setge cl
70023453 49                       dec ecx
70023454 5d                       pop ebp
70023455 23c8                     and ecx, eax
70023457 5e                       pop esi
70023458 8bc1                     mov eax, ecx
7002345a 5b                       pop ebx
7002345b 83c408                   add esp, 8
7002345e c20400                   ret 4
70023461 b805400080               mov eax, 0x80004005
70023466 5d                       pop ebp
70023467 5e                       pop esi
70023468 5b                       pop ebx
70023469 83c408                   add esp, 8
7002346c c20400                   ret 4
