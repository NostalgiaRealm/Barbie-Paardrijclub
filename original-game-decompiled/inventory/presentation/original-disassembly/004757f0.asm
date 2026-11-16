; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004757f0; retained body ranges 004757f0-00475a14
; range 004757f0-00475a14
004757f0 83ec40                   sub esp, 0x40
004757f3 8b442448                 mov eax, dword ptr [esp + 0x48]
004757f7 53                       push ebx
004757f8 55                       push ebp
004757f9 56                       push esi
004757fa 8b742458                 mov esi, dword ptr [esp + 0x58]
004757fe 894c2414                 mov dword ptr [esp + 0x14], ecx
00475802 8b4808                   mov ecx, dword ptr [eax + 8]
00475805 57                       push edi
00475806 8b38                     mov edi, dword ptr [eax]
00475808 8b16                     mov edx, dword ptr [esi]
0047580a 8b6c2454                 mov ebp, dword ptr [esp + 0x54]
0047580e 2bcf                     sub ecx, edi
00475810 8b7e08                   mov edi, dword ptr [esi + 8]
00475813 2bfa                     sub edi, edx
00475815 3bcf                     cmp ecx, edi
00475817 7523                     jne 0x47583c
00475819 8b480c                   mov ecx, dword ptr [eax + 0xc]
0047581c 8b5804                   mov ebx, dword ptr [eax + 4]
0047581f 8b7e04                   mov edi, dword ptr [esi + 4]
00475822 2bcb                     sub ecx, ebx
00475824 8b5e0c                   mov ebx, dword ptr [esi + 0xc]
00475827 2bdf                     sub ebx, edi
00475829 3bcb                     cmp ecx, ebx
0047582b 750f                     jne 0x47583c
0047582d 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
00475831 6a00                     push 0
00475833 57                       push edi
00475834 52                       push edx
00475835 8b19                     mov ebx, dword ptr [ecx]
00475837 50                       push eax
00475838 55                       push ebp
00475839 ff5320                   call dword ptr [ebx + 0x20]
0047583c 8b4500                   mov eax, dword ptr [ebp]
0047583f 8bcd                     mov ecx, ebp
00475841 89442454                 mov dword ptr [esp + 0x54], eax
00475845 ff9094000000             call dword ptr [eax + 0x94]
0047584b 85c0                     test eax, eax
0047584d 8944241c                 mov dword ptr [esp + 0x1c], eax
00475851 0f84b4010000             je 0x475a0b
00475857 8b4d1c                   mov ecx, dword ptr [ebp + 0x1c]
0047585a 668b06                   mov ax, word ptr [esi]
0047585d 8b5520                   mov edx, dword ptr [ebp + 0x20]
00475860 662bc1                   sub ax, cx
00475863 668b4e04                 mov cx, word ptr [esi + 4]
00475867 662bca                   sub cx, dx
0047586a 8b16                     mov edx, dword ptr [esi]
0047586c 0fbfd8                   movsx ebx, ax
0047586f 8b4604                   mov eax, dword ptr [esi + 4]
00475872 895c245c                 mov dword ptr [esp + 0x5c], ebx
00475876 0fbff9                   movsx edi, cx
00475879 8b4e08                   mov ecx, dword ptr [esi + 8]
0047587c 897c2414                 mov dword ptr [esp + 0x14], edi
00475880 2bda                     sub ebx, edx
00475882 8b560c                   mov edx, dword ptr [esi + 0xc]
00475885 2bf8                     sub edi, eax
00475887 03d9                     add ebx, ecx
00475889 03fa                     add edi, edx
0047588b 8b542454                 mov edx, dword ptr [esp + 0x54]
0047588f 8bcd                     mov ecx, ebp
00475891 ff522c                   call dword ptr [edx + 0x2c]
00475894 89442410                 mov dword ptr [esp + 0x10], eax
00475898 8b442454                 mov eax, dword ptr [esp + 0x54]
0047589c 8bcd                     mov ecx, ebp
0047589e ff5028                   call dword ptr [eax + 0x28]
004758a1 85ff                     test edi, edi
004758a3 7e53                     jle 0x4758f8
004758a5 85db                     test ebx, ebx
004758a7 7e4f                     jle 0x4758f8
004758a9 8b542414                 mov edx, dword ptr [esp + 0x14]
004758ad 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004758b1 8b6c245c                 mov ebp, dword ptr [esp + 0x5c]
004758b5 3bd1                     cmp edx, ecx
004758b7 7d47                     jge 0x475900
004758b9 3be8                     cmp ebp, eax
004758bb 7d43                     jge 0x475900
004758bd 33c9                     xor ecx, ecx
004758bf 89442428                 mov dword ptr [esp + 0x28], eax
004758c3 85ed                     test ebp, ebp
004758c5 0f9cc1                   setl cl
004758c8 49                       dec ecx
004758c9 23cd                     and ecx, ebp
004758cb 894c2420                 mov dword ptr [esp + 0x20], ecx
004758cf 33c9                     xor ecx, ecx
004758d1 85d2                     test edx, edx
004758d3 0f9cc1                   setl cl
004758d6 49                       dec ecx
004758d7 23ca                     and ecx, edx
004758d9 3bc3                     cmp eax, ebx
004758db 894c2424                 mov dword ptr [esp + 0x24], ecx
004758df 7e04                     jle 0x4758e5
004758e1 895c2428                 mov dword ptr [esp + 0x28], ebx
004758e5 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
004758e9 3bcf                     cmp ecx, edi
004758eb 8bc1                     mov eax, ecx
004758ed 7e02                     jle 0x4758f1
004758ef 8bc7                     mov eax, edi
004758f1 b901000000               mov ecx, 1
004758f6 eb0e                     jmp 0x475906
004758f8 8b542414                 mov edx, dword ptr [esp + 0x14]
004758fc 8b6c245c                 mov ebp, dword ptr [esp + 0x5c]
00475900 8b44242c                 mov eax, dword ptr [esp + 0x2c]
00475904 33c9                     xor ecx, ecx
00475906 6685c9                   test cx, cx
00475909 0f84fc000000             je 0x475a0b
0047590f 3b6c2420                 cmp ebp, dword ptr [esp + 0x20]
00475913 7517                     jne 0x47592c
00475915 3b542424                 cmp edx, dword ptr [esp + 0x24]
00475919 7511                     jne 0x47592c
0047591b 3b5c2428                 cmp ebx, dword ptr [esp + 0x28]
0047591f 750b                     jne 0x47592c
00475921 3bf8                     cmp edi, eax
00475923 7507                     jne 0x47592c
00475925 b801000000               mov eax, 1
0047592a eb02                     jmp 0x47592e
0047592c 33c0                     xor eax, eax
0047592e 6685c0                   test ax, ax
00475931 0f84d4000000             je 0x475a0b
00475937 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
0047593b 8bcb                     mov ecx, ebx
0047593d e8fef9ffff               call 0x475340
00475942 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
00475946 8bcf                     mov ecx, edi
00475948 e8f3f9ffff               call 0x475340
0047594d 8b442458                 mov eax, dword ptr [esp + 0x58]
00475951 6858ea8000               push 0x80ea58
00475956 6800000001               push 0x1000000
0047595b 8b4804                   mov ecx, dword ptr [eax + 4]
0047595e 8b10                     mov edx, dword ptr [eax]
00475960 894c243c                 mov dword ptr [esp + 0x3c], ecx
00475964 8b0e                     mov ecx, dword ptr [esi]
00475966 89542438                 mov dword ptr [esp + 0x38], edx
0047596a 8b5008                   mov edx, dword ptr [eax + 8]
0047596d 8b400c                   mov eax, dword ptr [eax + 0xc]
00475970 894c2448                 mov dword ptr [esp + 0x48], ecx
00475974 8b4e0c                   mov ecx, dword ptr [esi + 0xc]
00475977 89542440                 mov dword ptr [esp + 0x40], edx
0047597b 8b5604                   mov edx, dword ptr [esi + 4]
0047597e 894c2454                 mov dword ptr [esp + 0x54], ecx
00475982 89442444                 mov dword ptr [esp + 0x44], eax
00475986 8b4608                   mov eax, dword ptr [esi + 8]
00475989 8d4c2438                 lea ecx, [esp + 0x38]
0047598d c70558ea800064000000     mov dword ptr [0x80ea58], 0x64
00475997 51                       push ecx
00475998 8b4b40                   mov ecx, dword ptr [ebx + 0x40]
0047599b 89542450                 mov dword ptr [esp + 0x50], edx
0047599f 89442454                 mov dword ptr [esp + 0x54], eax
004759a3 8b473c                   mov eax, dword ptr [edi + 0x3c]
004759a6 51                       push ecx
004759a7 8d4c2450                 lea ecx, [esp + 0x50]
004759ab 8b10                     mov edx, dword ptr [eax]
004759ad 51                       push ecx
004759ae 50                       push eax
004759af ff5214                   call dword ptr [edx + 0x14]
004759b2 3dc2017688               cmp eax, 0x887601c2
004759b7 753d                     jne 0x4759f6
004759b9 8bcb                     mov ecx, ebx
004759bb e8c0070000               call 0x476180
004759c0 6685c0                   test ax, ax
004759c3 7438                     je 0x4759fd
004759c5 8bcf                     mov ecx, edi
004759c7 e8b4070000               call 0x476180
004759cc 6685c0                   test ax, ax
004759cf 742c                     je 0x4759fd
004759d1 8b473c                   mov eax, dword ptr [edi + 0x3c]
004759d4 6858ea8000               push 0x80ea58
004759d9 8d4c2434                 lea ecx, [esp + 0x34]
004759dd 6800000001               push 0x1000000
004759e2 8b10                     mov edx, dword ptr [eax]
004759e4 51                       push ecx
004759e5 8b4b40                   mov ecx, dword ptr [ebx + 0x40]
004759e8 51                       push ecx
004759e9 8d4c2450                 lea ecx, [esp + 0x50]
004759ed 51                       push ecx
004759ee 50                       push eax
004759ef ff5214                   call dword ptr [edx + 0x14]
004759f2 85c0                     test eax, eax
004759f4 7507                     jne 0x4759fd
004759f6 8bcf                     mov ecx, edi
004759f8 e823070000               call 0x476120
004759fd 8bcb                     mov ecx, ebx
004759ff e88cf9ffff               call 0x475390
00475a04 8bcf                     mov ecx, edi
00475a06 e885f9ffff               call 0x475390
00475a0b 5f                       pop edi
00475a0c 5e                       pop esi
00475a0d 5d                       pop ebp
00475a0e 5b                       pop ebx
00475a0f 83c440                   add esp, 0x40
00475a12 c20c00                   ret 0xc
