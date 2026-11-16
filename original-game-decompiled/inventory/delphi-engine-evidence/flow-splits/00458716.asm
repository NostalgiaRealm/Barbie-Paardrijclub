; Original bytes decoded from independently identified real instruction boundary00458716; lookahead is context, not a function extent.
00458716 c6459f00             mov byte ptr [ebp - 0x61], 0
0045871a 8bc3                 mov eax, ebx
0045871c ba60674000           mov edx, 0x406760
00458721 e8fea4faff           call 0x402c24
00458726 84c0                 test al, al
00458728 750a                 jne 0x458734
0045872a 8bd3                 mov edx, ebx
0045872c 8b45f8               mov eax, dword ptr [ebp - 8]
0045872f 8b08                 mov ecx, dword ptr [eax]
00458731 ff5104               call dword ptr [ecx + 4]
