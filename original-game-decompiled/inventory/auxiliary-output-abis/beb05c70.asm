beb05c70 83ec08             sub esp, 8
beb05c73 8d442400           lea eax, [esp]
beb05c77 53                 push ebx
beb05c78 8d4c2408           lea ecx, [esp + 8]
beb05c7c 6a00               push 0
beb05c7e 8d542414           lea edx, [esp + 0x14]
beb05c82 50                 push eax
beb05c83 6a04               push 4
beb05c85 a100d0b0be         mov eax, dword ptr [0xbeb0d000]
beb05c8a c744241000000000   mov dword ptr [esp + 0x10], 0
beb05c92 51                 push ecx
beb05c93 6a1c               push 0x1c
beb05c95 52                 push edx
beb05c96 8b4830             mov ecx, dword ptr [eax + 0x30]
beb05c99 6a09               push 9
beb05c9b 51                 push ecx
beb05c9c ff15a0f2b0be       call dword ptr [0xbeb0f2a0]
beb05ca2 85c0               test eax, eax
beb05ca4 750a               jne 0xbeb05cb0
beb05ca6 b805400080         mov eax, 0x80004005
beb05cab 5b                 pop ebx
beb05cac 83c408             add esp, 8
beb05caf c3                 ret 
beb05cb0 8b442408           mov eax, dword ptr [esp + 8]
beb05cb4 5b                 pop ebx
beb05cb5 83c408             add esp, 8
beb05cb8 c3                 ret 
