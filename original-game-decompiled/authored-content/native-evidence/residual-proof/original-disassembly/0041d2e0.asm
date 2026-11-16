0041d2e0 8b442404                 mov eax, dword ptr [esp + 4]
0041d2e4 8b542408                 mov edx, dword ptr [esp + 8]
0041d2e8 68302c8000               push 0x802c30
0041d2ed 898180010000             mov dword ptr [ecx + 0x180], eax
0041d2f3 899184010000             mov dword ptr [ecx + 0x184], edx
0041d2f9 e8729f0200               call 0x447270
0041d2fe c20800                   ret 8
