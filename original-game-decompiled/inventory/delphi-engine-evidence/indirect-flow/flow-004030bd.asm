00403020  e431                 in al, 0x31
00403022  c9                   leave 
00403023  8a08                 mov cl, byte ptr [eax]
00403025  3a0a                 cmp cl, byte ptr [edx]
00403027  7509                 jne 0x403032
00403029  40                   inc eax
0040302a  42                   inc edx
0040302b  e8dcf8ffff           call 0x40290c
00403030  7418                 je 0x40304a
00403032  8b7fec               mov edi, dword ptr [edi - 0x14]
00403035  8b06                 mov eax, dword ptr [esi]
00403037  85ff                 test edi, edi
00403039  75d4                 jne 0x40300f
0040303b  83c608               add esi, 8
0040303e  4b                   dec ebx
0040303f  75c6                 jne 0x403007
00403041  5d                   pop ebp
00403042  5f                   pop edi
00403043  5e                   pop esi
00403044  5b                   pop ebx
00403045  e996000000           jmp 0x4030e0
0040304a  8b442414             mov eax, dword ptr [esp + 0x14]
0040304e  8138cefaed0e         cmp dword ptr [eax], 0xeedface
00403054  8b5018               mov edx, dword ptr [eax + 0x18]
00403057  8b4814               mov ecx, dword ptr [eax + 0x14]
0040305a  7418                 je 0x403074
0040305c  ff150ce04700         call dword ptr [0x47e00c]
00403062  8b54241c             mov edx, dword ptr [esp + 0x1c]
00403066  e8a9fdffff           call 0x402e14
0040306b  89c2                 mov edx, eax
0040306d  8b442414             mov eax, dword ptr [esp + 0x14]
00403071  8b480c               mov ecx, dword ptr [eax + 0xc]
00403074  31db                 xor ebx, ebx
00403076  648b1b               mov ebx, dword ptr fs:[ebx]
00403079  53                   push ebx
0040307a  50                   push eax
0040307b  52                   push edx
0040307c  51                   push ecx
0040307d  8b542428             mov edx, dword ptr [esp + 0x28]
00403081  83480402             or dword ptr [eax + 4], 2
00403085  56                   push esi
00403086  6a00                 push 0
00403088  50                   push eax
00403089  6894304000           push 0x403094
0040308e  52                   push edx
0040308f  e8dce1ffff           call 0x401270
00403094  5b                   pop ebx
00403095  8b7c2428             mov edi, dword ptr [esp + 0x28]
00403099  e8a2030000           call 0x403440
0040309e  ffb000000000         push dword ptr [eax]
004030a4  89a000000000         mov dword ptr [eax], esp
004030aa  8b6f08               mov ebp, dword ptr [edi + 8]
004030ad  c74704c0304000       mov dword ptr [edi + 4], 0x4030c0
004030b4  8b442408             mov eax, dword ptr [esp + 8]
004030b8  e88bfdffff           call 0x402e48
004030bd  ff6304               jmp dword ptr [ebx + 4]
