700488a0 8b442404             mov eax, dword ptr [esp + 4]
700488a4 53                   push ebx
700488a5 85c0                 test eax, eax
700488a7 740f                 je 0x700488b8
700488a9 50                   push eax
700488aa 6a00                 push 0
700488ac a190760670           mov eax, dword ptr [0x70067690]
700488b1 50                   push eax
700488b2 ff1544820670         call dword ptr [0x70068244]
700488b8 5b                   pop ebx
700488b9 c3                   ret 
