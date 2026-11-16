7005a000 a1c8760670           mov eax, dword ptr [0x700676c8]
7005a005 8b4c2408             mov ecx, dword ptr [esp + 8]
7005a009 8b542404             mov edx, dword ptr [esp + 4]
7005a00d 85c0                 test eax, eax
7005a00f 8b44240c             mov eax, dword ptr [esp + 0xc]
7005a013 50                   push eax
7005a014 51                   push ecx
7005a015 52                   push edx
7005a016 7409                 je 0x7005a021
7005a018 a1cc760670           mov eax, dword ptr [0x700676cc]
7005a01d ff502c               call dword ptr [eax + 0x2c]
7005a020 c3                   ret 
7005a021 a1d0760670           mov eax, dword ptr [0x700676d0]
7005a026 ff502c               call dword ptr [eax + 0x2c]
7005a029 c3                   ret 
