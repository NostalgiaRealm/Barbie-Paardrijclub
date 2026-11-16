70055fe0 83ec04               sub esp, 4
70055fe3 53                   push ebx
70055fe4 56                   push esi
70055fe5 8b742414             mov esi, dword ptr [esp + 0x14]
70055fe9 57                   push edi
70055fea 55                   push ebp
70055feb 33ed                 xor ebp, ebp
70055fed 3bf5                 cmp esi, ebp
70055fef 750a                 jne 0x70055ffb
70055ff1 33c0                 xor eax, eax
70055ff3 5d                   pop ebp
70055ff4 5f                   pop edi
70055ff5 5e                   pop esi
70055ff6 5b                   pop ebx
70055ff7 83c404               add esp, 4
70055ffa c3                   ret 
70055ffb 6a1c                 push 0x1c
70055ffd e88e1b0000           call 0x70057b90
70056002 83c404               add esp, 4
70056005 8bd8                 mov ebx, eax
70056007 85db                 test ebx, ebx
70056009 750d                 jne 0x70056018
7005600b b80e000780           mov eax, 0x8007000e
70056010 5d                   pop ebp
70056011 5f                   pop edi
70056012 5e                   pop esi
70056013 5b                   pop ebx
70056014 83c404               add esp, 4
70056017 c3                   ret 
70056018 8b442420             mov eax, dword ptr [esp + 0x20]
7005601c 50                   push eax
7005601d e86e1b0000           call 0x70057b90
70056022 89442414             mov dword ptr [esp + 0x14], eax
70056026 83c404               add esp, 4
70056029 85c0                 test eax, eax
7005602b 7439                 je 0x70056066
7005602d 8b442420             mov eax, dword ptr [esp + 0x20]
70056031 8b7c2410             mov edi, dword ptr [esp + 0x10]
70056035 8bc8                 mov ecx, eax
70056037 c1e902               shr ecx, 2
7005603a f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
7005603c 8bc8                 mov ecx, eax
7005603e 83e103               and ecx, 3
70056041 f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
70056043 8b742424             mov esi, dword ptr [esp + 0x24]
70056047 85f6                 test esi, esi
70056049 746e                 je 0x700560b9
7005604b 83feff               cmp esi, -1
7005604e 7469                 je 0x700560b9
70056050 8b442418             mov eax, dword ptr [esp + 0x18]
70056054 8b4840               mov ecx, dword ptr [eax + 0x40]
70056057 51                   push ecx
70056058 e8331b0000           call 0x70057b90
7005605d 83c404               add esp, 4
70056060 8be8                 mov ebp, eax
70056062 85ed                 test ebp, ebp
70056064 753a                 jne 0x700560a0
70056066 be0e000780           mov esi, 0x8007000e
7005606b 85db                 test ebx, ebx
7005606d 7409                 je 0x70056078
7005606f 53                   push ebx
70056070 e88b1b0000           call 0x70057c00
70056075 83c404               add esp, 4
70056078 8b442410             mov eax, dword ptr [esp + 0x10]
7005607c 85c0                 test eax, eax
7005607e 7409                 je 0x70056089
70056080 50                   push eax
70056081 e87a1b0000           call 0x70057c00
70056086 83c404               add esp, 4
70056089 85ed                 test ebp, ebp
7005608b 7409                 je 0x70056096
7005608d 55                   push ebp
7005608e e86d1b0000           call 0x70057c00
70056093 83c404               add esp, 4
70056096 8bc6                 mov eax, esi
70056098 5d                   pop ebp
70056099 5f                   pop edi
7005609a 5e                   pop esi
7005609b 5b                   pop ebx
7005609c 83c404               add esp, 4
7005609f c3                   ret 
700560a0 8b442418             mov eax, dword ptr [esp + 0x18]
700560a4 8bfd                 mov edi, ebp
700560a6 8b4040               mov eax, dword ptr [eax + 0x40]
700560a9 8bc8                 mov ecx, eax
700560ab c1e902               shr ecx, 2
700560ae f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
700560b0 8bc8                 mov ecx, eax
700560b2 83e103               and ecx, 3
700560b5 f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
700560b7 eb02                 jmp 0x700560bb
700560b9 33ed                 xor ebp, ebp
700560bb 8b442410             mov eax, dword ptr [esp + 0x10]
700560bf 8b4c2420             mov ecx, dword ptr [esp + 0x20]
700560c3 8b542428             mov edx, dword ptr [esp + 0x28]
700560c7 8903                 mov dword ptr [ebx], eax
700560c9 8b442418             mov eax, dword ptr [esp + 0x18]
700560cd 894b04               mov dword ptr [ebx + 4], ecx
700560d0 896b08               mov dword ptr [ebx + 8], ebp
700560d3 895318               mov dword ptr [ebx + 0x18], edx
700560d6 8b4044               mov eax, dword ptr [eax + 0x44]
700560d9 85c0                 test eax, eax
700560db 7509                 jne 0x700560e6
700560dd 8b442418             mov eax, dword ptr [esp + 0x18]
700560e1 895844               mov dword ptr [eax + 0x44], ebx
700560e4 eb16                 jmp 0x700560fc
700560e6 8b4814               mov ecx, dword ptr [eax + 0x14]
700560e9 85c9                 test ecx, ecx
700560eb 740c                 je 0x700560f9
700560ed 33c9                 xor ecx, ecx
700560ef 8b4014               mov eax, dword ptr [eax + 0x14]
700560f2 8b5014               mov edx, dword ptr [eax + 0x14]
700560f5 85d2                 test edx, edx
700560f7 75f6                 jne 0x700560ef
700560f9 895814               mov dword ptr [eax + 0x14], ebx
700560fc 8b442418             mov eax, dword ptr [esp + 0x18]
70056100 5d                   pop ebp
70056101 5f                   pop edi
70056102 5e                   pop esi
70056103 8b4848               mov ecx, dword ptr [eax + 0x48]
70056106 5b                   pop ebx
70056107 41                   inc ecx
70056108 894848               mov dword ptr [eax + 0x48], ecx
7005610b 33c0                 xor eax, eax
7005610d 83c404               add esp, 4
70056110 c3                   ret 
