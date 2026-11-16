; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475ac0; retained body ranges 00475ac0-00475d73
; range 00475ac0-00475d73
00475ac0 8b442404                 mov eax, dword ptr [esp + 4]
00475ac4 81ec88000000             sub esp, 0x88
00475aca 53                       push ebx
00475acb 668b5804                 mov bx, word ptr [eax + 4]
00475acf 55                       push ebp
00475ad0 56                       push esi
00475ad1 668b30                   mov si, word ptr [eax]
00475ad4 8be9                     mov ebp, ecx
00475ad6 57                       push edi
00475ad7 668b7802                 mov di, word ptr [eax + 2]
00475adb 8b453c                   mov eax, dword ptr [ebp + 0x3c]
00475ade 85c0                     test eax, eax
00475ae0 0f8481020000             je 0x475d67
00475ae6 66837d5a00               cmp word ptr [ebp + 0x5a], 0
00475aeb 740e                     je 0x475afb
00475aed 66833db853820000         cmp word ptr [0x8253b8], 0
00475af5 0f856c020000             jne 0x475d67
00475afb 0fbf4554                 movsx eax, word ptr [ebp + 0x54]
00475aff 83f808                   cmp eax, 8
00475b02 0f84a5000000             je 0x475bad
00475b08 83f810                   cmp eax, 0x10
00475b0b 7437                     je 0x475b44
00475b0d 83f820                   cmp eax, 0x20
00475b10 0f8551020000             jne 0x475d67
00475b16 81e6ffff0000             and esi, 0xffff
00475b1c 81e7ffff0000             and edi, 0xffff
00475b22 81e600ffffff             and esi, 0xffffff00
00475b28 81e3ffff0000             and ebx, 0xffff
00475b2e c1ef08                   shr edi, 8
00475b31 0bf7                     or esi, edi
00475b33 c1e608                   shl esi, 8
00475b36 c1eb08                   shr ebx, 8
00475b39 0bf3                     or esi, ebx
00475b3b 89742410                 mov dword ptr [esp + 0x10], esi
00475b3f e904010000               jmp 0x475c48
00475b44 66833d0480800000         cmp word ptr [0x808004], 0
00475b4c 742e                     je 0x475b7c
00475b4e 81e6ffff0000             and esi, 0xffff
00475b54 81e7ffff0000             and edi, 0xffff
00475b5a c1ee05                   shr esi, 5
00475b5d c1ef0a                   shr edi, 0xa
00475b60 83e6c0                   and esi, 0xffffffc0
00475b63 81e3ffff0000             and ebx, 0xffff
00475b69 0bfe                     or edi, esi
00475b6b c1e705                   shl edi, 5
00475b6e c1eb0b                   shr ebx, 0xb
00475b71 0bfb                     or edi, ebx
00475b73 897c2410                 mov dword ptr [esp + 0x10], edi
00475b77 e9cc000000               jmp 0x475c48
00475b7c 81e6ffff0000             and esi, 0xffff
00475b82 81e7ffff0000             and edi, 0xffff
00475b88 c1ee06                   shr esi, 6
00475b8b c1ef0b                   shr edi, 0xb
00475b8e 81e6e0ffff03             and esi, 0x3ffffe0
00475b94 81e3ffff0000             and ebx, 0xffff
00475b9a 0bfe                     or edi, esi
00475b9c c1e705                   shl edi, 5
00475b9f c1eb0b                   shr ebx, 0xb
00475ba2 0bfb                     or edi, ebx
00475ba4 897c2410                 mov dword ptr [esp + 0x10], edi
00475ba8 e99b000000               jmp 0x475c48
00475bad 8b4d14                   mov ecx, dword ptr [ebp + 0x14]
00475bb0 85c9                     test ecx, ecx
00475bb2 7409                     je 0x475bbd
00475bb4 83c130                   add ecx, 0x30
00475bb7 894c2410                 mov dword ptr [esp + 0x10], ecx
00475bbb eb0c                     jmp 0x475bc9
00475bbd c744241000000000         mov dword ptr [esp + 0x10], 0
00475bc5 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00475bc9 85c9                     test ecx, ecx
00475bcb 751a                     jne 0x475be7
00475bcd 66390d5cd38100           cmp word ptr [0x81d35c], cx
00475bd4 7505                     jne 0x475bdb
00475bd6 e8551f0000               call 0x477b30
00475bdb c744241050fb8000         mov dword ptr [esp + 0x10], 0x80fb50
00475be3 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00475be7 6683b90694000000         cmp word ptr [ecx + 0x9406], 0
00475bef 7409                     je 0x475bfa
00475bf1 8b01                     mov eax, dword ptr [ecx]
00475bf3 ff5008                   call dword ptr [eax + 8]
00475bf6 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00475bfa 81e6ffff0000             and esi, 0xffff
00475c00 81e7ffff0000             and edi, 0xffff
00475c06 c1ee0c                   shr esi, 0xc
00475c09 c1e604                   shl esi, 4
00475c0c c1ef0c                   shr edi, 0xc
00475c0f 03f7                     add esi, edi
00475c11 8d4104                   lea eax, [ecx + 4]
00475c14 8d9104100000             lea edx, [ecx + 0x1004]
00475c1a 81c104900000             add ecx, 0x9004
00475c20 c1e604                   shl esi, 4
00475c23 81e3ffff0000             and ebx, 0xffff
00475c29 a360538200               mov dword ptr [0x825360], eax
00475c2e 890d64538200             mov dword ptr [0x825364], ecx
00475c34 03c6                     add eax, esi
00475c36 c1eb0c                   shr ebx, 0xc
00475c39 33c9                     xor ecx, ecx
00475c3b 891558d38100             mov dword ptr [0x81d358], edx
00475c41 8a0c03                   mov cl, byte ptr [ebx + eax]
00475c44 894c2410                 mov dword ptr [esp + 0x10], ecx
00475c48 8b8424a0000000           mov eax, dword ptr [esp + 0xa0]
00475c4f 33d2                     xor edx, edx
00475c51 0fbf7d56                 movsx edi, word ptr [ebp + 0x56]
00475c55 0fbf7558                 movsx esi, word ptr [ebp + 0x58]
00475c59 33db                     xor ebx, ebx
00475c5b 85c0                     test eax, eax
00475c5d 7421                     je 0x475c80
00475c5f 8b10                     mov edx, dword ptr [eax]
00475c61 66837d2800               cmp word ptr [ebp + 0x28], 0
00475c66 8b5804                   mov ebx, dword ptr [eax + 4]
00475c69 8b7808                   mov edi, dword ptr [eax + 8]
00475c6c 8b700c                   mov esi, dword ptr [eax + 0xc]
00475c6f 89542414                 mov dword ptr [esp + 0x14], edx
00475c73 7407                     je 0x475c7c
00475c75 8d0436                   lea eax, [esi + esi]
00475c78 8bf0                     mov esi, eax
00475c7a 2bf3                     sub esi, ebx
00475c7c 8b542414                 mov edx, dword ptr [esp + 0x14]
00475c80 8b451c                   mov eax, dword ptr [ebp + 0x1c]
00475c83 8b4d20                   mov ecx, dword ptr [ebp + 0x20]
00475c86 f7d8                     neg eax
00475c88 03d0                     add edx, eax
00475c8a 03f8                     add edi, eax
00475c8c 0fbf4558                 movsx eax, word ptr [ebp + 0x58]
00475c90 f7d9                     neg ecx
00475c92 03d9                     add ebx, ecx
00475c94 03f1                     add esi, ecx
00475c96 3bd8                     cmp ebx, eax
00475c98 89542414                 mov dword ptr [esp + 0x14], edx
00475c9c 0f8dc5000000             jge 0x475d67
00475ca2 0fbf4d56                 movsx ecx, word ptr [ebp + 0x56]
00475ca6 3bd1                     cmp edx, ecx
00475ca8 0f8db9000000             jge 0x475d67
00475cae 85f6                     test esi, esi
00475cb0 0f8eb1000000             jle 0x475d67
00475cb6 85ff                     test edi, edi
00475cb8 0f8ea9000000             jle 0x475d67
00475cbe 85d2                     test edx, edx
00475cc0 7f08                     jg 0x475cca
00475cc2 c744241400000000         mov dword ptr [esp + 0x14], 0
00475cca 85db                     test ebx, ebx
00475ccc 7f02                     jg 0x475cd0
00475cce 33db                     xor ebx, ebx
00475cd0 3bf9                     cmp edi, ecx
00475cd2 7e02                     jle 0x475cd6
00475cd4 8bf9                     mov edi, ecx
00475cd6 3bf0                     cmp esi, eax
00475cd8 7e02                     jle 0x475cdc
00475cda 8bf0                     mov esi, eax
00475cdc 8bcd                     mov ecx, ebp
00475cde e85df6ffff               call 0x475340
00475ce3 8b542410                 mov edx, dword ptr [esp + 0x10]
00475ce7 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00475ceb 8b453c                   mov eax, dword ptr [ebp + 0x3c]
00475cee 89942484000000           mov dword ptr [esp + 0x84], edx
00475cf5 8d542434                 lea edx, [esp + 0x34]
00475cf9 894c2424                 mov dword ptr [esp + 0x24], ecx
00475cfd 8b08                     mov ecx, dword ptr [eax]
00475cff 52                       push edx
00475d00 6800040001               push 0x1000400
00475d05 6a00                     push 0
00475d07 8d542430                 lea edx, [esp + 0x30]
00475d0b 6a00                     push 0
00475d0d 52                       push edx
00475d0e 50                       push eax
00475d0f 897c2444                 mov dword ptr [esp + 0x44], edi
00475d13 895c2440                 mov dword ptr [esp + 0x40], ebx
00475d17 89742448                 mov dword ptr [esp + 0x48], esi
00475d1b c744244c64000000         mov dword ptr [esp + 0x4c], 0x64
00475d23 ff5114                   call dword ptr [ecx + 0x14]
00475d26 3dc2017688               cmp eax, 0x887601c2
00475d2b 8bcd                     mov ecx, ebp
00475d2d 752c                     jne 0x475d5b
00475d2f e84c040000               call 0x476180
00475d34 6685c0                   test ax, ax
00475d37 7427                     je 0x475d60
00475d39 8b453c                   mov eax, dword ptr [ebp + 0x3c]
00475d3c 8d542434                 lea edx, [esp + 0x34]
00475d40 52                       push edx
00475d41 6800040001               push 0x1000400
00475d46 8b08                     mov ecx, dword ptr [eax]
00475d48 6a00                     push 0
00475d4a 8d542430                 lea edx, [esp + 0x30]
00475d4e 6a00                     push 0
00475d50 52                       push edx
00475d51 50                       push eax
00475d52 ff5114                   call dword ptr [ecx + 0x14]
00475d55 85c0                     test eax, eax
00475d57 7507                     jne 0x475d60
00475d59 8bcd                     mov ecx, ebp
00475d5b e8c0030000               call 0x476120
00475d60 8bcd                     mov ecx, ebp
00475d62 e829f6ffff               call 0x475390
00475d67 5f                       pop edi
00475d68 5e                       pop esi
00475d69 5d                       pop ebp
00475d6a 5b                       pop ebx
00475d6b 81c488000000             add esp, 0x88
00475d71 c20800                   ret 8
