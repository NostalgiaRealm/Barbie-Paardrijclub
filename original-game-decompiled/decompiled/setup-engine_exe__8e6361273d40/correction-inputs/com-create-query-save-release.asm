004572cc  55                   push ebp
004572cd  8bec                 mov ebp, esp
004572cf  83c4e8               add esp, -0x18
004572d2  53                   push ebx
004572d3  56                   push esi
004572d4  57                   push edi
004572d5  894df8               mov dword ptr [ebp - 8], ecx
004572d8  8bda                 mov ebx, edx
004572da  8945fc               mov dword ptr [ebp - 4], eax
004572dd  8b7d14               mov edi, dword ptr [ebp + 0x14]
004572e0  8b7518               mov esi, dword ptr [ebp + 0x18]
004572e3  8d45f0               lea eax, [ebp - 0x10]
004572e6  50                   push eax
004572e7  6878b74700           push 0x47b778
004572ec  6a01                 push 1
004572ee  6a00                 push 0
004572f0  6868b74700           push 0x47b768
004572f5  e8fa5afdff           call 0x42cdf4
004572fa  85c0                 test eax, eax
004572fc  740c                 je 0x45730a
004572fe  8bd0                 mov edx, eax
00457300  b840744500           mov eax, 0x457440
00457305  e836ffffff           call 0x457240
0045730a  33c0                 xor eax, eax
0045730c  8945ec               mov dword ptr [ebp - 0x14], eax
0045730f  33c0                 xor eax, eax
00457311  8945e8               mov dword ptr [ebp - 0x18], eax
00457314  33d2                 xor edx, edx
00457316  55                   push ebp
00457317  6823744500           push 0x457423
0045731c  64ff32               push dword ptr fs:[edx]
0045731f  648922               mov dword ptr fs:[edx], esp
00457322  8b45f8               mov eax, dword ptr [ebp - 8]
00457325  e892c4faff           call 0x4037bc
0045732a  50                   push eax
0045732b  8b45f0               mov eax, dword ptr [ebp - 0x10]
0045732e  50                   push eax
0045732f  8b00                 mov eax, dword ptr [eax]
00457331  ff5050               call dword ptr [eax + 0x50]
00457334  8b451c               mov eax, dword ptr [ebp + 0x1c]
00457337  e880c4faff           call 0x4037bc
0045733c  50                   push eax
0045733d  8b45f0               mov eax, dword ptr [ebp - 0x10]
00457340  50                   push eax
00457341  8b00                 mov eax, dword ptr [eax]
00457343  ff502c               call dword ptr [eax + 0x2c]
00457346  85f6                 test esi, esi
00457348  7411                 je 0x45735b
0045734a  8bc6                 mov eax, esi
0045734c  e86bc4faff           call 0x4037bc
00457351  50                   push eax
00457352  8b45f0               mov eax, dword ptr [ebp - 0x10]
00457355  50                   push eax
00457356  8b00                 mov eax, dword ptr [eax]
00457358  ff5024               call dword ptr [eax + 0x24]
0045735b  85ff                 test edi, edi
0045735d  7415                 je 0x457374
0045735f  8b4510               mov eax, dword ptr [ebp + 0x10]
00457362  50                   push eax
00457363  8bc7                 mov eax, edi
00457365  e852c4faff           call 0x4037bc
0045736a  50                   push eax
0045736b  8b45f0               mov eax, dword ptr [ebp - 0x10]
0045736e  50                   push eax
0045736f  8b00                 mov eax, dword ptr [eax]
00457371  ff5044               call dword ptr [eax + 0x44]
00457374  8b450c               mov eax, dword ptr [ebp + 0xc]
00457377  50                   push eax
00457378  8b45f0               mov eax, dword ptr [ebp - 0x10]
0045737b  50                   push eax
0045737c  8b00                 mov eax, dword ptr [eax]
0045737e  ff503c               call dword ptr [eax + 0x3c]
00457381  85db                 test ebx, ebx
00457383  7411                 je 0x457396
00457385  8bc3                 mov eax, ebx
00457387  e830c4faff           call 0x4037bc
0045738c  50                   push eax
0045738d  8b45f0               mov eax, dword ptr [ebp - 0x10]
00457390  50                   push eax
00457391  8b00                 mov eax, dword ptr [eax]
00457393  ff501c               call dword ptr [eax + 0x1c]
00457396  66837d0800           cmp word ptr [ebp + 8], 0
0045739b  740e                 je 0x4573ab
0045739d  668b4508             mov ax, word ptr [ebp + 8]
004573a1  50                   push eax
004573a2  8b45f0               mov eax, dword ptr [ebp - 0x10]
004573a5  50                   push eax
004573a6  8b00                 mov eax, dword ptr [eax]
004573a8  ff5034               call dword ptr [eax + 0x34]
004573ab  8d45ec               lea eax, [ebp - 0x14]
004573ae  50                   push eax
004573af  6858b74700           push 0x47b758
004573b4  8b45f0               mov eax, dword ptr [ebp - 0x10]
004573b7  50                   push eax
004573b8  8b00                 mov eax, dword ptr [eax]
004573ba  ff10                 call dword ptr [eax]
004573bc  85c0                 test eax, eax
004573be  740c                 je 0x4573cc
004573c0  8bd0                 mov edx, eax
004573c2  b85c744500           mov eax, 0x45745c
004573c7  e874feffff           call 0x457240
004573cc  8b45fc               mov eax, dword ptr [ebp - 4]
004573cf  e88cc9faff           call 0x403d60
004573d4  8945e8               mov dword ptr [ebp - 0x18], eax
004573d7  6a01                 push 1
004573d9  8b45e8               mov eax, dword ptr [ebp - 0x18]
004573dc  50                   push eax
004573dd  8b45ec               mov eax, dword ptr [ebp - 0x14]
004573e0  50                   push eax
004573e1  8b00                 mov eax, dword ptr [eax]
004573e3  ff5018               call dword ptr [eax + 0x18]
004573e6  e8295afdff           call 0x42ce14
004573eb  8845f7               mov byte ptr [ebp - 9], al
004573ee  33c0                 xor eax, eax
004573f0  5a                   pop edx
004573f1  59                   pop ecx
004573f2  59                   pop ecx
004573f3  648910               mov dword ptr fs:[eax], edx
004573f6  682a744500           push 0x45742a
004573fb  837de800             cmp dword ptr [ebp - 0x18], 0
004573ff  7409                 je 0x45740a
00457401  8b45e8               mov eax, dword ptr [ebp - 0x18]
00457404  50                   push eax
00457405  e8f259fdff           call 0x42cdfc
0045740a  837dec00             cmp dword ptr [ebp - 0x14], 0
0045740e  7409                 je 0x457419
00457410  8b45ec               mov eax, dword ptr [ebp - 0x14]
00457413  50                   push eax
00457414  8b00                 mov eax, dword ptr [eax]
00457416  ff5008               call dword ptr [eax + 8]
00457419  8b45f0               mov eax, dword ptr [ebp - 0x10]
0045741c  50                   push eax
0045741d  8b00                 mov eax, dword ptr [eax]
0045741f  ff5008               call dword ptr [eax + 8]
00457422  c3                   ret 
00457423  e9c0bcfaff           jmp 0x4030e8
00457428  ebd1                 jmp 0x4573fb
0045742a  8a45f7               mov al, byte ptr [ebp - 9]
0045742d  5f                   pop edi
0045742e  5e                   pop esi
0045742f  5b                   pop ebx
00457430  8be5                 mov esp, ebp
00457432  5d                   pop ebp
