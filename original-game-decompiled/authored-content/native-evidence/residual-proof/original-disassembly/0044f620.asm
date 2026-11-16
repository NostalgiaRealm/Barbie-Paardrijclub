0044f620 56                       push esi
0044f621 8bf1                     mov esi, ecx
0044f623 e818fbffff               call 0x44f140
0044f628 33c0                     xor eax, eax
0044f62a c70698457f00             mov dword ptr [esi], 0x7f4598
0044f630 894634                   mov dword ptr [esi + 0x34], eax
0044f633 894630                   mov dword ptr [esi + 0x30], eax
0044f636 8bc6                     mov eax, esi
0044f638 5e                       pop esi
0044f639 c3                       ret 
