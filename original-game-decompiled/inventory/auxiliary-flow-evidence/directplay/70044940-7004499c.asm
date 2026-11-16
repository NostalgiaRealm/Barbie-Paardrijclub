70044940 53                   push ebx
70044941 56                   push esi
70044942 8b742410             mov esi, dword ptr [esp + 0x10]
70044946 57                   push edi
70044947 85f6                 test esi, esi
70044949 7510                 jne 0x7004495b
7004494b 8b4c2410             mov ecx, dword ptr [esp + 0x10]
7004494f 33c0                 xor eax, eax
70044951 5f                   pop edi
70044952 5e                   pop esi
70044953 5b                   pop ebx
70044954 c70100000000         mov dword ptr [ecx], 0
7004495a c3                   ret 
7004495b 56                   push esi
7004495c e84fffffff           call 0x700448b0
70044961 83c404               add esp, 4
70044964 8d1c4500000000       lea ebx, [eax*2]
7004496b 53                   push ebx
7004496c e81f320100           call 0x70057b90
70044971 8b4c2414             mov ecx, dword ptr [esp + 0x14]
70044975 83c404               add esp, 4
70044978 8bf8                 mov edi, eax
7004497a 85ff                 test edi, edi
7004497c 8901                 mov dword ptr [ecx], eax
7004497e 7509                 jne 0x70044989
70044980 b80e000780           mov eax, 0x8007000e
70044985 5f                   pop edi
70044986 5e                   pop esi
70044987 5b                   pop ebx
70044988 c3                   ret 
70044989 8bcb                 mov ecx, ebx
7004498b c1e902               shr ecx, 2
7004498e f3a5                 rep movsd dword ptr es:[edi], dword ptr [esi]
70044990 8bcb                 mov ecx, ebx
70044992 83e103               and ecx, 3
70044995 f3a4                 rep movsb byte ptr es:[edi], byte ptr [esi]
70044997 33c0                 xor eax, eax
70044999 5f                   pop edi
7004499a 5e                   pop esi
7004499b 5b                   pop ebx
7004499c c3                   ret 
