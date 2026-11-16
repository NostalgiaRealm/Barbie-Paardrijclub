61006910 833d188f006100     cmp dword ptr [0x61008f18], 0
61006917 7439               je 0x61006952
61006919 8b442404           mov eax, dword ptr [esp + 4]
6100691d 8b4c2408           mov ecx, dword ptr [esp + 8]
61006921 50                 push eax
61006922 8b15148f0061       mov edx, dword ptr [0x61008f14]
61006928 51                 push ecx
61006929 6801700000         push 0x7001
6100692e 52                 push edx
6100692f ff1530930061       call dword ptr [0x61009330]
61006935 85c0               test eax, eax
61006937 7419               je 0x61006952
61006939 a1388f0061         mov eax, dword ptr [0x61008f38]
6100693e 85c0               test eax, eax
61006940 740a               je 0x6100694c
61006942 83c00c             add eax, 0xc
61006945 50                 push eax
61006946 ff1550920061       call dword ptr [0x61009250]
6100694c b801000000         mov eax, 1
61006951 c3                 ret 
61006952 33c0               xor eax, eax
61006954 c3                 ret 
