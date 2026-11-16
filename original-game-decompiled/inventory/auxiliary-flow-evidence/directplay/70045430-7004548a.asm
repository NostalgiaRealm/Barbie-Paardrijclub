70045430 56                   push esi
70045431 57                   push edi
70045432 8b742410             mov esi, dword ptr [esp + 0x10]
70045436 85f6                 test esi, esi
70045438 750f                 jne 0x70045449
7004543a 8b4c240c             mov ecx, dword ptr [esp + 0xc]
7004543e 33c0                 xor eax, eax
70045440 5f                   pop edi
70045441 5e                   pop esi
70045442 c70100000000         mov dword ptr [ecx], 0
70045448 c3                   ret 
70045449 8bfe                 mov edi, esi
7004544b b9ffffffff           mov ecx, 0xffffffff
70045450 2bc0                 sub eax, eax
70045452 f2ae                 repne scasb al, byte ptr es:[edi]
70045454 f7d1                 not ecx
70045456 8bf9                 mov edi, ecx
70045458 8d044d00000000       lea eax, [ecx*2]
7004545f 50                   push eax
70045460 e82b270100           call 0x70057b90
70045465 8b4c2410             mov ecx, dword ptr [esp + 0x10]
70045469 83c404               add esp, 4
7004546c 85c0                 test eax, eax
7004546e 90                   nop 
7004546f 8901                 mov dword ptr [ecx], eax
70045471 7508                 jne 0x7004547b
70045473 b80e000780           mov eax, 0x8007000e
70045478 5f                   pop edi
70045479 5e                   pop esi
7004547a c3                   ret 
7004547b 57                   push edi
7004547c 56                   push esi
7004547d 50                   push eax
7004547e e81df90000           call 0x70054da0
70045483 83c40c               add esp, 0xc
70045486 33c0                 xor eax, eax
70045488 5f                   pop edi
70045489 5e                   pop esi
7004548a c3                   ret 
