; Original bytes decoded from independently identified real instruction boundary00479fb3; lookahead is context, not a function extent.
00479fb3 89c3                 mov ebx, eax
00479fb5 8bc3                 mov eax, ebx
00479fb7 ba60674000           mov edx, 0x406760
00479fbc e8638cf8ff           call 0x402c24
00479fc1 84c0                 test al, al
00479fc3 7508                 jne 0x479fcd
00479fc5 8b4304               mov eax, dword ptr [ebx + 4]
00479fc8 e803feffff           call 0x479dd0
00479fcd e83e92f8ff           call 0x403210
