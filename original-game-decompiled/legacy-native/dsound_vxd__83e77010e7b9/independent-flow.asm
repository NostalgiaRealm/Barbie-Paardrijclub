; Independent Capstone flow traversal. Inferred roots and unresolved indirect edges are in flow-discovery.json.
001000c0  57                             push edi
001000c1  56                             push esi
001000c2  53                             push ebx
001000c3  33ff                           xor edi, edi
001000c5  8b442414                       mov eax, dword ptr [esp + 0x14]
001000c9  0bc0                           or eax, eax
001000cb  7d14                           jge 0x1000e1
001000cd  47                             inc edi
001000ce  8b542410                       mov edx, dword ptr [esp + 0x10]
001000d2  f7d8                           neg eax
001000d4  f7da                           neg edx
001000d6  83d800                         sbb eax, 0
001000d9  89442414                       mov dword ptr [esp + 0x14], eax
001000dd  89542410                       mov dword ptr [esp + 0x10], edx
001000e1  8b44241c                       mov eax, dword ptr [esp + 0x1c]
001000e5  0bc0                           or eax, eax
001000e7  7d14                           jge 0x1000fd
001000e9  47                             inc edi
001000ea  8b542418                       mov edx, dword ptr [esp + 0x18]
001000ee  f7d8                           neg eax
001000f0  f7da                           neg edx
001000f2  83d800                         sbb eax, 0
001000f5  8944241c                       mov dword ptr [esp + 0x1c], eax
001000f9  89542418                       mov dword ptr [esp + 0x18], edx
001000fd  0bc0                           or eax, eax
001000ff  7518                           jne 0x100119
00100101  8b4c2418                       mov ecx, dword ptr [esp + 0x18]
00100105  8b442414                       mov eax, dword ptr [esp + 0x14]
00100109  33d2                           xor edx, edx
0010010b  f7f1                           div ecx
0010010d  8bd8                           mov ebx, eax
0010010f  8b442410                       mov eax, dword ptr [esp + 0x10]
00100113  f7f1                           div ecx
00100115  8bd3                           mov edx, ebx
00100117  eb41                           jmp 0x10015a
00100119  8bd8                           mov ebx, eax
0010011b  8b4c2418                       mov ecx, dword ptr [esp + 0x18]
0010011f  8b542414                       mov edx, dword ptr [esp + 0x14]
00100123  8b442410                       mov eax, dword ptr [esp + 0x10]
00100127  d1eb                           shr ebx, 1
00100129  d1d9                           rcr ecx, 1
0010012b  d1ea                           shr edx, 1
0010012d  d1d8                           rcr eax, 1
0010012f  0bdb                           or ebx, ebx
00100131  75f4                           jne 0x100127
00100133  f7f1                           div ecx
00100135  8bf0                           mov esi, eax
00100137  f764241c                       mul dword ptr [esp + 0x1c]
0010013b  8bc8                           mov ecx, eax
0010013d  8b442418                       mov eax, dword ptr [esp + 0x18]
00100141  f7e6                           mul esi
00100143  03d1                           add edx, ecx
00100145  720e                           jb 0x100155
00100147  3b542414                       cmp edx, dword ptr [esp + 0x14]
0010014b  7708                           ja 0x100155
0010014d  7207                           jb 0x100156
0010014f  3b442410                       cmp eax, dword ptr [esp + 0x10]
00100153  7601                           jbe 0x100156
00100155  4e                             dec esi
00100156  33d2                           xor edx, edx
00100158  8bc6                           mov eax, esi
0010015a  4f                             dec edi
0010015b  7507                           jne 0x100164
0010015d  f7da                           neg edx
0010015f  f7d8                           neg eax
00100161  83da00                         sbb edx, 0
00100164  5b                             pop ebx
00100165  5e                             pop esi
00100166  5f                             pop edi
00100167  c21000                         ret 0x10
0010016c  8b442408                       mov eax, dword ptr [esp + 8]
00100170  8b4c2410                       mov ecx, dword ptr [esp + 0x10]
00100174  0bc8                           or ecx, eax
00100176  8b4c240c                       mov ecx, dword ptr [esp + 0xc]
0010017a  7509                           jne 0x100185
0010017c  8b442404                       mov eax, dword ptr [esp + 4]
00100180  f7e1                           mul ecx
00100182  c21000                         ret 0x10
00100185  53                             push ebx
00100186  f7e1                           mul ecx
00100188  8bd8                           mov ebx, eax
0010018a  8b442408                       mov eax, dword ptr [esp + 8]
0010018e  f7642414                       mul dword ptr [esp + 0x14]
00100192  03d8                           add ebx, eax
00100194  8b442408                       mov eax, dword ptr [esp + 8]
00100198  f7e1                           mul ecx
0010019a  03d3                           add edx, ebx
0010019c  5b                             pop ebx
0010019d  c21000                         ret 0x10
001001a0  53                             push ebx
001001a1  56                             push esi
001001a2  8b442418                       mov eax, dword ptr [esp + 0x18]
001001a6  0bc0                           or eax, eax
001001a8  7518                           jne 0x1001c2
001001aa  8b4c2414                       mov ecx, dword ptr [esp + 0x14]
001001ae  8b442410                       mov eax, dword ptr [esp + 0x10]
001001b2  33d2                           xor edx, edx
001001b4  f7f1                           div ecx
001001b6  8bd8                           mov ebx, eax
001001b8  8b44240c                       mov eax, dword ptr [esp + 0xc]
001001bc  f7f1                           div ecx
001001be  8bd3                           mov edx, ebx
001001c0  eb41                           jmp 0x100203
001001c2  8bc8                           mov ecx, eax
001001c4  8b5c2414                       mov ebx, dword ptr [esp + 0x14]
001001c8  8b542410                       mov edx, dword ptr [esp + 0x10]
001001cc  8b44240c                       mov eax, dword ptr [esp + 0xc]
001001d0  d1e9                           shr ecx, 1
001001d2  d1db                           rcr ebx, 1
001001d4  d1ea                           shr edx, 1
001001d6  d1d8                           rcr eax, 1
001001d8  0bc9                           or ecx, ecx
001001da  75f4                           jne 0x1001d0
001001dc  f7f3                           div ebx
001001de  8bf0                           mov esi, eax
001001e0  f7642418                       mul dword ptr [esp + 0x18]
001001e4  8bc8                           mov ecx, eax
001001e6  8b442414                       mov eax, dword ptr [esp + 0x14]
001001ea  f7e6                           mul esi
001001ec  03d1                           add edx, ecx
001001ee  720e                           jb 0x1001fe
001001f0  3b542410                       cmp edx, dword ptr [esp + 0x10]
001001f4  7708                           ja 0x1001fe
001001f6  7207                           jb 0x1001ff
001001f8  3b44240c                       cmp eax, dword ptr [esp + 0xc]
001001fc  7601                           jbe 0x1001ff
001001fe  4e                             dec esi
001001ff  33d2                           xor edx, edx
00100201  8bc6                           mov eax, esi
00100203  5e                             pop esi
00100204  5b                             pop ebx
00100205  c21000                         ret 0x10
00100208  55                             push ebp
00100209  8bec                           mov ebp, esp
0010020b  dd4508                         fld qword ptr [ebp + 8]
0010020e  ddd1                           fst st(1)
00100210  d9fc                           frndint 
00100212  ddda                           fstp st(2)
00100214  d8e1                           fsub st(1)
00100216  d9f0                           f2xm1 
00100218  d9e8                           fld1 
0010021a  dec1                           faddp st(1)
0010021c  d9fd                           fscale 
0010021e  ddd9                           fstp st(1)
00100220  c9                             leave 
00100221  c20800                         ret 8
00100224  55                             push ebp
00100225  8bec                           mov ebp, esp
00100227  dd4508                         fld qword ptr [ebp + 8]
0010022a  dd4510                         fld qword ptr [ebp + 0x10]
0010022d  d9f1                           fyl2x 
0010022f  c9                             leave 
00100230  c21000                         ret 0x10
001008e8  55                             push ebp
001008e9  8bec                           mov ebp, esp
001008eb  56                             push esi
001008ec  57                             push edi
001008ed  8b750c                         mov esi, dword ptr [ebp + 0xc]
001008f0  8b7d08                         mov edi, dword ptr [ebp + 8]
001008f3  cd20                           int 0x20
; +2..+5 native VxD CALL device=0011 service=0005, operand=05001100
001008f9  5f                             pop edi
001008fa  5e                             pop esi
001008fb  5d                             pop ebp
001008fc  c3                             ret 
001008fd  55                             push ebp
001008fe  8bec                           mov ebp, esp
00100900  56                             push esi
00100901  57                             push edi
00100902  8b750c                         mov esi, dword ptr [ebp + 0xc]
00100905  8b7d08                         mov edi, dword ptr [ebp + 8]
00100908  cd20                           int 0x20
; +2..+5 native VxD CALL device=0011 service=0006, operand=06001100
0010090e  5f                             pop edi
0010090f  5e                             pop esi
00100910  5d                             pop ebp
00100911  c3                             ret 
00100912  55                             push ebp
00100913  8bec                           mov ebp, esp
00100915  83ec04                         sub esp, 4
00100918  57                             push edi
00100919  57                             push edi
0010091a  8b450c                         mov eax, dword ptr [ebp + 0xc]
0010091d  8b7d08                         mov edi, dword ptr [ebp + 8]
00100920  8707                           xchg dword ptr [edi], eax
00100922  8945fc                         mov dword ptr [ebp - 4], eax
00100925  5f                             pop edi
00100926  8b45fc                         mov eax, dword ptr [ebp - 4]
00100929  5f                             pop edi
0010092a  8be5                           mov esp, ebp
0010092c  5d                             pop ebp
0010092d  c3                             ret 
0010092e  55                             push ebp
0010092f  8bec                           mov ebp, esp
00100931  83ec04                         sub esp, 4
00100934  56                             push esi
00100935  8b7508                         mov esi, dword ptr [ebp + 8]
00100938  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
0010093b  8b06                           mov eax, dword ptr [esi]
0010093d  03c8                           add ecx, eax
0010093f  890e                           mov dword ptr [esi], ecx
00100941  8945fc                         mov dword ptr [ebp - 4], eax
00100944  8b45fc                         mov eax, dword ptr [ebp - 4]
00100947  5e                             pop esi
00100948  8be5                           mov esp, ebp
0010094a  5d                             pop ebp
0010094b  c3                             ret 
0010094c  56                             push esi
0010094d  57                             push edi
0010094e  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00100952  8b742410                       mov esi, dword ptr [esp + 0x10]
00100956  33c0                           xor eax, eax
00100958  8bce                           mov ecx, esi
0010095a  c1e902                         shr ecx, 2
0010095d  f3ab                           rep stosd dword ptr es:[edi], eax
0010095f  8bce                           mov ecx, esi
00100961  83e103                         and ecx, 3
00100964  f3aa                           rep stosb byte ptr es:[edi], al
00100966  5f                             pop edi
00100967  5e                             pop esi
00100968  c3                             ret 
00100969  ff742408                       push dword ptr [esp + 8]
0010096d  8b4c2408                       mov ecx, dword ptr [esp + 8]
00100971  e830000000                     call 0x1009a6
00100976  c3                             ret 
00100977  56                             push esi
00100978  8b4108                         mov eax, dword ptr [ecx + 8]
0010097b  a801                           test al, 1
0010097d  7525                           jne 0x1009a4
0010097f  0c01                           or al, 1
00100981  8d7140                         lea esi, [ecx + 0x40]
00100984  56                             push esi
00100985  894108                         mov dword ptr [ecx + 8], eax
00100988  6a02                           push 2
0010098a  68f30c1000                     push 0x100cf3
0010098f  e868290000                     call 0x1032fc
00100994  50                             push eax
00100995  56                             push esi
00100996  e877ffffff                     call 0x100912
0010099b  83c408                         add esp, 8
0010099e  50                             push eax
0010099f  e848290000                     call 0x1032ec
001009a4  5e                             pop esi
001009a5  c3                             ret 
001009a6  55                             push ebp
001009a7  8bec                           mov ebp, esp
001009a9  81ec80000000                   sub esp, 0x80
001009af  53                             push ebx
001009b0  56                             push esi
001009b1  57                             push edi
001009b2  8bf1                           mov esi, ecx
001009b4  6a01                           push 1
001009b6  6810001000                     push 0x100010
001009bb  e852ffffff                     call 0x100912
001009c0  83c408                         add esp, 8
001009c3  85c0                           test eax, eax
001009c5  7432                           je 0x1009f9
001009c7  8d4648                         lea eax, [esi + 0x48]
001009ca  6a01                           push 1
001009cc  50                             push eax
001009cd  83c640                         add esi, 0x40
001009d0  e859ffffff                     call 0x10092e
001009d5  83c408                         add esp, 8
001009d8  56                             push esi
001009d9  50                             push eax
001009da  68f30c1000                     push 0x100cf3
001009df  e818290000                     call 0x1032fc
001009e4  50                             push eax
001009e5  56                             push esi
001009e6  e827ffffff                     call 0x100912
001009eb  83c408                         add esp, 8
001009ee  50                             push eax
001009ef  e8f8280000                     call 0x1032ec
001009f4  e95b010000                     jmp 0x100b54
001009f9  c7464801000000                 mov dword ptr [esi + 0x48], 1
00100a00  837e0c00                       cmp dword ptr [esi + 0xc], 0
00100a04  750a                           jne 0x100a10
00100a06  b8e8030000                     mov eax, 0x3e8
00100a0b  e924010000                     jmp 0x100b34
00100a10  33c0                           xor eax, eax
00100a12  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=003f, operand=3f000100
00100a18  8945ec                         mov dword ptr [ebp - 0x14], eax
00100a1b  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00100a1e  6a6c                           push 0x6c
00100a20  8d4580                         lea eax, [ebp - 0x80]
00100a23  50                             push eax
00100a24  e823ffffff                     call 0x10094c
00100a29  83c408                         add esp, 8
00100a2c  8d4580                         lea eax, [ebp - 0x80]
00100a2f  50                             push eax
00100a30  e8e3280000                     call 0x103318
00100a35  50                             push eax
00100a36  e8adfeffff                     call 0x1008e8
00100a3b  83c408                         add esp, 8
00100a3e  f6460801                       test byte ptr [esi + 8], 1
00100a42  743d                           je 0x100a81
00100a44  8d5e04                         lea ebx, [esi + 4]
00100a47  6a00                           push 0
00100a49  c746382d000000                 mov dword ptr [esi + 0x38], 0x2d
00100a50  8b03                           mov eax, dword ptr [ebx]
00100a52  6a2d                           push 0x2d
00100a54  c7463c02000000                 mov dword ptr [esi + 0x3c], 2
00100a5b  8b4014                         mov eax, dword ptr [eax + 0x14]
00100a5e  99                             cdq 
00100a5f  52                             push edx
00100a60  50                             push eax
00100a61  e806f7ffff                     call 0x10016c
00100a66  6a00                           push 0
00100a68  68e8030000                     push 0x3e8
00100a6d  52                             push edx
00100a6e  50                             push eax
00100a6f  e84cf6ffff                     call 0x1000c0
00100a74  8d4dfc                         lea ecx, [ebp - 4]
00100a77  8d55f8                         lea edx, [ebp - 8]
00100a7a  51                             push ecx
00100a7b  52                             push edx
00100a7c  50                             push eax
00100a7d  6a01                           push 1
00100a7f  eb42                           jmp 0x100ac3
00100a81  8d4e38                         lea ecx, [esi + 0x38]
00100a84  8b563c                         mov edx, dword ptr [esi + 0x3c]
00100a87  bbc8000000                     mov ebx, 0xc8
00100a8c  8b01                           mov eax, dword ptr [ecx]
00100a8e  03c2                           add eax, edx
00100a90  8901                           mov dword ptr [ecx], eax
00100a92  3bc3                           cmp eax, ebx
00100a94  7e04                           jle 0x100a9a
00100a96  8919                           mov dword ptr [ecx], ebx
00100a98  eb06                           jmp 0x100aa0
00100a9a  83c202                         add edx, 2
00100a9d  89563c                         mov dword ptr [esi + 0x3c], edx
00100aa0  8d5e04                         lea ebx, [esi + 4]
00100aa3  6a00                           push 0
00100aa5  68e8030000                     push 0x3e8
00100aaa  8b03                           mov eax, dword ptr [ebx]
00100aac  8b4014                         mov eax, dword ptr [eax + 0x14]
00100aaf  f729                           imul dword ptr [ecx]
00100ab1  52                             push edx
00100ab2  50                             push eax
00100ab3  e808f6ffff                     call 0x1000c0
00100ab8  8d4dfc                         lea ecx, [ebp - 4]
00100abb  8d55f8                         lea edx, [ebp - 8]
00100abe  51                             push ecx
00100abf  52                             push edx
00100ac0  50                             push eax
00100ac1  6a00                           push 0
00100ac3  8bce                           mov ecx, esi
00100ac5  e816022000                     call 0x300ce0
00100aca  8d4580                         lea eax, [ebp - 0x80]
00100acd  50                             push eax
00100ace  e845280000                     call 0x103318
00100ad3  50                             push eax
00100ad4  e824feffff                     call 0x1008fd
00100ad9  83c408                         add esp, 8
00100adc  8b45f8                         mov eax, dword ptr [ebp - 8]
00100adf  99                             cdq 
00100ae0  6a00                           push 0
00100ae2  68e8030000                     push 0x3e8
00100ae7  52                             push edx
00100ae8  50                             push eax
00100ae9  e87ef6ffff                     call 0x10016c
00100aee  8bc8                           mov ecx, eax
00100af0  8955f0                         mov dword ptr [ebp - 0x10], edx
00100af3  8b13                           mov edx, dword ptr [ebx]
00100af5  8b4214                         mov eax, dword ptr [edx + 0x14]
00100af8  99                             cdq 
00100af9  52                             push edx
00100afa  50                             push eax
00100afb  ff75f0                         push dword ptr [ebp - 0x10]
00100afe  51                             push ecx
00100aff  e8bcf5ffff                     call 0x1000c0
00100b04  8bc8                           mov ecx, eax
00100b06  33c0                           xor eax, eax
00100b08  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=003f, operand=3f000100
00100b0e  8945f4                         mov dword ptr [ebp - 0xc], eax
00100b11  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00100b14  2bc7                           sub eax, edi
00100b16  03c0                           add eax, eax
00100b18  2bc8                           sub ecx, eax
00100b1a  8bc1                           mov eax, ecx
00100b1c  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00100b1f  99                             cdq 
00100b20  2bc2                           sub eax, edx
00100b22  d1f8                           sar eax, 1
00100b24  3bc1                           cmp eax, ecx
00100b26  7c02                           jl 0x100b2a
00100b28  8bc1                           mov eax, ecx
00100b2a  83f816                         cmp eax, 0x16
00100b2d  7f05                           jg 0x100b34
00100b2f  b816000000                     mov eax, 0x16
00100b34  83c640                         add esi, 0x40
00100b37  56                             push esi
00100b38  50                             push eax
00100b39  68f30c1000                     push 0x100cf3
00100b3e  e8b9270000                     call 0x1032fc
00100b43  6a00                           push 0
00100b45  8906                           mov dword ptr [esi], eax
00100b47  6810001000                     push 0x100010
00100b4c  e8c1fdffff                     call 0x100912
00100b51  83c408                         add esp, 8
00100b54  5f                             pop edi
00100b55  5e                             pop esi
00100b56  5b                             pop ebx
00100b57  8be5                           mov esp, ebp
00100b59  5d                             pop ebp
00100b5a  c20400                         ret 4
00100b5d  55                             push ebp
00100b5e  8bec                           mov ebp, esp
00100b60  83ec04                         sub esp, 4
00100b63  56                             push esi
00100b64  57                             push edi
00100b65  ff7508                         push dword ptr [ebp + 8]
00100b68  8bf1                           mov esi, ecx
00100b6a  e8f3fa1f00                     call 0x300662
00100b6f  8bf8                           mov edi, eax
00100b71  85ff                           test edi, edi
00100b73  755a                           jne 0x100bcf
00100b75  c745fc05000000                 mov dword ptr [ebp - 4], 5
00100b7c  8b45fc                         mov eax, dword ptr [ebp - 4]
00100b7f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0005 service=0003, operand=03000500
00100b85  f5                             cmc 
00100b86  1bc0                           sbb eax, eax
00100b88  c746382d000000                 mov dword ptr [esi + 0x38], 0x2d
00100b8f  c7463c02000000                 mov dword ptr [esi + 0x3c], 2
00100b96  c7464801000000                 mov dword ptr [esi + 0x48], 1
00100b9d  897644                         mov dword ptr [esi + 0x44], esi
00100ba0  83c640                         add esi, 0x40
00100ba3  56                             push esi
00100ba4  6a01                           push 1
00100ba6  68f30c1000                     push 0x100cf3
00100bab  e84c270000                     call 0x1032fc
00100bb0  8906                           mov dword ptr [esi], eax
00100bb2  33c0                           xor eax, eax
00100bb4  a308001000                     mov dword ptr [0x100008], eax
00100bb9  a318001000                     mov dword ptr [0x100018], eax
00100bbe  a30c001000                     mov dword ptr [0x10000c], eax
00100bc3  a31c001000                     mov dword ptr [0x10001c], eax
00100bc8  a300001000                     mov dword ptr [0x100000], eax
00100bcd  8bc7                           mov eax, edi
00100bcf  5f                             pop edi
00100bd0  5e                             pop esi
00100bd1  8be5                           mov esp, ebp
00100bd3  5d                             pop ebp
00100bd4  c20400                         ret 4
00100bd7  56                             push esi
00100bd8  6a00                           push 0
00100bda  8d4140                         lea eax, [ecx + 0x40]
00100bdd  8bf1                           mov esi, ecx
00100bdf  50                             push eax
00100be0  e82dfdffff                     call 0x100912
00100be5  83c408                         add esp, 8
00100be8  50                             push eax
00100be9  e8fe260000                     call 0x1032ec
00100bee  8bce                           mov ecx, esi
00100bf0  e8f3fa1f00                     call 0x3006e8
00100bf5  5e                             pop esi
00100bf6  c3                             ret 
00100bf7  8b4104                         mov eax, dword ptr [ecx + 4]
00100bfa  6a00                           push 0
00100bfc  68c8000000                     push 0xc8
00100c01  8b4014                         mov eax, dword ptr [eax + 0x14]
00100c04  99                             cdq 
00100c05  52                             push edx
00100c06  50                             push eax
00100c07  e860f5ffff                     call 0x10016c
00100c0c  05e7030000                     add eax, 0x3e7
00100c11  6a00                           push 0
00100c13  83d200                         adc edx, 0
00100c16  68e8030000                     push 0x3e8
00100c1b  52                             push edx
00100c1c  50                             push eax
00100c1d  e89ef4ffff                     call 0x1000c0
00100c22  c3                             ret 
00100c23  e97b5a2000                     jmp 0x3066a3
00100c28  e9db5a2000                     jmp 0x306708
00100c30  83f81b                         cmp eax, 0x1b
00100c33  740e                           je 0x100c43
00100c35  83f81c                         cmp eax, 0x1c
00100c38  7412                           je 0x100c4c
00100c3a  83f823                         cmp eax, 0x23
00100c3d  741d                           je 0x100c5c
00100c3f  f8                             clc 
00100c40  c3                             ret 
00100c41  f8                             clc 
00100c42  c3                             ret 
00100c43  e8dbffffff                     call 0x100c23
00100c48  83e801                         sub eax, 1
00100c4b  c3                             ret 
00100c4c  e8d7ffffff                     call 0x100c28
00100c51  83e801                         sub eax, 1
00100c54  c3                             ret 
00100c55  b802040000                     mov eax, 0x402
00100c5a  f8                             clc 
00100c5b  c3                             ret 
00100c5c  81f900050000                   cmp ecx, 0x500
00100c62  7c10                           jl 0x100c74
00100c64  81f920050000                   cmp ecx, 0x520
00100c6a  7f08                           jg 0x100c74
00100c6c  56                             push esi
00100c6d  e8fe040000                     call 0x101170
00100c72  5e                             pop esi
00100c73  c3                             ret 
00100c74  81f945000000                   cmp ecx, 0x45
00100c7a  7318                           jae 0x100c94
00100c7c  57                             push edi
00100c7d  56                             push esi
00100c7e  53                             push ebx
00100c7f  8935b0031000                   mov dword ptr [0x1003b0], esi
00100c85  56                             push esi
00100c86  ff148d9c021000                 call dword ptr [ecx*4 + 0x10029c]
00100c8d  83c404                         add esp, 4
00100c90  5b                             pop ebx
00100c91  5e                             pop esi
00100c92  5f                             pop edi
00100c93  c3                             ret 
00100c94  b801000000                     mov eax, 1
00100c99  c3                             ret 
00100c9a  33c0                           xor eax, eax
00100c9c  b902040000                     mov ecx, 0x402
00100ca1  c3                             ret 
00100ca2  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00c1, operand=c1000100
00100ca8  b800000000                     mov eax, 0
00100cad  7401                           je 0x100cb0
00100caf  40                             inc eax
00100cb0  c3                             ret 
00100cb1  55                             push ebp
00100cb2  8bec                           mov ebp, esp
00100cb4  60                             pushal 
00100cb5  cd20                           int 0x20
; +2..+5 native VxD CALL device=0021 service=0000, operand=00002100
00100cbb  8b7d08                         mov edi, dword ptr [ebp + 8]
00100cbe  8907                           mov dword ptr [edi], eax
00100cc0  8b7d0c                         mov edi, dword ptr [ebp + 0xc]
00100cc3  890f                           mov dword ptr [edi], ecx
00100cc5  33c0                           xor eax, eax
00100cc7  8ac3                           mov al, bl
00100cc9  8b7d10                         mov edi, dword ptr [ebp + 0x10]
00100ccc  8907                           mov dword ptr [edi], eax
00100cce  61                             popal 
00100ccf  c9                             leave 
00100cd0  c3                             ret 
00100cd1  55                             push ebp
00100cd2  8bec                           mov ebp, esp
00100cd4  60                             pushal 
00100cd5  cd20                           int 0x20
; +2..+5 native VxD CALL device=0011 service=0000, operand=00001100
00100cdb  33db                           xor ebx, ebx
00100cdd  8b7d08                         mov edi, dword ptr [ebp + 8]
00100ce0  8adc                           mov bl, ah
00100ce2  891f                           mov dword ptr [edi], ebx
00100ce4  8ad8                           mov bl, al
00100ce6  8b7d0c                         mov edi, dword ptr [ebp + 0xc]
00100ce9  891f                           mov dword ptr [edi], ebx
00100ceb  8b7d10                         mov edi, dword ptr [ebp + 0x10]
00100cee  890f                           mov dword ptr [edi], ecx
00100cf0  61                             popal 
00100cf1  c9                             leave 
00100cf2  c3                             ret 
00100cf3  33c0                           xor eax, eax
00100cf5  8702                           xchg dword ptr [edx], eax
00100cf7  0bc0                           or eax, eax
00100cf9  740e                           je 0x100d09
00100cfb  60                             pushal 
00100cfc  51                             push ecx
00100cfd  ff7204                         push dword ptr [edx + 4]
00100d00  e864fcffff                     call 0x100969
00100d05  83c408                         add esp, 8
00100d08  61                             popal 
00100d09  c3                             ret 
00100d0a  8bc2                           mov eax, edx
00100d0c  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=000e, operand=0e002a00
00100d12  c3                             ret 
00100d13  53                             push ebx
00100d14  56                             push esi
00100d15  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0003, operand=03000100
00100d1b  be0a0d1000                     mov esi, 0x100d0a
00100d20  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=000f, operand=0f000100
00100d26  5e                             pop esi
00100d27  5b                             pop ebx
00100d28  c3                             ret 
00100d29  55                             push ebp
00100d2a  8bec                           mov ebp, esp
00100d2c  53                             push ebx
00100d2d  56                             push esi
00100d2e  8b450c                         mov eax, dword ptr [ebp + 0xc]
00100d31  85c0                           test eax, eax
00100d33  751b                           jne 0x100d50
00100d35  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0003, operand=03000100
00100d3b  be0a0d1000                     mov esi, 0x100d0a
00100d40  8b5508                         mov edx, dword ptr [ebp + 8]
00100d43  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0011, operand=11000100
00100d49  b8ffffffff                     mov eax, 0xffffffff
00100d4e  eb10                           jmp 0x100d60
00100d50  8b5508                         mov edx, dword ptr [ebp + 8]
00100d53  be130d1000                     mov esi, 0x100d13
00100d58  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00fe, operand=fe000100
00100d5e  8bc6                           mov eax, esi
00100d60  5e                             pop esi
00100d61  5b                             pop ebx
00100d62  c9                             leave 
00100d63  c3                             ret 
00100d64  8b4c2404                       mov ecx, dword ptr [esp + 4]
00100d68  83e905                         sub ecx, 5
00100d6b  83f909                         cmp ecx, 9
00100d6e  7207                           jb 0x100d77
00100d70  b8ffffffff                     mov eax, 0xffffffff
00100d75  eb15                           jmp 0x100d8c
00100d77  8bc1                           mov eax, ecx
00100d79  6bc078                         imul eax, eax, 0x78
00100d7c  83b8ec03100000                 cmp dword ptr [eax + 0x1003ec], 0
00100d83  b8ffffffff                     mov eax, 0xffffffff
00100d88  7402                           je 0x100d8c
00100d8a  8bc1                           mov eax, ecx
00100d8c  c3                             ret 
00100d8d  8b4c2404                       mov ecx, dword ptr [esp + 4]
00100d91  8b442408                       mov eax, dword ptr [esp + 8]
00100d95  6bc078                         imul eax, eax, 0x78
00100d98  83e904                         sub ecx, 4
00100d9b  3988cc031000                   cmp dword ptr [eax + 0x1003cc], ecx
00100da1  7718                           ja 0x100dbb
00100da3  3988c8031000                   cmp dword ptr [eax + 0x1003c8], ecx
00100da9  7210                           jb 0x100dbb
00100dab  83796401                       cmp dword ptr [ecx + 0x64], 1
00100daf  b800000000                     mov eax, 0
00100db4  83d0ff                         adc eax, -1
00100db7  23c1                           and eax, ecx
00100db9  eb02                           jmp 0x100dbd
00100dbb  33c0                           xor eax, eax
00100dbd  c3                             ret 
00100dbe  8b442408                       mov eax, dword ptr [esp + 8]
00100dc2  40                             inc eax
00100dc3  c1e010                         shl eax, 0x10
00100dc6  0b442404                       or eax, dword ptr [esp + 4]
00100dca  80cc80                         or ah, 0x80
00100dcd  c3                             ret 
00100dce  8b542404                       mov edx, dword ptr [esp + 4]
00100dd2  56                             push esi
00100dd3  8bc2                           mov eax, edx
00100dd5  8b74240c                       mov esi, dword ptr [esp + 0xc]
00100dd9  c1ea10                         shr edx, 0x10
00100ddc  25ff7f0000                     and eax, 0x7fff
00100de1  4a                             dec edx
00100de2  8906                           mov dword ptr [esi], eax
00100de4  8b442410                       mov eax, dword ptr [esp + 0x10]
00100de8  83fa09                         cmp edx, 9
00100deb  8910                           mov dword ptr [eax], edx
00100ded  7733                           ja 0x100e22
00100def  6bd278                         imul edx, edx, 0x78
00100df2  f682b803100001                 test byte ptr [edx + 0x1003b8], 1
00100df9  7427                           je 0x100e22
00100dfb  8b0e                           mov ecx, dword ptr [esi]
00100dfd  398ad0031000                   cmp dword ptr [edx + 0x1003d0], ecx
00100e03  761d                           jbe 0x100e22
00100e05  8b82c4031000                   mov eax, dword ptr [edx + 0x1003c4]
00100e0b  85c0                           test eax, eax
00100e0d  7413                           je 0x100e22
00100e0f  69c9b4000000                   imul ecx, ecx, 0xb4
00100e15  03c1                           add eax, ecx
00100e17  7409                           je 0x100e22
00100e19  83b8b000000000                 cmp dword ptr [eax + 0xb0], 0
00100e20  7506                           jne 0x100e28
00100e22  c706ffffffff                   mov dword ptr [esi], 0xffffffff
00100e28  5e                             pop esi
00100e29  c3                             ret 
00100e2a  8b442404                       mov eax, dword ptr [esp + 4]
00100e2e  53                             push ebx
00100e2f  6bc078                         imul eax, eax, 0x78
00100e32  56                             push esi
00100e33  57                             push edi
00100e34  8b98f0031000                   mov ebx, dword ptr [eax + 0x1003f0]
00100e3a  85db                           test ebx, ebx
00100e3c  7428                           je 0x100e66
00100e3e  8b742414                       mov esi, dword ptr [esp + 0x14]
00100e42  8b7c2418                       mov edi, dword ptr [esp + 0x18]
00100e46  8533                           test dword ptr [ebx], esi
00100e48  7415                           je 0x100e5f
00100e4a  397b08                         cmp dword ptr [ebx + 8], edi
00100e4d  7510                           jne 0x100e5f
00100e4f  8b4304                         mov eax, dword ptr [ebx + 4]
00100e52  85c0                           test eax, eax
00100e54  7409                           je 0x100e5f
00100e56  56                             push esi
00100e57  ff7310                         push dword ptr [ebx + 0x10]
00100e5a  ffd0                           call eax
00100e5c  83c408                         add esp, 8
00100e5f  8b5b14                         mov ebx, dword ptr [ebx + 0x14]
00100e62  85db                           test ebx, ebx
00100e64  75e0                           jne 0x100e46
00100e66  5f                             pop edi
00100e67  5e                             pop esi
00100e68  5b                             pop ebx
00100e69  c3                             ret 
00100e6a  55                             push ebp
00100e6b  8bec                           mov ebp, esp
00100e6d  56                             push esi
00100e6e  57                             push edi
00100e6f  8b750c                         mov esi, dword ptr [ebp + 0xc]
00100e72  c1ee02                         shr esi, 2
00100e75  f6450c01                       test byte ptr [ebp + 0xc], 1
00100e79  7413                           je 0x100e8e
00100e7b  85f6                           test esi, esi
00100e7d  750f                           jne 0x100e8e
00100e7f  6a00                           push 0
00100e81  6a01                           push 1
00100e83  ff7508                         push dword ptr [ebp + 8]
00100e86  e89fffffff                     call 0x100e2a
00100e8b  83c40c                         add esp, 0xc
00100e8e  33ff                           xor edi, edi
00100e90  85f6                           test esi, esi
00100e92  744c                           je 0x100ee0
00100e94  f7c601000000                   test esi, 1
00100e9a  741a                           je 0x100eb6
00100e9c  ff7508                         push dword ptr [ebp + 8]
00100e9f  57                             push edi
00100ea0  e819ffffff                     call 0x100dbe
00100ea5  83c408                         add esp, 8
00100ea8  50                             push eax
00100ea9  6a02                           push 2
00100eab  ff7508                         push dword ptr [ebp + 8]
00100eae  e877ffffff                     call 0x100e2a
00100eb3  83c40c                         add esp, 0xc
00100eb6  f7c602000000                   test esi, 2
00100ebc  741a                           je 0x100ed8
00100ebe  ff7508                         push dword ptr [ebp + 8]
00100ec1  57                             push edi
00100ec2  e8f7feffff                     call 0x100dbe
00100ec7  83c408                         add esp, 8
00100eca  50                             push eax
00100ecb  6a04                           push 4
00100ecd  ff7508                         push dword ptr [ebp + 8]
00100ed0  e855ffffff                     call 0x100e2a
00100ed5  83c40c                         add esp, 0xc
00100ed8  c1ee02                         shr esi, 2
00100edb  47                             inc edi
00100edc  85f6                           test esi, esi
00100ede  75b4                           jne 0x100e94
00100ee0  5f                             pop edi
00100ee1  5e                             pop esi
00100ee2  5d                             pop ebp
00100ee3  c3                             ret 
00100ee4  55                             push ebp
00100ee5  b801400080                     mov eax, 0x80004001
00100eea  8bec                           mov ebp, esp
00100eec  83ec04                         sub esp, 4
00100eef  837d0800                       cmp dword ptr [ebp + 8], 0
00100ef3  53                             push ebx
00100ef4  56                             push esi
00100ef5  57                             push edi
00100ef6  741c                           je 0x100f14
00100ef8  57                             push edi
00100ef9  56                             push esi
00100efa  8b4514                         mov eax, dword ptr [ebp + 0x14]
00100efd  8bf8                           mov edi, eax
00100eff  8b4510                         mov eax, dword ptr [ebp + 0x10]
00100f02  8bf0                           mov esi, eax
00100f04  8b450c                         mov eax, dword ptr [ebp + 0xc]
00100f07  8b5d08                         mov ebx, dword ptr [ebp + 8]
00100f0a  ffd3                           call ebx
00100f0c  5e                             pop esi
00100f0d  5f                             pop edi
00100f0e  8945fc                         mov dword ptr [ebp - 4], eax
00100f11  8b45fc                         mov eax, dword ptr [ebp - 4]
00100f14  5f                             pop edi
00100f15  5e                             pop esi
00100f16  5b                             pop ebx
00100f17  8be5                           mov esp, ebp
00100f19  5d                             pop ebp
00100f1a  c3                             ret 
00100f1b  55                             push ebp
00100f1c  8bec                           mov ebp, esp
00100f1e  53                             push ebx
00100f1f  56                             push esi
00100f20  57                             push edi
00100f21  8b7508                         mov esi, dword ptr [ebp + 8]
00100f24  6bf678                         imul esi, esi, 0x78
00100f27  8b86c0031000                   mov eax, dword ptr [esi + 0x1003c0]
00100f2d  83f8ff                         cmp eax, -1
00100f30  743c                           je 0x100f6e
00100f32  50                             push eax
00100f33  e80c240000                     call 0x103344
00100f38  8bd8                           mov ebx, eax
00100f3a  85db                           test ebx, ebx
00100f3c  7430                           je 0x100f6e
00100f3e  33ff                           xor edi, edi
00100f40  397b64                         cmp dword ptr [ebx + 0x64], edi
00100f43  7617                           jbe 0x100f5c
00100f45  8d4304                         lea eax, [ebx + 4]
00100f48  897b64                         mov dword ptr [ebx + 0x64], edi
00100f4b  50                             push eax
00100f4c  6800010000                     push 0x100
00100f51  ff7508                         push dword ptr [ebp + 8]
00100f54  e8d1feffff                     call 0x100e2a
00100f59  83c40c                         add esp, 0xc
00100f5c  53                             push ebx
00100f5d  ffb6c0031000                   push dword ptr [esi + 0x1003c0]
00100f63  e8cc230000                     call 0x103334
00100f68  8bd8                           mov ebx, eax
00100f6a  85db                           test ebx, ebx
00100f6c  75d2                           jne 0x100f40
00100f6e  83bec403100000                 cmp dword ptr [esi + 0x1003c4], 0
00100f75  7450                           je 0x100fc7
00100f77  33db                           xor ebx, ebx
00100f79  399ed0031000                   cmp dword ptr [esi + 0x1003d0], ebx
00100f7f  7646                           jbe 0x100fc7
00100f81  33ff                           xor edi, edi
00100f83  8b86c4031000                   mov eax, dword ptr [esi + 0x1003c4]
00100f89  8d8438b0000000                 lea eax, [eax + edi + 0xb0]
00100f90  833800                         cmp dword ptr [eax], 0
00100f93  7623                           jbe 0x100fb8
00100f95  ff7508                         push dword ptr [ebp + 8]
00100f98  53                             push ebx
00100f99  c70000000000                   mov dword ptr [eax], 0
00100f9f  e81afeffff                     call 0x100dbe
00100fa4  83c408                         add esp, 8
00100fa7  50                             push eax
00100fa8  6800020000                     push 0x200
00100fad  ff7508                         push dword ptr [ebp + 8]
00100fb0  e875feffff                     call 0x100e2a
00100fb5  83c40c                         add esp, 0xc
00100fb8  81c7b4000000                   add edi, 0xb4
00100fbe  43                             inc ebx
00100fbf  399ed0031000                   cmp dword ptr [esi + 0x1003d0], ebx
00100fc5  77bc                           ja 0x100f83
00100fc7  5f                             pop edi
00100fc8  5e                             pop esi
00100fc9  5b                             pop ebx
00100fca  5d                             pop ebp
00100fcb  c3                             ret 
00100fcc  55                             push ebp
00100fcd  8bec                           mov ebp, esp
00100fcf  83ec14                         sub esp, 0x14
00100fd2  56                             push esi
00100fd3  8b7508                         mov esi, dword ptr [ebp + 8]
00100fd6  8bce                           mov ecx, esi
00100fd8  6bc978                         imul ecx, ecx, 0x78
00100fdb  f681b803100010                 test byte ptr [ecx + 0x1003b8], 0x10
00100fe2  7445                           je 0x101029
00100fe4  33c0                           xor eax, eax
00100fe6  3981dc031000                   cmp dword ptr [ecx + 0x1003dc], eax
00100fec  7430                           je 0x10101e
00100fee  8945f0                         mov dword ptr [ebp - 0x10], eax
00100ff1  8945f4                         mov dword ptr [ebp - 0xc], eax
00100ff4  50                             push eax
00100ff5  8975fc                         mov dword ptr [ebp - 4], esi
00100ff8  c745ec14000000                 mov dword ptr [ebp - 0x14], 0x14
00100fff  c745f8d82d1000                 mov dword ptr [ebp - 8], 0x102dd8
00101006  8d45ec                         lea eax, [ebp - 0x14]
00101009  50                             push eax
0010100a  ffb1bc031000                   push dword ptr [ecx + 0x1003bc]
00101010  ffb1fc031000                   push dword ptr [ecx + 0x1003fc]
00101016  e8c9feffff                     call 0x100ee4
0010101b  83c410                         add esp, 0x10
0010101e  56                             push esi
0010101f  e8f7feffff                     call 0x100f1b
00101024  83c404                         add esp, 4
00101027  eb44                           jmp 0x10106d
00101029  8b81dc031000                   mov eax, dword ptr [ecx + 0x1003dc]
0010102f  33d2                           xor edx, edx
00101031  85c0                           test eax, eax
00101033  7438                           je 0x10106d
00101035  3991d8031000                   cmp dword ptr [ecx + 0x1003d8], edx
0010103b  7430                           je 0x10106d
0010103d  8945f0                         mov dword ptr [ebp - 0x10], eax
00101040  8955f4                         mov dword ptr [ebp - 0xc], edx
00101043  52                             push edx
00101044  8d45ec                         lea eax, [ebp - 0x14]
00101047  50                             push eax
00101048  8975fc                         mov dword ptr [ebp - 4], esi
0010104b  ffb1bc031000                   push dword ptr [ecx + 0x1003bc]
00101051  ffb1fc031000                   push dword ptr [ecx + 0x1003fc]
00101057  c745ec14000000                 mov dword ptr [ebp - 0x14], 0x14
0010105e  c745f8d82d1000                 mov dword ptr [ebp - 8], 0x102dd8
00101065  e87afeffff                     call 0x100ee4
0010106a  83c410                         add esp, 0x10
0010106d  5e                             pop esi
0010106e  8be5                           mov esp, ebp
00101070  5d                             pop ebp
00101071  c3                             ret 
00101072  55                             push ebp
00101073  8bec                           mov ebp, esp
00101075  53                             push ebx
00101076  56                             push esi
00101077  57                             push edi
00101078  60                             pushal 
00101079  8b7510                         mov esi, dword ptr [ebp + 0x10]
0010107c  8b450c                         mov eax, dword ptr [ebp + 0xc]
0010107f  4e                             dec esi
00101080  a804                           test al, 4
00101082  741b                           je 0x10109f
00101084  8bc6                           mov eax, esi
00101086  56                             push esi
00101087  6bc078                         imul eax, eax, 0x78
0010108a  80a0b8031000ef                 and byte ptr [eax + 0x1003b8], 0xef
00101091  e836ffffff                     call 0x100fcc
00101096  83c404                         add esp, 4
00101099  6a00                           push 0
0010109b  6a40                           push 0x40
0010109d  eb5b                           jmp 0x1010fa
0010109f  a808                           test al, 8
001010a1  741b                           je 0x1010be
001010a3  8bc6                           mov eax, esi
001010a5  56                             push esi
001010a6  6bc078                         imul eax, eax, 0x78
001010a9  8088b803100010                 or byte ptr [eax + 0x1003b8], 0x10
001010b0  e817ffffff                     call 0x100fcc
001010b5  83c404                         add esp, 4
001010b8  6a00                           push 0
001010ba  6a20                           push 0x20
001010bc  eb3c                           jmp 0x1010fa
001010be  a801                           test al, 1
001010c0  741b                           je 0x1010dd
001010c2  8bc6                           mov eax, esi
001010c4  56                             push esi
001010c5  6bc078                         imul eax, eax, 0x78
001010c8  8088b803100010                 or byte ptr [eax + 0x1003b8], 0x10
001010cf  e8f8feffff                     call 0x100fcc
001010d4  83c404                         add esp, 4
001010d7  6a00                           push 0
001010d9  6a08                           push 8
001010db  eb1d                           jmp 0x1010fa
001010dd  a802                           test al, 2
001010df  7422                           je 0x101103
001010e1  8bc6                           mov eax, esi
001010e3  56                             push esi
001010e4  6bc078                         imul eax, eax, 0x78
001010e7  80a0b8031000ef                 and byte ptr [eax + 0x1003b8], 0xef
001010ee  e8d9feffff                     call 0x100fcc
001010f3  83c404                         add esp, 4
001010f6  6a00                           push 0
001010f8  6a10                           push 0x10
001010fa  56                             push esi
001010fb  e82afdffff                     call 0x100e2a
00101100  83c40c                         add esp, 0xc
00101103  61                             popal 
00101104  5f                             pop edi
00101105  5e                             pop esi
00101106  5b                             pop ebx
00101107  5d                             pop ebp
00101108  c3                             ret 
00101109  8b442404                       mov eax, dword ptr [esp + 4]
0010110d  c3                             ret 
0010110e  55                             push ebp
0010110f  8bec                           mov ebp, esp
00101111  83ec04                         sub esp, 4
00101114  56                             push esi
00101115  8b7508                         mov esi, dword ptr [ebp + 8]
00101118  81fe00050000                   cmp esi, 0x500
0010111e  7246                           jb 0x101166
00101120  81fe1a050000                   cmp esi, 0x51a
00101126  773e                           ja 0x101166
00101128  81ee00050000                   sub esi, 0x500
0010112e  56                             push esi
0010112f  e8d5ffffff                     call 0x101109
00101134  83c404                         add esp, 4
00101137  8b4d14                         mov ecx, dword ptr [ebp + 0x14]
0010113a  85c9                           test ecx, ecx
0010113c  7504                           jne 0x101142
0010113e  33c0                           xor eax, eax
00101140  eb29                           jmp 0x10116b
00101142  c745fc00000000                 mov dword ptr [ebp - 4], 0
00101149  8d45fc                         lea eax, [ebp - 4]
0010114c  50                             push eax
0010114d  ff7518                         push dword ptr [ebp + 0x18]
00101150  51                             push ecx
00101151  ff7510                         push dword ptr [ebp + 0x10]
00101154  ff750c                         push dword ptr [ebp + 0xc]
00101157  ff14b518081000                 call dword ptr [esi*4 + 0x100818]
0010115e  83c414                         add esp, 0x14
00101161  8b45fc                         mov eax, dword ptr [ebp - 4]
00101164  eb05                           jmp 0x10116b
00101166  b801000000                     mov eax, 1
0010116b  5e                             pop esi
0010116c  8be5                           mov esp, ebp
0010116e  5d                             pop ebp
0010116f  c3                             ret 
00101170  56                             push esi
00101171  8b742408                       mov esi, dword ptr [esp + 8]
00101175  ff761c                         push dword ptr [esi + 0x1c]
00101178  ff7618                         push dword ptr [esi + 0x18]
0010117b  ff7614                         push dword ptr [esi + 0x14]
0010117e  ff7610                         push dword ptr [esi + 0x10]
00101181  ff760c                         push dword ptr [esi + 0xc]
00101184  e885ffffff                     call 0x10110e
00101189  83c414                         add esp, 0x14
0010118c  8b4e20                         mov ecx, dword ptr [esi + 0x20]
0010118f  8901                           mov dword ptr [ecx], eax
00101191  837e2001                       cmp dword ptr [esi + 0x20], 1
00101195  1bc0                           sbb eax, eax
00101197  5e                             pop esi
00101198  40                             inc eax
00101199  c3                             ret 
0010119a  55                             push ebp
0010119b  8bec                           mov ebp, esp
0010119d  ff742418                       push dword ptr [esp + 0x18]
001011a1  ff7514                         push dword ptr [ebp + 0x14]
001011a4  ff7510                         push dword ptr [ebp + 0x10]
001011a7  ff750c                         push dword ptr [ebp + 0xc]
001011aa  ff7508                         push dword ptr [ebp + 8]
001011ad  e85cffffff                     call 0x10110e
001011b2  8be5                           mov esp, ebp
001011b4  5d                             pop ebp
001011b5  c3                             ret 
001011b6  8b542408                       mov edx, dword ptr [esp + 8]
001011ba  8b4c2404                       mov ecx, dword ptr [esp + 4]
001011be  8bc2                           mov eax, edx
001011c0  6bc078                         imul eax, eax, 0x78
001011c3  3988cc031000                   cmp dword ptr [eax + 0x1003cc], ecx
001011c9  7720                           ja 0x1011eb
001011cb  3988c8031000                   cmp dword ptr [eax + 0x1003c8], ecx
001011d1  7218                           jb 0x1011eb
001011d3  833974                         cmp dword ptr [ecx], 0x74
001011d6  7513                           jne 0x1011eb
001011d8  f680b803100001                 test byte ptr [eax + 0x1003b8], 1
001011df  740a                           je 0x1011eb
001011e1  33c0                           xor eax, eax
001011e3  395160                         cmp dword ptr [ecx + 0x60], edx
001011e6  0f94c0                         sete al
001011e9  eb02                           jmp 0x1011ed
001011eb  33c0                           xor eax, eax
001011ed  c3                             ret 
001011ee  55                             push ebp
001011ef  8bec                           mov ebp, esp
001011f1  83ec20                         sub esp, 0x20
001011f4  53                             push ebx
001011f5  56                             push esi
001011f6  57                             push edi
001011f7  8b7508                         mov esi, dword ptr [ebp + 8]
001011fa  6bf678                         imul esi, esi, 0x78
001011fd  83bed803100000                 cmp dword ptr [esi + 0x1003d8], 0
00101204  750a                           jne 0x101210
00101206  b801400080                     mov eax, 0x80004001
0010120b  e99d010000                     jmp 0x1013ad
00101210  8b86dc031000                   mov eax, dword ptr [esi + 0x1003dc]
00101216  33ff                           xor edi, edi
00101218  8b8ed0031000                   mov ecx, dword ptr [esi + 0x1003d0]
0010121e  8945f8                         mov dword ptr [ebp - 8], eax
00101221  b808000000                     mov eax, 8
00101226  3bcf                           cmp ecx, edi
00101228  742d                           je 0x101257
0010122a  8b9ec4031000                   mov ebx, dword ptr [esi + 0x1003c4]
00101230  85450c                         test dword ptr [ebp + 0xc], eax
00101233  7414                           je 0x101249
00101235  8545f8                         test dword ptr [ebp - 8], eax
00101238  740f                           je 0x101249
0010123a  8b5510                         mov edx, dword ptr [ebp + 0x10]
0010123d  399384000000                   cmp dword ptr [ebx + 0x84], edx
00101243  0f8599000000                   jne 0x1012e2
00101249  c1e002                         shl eax, 2
0010124c  81c3b4000000                   add ebx, 0xb4
00101252  47                             inc edi
00101253  3bf9                           cmp edi, ecx
00101255  72d9                           jb 0x101230
00101257  8b450c                         mov eax, dword ptr [ebp + 0xc]
0010125a  83e001                         and eax, 1
0010125d  8945f4                         mov dword ptr [ebp - 0xc], eax
00101260  740d                           je 0x10126f
00101262  ff86e0031000                   inc dword ptr [esi + 0x1003e0]
00101268  808edc03100001                 or byte ptr [esi + 0x1003dc], 1
0010126f  b804000000                     mov eax, 4
00101274  b908000000                     mov ecx, 8
00101279  33ff                           xor edi, edi
0010127b  897dfc                         mov dword ptr [ebp - 4], edi
0010127e  39bed0031000                   cmp dword ptr [esi + 0x1003d0], edi
00101284  764a                           jbe 0x1012d0
00101286  8b9ec4031000                   mov ebx, dword ptr [esi + 0x1003c4]
0010128c  03df                           add ebx, edi
0010128e  85450c                         test dword ptr [ebp + 0xc], eax
00101291  7409                           je 0x10129c
00101293  ff437c                         inc dword ptr [ebx + 0x7c]
00101296  0986dc031000                   or dword ptr [esi + 0x1003dc], eax
0010129c  854d0c                         test dword ptr [ebp + 0xc], ecx
0010129f  7415                           je 0x1012b6
001012a1  8b5510                         mov edx, dword ptr [ebp + 0x10]
001012a4  ff8380000000                   inc dword ptr [ebx + 0x80]
001012aa  899384000000                   mov dword ptr [ebx + 0x84], edx
001012b0  098edc031000                   or dword ptr [esi + 0x1003dc], ecx
001012b6  c1e002                         shl eax, 2
001012b9  81c7b4000000                   add edi, 0xb4
001012bf  c1e102                         shl ecx, 2
001012c2  ff45fc                         inc dword ptr [ebp - 4]
001012c5  8b55fc                         mov edx, dword ptr [ebp - 4]
001012c8  3996d0031000                   cmp dword ptr [esi + 0x1003d0], edx
001012ce  77b6                           ja 0x101286
001012d0  8b450c                         mov eax, dword ptr [ebp + 0xc]
001012d3  2345f8                         and eax, dword ptr [ebp - 8]
001012d6  3b450c                         cmp eax, dword ptr [ebp + 0xc]
001012d9  7511                           jne 0x1012ec
001012db  33c0                           xor eax, eax
001012dd  e9cb000000                     jmp 0x1013ad
001012e2  b868017688                     mov eax, 0x88760168
001012e7  e9c1000000                     jmp 0x1013ad
001012ec  8b86dc031000                   mov eax, dword ptr [esi + 0x1003dc]
001012f2  8b5510                         mov edx, dword ptr [ebp + 0x10]
001012f5  8b4d08                         mov ecx, dword ptr [ebp + 8]
001012f8  8945e4                         mov dword ptr [ebp - 0x1c], eax
001012fb  8955e8                         mov dword ptr [ebp - 0x18], edx
001012fe  894df0                         mov dword ptr [ebp - 0x10], ecx
00101301  c745e014000000                 mov dword ptr [ebp - 0x20], 0x14
00101308  c745ecd82d1000                 mov dword ptr [ebp - 0x14], 0x102dd8
0010130f  f686b803100010                 test byte ptr [esi + 0x1003b8], 0x10
00101316  757b                           jne 0x101393
00101318  33ff                           xor edi, edi
0010131a  8d45e0                         lea eax, [ebp - 0x20]
0010131d  57                             push edi
0010131e  50                             push eax
0010131f  ffb6bc031000                   push dword ptr [esi + 0x1003bc]
00101325  ffb6fc031000                   push dword ptr [esi + 0x1003fc]
0010132b  e8b4fbffff                     call 0x100ee4
00101330  83c410                         add esp, 0x10
00101333  8945fc                         mov dword ptr [ebp - 4], eax
00101336  3bc7                           cmp eax, edi
00101338  7459                           je 0x101393
0010133a  8b45f8                         mov eax, dword ptr [ebp - 8]
0010133d  397df4                         cmp dword ptr [ebp - 0xc], edi
00101340  8986dc031000                   mov dword ptr [esi + 0x1003dc], eax
00101346  7406                           je 0x10134e
00101348  ff8ee0031000                   dec dword ptr [esi + 0x1003e0]
0010134e  b904000000                     mov ecx, 4
00101353  ba08000000                     mov edx, 8
00101358  33db                           xor ebx, ebx
0010135a  399ed0031000                   cmp dword ptr [esi + 0x1003d0], ebx
00101360  7631                           jbe 0x101393
00101362  33c0                           xor eax, eax
00101364  8bbec4031000                   mov edi, dword ptr [esi + 0x1003c4]
0010136a  03f8                           add edi, eax
0010136c  854d0c                         test dword ptr [ebp + 0xc], ecx
0010136f  7403                           je 0x101374
00101371  ff4f7c                         dec dword ptr [edi + 0x7c]
00101374  85550c                         test dword ptr [ebp + 0xc], edx
00101377  7406                           je 0x10137f
00101379  ff8f80000000                   dec dword ptr [edi + 0x80]
0010137f  c1e102                         shl ecx, 2
00101382  05b4000000                     add eax, 0xb4
00101387  c1e202                         shl edx, 2
0010138a  43                             inc ebx
0010138b  399ed0031000                   cmp dword ptr [esi + 0x1003d0], ebx
00101391  77d1                           ja 0x101364
00101393  837df800                       cmp dword ptr [ebp - 8], 0
00101397  7511                           jne 0x1013aa
00101399  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0010139d  740b                           je 0x1013aa
0010139f  ffb6d8031000                   push dword ptr [esi + 0x1003d8]
001013a5  e8aa1f0000                     call 0x103354
001013aa  8b45fc                         mov eax, dword ptr [ebp - 4]
001013ad  5f                             pop edi
001013ae  5e                             pop esi
001013af  5b                             pop ebx
001013b0  8be5                           mov esp, ebp
001013b2  5d                             pop ebp
001013b3  c3                             ret 
001013b4  55                             push ebp
001013b5  8b4c2408                       mov ecx, dword ptr [esp + 8]
001013b9  6bc978                         imul ecx, ecx, 0x78
001013bc  8bec                           mov ebp, esp
001013be  83ec20                         sub esp, 0x20
001013c1  83b9d803100000                 cmp dword ptr [ecx + 0x1003d8], 0
001013c8  53                             push ebx
001013c9  56                             push esi
001013ca  57                             push edi
001013cb  750a                           jne 0x1013d7
001013cd  b801400080                     mov eax, 0x80004001
001013d2  e901010000                     jmp 0x1014d8
001013d7  8d91dc031000                   lea edx, [ecx + 0x1003dc]
001013dd  f6450c01                       test byte ptr [ebp + 0xc], 1
001013e1  8b02                           mov eax, dword ptr [edx]
001013e3  8945f4                         mov dword ptr [ebp - 0xc], eax
001013e6  7418                           je 0x101400
001013e8  a801                           test al, 1
001013ea  7414                           je 0x101400
001013ec  8db1e0031000                   lea esi, [ecx + 0x1003e0]
001013f2  8b06                           mov eax, dword ptr [esi]
001013f4  85c0                           test eax, eax
001013f6  7405                           je 0x1013fd
001013f8  48                             dec eax
001013f9  8906                           mov dword ptr [esi], eax
001013fb  7503                           jne 0x101400
001013fd  8022fe                         and byte ptr [edx], 0xfe
00101400  be04000000                     mov esi, 4
00101405  bf08000000                     mov edi, 8
0010140a  c745fc00000000                 mov dword ptr [ebp - 4], 0
00101411  83b9d003100000                 cmp dword ptr [ecx + 0x1003d0], 0
00101418  7673                           jbe 0x10148d
0010141a  c745f800000000                 mov dword ptr [ebp - 8], 0
00101421  8b99c4031000                   mov ebx, dword ptr [ecx + 0x1003c4]
00101427  035df8                         add ebx, dword ptr [ebp - 8]
0010142a  85750c                         test dword ptr [ebp + 0xc], esi
0010142d  7417                           je 0x101446
0010142f  8532                           test dword ptr [edx], esi
00101431  7413                           je 0x101446
00101433  8b437c                         mov eax, dword ptr [ebx + 0x7c]
00101436  85c0                           test eax, eax
00101438  7406                           je 0x101440
0010143a  48                             dec eax
0010143b  89437c                         mov dword ptr [ebx + 0x7c], eax
0010143e  7506                           jne 0x101446
00101440  8bc6                           mov eax, esi
00101442  f7d0                           not eax
00101444  2102                           and dword ptr [edx], eax
00101446  857d0c                         test dword ptr [ebp + 0xc], edi
00101449  7427                           je 0x101472
0010144b  853a                           test dword ptr [edx], edi
0010144d  7423                           je 0x101472
0010144f  8b8380000000                   mov eax, dword ptr [ebx + 0x80]
00101455  85c0                           test eax, eax
00101457  7409                           je 0x101462
00101459  48                             dec eax
0010145a  898380000000                   mov dword ptr [ebx + 0x80], eax
00101460  7510                           jne 0x101472
00101462  c7838400000000000000           mov dword ptr [ebx + 0x84], 0
0010146c  8bc7                           mov eax, edi
0010146e  f7d0                           not eax
00101470  2102                           and dword ptr [edx], eax
00101472  c1e602                         shl esi, 2
00101475  ff45fc                         inc dword ptr [ebp - 4]
00101478  c1e702                         shl edi, 2
0010147b  8b45fc                         mov eax, dword ptr [ebp - 4]
0010147e  8145f8b4000000                 add dword ptr [ebp - 8], 0xb4
00101485  3981d0031000                   cmp dword ptr [ecx + 0x1003d0], eax
0010148b  7794                           ja 0x101421
0010148d  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00101490  85450c                         test dword ptr [ebp + 0xc], eax
00101493  7504                           jne 0x101499
00101495  33c0                           xor eax, eax
00101497  eb3f                           jmp 0x1014d8
00101499  c745e014000000                 mov dword ptr [ebp - 0x20], 0x14
001014a0  8b02                           mov eax, dword ptr [edx]
001014a2  8945e4                         mov dword ptr [ebp - 0x1c], eax
001014a5  33c0                           xor eax, eax
001014a7  8945e8                         mov dword ptr [ebp - 0x18], eax
001014aa  8945ec                         mov dword ptr [ebp - 0x14], eax
001014ad  f681b803100010                 test byte ptr [ecx + 0x1003b8], 0x10
001014b4  8945f0                         mov dword ptr [ebp - 0x10], eax
001014b7  751c                           jne 0x1014d5
001014b9  50                             push eax
001014ba  8d45e0                         lea eax, [ebp - 0x20]
001014bd  50                             push eax
001014be  ffb1bc031000                   push dword ptr [ecx + 0x1003bc]
001014c4  ffb1fc031000                   push dword ptr [ecx + 0x1003fc]
001014ca  e815faffff                     call 0x100ee4
001014cf  83c410                         add esp, 0x10
001014d2  8945fc                         mov dword ptr [ebp - 4], eax
001014d5  8b45fc                         mov eax, dword ptr [ebp - 4]
001014d8  5f                             pop edi
001014d9  5e                             pop esi
001014da  5b                             pop ebx
001014db  8be5                           mov esp, ebp
001014dd  5d                             pop ebp
001014de  c3                             ret 
001014df  55                             push ebp
001014e0  8b442418                       mov eax, dword ptr [esp + 0x18]
001014e4  8bec                           mov ebp, esp
001014e6  c7000c000000                   mov dword ptr [eax], 0xc
001014ec  837d140c                       cmp dword ptr [ebp + 0x14], 0xc
001014f0  8b4510                         mov eax, dword ptr [ebp + 0x10]
001014f3  7408                           je 0x1014fd
001014f5  c70057000780                   mov dword ptr [eax], 0x80070057
001014fb  eb0e                           jmp 0x10150b
001014fd  c7400401000000                 mov dword ptr [eax + 4], 1
00101504  33c9                           xor ecx, ecx
00101506  894808                         mov dword ptr [eax + 8], ecx
00101509  8908                           mov dword ptr [eax], ecx
0010150b  33c0                           xor eax, eax
0010150d  5d                             pop ebp
0010150e  c3                             ret 
0010150f  55                             push ebp
00101510  33c9                           xor ecx, ecx
00101512  8bec                           mov ebp, esp
00101514  83ec20                         sub esp, 0x20
00101517  53                             push ebx
00101518  8b4518                         mov eax, dword ptr [ebp + 0x18]
0010151b  837d0c14                       cmp dword ptr [ebp + 0xc], 0x14
0010151f  56                             push esi
00101520  57                             push edi
00101521  8b7510                         mov esi, dword ptr [ebp + 0x10]
00101524  894e04                         mov dword ptr [esi + 4], ecx
00101527  c70657000780                   mov dword ptr [esi], 0x80070057
0010152d  c70008000000                   mov dword ptr [eax], 8
00101533  0f8596000000                   jne 0x1015cf
00101539  837d1408                       cmp dword ptr [ebp + 0x14], 8
0010153d  0f858c000000                   jne 0x1015cf
00101543  8b5d08                         mov ebx, dword ptr [ebp + 8]
00101546  3bd9                           cmp ebx, ecx
00101548  0f8481000000                   je 0x1015cf
0010154e  8b3b                           mov edi, dword ptr [ebx]
00101550  4f                             dec edi
00101551  83ff09                         cmp edi, 9
00101554  7379                           jae 0x1015cf
00101556  6bff78                         imul edi, edi, 0x78
00101559  f687b803100001                 test byte ptr [edi + 0x1003b8], 1
00101560  746d                           je 0x1015cf
00101562  394b04                         cmp dword ptr [ebx + 4], ecx
00101565  7468                           je 0x1015cf
00101567  c745e880000000                 mov dword ptr [ebp - 0x18], 0x80
0010156e  c745f000000000                 mov dword ptr [ebp - 0x10], 0
00101575  c745f400000000                 mov dword ptr [ebp - 0xc], 0
0010157c  ff87ec031000                   inc dword ptr [edi + 0x1003ec]
00101582  8b03                           mov eax, dword ptr [ebx]
00101584  8b4b04                         mov ecx, dword ptr [ebx + 4]
00101587  83c004                         add eax, 4
0010158a  8b5310                         mov edx, dword ptr [ebx + 0x10]
0010158d  8945e4                         mov dword ptr [ebp - 0x1c], eax
00101590  894dec                         mov dword ptr [ebp - 0x14], ecx
00101593  8d45e0                         lea eax, [ebp - 0x20]
00101596  8d4dfc                         lea ecx, [ebp - 4]
00101599  50                             push eax
0010159a  8955f8                         mov dword ptr [ebp - 8], edx
0010159d  6a04                           push 4
0010159f  8d55e4                         lea edx, [ebp - 0x1c]
001015a2  51                             push ecx
001015a3  6a18                           push 0x18
001015a5  52                             push edx
001015a6  e897130000                     call 0x102942
001015ab  83c414                         add esp, 0x14
001015ae  837dfc00                       cmp dword ptr [ebp - 4], 0
001015b2  740d                           je 0x1015c1
001015b4  8b45fc                         mov eax, dword ptr [ebp - 4]
001015b7  ff8fec031000                   dec dword ptr [edi + 0x1003ec]
001015bd  8906                           mov dword ptr [esi], eax
001015bf  eb0e                           jmp 0x1015cf
001015c1  8b03                           mov eax, dword ptr [ebx]
001015c3  83c004                         add eax, 4
001015c6  c70600000000                   mov dword ptr [esi], 0
001015cc  894604                         mov dword ptr [esi + 4], eax
001015cf  33c0                           xor eax, eax
001015d1  5f                             pop edi
001015d2  5e                             pop esi
001015d3  5b                             pop ebx
001015d4  8be5                           mov esp, ebp
001015d6  5d                             pop ebp
001015d7  c3                             ret 
001015d8  55                             push ebp
001015d9  b904000000                     mov ecx, 4
001015de  8bec                           mov ebp, esp
001015e0  83ec08                         sub esp, 8
001015e3  53                             push ebx
001015e4  8b4518                         mov eax, dword ptr [ebp + 0x18]
001015e7  56                             push esi
001015e8  8b5510                         mov edx, dword ptr [ebp + 0x10]
001015eb  57                             push edi
001015ec  8908                           mov dword ptr [eax], ecx
001015ee  c70257000780                   mov dword ptr [edx], 0x80070057
001015f4  394d0c                         cmp dword ptr [ebp + 0xc], ecx
001015f7  0f85e8000000                   jne 0x1016e5
001015fd  394d14                         cmp dword ptr [ebp + 0x14], ecx
00101600  0f85df000000                   jne 0x1016e5
00101606  8b7508                         mov esi, dword ptr [ebp + 8]
00101609  85f6                           test esi, esi
0010160b  0f84d4000000                   je 0x1016e5
00101611  8d45fc                         lea eax, [ebp - 4]
00101614  8d4df8                         lea ecx, [ebp - 8]
00101617  50                             push eax
00101618  51                             push ecx
00101619  ff36                           push dword ptr [esi]
0010161b  e8aef7ffff                     call 0x100dce
00101620  83c40c                         add esp, 0xc
00101623  8b06                           mov eax, dword ptr [esi]
00101625  83f80d                         cmp eax, 0xd
00101628  7338                           jae 0x101662
0010162a  50                             push eax
0010162b  e834f7ffff                     call 0x100d64
00101630  83c404                         add esp, 4
00101633  8945fc                         mov dword ptr [ebp - 4], eax
00101636  83f809                         cmp eax, 9
00101639  0f83a6000000                   jae 0x1016e5
0010163f  8b45fc                         mov eax, dword ptr [ebp - 4]
00101642  6bc078                         imul eax, eax, 0x78
00101645  8d88ec031000                   lea ecx, [eax + 0x1003ec]
0010164b  8b01                           mov eax, dword ptr [ecx]
0010164d  85c0                           test eax, eax
0010164f  7403                           je 0x101654
00101651  48                             dec eax
00101652  8901                           mov dword ptr [ecx], eax
00101654  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101657  c70000000000                   mov dword ptr [eax], 0
0010165d  e983000000                     jmp 0x1016e5
00101662  837df80a                       cmp dword ptr [ebp - 8], 0xa
00101666  7325                           jae 0x10168d
00101668  837dfc09                       cmp dword ptr [ebp - 4], 9
0010166c  731f                           jae 0x10168d
0010166e  8b45fc                         mov eax, dword ptr [ebp - 4]
00101671  8b4df8                         mov ecx, dword ptr [ebp - 8]
00101674  6bc078                         imul eax, eax, 0x78
00101677  69c9b4000000                   imul ecx, ecx, 0xb4
0010167d  0388c4031000                   add ecx, dword ptr [eax + 0x1003c4]
00101683  74cf                           je 0x101654
00101685  81c1b0000000                   add ecx, 0xb0
0010168b  ebbe                           jmp 0x10164b
0010168d  33db                           xor ebx, ebx
0010168f  bfc0031000                     mov edi, 0x1003c0
00101694  85db                           test ebx, ebx
00101696  75bc                           jne 0x101654
00101698  f647f801                       test byte ptr [edi - 8], 1
0010169c  7434                           je 0x1016d2
0010169e  8b07                           mov eax, dword ptr [edi]
001016a0  83f8ff                         cmp eax, -1
001016a3  742d                           je 0x1016d2
001016a5  50                             push eax
001016a6  e8991c0000                     call 0x103344
001016ab  85c0                           test eax, eax
001016ad  7423                           je 0x1016d2
001016af  85db                           test ebx, ebx
001016b1  751f                           jne 0x1016d2
001016b3  b9fcffffff                     mov ecx, 0xfffffffc
001016b8  2bc8                           sub ecx, eax
001016ba  030e                           add ecx, dword ptr [esi]
001016bc  7508                           jne 0x1016c6
001016be  bb01000000                     mov ebx, 1
001016c3  ff4864                         dec dword ptr [eax + 0x64]
001016c6  50                             push eax
001016c7  ff37                           push dword ptr [edi]
001016c9  e8661c0000                     call 0x103334
001016ce  85c0                           test eax, eax
001016d0  75dd                           jne 0x1016af
001016d2  83c778                         add edi, 0x78
001016d5  81fff8071000                   cmp edi, 0x1007f8
001016db  72b7                           jb 0x101694
001016dd  85db                           test ebx, ebx
001016df  0f856fffffff                   jne 0x101654
001016e5  33c0                           xor eax, eax
001016e7  5f                             pop edi
001016e8  5e                             pop esi
001016e9  5b                             pop ebx
001016ea  8be5                           mov esp, ebp
001016ec  5d                             pop ebp
001016ed  c3                             ret 
001016ee  55                             push ebp
001016ef  8b442418                       mov eax, dword ptr [esp + 0x18]
001016f3  8bec                           mov ebp, esp
001016f5  83ec24                         sub esp, 0x24
001016f8  c70008000000                   mov dword ptr [eax], 8
001016fe  53                             push ebx
001016ff  56                             push esi
00101700  33c0                           xor eax, eax
00101702  57                             push edi
00101703  8b7510                         mov esi, dword ptr [ebp + 0x10]
00101706  837d0c18                       cmp dword ptr [ebp + 0xc], 0x18
0010170a  894604                         mov dword ptr [esi + 4], eax
0010170d  c70657000780                   mov dword ptr [esi], 0x80070057
00101713  0f85cc000000                   jne 0x1017e5
00101719  837d1408                       cmp dword ptr [ebp + 0x14], 8
0010171d  0f85c2000000                   jne 0x1017e5
00101723  8b7d08                         mov edi, dword ptr [ebp + 8]
00101726  3bf8                           cmp edi, eax
00101728  0f84b7000000                   je 0x1017e5
0010172e  ff37                           push dword ptr [edi]
00101730  e82ff6ffff                     call 0x100d64
00101735  83c404                         add esp, 4
00101738  8945fc                         mov dword ptr [ebp - 4], eax
0010173b  83f809                         cmp eax, 9
0010173e  0f83a1000000                   jae 0x1017e5
00101744  ff75fc                         push dword ptr [ebp - 4]
00101747  ff7704                         push dword ptr [edi + 4]
0010174a  e867faffff                     call 0x1011b6
0010174f  83c408                         add esp, 8
00101752  85c0                           test eax, eax
00101754  0f848b000000                   je 0x1017e5
0010175a  837f0800                       cmp dword ptr [edi + 8], 0
0010175e  0f8481000000                   je 0x1017e5
00101764  8b5f04                         mov ebx, dword ptr [edi + 4]
00101767  8b4364                         mov eax, dword ptr [ebx + 0x64]
0010176a  83f801                         cmp eax, 1
0010176d  7376                           jae 0x1017e5
0010176f  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00101772  6bc978                         imul ecx, ecx, 0x78
00101775  f681b803100010                 test byte ptr [ecx + 0x1003b8], 0x10
0010177c  7567                           jne 0x1017e5
0010177e  40                             inc eax
0010177f  894364                         mov dword ptr [ebx + 0x64], eax
00101782  8d4304                         lea eax, [ebx + 4]
00101785  8b0f                           mov ecx, dword ptr [edi]
00101787  8b5708                         mov edx, dword ptr [edi + 8]
0010178a  894de0                         mov dword ptr [ebp - 0x20], ecx
0010178d  8955e8                         mov dword ptr [ebp - 0x18], edx
00101790  8b4f14                         mov ecx, dword ptr [edi + 0x14]
00101793  8d55dc                         lea edx, [ebp - 0x24]
00101796  52                             push edx
00101797  8945ec                         mov dword ptr [ebp - 0x14], eax
0010179a  6a04                           push 4
0010179c  8d45f8                         lea eax, [ebp - 8]
0010179f  50                             push eax
001017a0  894df4                         mov dword ptr [ebp - 0xc], ecx
001017a3  6a18                           push 0x18
001017a5  8d4de0                         lea ecx, [ebp - 0x20]
001017a8  c745e400010000                 mov dword ptr [ebp - 0x1c], 0x100
001017af  c745f000000000                 mov dword ptr [ebp - 0x10], 0
001017b6  51                             push ecx
001017b7  e886110000                     call 0x102942
001017bc  83c414                         add esp, 0x14
001017bf  837df800                       cmp dword ptr [ebp - 8], 0
001017c3  7411                           je 0x1017d6
001017c5  ff4b64                         dec dword ptr [ebx + 0x64]
001017c8  c7460400000000                 mov dword ptr [esi + 4], 0
001017cf  8b45f8                         mov eax, dword ptr [ebp - 8]
001017d2  8906                           mov dword ptr [esi], eax
001017d4  eb0f                           jmp 0x1017e5
001017d6  8b4704                         mov eax, dword ptr [edi + 4]
001017d9  83c004                         add eax, 4
001017dc  c70600000000                   mov dword ptr [esi], 0
001017e2  894604                         mov dword ptr [esi + 4], eax
001017e5  33c0                           xor eax, eax
001017e7  5f                             pop edi
001017e8  5e                             pop esi
001017e9  5b                             pop ebx
001017ea  8be5                           mov esp, ebp
001017ec  5d                             pop ebp
001017ed  c3                             ret 
001017ee  55                             push ebp
001017ef  8b442418                       mov eax, dword ptr [esp + 0x18]
001017f3  8bec                           mov ebp, esp
001017f5  83ec24                         sub esp, 0x24
001017f8  c70008000000                   mov dword ptr [eax], 8
001017fe  53                             push ebx
001017ff  56                             push esi
00101800  33c0                           xor eax, eax
00101802  57                             push edi
00101803  8b7510                         mov esi, dword ptr [ebp + 0x10]
00101806  837d0c18                       cmp dword ptr [ebp + 0xc], 0x18
0010180a  894604                         mov dword ptr [esi + 4], eax
0010180d  c70657000780                   mov dword ptr [esi], 0x80070057
00101813  0f85e9000000                   jne 0x101902
00101819  837d1408                       cmp dword ptr [ebp + 0x14], 8
0010181d  0f85df000000                   jne 0x101902
00101823  8b7d08                         mov edi, dword ptr [ebp + 8]
00101826  3bf8                           cmp edi, eax
00101828  0f84d4000000                   je 0x101902
0010182e  ff37                           push dword ptr [edi]
00101830  e82ff5ffff                     call 0x100d64
00101835  83c404                         add esp, 4
00101838  8945fc                         mov dword ptr [ebp - 4], eax
0010183b  83f809                         cmp eax, 9
0010183e  0f83be000000                   jae 0x101902
00101844  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00101847  8b4704                         mov eax, dword ptr [edi + 4]
0010184a  6bc978                         imul ecx, ecx, 0x78
0010184d  3981d0031000                   cmp dword ptr [ecx + 0x1003d0], eax
00101853  0f86a9000000                   jbe 0x101902
00101859  837f0800                       cmp dword ptr [edi + 8], 0
0010185d  0f849f000000                   je 0x101902
00101863  8b91c4031000                   mov edx, dword ptr [ecx + 0x1003c4]
00101869  69c0b4000000                   imul eax, eax, 0xb4
0010186f  8d9c02b0000000                 lea ebx, [edx + eax + 0xb0]
00101876  8b03                           mov eax, dword ptr [ebx]
00101878  83f801                         cmp eax, 1
0010187b  0f8381000000                   jae 0x101902
00101881  f681b803100010                 test byte ptr [ecx + 0x1003b8], 0x10
00101888  7578                           jne 0x101902
0010188a  40                             inc eax
0010188b  ff75fc                         push dword ptr [ebp - 4]
0010188e  8903                           mov dword ptr [ebx], eax
00101890  8b0f                           mov ecx, dword ptr [edi]
00101892  8b5708                         mov edx, dword ptr [edi + 8]
00101895  894de0                         mov dword ptr [ebp - 0x20], ecx
00101898  8955e8                         mov dword ptr [ebp - 0x18], edx
0010189b  ff7704                         push dword ptr [edi + 4]
0010189e  c745e400020000                 mov dword ptr [ebp - 0x1c], 0x200
001018a5  e814f5ffff                     call 0x100dbe
001018aa  83c408                         add esp, 8
001018ad  8b4f14                         mov ecx, dword ptr [edi + 0x14]
001018b0  8d55dc                         lea edx, [ebp - 0x24]
001018b3  8945ec                         mov dword ptr [ebp - 0x14], eax
001018b6  52                             push edx
001018b7  8d45f8                         lea eax, [ebp - 8]
001018ba  6a04                           push 4
001018bc  894df4                         mov dword ptr [ebp - 0xc], ecx
001018bf  50                             push eax
001018c0  8d4de0                         lea ecx, [ebp - 0x20]
001018c3  c745f000000000                 mov dword ptr [ebp - 0x10], 0
001018ca  6a18                           push 0x18
001018cc  51                             push ecx
001018cd  e870100000                     call 0x102942
001018d2  83c414                         add esp, 0x14
001018d5  837df800                       cmp dword ptr [ebp - 8], 0
001018d9  7410                           je 0x1018eb
001018db  ff0b                           dec dword ptr [ebx]
001018dd  c7460400000000                 mov dword ptr [esi + 4], 0
001018e4  8b45f8                         mov eax, dword ptr [ebp - 8]
001018e7  8906                           mov dword ptr [esi], eax
001018e9  eb17                           jmp 0x101902
001018eb  ff75fc                         push dword ptr [ebp - 4]
001018ee  ff7704                         push dword ptr [edi + 4]
001018f1  e8c8f4ffff                     call 0x100dbe
001018f6  83c408                         add esp, 8
001018f9  894604                         mov dword ptr [esi + 4], eax
001018fc  c70600000000                   mov dword ptr [esi], 0
00101902  33c0                           xor eax, eax
00101904  5f                             pop edi
00101905  5e                             pop esi
00101906  5b                             pop ebx
00101907  8be5                           mov esp, ebp
00101909  5d                             pop ebp
0010190a  c3                             ret 
0010190b  55                             push ebp
0010190c  b908000000                     mov ecx, 8
00101911  8bec                           mov ebp, esp
00101913  83ec08                         sub esp, 8
00101916  53                             push ebx
00101917  8b4518                         mov eax, dword ptr [ebp + 0x18]
0010191a  56                             push esi
0010191b  394d0c                         cmp dword ptr [ebp + 0xc], ecx
0010191e  57                             push edi
0010191f  8b7510                         mov esi, dword ptr [ebp + 0x10]
00101922  8908                           mov dword ptr [eax], ecx
00101924  c70657000780                   mov dword ptr [esi], 0x80070057
0010192a  7578                           jne 0x1019a4
0010192c  394d14                         cmp dword ptr [ebp + 0x14], ecx
0010192f  7573                           jne 0x1019a4
00101931  8b5d08                         mov ebx, dword ptr [ebp + 8]
00101934  85db                           test ebx, ebx
00101936  746c                           je 0x1019a4
00101938  ff33                           push dword ptr [ebx]
0010193a  e825f4ffff                     call 0x100d64
0010193f  83c404                         add esp, 4
00101942  8bf8                           mov edi, eax
00101944  83ff09                         cmp edi, 9
00101947  735b                           jae 0x1019a4
00101949  8d45f8                         lea eax, [ebp - 8]
0010194c  8d4dfc                         lea ecx, [ebp - 4]
0010194f  50                             push eax
00101950  51                             push ecx
00101951  ff7304                         push dword ptr [ebx + 4]
00101954  e875f4ffff                     call 0x100dce
00101959  83c40c                         add esp, 0xc
0010195c  837dfcff                       cmp dword ptr [ebp - 4], -1
00101960  7442                           je 0x1019a4
00101962  6bff78                         imul edi, edi, 0x78
00101965  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00101968  8b87c4031000                   mov eax, dword ptr [edi + 0x1003c4]
0010196e  69c9b4000000                   imul ecx, ecx, 0xb4
00101974  03c1                           add eax, ecx
00101976  f6402440                       test byte ptr [eax + 0x24], 0x40
0010197a  7408                           je 0x101984
0010197c  c70601400080                   mov dword ptr [esi], 0x80004001
00101982  eb20                           jmp 0x1019a4
00101984  83bfd803100000                 cmp dword ptr [edi + 0x1003d8], 0
0010198b  7508                           jne 0x101995
0010198d  c70601400080                   mov dword ptr [esi], 0x80004001
00101993  eb0f                           jmp 0x1019a4
00101995  8b8088000000                   mov eax, dword ptr [eax + 0x88]
0010199b  894604                         mov dword ptr [esi + 4], eax
0010199e  c70600000000                   mov dword ptr [esi], 0
001019a4  33c0                           xor eax, eax
001019a6  5f                             pop edi
001019a7  5e                             pop esi
001019a8  5b                             pop ebx
001019a9  8be5                           mov esp, ebp
001019ab  5d                             pop ebp
001019ac  c3                             ret 
001019ad  55                             push ebp
001019ae  8b442418                       mov eax, dword ptr [esp + 0x18]
001019b2  8bec                           mov ebp, esp
001019b4  83ec08                         sub esp, 8
001019b7  c70004000000                   mov dword ptr [eax], 4
001019bd  56                             push esi
001019be  837d0c0c                       cmp dword ptr [ebp + 0xc], 0xc
001019c2  57                             push edi
001019c3  0f8584000000                   jne 0x101a4d
001019c9  837d1404                       cmp dword ptr [ebp + 0x14], 4
001019cd  757e                           jne 0x101a4d
001019cf  8b7508                         mov esi, dword ptr [ebp + 8]
001019d2  85f6                           test esi, esi
001019d4  7477                           je 0x101a4d
001019d6  ff36                           push dword ptr [esi]
001019d8  e887f3ffff                     call 0x100d64
001019dd  83c404                         add esp, 4
001019e0  8bf8                           mov edi, eax
001019e2  83ff09                         cmp edi, 9
001019e5  7366                           jae 0x101a4d
001019e7  8d45f8                         lea eax, [ebp - 8]
001019ea  8d4dfc                         lea ecx, [ebp - 4]
001019ed  50                             push eax
001019ee  51                             push ecx
001019ef  ff7604                         push dword ptr [esi + 4]
001019f2  e8d7f3ffff                     call 0x100dce
001019f7  83c40c                         add esp, 0xc
001019fa  837dfcff                       cmp dword ptr [ebp - 4], -1
001019fe  744d                           je 0x101a4d
00101a00  6bff78                         imul edi, edi, 0x78
00101a03  8b45fc                         mov eax, dword ptr [ebp - 4]
00101a06  8b8fc4031000                   mov ecx, dword ptr [edi + 0x1003c4]
00101a0c  69c0b4000000                   imul eax, eax, 0xb4
00101a12  03c8                           add ecx, eax
00101a14  f6412440                       test byte ptr [ecx + 0x24], 0x40
00101a18  740b                           je 0x101a25
00101a1a  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101a1d  c70001400080                   mov dword ptr [eax], 0x80004001
00101a23  eb31                           jmp 0x101a56
00101a25  83bfd803100000                 cmp dword ptr [edi + 0x1003d8], 0
00101a2c  750b                           jne 0x101a39
00101a2e  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101a31  c70001400080                   mov dword ptr [eax], 0x80004001
00101a37  eb1d                           jmp 0x101a56
00101a39  8b4608                         mov eax, dword ptr [esi + 8]
00101a3c  8b5510                         mov edx, dword ptr [ebp + 0x10]
00101a3f  898188000000                   mov dword ptr [ecx + 0x88], eax
00101a45  c70200000000                   mov dword ptr [edx], 0
00101a4b  eb09                           jmp 0x101a56
00101a4d  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101a50  c70057000780                   mov dword ptr [eax], 0x80070057
00101a56  33c0                           xor eax, eax
00101a58  5f                             pop edi
00101a59  5e                             pop esi
00101a5a  8be5                           mov esp, ebp
00101a5c  5d                             pop ebp
00101a5d  c3                             ret 
00101a5e  55                             push ebp
00101a5f  8b442418                       mov eax, dword ptr [esp + 0x18]
00101a63  8bec                           mov ebp, esp
00101a65  83ec08                         sub esp, 8
00101a68  c70004000000                   mov dword ptr [eax], 4
00101a6e  53                             push ebx
00101a6f  837d0c14                       cmp dword ptr [ebp + 0xc], 0x14
00101a73  56                             push esi
00101a74  57                             push edi
00101a75  0f8519010000                   jne 0x101b94
00101a7b  837d1404                       cmp dword ptr [ebp + 0x14], 4
00101a7f  0f850f010000                   jne 0x101b94
00101a85  8b7508                         mov esi, dword ptr [ebp + 8]
00101a88  85f6                           test esi, esi
00101a8a  0f8404010000                   je 0x101b94
00101a90  ff36                           push dword ptr [esi]
00101a92  e8cdf2ffff                     call 0x100d64
00101a97  83c404                         add esp, 4
00101a9a  8bf8                           mov edi, eax
00101a9c  83ff09                         cmp edi, 9
00101a9f  0f83ef000000                   jae 0x101b94
00101aa5  8d45fc                         lea eax, [ebp - 4]
00101aa8  8d4df8                         lea ecx, [ebp - 8]
00101aab  50                             push eax
00101aac  51                             push ecx
00101aad  ff7604                         push dword ptr [esi + 4]
00101ab0  e819f3ffff                     call 0x100dce
00101ab5  83c40c                         add esp, 0xc
00101ab8  837df8ff                       cmp dword ptr [ebp - 8], -1
00101abc  0f84d2000000                   je 0x101b94
00101ac2  6bff78                         imul edi, edi, 0x78
00101ac5  8b45f8                         mov eax, dword ptr [ebp - 8]
00101ac8  8b8fc4031000                   mov ecx, dword ptr [edi + 0x1003c4]
00101ace  69c0b4000000                   imul eax, eax, 0xb4
00101ad4  03c8                           add ecx, eax
00101ad6  8b4124                         mov eax, dword ptr [ecx + 0x24]
00101ad9  a8c0                           test al, 0xc0
00101adb  0f85a8000000                   jne 0x101b89
00101ae1  83bfd803100000                 cmp dword ptr [edi + 0x1003d8], 0
00101ae8  750e                           jne 0x101af8
00101aea  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101aed  c70001400080                   mov dword ptr [eax], 0x80004001
00101af3  e9a5000000                     jmp 0x101b9d
00101af8  fa                             cli 
00101af9  8089a000000004                 or byte ptr [ecx + 0xa0], 4
00101b00  8b4610                         mov eax, dword ptr [esi + 0x10]
00101b03  89818c000000                   mov dword ptr [ecx + 0x8c], eax
00101b09  8b7e0c                         mov edi, dword ptr [esi + 0xc]
00101b0c  89b990000000                   mov dword ptr [ecx + 0x90], edi
00101b12  837e0c00                       cmp dword ptr [esi + 0xc], 0
00101b16  7510                           jne 0x101b28
00101b18  8b8188000000                   mov eax, dword ptr [ecx + 0x88]
00101b1e  394608                         cmp dword ptr [esi + 8], eax
00101b21  7705                           ja 0x101b28
00101b23  83c002                         add eax, 2
00101b26  eb4f                           jmp 0x101b77
00101b28  8b5e08                         mov ebx, dword ptr [esi + 8]
00101b2b  85db                           test ebx, ebx
00101b2d  7511                           jne 0x101b40
00101b2f  837e1000                       cmp dword ptr [esi + 0x10], 0
00101b33  740b                           je 0x101b40
00101b35  8b8188000000                   mov eax, dword ptr [ecx + 0x88]
00101b3b  83c002                         add eax, 2
00101b3e  eb37                           jmp 0x101b77
00101b40  8b8188000000                   mov eax, dword ptr [ecx + 0x88]
00101b46  3bc3                           cmp eax, ebx
00101b48  722a                           jb 0x101b74
00101b4a  85ff                           test edi, edi
00101b4c  741d                           je 0x101b6b
00101b4e  2bc3                           sub eax, ebx
00101b50  2bd2                           sub edx, edx
00101b52  f7f7                           div edi
00101b54  8945fc                         mov dword ptr [ebp - 4], eax
00101b57  ff45fc                         inc dword ptr [ebp - 4]
00101b5a  8b8190000000                   mov eax, dword ptr [ecx + 0x90]
00101b60  0faf45fc                       imul eax, dword ptr [ebp - 4]
00101b64  03c3                           add eax, ebx
00101b66  894608                         mov dword ptr [esi + 8], eax
00101b69  eb09                           jmp 0x101b74
00101b6b  83c002                         add eax, 2
00101b6e  898194000000                   mov dword ptr [ecx + 0x94], eax
00101b74  8b4608                         mov eax, dword ptr [esi + 8]
00101b77  898194000000                   mov dword ptr [ecx + 0x94], eax
00101b7d  fb                             sti 
00101b7e  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101b81  c70000000000                   mov dword ptr [eax], 0
00101b87  eb14                           jmp 0x101b9d
00101b89  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101b8c  c70001400080                   mov dword ptr [eax], 0x80004001
00101b92  eb09                           jmp 0x101b9d
00101b94  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101b97  c70057000780                   mov dword ptr [eax], 0x80070057
00101b9d  33c0                           xor eax, eax
00101b9f  5f                             pop edi
00101ba0  5e                             pop esi
00101ba1  5b                             pop ebx
00101ba2  8be5                           mov esp, ebp
00101ba4  5d                             pop ebp
00101ba5  c3                             ret 
00101ba6  55                             push ebp
00101ba7  8bec                           mov ebp, esp
00101ba9  53                             push ebx
00101baa  56                             push esi
00101bab  57                             push edi
00101bac  ff7508                         push dword ptr [ebp + 8]
00101baf  8b750c                         mov esi, dword ptr [ebp + 0xc]
00101bb2  56                             push esi
00101bb3  e8fef5ffff                     call 0x1011b6
00101bb8  83c408                         add esp, 8
00101bbb  85c0                           test eax, eax
00101bbd  750e                           jne 0x101bcd
00101bbf  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101bc2  c70157000780                   mov dword ptr [ecx], 0x80070057
00101bc8  e90a010000                     jmp 0x101cd7
00101bcd  f6460480                       test byte ptr [esi + 4], 0x80
00101bd1  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101bd4  750b                           jne 0x101be1
00101bd6  c70157000780                   mov dword ptr [ecx], 0x80070057
00101bdc  e9f6000000                     jmp 0x101cd7
00101be1  8d7904                         lea edi, [ecx + 4]
00101be4  33c0                           xor eax, eax
00101be6  8d5108                         lea edx, [ecx + 8]
00101be9  bb00000000                     mov ebx, 0
00101bee  8907                           mov dword ptr [edi], eax
00101bf0  8902                           mov dword ptr [edx], eax
00101bf2  8b4634                         mov eax, dword ptr [esi + 0x34]
00101bf5  83f8ff                         cmp eax, -1
00101bf8  7414                           je 0x101c0e
00101bfa  8b5d08                         mov ebx, dword ptr [ebp + 8]
00101bfd  6bdb78                         imul ebx, ebx, 0x78
00101c00  69c0b4000000                   imul eax, eax, 0xb4
00101c06  8b9bc4031000                   mov ebx, dword ptr [ebx + 0x1003c4]
00101c0c  03d8                           add ebx, eax
00101c0e  8b461c                         mov eax, dword ptr [esi + 0x1c]
00101c11  a900004000                     test eax, 0x400000
00101c16  7440                           je 0x101c58
00101c18  a900002000                     test eax, 0x200000
00101c1d  740e                           je 0x101c2d
00101c1f  b801000000                     mov eax, 1
00101c24  8902                           mov dword ptr [edx], eax
00101c26  8907                           mov dword ptr [edi], eax
00101c28  e988000000                     jmp 0x101cb5
00101c2d  85db                           test ebx, ebx
00101c2f  7415                           je 0x101c46
00101c31  f6430808                       test byte ptr [ebx + 8], 8
00101c35  740b                           je 0x101c42
00101c37  b802000000                     mov eax, 2
00101c3c  8902                           mov dword ptr [edx], eax
00101c3e  8907                           mov dword ptr [edi], eax
00101c40  eb73                           jmp 0x101cb5
00101c42  85db                           test ebx, ebx
00101c44  756f                           jne 0x101cb5
00101c46  a900008000                     test eax, 0x800000
00101c4b  7468                           je 0x101cb5
00101c4d  b802000000                     mov eax, 2
00101c52  8902                           mov dword ptr [edx], eax
00101c54  8907                           mov dword ptr [edi], eax
00101c56  eb5d                           jmp 0x101cb5
00101c58  a900002000                     test eax, 0x200000
00101c5d  7406                           je 0x101c65
00101c5f  c70201000000                   mov dword ptr [edx], 1
00101c65  85db                           test ebx, ebx
00101c67  740a                           je 0x101c73
00101c69  f6430808                       test byte ptr [ebx + 8], 8
00101c6d  750a                           jne 0x101c79
00101c6f  85db                           test ebx, ebx
00101c71  752d                           jne 0x101ca0
00101c73  f6461e80                       test byte ptr [esi + 0x1e], 0x80
00101c77  7427                           je 0x101ca0
00101c79  8b4508                         mov eax, dword ptr [ebp + 8]
00101c7c  c70702000000                   mov dword ptr [edi], 2
00101c82  6bc078                         imul eax, eax, 0x78
00101c85  f680b803100002                 test byte ptr [eax + 0x1003b8], 2
00101c8c  7406                           je 0x101c94
00101c8e  c70703000000                   mov dword ptr [edi], 3
00101c94  8b02                           mov eax, dword ptr [edx]
00101c96  85c0                           test eax, eax
00101c98  751b                           jne 0x101cb5
00101c9a  0c02                           or al, 2
00101c9c  8902                           mov dword ptr [edx], eax
00101c9e  eb15                           jmp 0x101cb5
00101ca0  8b4508                         mov eax, dword ptr [ebp + 8]
00101ca3  6bc078                         imul eax, eax, 0x78
00101ca6  f680b803100004                 test byte ptr [eax + 0x1003b8], 4
00101cad  7406                           je 0x101cb5
00101caf  c70701000000                   mov dword ptr [edi], 1
00101cb5  f6465c01                       test byte ptr [esi + 0x5c], 1
00101cb9  7403                           je 0x101cbe
00101cbb  800a04                         or byte ptr [edx], 4
00101cbe  85db                           test ebx, ebx
00101cc0  740f                           je 0x101cd1
00101cc2  f6430801                       test byte ptr [ebx + 8], 1
00101cc6  7409                           je 0x101cd1
00101cc8  f6432410                       test byte ptr [ebx + 0x24], 0x10
00101ccc  7403                           je 0x101cd1
00101cce  800a08                         or byte ptr [edx], 8
00101cd1  c70100000000                   mov dword ptr [ecx], 0
00101cd7  33c0                           xor eax, eax
00101cd9  5f                             pop edi
00101cda  5e                             pop esi
00101cdb  5b                             pop ebx
00101cdc  5d                             pop ebp
00101cdd  c3                             ret 
00101cde  55                             push ebp
00101cdf  8b442418                       mov eax, dword ptr [esp + 0x18]
00101ce3  8bec                           mov ebp, esp
00101ce5  56                             push esi
00101ce6  57                             push edi
00101ce7  c7000c000000                   mov dword ptr [eax], 0xc
00101ced  837d0c08                       cmp dword ptr [ebp + 0xc], 8
00101cf1  7539                           jne 0x101d2c
00101cf3  837d140c                       cmp dword ptr [ebp + 0x14], 0xc
00101cf7  7533                           jne 0x101d2c
00101cf9  8b7d08                         mov edi, dword ptr [ebp + 8]
00101cfc  85ff                           test edi, edi
00101cfe  742c                           je 0x101d2c
00101d00  ff37                           push dword ptr [edi]
00101d02  e85df0ffff                     call 0x100d64
00101d07  83c404                         add esp, 4
00101d0a  8bf0                           mov esi, eax
00101d0c  83fe09                         cmp esi, 9
00101d0f  731b                           jae 0x101d2c
00101d11  56                             push esi
00101d12  ff7704                         push dword ptr [edi + 4]
00101d15  e873f0ffff                     call 0x100d8d
00101d1a  83c408                         add esp, 8
00101d1d  ff7510                         push dword ptr [ebp + 0x10]
00101d20  50                             push eax
00101d21  56                             push esi
00101d22  e87ffeffff                     call 0x101ba6
00101d27  83c40c                         add esp, 0xc
00101d2a  eb0b                           jmp 0x101d37
00101d2c  8b4510                         mov eax, dword ptr [ebp + 0x10]
00101d2f  c70057000780                   mov dword ptr [eax], 0x80070057
00101d35  33c0                           xor eax, eax
00101d37  5f                             pop edi
00101d38  5e                             pop esi
00101d39  5d                             pop ebp
00101d3a  c3                             ret 
00101d3b  55                             push ebp
00101d3c  8b4c2418                       mov ecx, dword ptr [esp + 0x18]
00101d40  8bec                           mov ebp, esp
00101d42  83ec34                         sub esp, 0x34
00101d45  c70104000000                   mov dword ptr [ecx], 4
00101d4b  53                             push ebx
00101d4c  837d0c10                       cmp dword ptr [ebp + 0xc], 0x10
00101d50  56                             push esi
00101d51  57                             push edi
00101d52  0f854d020000                   jne 0x101fa5
00101d58  837d1404                       cmp dword ptr [ebp + 0x14], 4
00101d5c  0f8543020000                   jne 0x101fa5
00101d62  8b7508                         mov esi, dword ptr [ebp + 8]
00101d65  85f6                           test esi, esi
00101d67  0f8438020000                   je 0x101fa5
00101d6d  ff36                           push dword ptr [esi]
00101d6f  e8f0efffff                     call 0x100d64
00101d74  83c404                         add esp, 4
00101d77  8945fc                         mov dword ptr [ebp - 4], eax
00101d7a  83f809                         cmp eax, 9
00101d7d  0f8322020000                   jae 0x101fa5
00101d83  8b4608                         mov eax, dword ptr [esi + 8]
00101d86  a801                           test al, 1
00101d88  7408                           je 0x101d92
00101d8a  a802                           test al, 2
00101d8c  0f8513020000                   jne 0x101fa5
00101d92  8b45fc                         mov eax, dword ptr [ebp - 4]
00101d95  6bc078                         imul eax, eax, 0x78
00101d98  f680b803100008                 test byte ptr [eax + 0x1003b8], 8
00101d9f  740e                           je 0x101daf
00101da1  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101da4  c70101400080                   mov dword ptr [ecx], 0x80004001
00101daa  e9ff010000                     jmp 0x101fae
00101daf  8b45fc                         mov eax, dword ptr [ebp - 4]
00101db2  6bc078                         imul eax, eax, 0x78
00101db5  83b8d803100000                 cmp dword ptr [eax + 0x1003d8], 0
00101dbc  750e                           jne 0x101dcc
00101dbe  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101dc1  c70101400080                   mov dword ptr [ecx], 0x80004001
00101dc7  e9e2010000                     jmp 0x101fae
00101dcc  8b06                           mov eax, dword ptr [esi]
00101dce  8b4e04                         mov ecx, dword ptr [esi + 4]
00101dd1  8d55f4                         lea edx, [ebp - 0xc]
00101dd4  8945e4                         mov dword ptr [ebp - 0x1c], eax
00101dd7  52                             push edx
00101dd8  8d45cc                         lea eax, [ebp - 0x34]
00101ddb  6a0c                           push 0xc
00101ddd  894de8                         mov dword ptr [ebp - 0x18], ecx
00101de0  50                             push eax
00101de1  8d4de4                         lea ecx, [ebp - 0x1c]
00101de4  6a08                           push 8
00101de6  51                             push ecx
00101de7  e8f2feffff                     call 0x101cde
00101dec  83c414                         add esp, 0x14
00101def  ff75fc                         push dword ptr [ebp - 4]
00101df2  ff7604                         push dword ptr [esi + 4]
00101df5  e893efffff                     call 0x100d8d
00101dfa  83c408                         add esp, 8
00101dfd  8bd8                           mov ebx, eax
00101dff  837dcc00                       cmp dword ptr [ebp - 0x34], 0
00101e03  740d                           je 0x101e12
00101e05  8b45cc                         mov eax, dword ptr [ebp - 0x34]
00101e08  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101e0b  8901                           mov dword ptr [ecx], eax
00101e0d  e99c010000                     jmp 0x101fae
00101e12  8b4e08                         mov ecx, dword ptr [esi + 8]
00101e15  8b45d0                         mov eax, dword ptr [ebp - 0x30]
00101e18  23c1                           and eax, ecx
00101e1a  3bc1                           cmp eax, ecx
00101e1c  740e                           je 0x101e2c
00101e1e  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101e21  c70128007688                   mov dword ptr [ecx], 0x88760028
00101e27  e982010000                     jmp 0x101fae
00101e2c  f6c101                         test cl, 1
00101e2f  7406                           je 0x101e37
00101e31  f6431e20                       test byte ptr [ebx + 0x1e], 0x20
00101e35  750b                           jne 0x101e42
00101e37  f6c102                         test cl, 2
00101e3a  7418                           je 0x101e54
00101e3c  f6431e20                       test byte ptr [ebx + 0x1e], 0x20
00101e40  7512                           jne 0x101e54
00101e42  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101e45  804b5c01                       or byte ptr [ebx + 0x5c], 1
00101e49  c70100000000                   mov dword ptr [ecx], 0
00101e4f  e95a010000                     jmp 0x101fae
00101e54  33d2                           xor edx, edx
00101e56  33ff                           xor edi, edi
00101e58  837b34ff                       cmp dword ptr [ebx + 0x34], -1
00101e5c  7437                           je 0x101e95
00101e5e  8b45fc                         mov eax, dword ptr [ebp - 4]
00101e61  8b7b34                         mov edi, dword ptr [ebx + 0x34]
00101e64  6bc078                         imul eax, eax, 0x78
00101e67  69ffb4000000                   imul edi, edi, 0xb4
00101e6d  03b8c4031000                   add edi, dword ptr [eax + 0x1003c4]
00101e73  fa                             cli 
00101e74  8b8788000000                   mov eax, dword ptr [edi + 0x88]
00101e7a  40                             inc eax
00101e7b  3b460c                         cmp eax, dword ptr [esi + 0xc]
00101e7e  7314                           jae 0x101e94
00101e80  ba01000000                     mov edx, 1
00101e85  898fa8000000                   mov dword ptr [edi + 0xa8], ecx
00101e8b  8b460c                         mov eax, dword ptr [esi + 0xc]
00101e8e  8987ac000000                   mov dword ptr [edi + 0xac], eax
00101e94  fb                             sti 
00101e95  85d2                           test edx, edx
00101e97  0f85fd000000                   jne 0x101f9a
00101e9d  8b4b1c                         mov ecx, dword ptr [ebx + 0x1c]
00101ea0  8b4608                         mov eax, dword ptr [esi + 8]
00101ea3  894df8                         mov dword ptr [ebp - 8], ecx
00101ea6  a801                           test al, 1
00101ea8  7408                           je 0x101eb2
00101eaa  81c900002000                   or ecx, 0x200000
00101eb0  eb0a                           jmp 0x101ebc
00101eb2  a802                           test al, 2
00101eb4  7409                           je 0x101ebf
00101eb6  81e1ffffdfff                   and ecx, 0xffdfffff
00101ebc  894b1c                         mov dword ptr [ebx + 0x1c], ecx
00101ebf  8d45d8                         lea eax, [ebp - 0x28]
00101ec2  895df0                         mov dword ptr [ebp - 0x10], ebx
00101ec5  50                             push eax
00101ec6  8d4dec                         lea ecx, [ebp - 0x14]
00101ec9  51                             push ecx
00101eca  8b45fc                         mov eax, dword ptr [ebp - 4]
00101ecd  6bc078                         imul eax, eax, 0x78
00101ed0  c745ec08000000                 mov dword ptr [ebp - 0x14], 8
00101ed7  ffb0bc031000                   push dword ptr [eax + 0x1003bc]
00101edd  c745d80c000000                 mov dword ptr [ebp - 0x28], 0xc
00101ee4  8b45fc                         mov eax, dword ptr [ebp - 4]
00101ee7  6bc078                         imul eax, eax, 0x78
00101eea  c745dc00000000                 mov dword ptr [ebp - 0x24], 0
00101ef1  ffb008041000                   push dword ptr [eax + 0x100408]
00101ef7  e8e8efffff                     call 0x100ee4
00101efc  83c410                         add esp, 0x10
00101eff  85c0                           test eax, eax
00101f01  7410                           je 0x101f13
00101f03  8b4df8                         mov ecx, dword ptr [ebp - 8]
00101f06  8b5510                         mov edx, dword ptr [ebp + 0x10]
00101f09  894b1c                         mov dword ptr [ebx + 0x1c], ecx
00101f0c  8902                           mov dword ptr [edx], eax
00101f0e  e99b000000                     jmp 0x101fae
00101f13  804b5c01                       or byte ptr [ebx + 0x5c], 1
00101f17  85ff                           test edi, edi
00101f19  7410                           je 0x101f2b
00101f1b  f6431e20                       test byte ptr [ebx + 0x1e], 0x20
00101f1f  7406                           je 0x101f27
00101f21  804f2420                       or byte ptr [edi + 0x24], 0x20
00101f25  eb04                           jmp 0x101f2b
00101f27  806724df                       and byte ptr [edi + 0x24], 0xdf
00101f2b  837ddc00                       cmp dword ptr [ebp - 0x24], 0
00101f2f  7435                           je 0x101f66
00101f31  85ff                           test edi, edi
00101f33  7465                           je 0x101f9a
00101f35  f6470801                       test byte ptr [edi + 8], 1
00101f39  742b                           je 0x101f66
00101f3b  8b4724                         mov eax, dword ptr [edi + 0x24]
00101f3e  a810                           test al, 0x10
00101f40  7524                           jne 0x101f66
00101f42  fa                             cli 
00101f43  0c10                           or al, 0x10
00101f45  894724                         mov dword ptr [edi + 0x24], eax
00101f48  8b4de0                         mov ecx, dword ptr [ebp - 0x20]
00101f4b  394f28                         cmp dword ptr [edi + 0x28], ecx
00101f4e  770c                           ja 0x101f5c
00101f50  c787a400000000000000           mov dword ptr [edi + 0xa4], 0
00101f5a  eb09                           jmp 0x101f65
00101f5c  8b45e0                         mov eax, dword ptr [ebp - 0x20]
00101f5f  8987a4000000                   mov dword ptr [edi + 0xa4], eax
00101f65  fb                             sti 
00101f66  85ff                           test edi, edi
00101f68  7430                           je 0x101f9a
00101f6a  33c0                           xor eax, eax
00101f6c  394728                         cmp dword ptr [edi + 0x28], eax
00101f6f  7629                           jbe 0x101f9a
00101f71  8d572c                         lea edx, [edi + 0x2c]
00101f74  8b1a                           mov ebx, dword ptr [edx]
00101f76  8b4e08                         mov ecx, dword ptr [esi + 8]
00101f79  f6c101                         test cl, 1
00101f7c  7406                           je 0x101f84
00101f7e  804b1e20                       or byte ptr [ebx + 0x1e], 0x20
00101f82  eb09                           jmp 0x101f8d
00101f84  f6c102                         test cl, 2
00101f87  7404                           je 0x101f8d
00101f89  80631edf                       and byte ptr [ebx + 0x1e], 0xdf
00101f8d  83c204                         add edx, 4
00101f90  40                             inc eax
00101f91  804b5c01                       or byte ptr [ebx + 0x5c], 1
00101f95  394728                         cmp dword ptr [edi + 0x28], eax
00101f98  77da                           ja 0x101f74
00101f9a  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101f9d  c70100000000                   mov dword ptr [ecx], 0
00101fa3  eb09                           jmp 0x101fae
00101fa5  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00101fa8  c70157000780                   mov dword ptr [ecx], 0x80070057
00101fae  33c0                           xor eax, eax
00101fb0  5f                             pop edi
00101fb1  5e                             pop esi
00101fb2  5b                             pop ebx
00101fb3  8be5                           mov esp, ebp
00101fb5  5d                             pop ebp
00101fb6  c3                             ret 
00101fb7  55                             push ebp
00101fb8  8b442418                       mov eax, dword ptr [esp + 0x18]
00101fbc  8bec                           mov ebp, esp
00101fbe  83ec10                         sub esp, 0x10
00101fc1  c70030000000                   mov dword ptr [eax], 0x30
00101fc7  53                             push ebx
00101fc8  837d0c08                       cmp dword ptr [ebp + 0xc], 8
00101fcc  56                             push esi
00101fcd  57                             push edi
00101fce  0f8502010000                   jne 0x1020d6
00101fd4  837d1430                       cmp dword ptr [ebp + 0x14], 0x30
00101fd8  0f85f8000000                   jne 0x1020d6
00101fde  8b7508                         mov esi, dword ptr [ebp + 8]
00101fe1  85f6                           test esi, esi
00101fe3  0f84ed000000                   je 0x1020d6
00101fe9  ff36                           push dword ptr [esi]
00101feb  e874edffff                     call 0x100d64
00101ff0  83c404                         add esp, 4
00101ff3  8bf8                           mov edi, eax
00101ff5  83ff09                         cmp edi, 9
00101ff8  0f83d8000000                   jae 0x1020d6
00101ffe  57                             push edi
00101fff  ff7604                         push dword ptr [esi + 4]
00102002  e886edffff                     call 0x100d8d
00102007  83c408                         add esp, 8
0010200a  8bf0                           mov esi, eax
0010200c  57                             push edi
0010200d  56                             push esi
0010200e  e8a3f1ffff                     call 0x1011b6
00102013  83c408                         add esp, 8
00102016  85c0                           test eax, eax
00102018  750f                           jne 0x102029
0010201a  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
0010201d  c7411000000000                 mov dword ptr [ecx + 0x10], 0
00102024  e9b0000000                     jmp 0x1020d9
00102029  33c0                           xor eax, eax
0010202b  39460c                         cmp dword ptr [esi + 0xc], eax
0010202e  7511                           jne 0x102041
00102030  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102033  894110                         mov dword ptr [ecx + 0x10], eax
00102036  c70101400080                   mov dword ptr [ecx], 0x80004001
0010203c  e9a0000000                     jmp 0x1020e1
00102041  b808000000                     mov eax, 8
00102046  8975f4                         mov dword ptr [ebp - 0xc], esi
00102049  33db                           xor ebx, ebx
0010204b  8945f0                         mov dword ptr [ebp - 0x10], eax
0010204e  6bff78                         imul edi, edi, 0x78
00102051  8945f8                         mov dword ptr [ebp - 8], eax
00102054  8b4e0c                         mov ecx, dword ptr [esi + 0xc]
00102057  894dfc                         mov dword ptr [ebp - 4], ecx
0010205a  8b8f0c041000                   mov ecx, dword ptr [edi + 0x10040c]
00102060  85c9                           test ecx, ecx
00102062  7425                           je 0x102089
00102064  8d45f8                         lea eax, [ebp - 8]
00102067  8d55f0                         lea edx, [ebp - 0x10]
0010206a  50                             push eax
0010206b  52                             push edx
0010206c  ffb7bc031000                   push dword ptr [edi + 0x1003bc]
00102072  51                             push ecx
00102073  e86ceeffff                     call 0x100ee4
00102078  83c410                         add esp, 0x10
0010207b  85c0                           test eax, eax
0010207d  740a                           je 0x102089
0010207f  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102082  895910                         mov dword ptr [ecx + 0x10], ebx
00102085  8901                           mov dword ptr [ecx], eax
00102087  eb56                           jmp 0x1020df
00102089  8b4614                         mov eax, dword ptr [esi + 0x14]
0010208c  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
0010208f  8b5dfc                         mov ebx, dword ptr [ebp - 4]
00102092  894104                         mov dword ptr [ecx + 4], eax
00102095  8b5610                         mov edx, dword ptr [esi + 0x10]
00102098  895108                         mov dword ptr [ecx + 8], edx
0010209b  8b4618                         mov eax, dword ptr [esi + 0x18]
0010209e  89410c                         mov dword ptr [ecx + 0xc], eax
001020a1  895910                         mov dword ptr [ecx + 0x10], ebx
001020a4  8b5604                         mov edx, dword ptr [esi + 4]
001020a7  895114                         mov dword ptr [ecx + 0x14], edx
001020aa  8b4644                         mov eax, dword ptr [esi + 0x44]
001020ad  894118                         mov dword ptr [ecx + 0x18], eax
001020b0  8b5e48                         mov ebx, dword ptr [esi + 0x48]
001020b3  89591c                         mov dword ptr [ecx + 0x1c], ebx
001020b6  8b564c                         mov edx, dword ptr [esi + 0x4c]
001020b9  895120                         mov dword ptr [ecx + 0x20], edx
001020bc  8b4650                         mov eax, dword ptr [esi + 0x50]
001020bf  894124                         mov dword ptr [ecx + 0x24], eax
001020c2  8b5e54                         mov ebx, dword ptr [esi + 0x54]
001020c5  895928                         mov dword ptr [ecx + 0x28], ebx
001020c8  8b5658                         mov edx, dword ptr [esi + 0x58]
001020cb  89512c                         mov dword ptr [ecx + 0x2c], edx
001020ce  c70100000000                   mov dword ptr [ecx], 0
001020d4  eb09                           jmp 0x1020df
001020d6  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001020d9  c70157000780                   mov dword ptr [ecx], 0x80070057
001020df  33c0                           xor eax, eax
001020e1  5f                             pop edi
001020e2  5e                             pop esi
001020e3  5b                             pop ebx
001020e4  8be5                           mov esp, ebp
001020e6  5d                             pop ebp
001020e7  c3                             ret 
001020e8  55                             push ebp
001020e9  8b442418                       mov eax, dword ptr [esp + 0x18]
001020ed  8bec                           mov ebp, esp
001020ef  83ec10                         sub esp, 0x10
001020f2  c70004000000                   mov dword ptr [eax], 4
001020f8  53                             push ebx
001020f9  837d0c10                       cmp dword ptr [ebp + 0xc], 0x10
001020fd  56                             push esi
001020fe  57                             push edi
001020ff  0f85d2000000                   jne 0x1021d7
00102105  837d1404                       cmp dword ptr [ebp + 0x14], 4
00102109  0f85c8000000                   jne 0x1021d7
0010210f  837d0800                       cmp dword ptr [ebp + 8], 0
00102113  0f84be000000                   je 0x1021d7
00102119  8b4508                         mov eax, dword ptr [ebp + 8]
0010211c  ff30                           push dword ptr [eax]
0010211e  e841ecffff                     call 0x100d64
00102123  83c404                         add esp, 4
00102126  8bf0                           mov esi, eax
00102128  83fe09                         cmp esi, 9
0010212b  0f83a6000000                   jae 0x1021d7
00102131  56                             push esi
00102132  8b4508                         mov eax, dword ptr [ebp + 8]
00102135  ff7004                         push dword ptr [eax + 4]
00102138  e850ecffff                     call 0x100d8d
0010213d  83c408                         add esp, 8
00102140  8bf8                           mov edi, eax
00102142  8b4508                         mov eax, dword ptr [ebp + 8]
00102145  56                             push esi
00102146  ff7008                         push dword ptr [eax + 8]
00102149  e83fecffff                     call 0x100d8d
0010214e  83c408                         add esp, 8
00102151  8bd8                           mov ebx, eax
00102153  56                             push esi
00102154  57                             push edi
00102155  e85cf0ffff                     call 0x1011b6
0010215a  83c408                         add esp, 8
0010215d  85c0                           test eax, eax
0010215f  7476                           je 0x1021d7
00102161  56                             push esi
00102162  53                             push ebx
00102163  e84ef0ffff                     call 0x1011b6
00102168  83c408                         add esp, 8
0010216b  85c0                           test eax, eax
0010216d  7468                           je 0x1021d7
0010216f  b880000000                     mov eax, 0x80
00102174  854704                         test dword ptr [edi + 4], eax
00102177  745e                           je 0x1021d7
00102179  b900001000                     mov ecx, 0x100000
0010217e  854f1c                         test dword ptr [edi + 0x1c], ecx
00102181  7554                           jne 0x1021d7
00102183  854304                         test dword ptr [ebx + 4], eax
00102186  744f                           je 0x1021d7
00102188  854b1c                         test dword ptr [ebx + 0x1c], ecx
0010218b  754a                           jne 0x1021d7
0010218d  8b4710                         mov eax, dword ptr [edi + 0x10]
00102190  394310                         cmp dword ptr [ebx + 0x10], eax
00102193  7542                           jne 0x1021d7
00102195  8b4714                         mov eax, dword ptr [edi + 0x14]
00102198  394314                         cmp dword ptr [ebx + 0x14], eax
0010219b  753a                           jne 0x1021d7
0010219d  8b4508                         mov eax, dword ptr [ebp + 8]
001021a0  897df4                         mov dword ptr [ebp - 0xc], edi
001021a3  6a00                           push 0
001021a5  895df8                         mov dword ptr [ebp - 8], ebx
001021a8  6bf678                         imul esi, esi, 0x78
001021ab  c745f010000000                 mov dword ptr [ebp - 0x10], 0x10
001021b2  8b480c                         mov ecx, dword ptr [eax + 0xc]
001021b5  8d45f0                         lea eax, [ebp - 0x10]
001021b8  50                             push eax
001021b9  894dfc                         mov dword ptr [ebp - 4], ecx
001021bc  ffb6bc031000                   push dword ptr [esi + 0x1003bc]
001021c2  ffb610041000                   push dword ptr [esi + 0x100410]
001021c8  e817edffff                     call 0x100ee4
001021cd  83c410                         add esp, 0x10
001021d0  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001021d3  8901                           mov dword ptr [ecx], eax
001021d5  eb09                           jmp 0x1021e0
001021d7  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001021da  c70157000780                   mov dword ptr [ecx], 0x80070057
001021e0  33c0                           xor eax, eax
001021e2  5f                             pop edi
001021e3  5e                             pop esi
001021e4  5b                             pop ebx
001021e5  8be5                           mov esp, ebp
001021e7  5d                             pop ebp
001021e8  c3                             ret 
001021e9  55                             push ebp
001021ea  8b442418                       mov eax, dword ptr [esp + 0x18]
001021ee  8bec                           mov ebp, esp
001021f0  83ec20                         sub esp, 0x20
001021f3  c70004000000                   mov dword ptr [eax], 4
001021f9  53                             push ebx
001021fa  837d0c14                       cmp dword ptr [ebp + 0xc], 0x14
001021fe  56                             push esi
001021ff  57                             push edi
00102200  0f8517010000                   jne 0x10231d
00102206  837d1404                       cmp dword ptr [ebp + 0x14], 4
0010220a  0f850d010000                   jne 0x10231d
00102210  8b7d08                         mov edi, dword ptr [ebp + 8]
00102213  85ff                           test edi, edi
00102215  0f8402010000                   je 0x10231d
0010221b  ff37                           push dword ptr [edi]
0010221d  e842ebffff                     call 0x100d64
00102222  83c404                         add esp, 4
00102225  8bf0                           mov esi, eax
00102227  83fe09                         cmp esi, 9
0010222a  0f83ed000000                   jae 0x10231d
00102230  56                             push esi
00102231  ff7708                         push dword ptr [edi + 8]
00102234  e854ebffff                     call 0x100d8d
00102239  83c408                         add esp, 8
0010223c  8945fc                         mov dword ptr [ebp - 4], eax
0010223f  56                             push esi
00102240  ff770c                         push dword ptr [edi + 0xc]
00102243  e845ebffff                     call 0x100d8d
00102248  83c408                         add esp, 8
0010224b  8bd8                           mov ebx, eax
0010224d  56                             push esi
0010224e  ff75fc                         push dword ptr [ebp - 4]
00102251  e860efffff                     call 0x1011b6
00102256  83c408                         add esp, 8
00102259  85c0                           test eax, eax
0010225b  0f84bc000000                   je 0x10231d
00102261  56                             push esi
00102262  53                             push ebx
00102263  e84eefffff                     call 0x1011b6
00102268  83c408                         add esp, 8
0010226b  85c0                           test eax, eax
0010226d  0f84aa000000                   je 0x10231d
00102273  8b45fc                         mov eax, dword ptr [ebp - 4]
00102276  8b4810                         mov ecx, dword ptr [eax + 0x10]
00102279  394b10                         cmp dword ptr [ebx + 0x10], ecx
0010227c  0f859b000000                   jne 0x10231d
00102282  8b4814                         mov ecx, dword ptr [eax + 0x14]
00102285  394b14                         cmp dword ptr [ebx + 0x14], ecx
00102288  0f858f000000                   jne 0x10231d
0010228e  8d45e0                         lea eax, [ebp - 0x20]
00102291  8d4df8                         lea ecx, [ebp - 8]
00102294  50                             push eax
00102295  51                             push ecx
00102296  ff7704                         push dword ptr [edi + 4]
00102299  e830ebffff                     call 0x100dce
0010229e  83c40c                         add esp, 0xc
001022a1  837df8ff                       cmp dword ptr [ebp - 8], -1
001022a5  7476                           je 0x10231d
001022a7  8b4f10                         mov ecx, dword ptr [edi + 0x10]
001022aa  85c9                           test ecx, ecx
001022ac  746f                           je 0x10231d
001022ae  f6c101                         test cl, 1
001022b1  7405                           je 0x1022b8
001022b3  f6c102                         test cl, 2
001022b6  7565                           jne 0x10231d
001022b8  8bc1                           mov eax, ecx
001022ba  83e002                         and eax, 2
001022bd  0c01                           or al, 1
001022bf  745c                           je 0x10231d
001022c1  6bf678                         imul esi, esi, 0x78
001022c4  8b55f8                         mov edx, dword ptr [ebp - 8]
001022c7  8b86c4031000                   mov eax, dword ptr [esi + 0x1003c4]
001022cd  69d2b4000000                   imul edx, edx, 0xb4
001022d3  03c2                           add eax, edx
001022d5  f6400801                       test byte ptr [eax + 8], 1
001022d9  740b                           je 0x1022e6
001022db  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001022de  c70128007688                   mov dword ptr [ecx], 0x88760028
001022e4  eb40                           jmp 0x102326
001022e6  6a00                           push 0
001022e8  8945e8                         mov dword ptr [ebp - 0x18], eax
001022eb  8b45fc                         mov eax, dword ptr [ebp - 4]
001022ee  895df0                         mov dword ptr [ebp - 0x10], ebx
001022f1  8945ec                         mov dword ptr [ebp - 0x14], eax
001022f4  894df4                         mov dword ptr [ebp - 0xc], ecx
001022f7  c745e414000000                 mov dword ptr [ebp - 0x1c], 0x14
001022fe  8d4de4                         lea ecx, [ebp - 0x1c]
00102301  51                             push ecx
00102302  ffb6bc031000                   push dword ptr [esi + 0x1003bc]
00102308  ffb614041000                   push dword ptr [esi + 0x100414]
0010230e  e8d1ebffff                     call 0x100ee4
00102313  83c410                         add esp, 0x10
00102316  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102319  8901                           mov dword ptr [ecx], eax
0010231b  eb09                           jmp 0x102326
0010231d  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102320  c70157000780                   mov dword ptr [ecx], 0x80070057
00102326  33c0                           xor eax, eax
00102328  5f                             pop edi
00102329  5e                             pop esi
0010232a  5b                             pop ebx
0010232b  8be5                           mov esp, ebp
0010232d  5d                             pop ebp
0010232e  c3                             ret 
0010232f  55                             push ebp
00102330  8b442418                       mov eax, dword ptr [esp + 0x18]
00102334  8bec                           mov ebp, esp
00102336  83ec28                         sub esp, 0x28
00102339  c70010000000                   mov dword ptr [eax], 0x10
0010233f  53                             push ebx
00102340  837d0c08                       cmp dword ptr [ebp + 0xc], 8
00102344  56                             push esi
00102345  57                             push edi
00102346  0f8532010000                   jne 0x10247e
0010234c  837d1410                       cmp dword ptr [ebp + 0x14], 0x10
00102350  0f8528010000                   jne 0x10247e
00102356  8b7508                         mov esi, dword ptr [ebp + 8]
00102359  85f6                           test esi, esi
0010235b  0f841d010000                   je 0x10247e
00102361  ff36                           push dword ptr [esi]
00102363  e8fce9ffff                     call 0x100d64
00102368  83c404                         add esp, 4
0010236b  8bf8                           mov edi, eax
0010236d  83ff09                         cmp edi, 9
00102370  0f8308010000                   jae 0x10247e
00102376  8d45fc                         lea eax, [ebp - 4]
00102379  8d4df8                         lea ecx, [ebp - 8]
0010237c  50                             push eax
0010237d  51                             push ecx
0010237e  ff7604                         push dword ptr [esi + 4]
00102381  e848eaffff                     call 0x100dce
00102386  83c40c                         add esp, 0xc
00102389  837df8ff                       cmp dword ptr [ebp - 8], -1
0010238d  0f84eb000000                   je 0x10247e
00102393  6bff78                         imul edi, edi, 0x78
00102396  8b45f8                         mov eax, dword ptr [ebp - 8]
00102399  8bb7c4031000                   mov esi, dword ptr [edi + 0x1003c4]
0010239f  69c0b4000000                   imul eax, eax, 0xb4
001023a5  03f0                           add esi, eax
001023a7  f6460801                       test byte ptr [esi + 8], 1
001023ab  750e                           jne 0x1023bb
001023ad  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001023b0  c70128007688                   mov dword ptr [ecx], 0x88760028
001023b6  e9cc000000                     jmp 0x102487
001023bb  b808000000                     mov eax, 8
001023c0  8d9fbc031000                   lea ebx, [edi + 0x1003bc]
001023c6  8d4dd8                         lea ecx, [ebp - 0x28]
001023c9  8945d8                         mov dword ptr [ebp - 0x28], eax
001023cc  8975dc                         mov dword ptr [ebp - 0x24], esi
001023cf  8945e8                         mov dword ptr [ebp - 0x18], eax
001023d2  8d45e8                         lea eax, [ebp - 0x18]
001023d5  50                             push eax
001023d6  51                             push ecx
001023d7  ff33                           push dword ptr [ebx]
001023d9  ffb718041000                   push dword ptr [edi + 0x100418]
001023df  e800ebffff                     call 0x100ee4
001023e4  83c410                         add esp, 0x10
001023e7  85c0                           test eax, eax
001023e9  740a                           je 0x1023f5
001023eb  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001023ee  8901                           mov dword ptr [ecx], eax
001023f0  e992000000                     jmp 0x102487
001023f5  f6462410                       test byte ptr [esi + 0x24], 0x10
001023f9  7426                           je 0x102421
001023fb  8b86a4000000                   mov eax, dword ptr [esi + 0xa4]
00102401  8945fc                         mov dword ptr [ebp - 4], eax
00102404  f6869c00000008                 test byte ptr [esi + 0x9c], 8
0010240b  7447                           je 0x102454
0010240d  ff45fc                         inc dword ptr [ebp - 4]
00102410  8b45fc                         mov eax, dword ptr [ebp - 4]
00102413  394628                         cmp dword ptr [esi + 0x28], eax
00102416  753c                           jne 0x102454
00102418  c745fc00000000                 mov dword ptr [ebp - 4], 0
0010241f  eb33                           jmp 0x102454
00102421  b808000000                     mov eax, 8
00102426  8d4df0                         lea ecx, [ebp - 0x10]
00102429  51                             push ecx
0010242a  8945e0                         mov dword ptr [ebp - 0x20], eax
0010242d  8d55e0                         lea edx, [ebp - 0x20]
00102430  8975e4                         mov dword ptr [ebp - 0x1c], esi
00102433  52                             push edx
00102434  8945f0                         mov dword ptr [ebp - 0x10], eax
00102437  ff33                           push dword ptr [ebx]
00102439  ffb720041000                   push dword ptr [edi + 0x100420]
0010243f  c745f400000000                 mov dword ptr [ebp - 0xc], 0
00102446  e899eaffff                     call 0x100ee4
0010244b  83c410                         add esp, 0x10
0010244e  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
00102451  894dfc                         mov dword ptr [ebp - 4], ecx
00102454  8b45fc                         mov eax, dword ptr [ebp - 4]
00102457  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
0010245a  8b54862c                       mov edx, dword ptr [esi + eax*4 + 0x2c]
0010245e  8d0486                         lea eax, [esi + eax*4]
00102461  83c204                         add edx, 4
00102464  895104                         mov dword ptr [ecx + 4], edx
00102467  8b55ec                         mov edx, dword ptr [ebp - 0x14]
0010246a  8b4054                         mov eax, dword ptr [eax + 0x54]
0010246d  83c004                         add eax, 4
00102470  89510c                         mov dword ptr [ecx + 0xc], edx
00102473  894108                         mov dword ptr [ecx + 8], eax
00102476  c70100000000                   mov dword ptr [ecx], 0
0010247c  eb09                           jmp 0x102487
0010247e  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102481  c70157000780                   mov dword ptr [ecx], 0x80070057
00102487  33c0                           xor eax, eax
00102489  5f                             pop edi
0010248a  5e                             pop esi
0010248b  5b                             pop ebx
0010248c  8be5                           mov esp, ebp
0010248e  5d                             pop ebp
0010248f  c3                             ret 
00102490  55                             push ebp
00102491  8b442418                       mov eax, dword ptr [esp + 0x18]
00102495  8bec                           mov ebp, esp
00102497  83ec28                         sub esp, 0x28
0010249a  c70010000000                   mov dword ptr [eax], 0x10
001024a0  53                             push ebx
001024a1  837d0c08                       cmp dword ptr [ebp + 0xc], 8
001024a5  56                             push esi
001024a6  57                             push edi
001024a7  0f8558010000                   jne 0x102605
001024ad  837d1410                       cmp dword ptr [ebp + 0x14], 0x10
001024b1  0f854e010000                   jne 0x102605
001024b7  8b7508                         mov esi, dword ptr [ebp + 8]
001024ba  85f6                           test esi, esi
001024bc  0f8443010000                   je 0x102605
001024c2  ff36                           push dword ptr [esi]
001024c4  e89be8ffff                     call 0x100d64
001024c9  83c404                         add esp, 4
001024cc  8bf8                           mov edi, eax
001024ce  83ff09                         cmp edi, 9
001024d1  0f832e010000                   jae 0x102605
001024d7  8d45fc                         lea eax, [ebp - 4]
001024da  8d4df8                         lea ecx, [ebp - 8]
001024dd  50                             push eax
001024de  51                             push ecx
001024df  ff7604                         push dword ptr [esi + 4]
001024e2  e8e7e8ffff                     call 0x100dce
001024e7  83c40c                         add esp, 0xc
001024ea  837df8ff                       cmp dword ptr [ebp - 8], -1
001024ee  0f8411010000                   je 0x102605
001024f4  6bff78                         imul edi, edi, 0x78
001024f7  8b45f8                         mov eax, dword ptr [ebp - 8]
001024fa  8bb7c4031000                   mov esi, dword ptr [edi + 0x1003c4]
00102500  69c0b4000000                   imul eax, eax, 0xb4
00102506  03f0                           add esi, eax
00102508  f6460801                       test byte ptr [esi + 8], 1
0010250c  750e                           jne 0x10251c
0010250e  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102511  c70128007688                   mov dword ptr [ecx], 0x88760028
00102517  e9f2000000                     jmp 0x10260e
0010251c  b808000000                     mov eax, 8
00102521  8d9fbc031000                   lea ebx, [edi + 0x1003bc]
00102527  8d4dd8                         lea ecx, [ebp - 0x28]
0010252a  8945d8                         mov dword ptr [ebp - 0x28], eax
0010252d  8975dc                         mov dword ptr [ebp - 0x24], esi
00102530  8945f0                         mov dword ptr [ebp - 0x10], eax
00102533  8d45f0                         lea eax, [ebp - 0x10]
00102536  50                             push eax
00102537  51                             push ecx
00102538  ff33                           push dword ptr [ebx]
0010253a  ffb718041000                   push dword ptr [edi + 0x100418]
00102540  e89fe9ffff                     call 0x100ee4
00102545  83c410                         add esp, 0x10
00102548  85c0                           test eax, eax
0010254a  740a                           je 0x102556
0010254c  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
0010254f  8901                           mov dword ptr [ecx], eax
00102551  e9b8000000                     jmp 0x10260e
00102556  837df401                       cmp dword ptr [ebp - 0xc], 1
0010255a  1bc0                           sbb eax, eax
0010255c  f7d8                           neg eax
0010255e  8945f4                         mov dword ptr [ebp - 0xc], eax
00102561  f6462410                       test byte ptr [esi + 0x24], 0x10
00102565  7441                           je 0x1025a8
00102567  8b86a4000000                   mov eax, dword ptr [esi + 0xa4]
0010256d  8945fc                         mov dword ptr [ebp - 4], eax
00102570  f6869c00000008                 test byte ptr [esi + 0x9c], 8
00102577  7412                           je 0x10258b
00102579  ff45fc                         inc dword ptr [ebp - 4]
0010257c  8b45fc                         mov eax, dword ptr [ebp - 4]
0010257f  394628                         cmp dword ptr [esi + 0x28], eax
00102582  7507                           jne 0x10258b
00102584  c745fc00000000                 mov dword ptr [ebp - 4], 0
0010258b  f686a000000002                 test byte ptr [esi + 0xa0], 2
00102592  7547                           jne 0x1025db
00102594  837dfc00                       cmp dword ptr [ebp - 4], 0
00102598  7509                           jne 0x1025a3
0010259a  8b4628                         mov eax, dword ptr [esi + 0x28]
0010259d  48                             dec eax
0010259e  8945fc                         mov dword ptr [ebp - 4], eax
001025a1  eb38                           jmp 0x1025db
001025a3  ff4dfc                         dec dword ptr [ebp - 4]
001025a6  eb33                           jmp 0x1025db
001025a8  b808000000                     mov eax, 8
001025ad  8d4de8                         lea ecx, [ebp - 0x18]
001025b0  51                             push ecx
001025b1  8945e0                         mov dword ptr [ebp - 0x20], eax
001025b4  8d55e0                         lea edx, [ebp - 0x20]
001025b7  8975e4                         mov dword ptr [ebp - 0x1c], esi
001025ba  52                             push edx
001025bb  8945e8                         mov dword ptr [ebp - 0x18], eax
001025be  ff33                           push dword ptr [ebx]
001025c0  ffb724041000                   push dword ptr [edi + 0x100424]
001025c6  c745ec00000000                 mov dword ptr [ebp - 0x14], 0
001025cd  e812e9ffff                     call 0x100ee4
001025d2  83c410                         add esp, 0x10
001025d5  8b4dec                         mov ecx, dword ptr [ebp - 0x14]
001025d8  894dfc                         mov dword ptr [ebp - 4], ecx
001025db  8b45fc                         mov eax, dword ptr [ebp - 4]
001025de  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001025e1  8b54862c                       mov edx, dword ptr [esi + eax*4 + 0x2c]
001025e5  8d0486                         lea eax, [esi + eax*4]
001025e8  83c204                         add edx, 4
001025eb  895104                         mov dword ptr [ecx + 4], edx
001025ee  8b55f4                         mov edx, dword ptr [ebp - 0xc]
001025f1  8b4054                         mov eax, dword ptr [eax + 0x54]
001025f4  83c004                         add eax, 4
001025f7  89510c                         mov dword ptr [ecx + 0xc], edx
001025fa  894108                         mov dword ptr [ecx + 8], eax
001025fd  c70100000000                   mov dword ptr [ecx], 0
00102603  eb09                           jmp 0x10260e
00102605  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102608  c70157000780                   mov dword ptr [ecx], 0x80070057
0010260e  33c0                           xor eax, eax
00102610  5f                             pop edi
00102611  5e                             pop esi
00102612  5b                             pop ebx
00102613  8be5                           mov esp, ebp
00102615  5d                             pop ebp
00102616  c3                             ret 
00102617  55                             push ebp
00102618  8b442418                       mov eax, dword ptr [esp + 0x18]
0010261c  8bec                           mov ebp, esp
0010261e  83ec3c                         sub esp, 0x3c
00102621  c70004000000                   mov dword ptr [eax], 4
00102627  53                             push ebx
00102628  837d0c2c                       cmp dword ptr [ebp + 0xc], 0x2c
0010262c  56                             push esi
0010262d  57                             push edi
0010262e  0f85c7010000                   jne 0x1027fb
00102634  837d1404                       cmp dword ptr [ebp + 0x14], 4
00102638  0f85bd010000                   jne 0x1027fb
0010263e  8b7508                         mov esi, dword ptr [ebp + 8]
00102641  85f6                           test esi, esi
00102643  0f84b2010000                   je 0x1027fb
00102649  ff36                           push dword ptr [esi]
0010264b  e814e7ffff                     call 0x100d64
00102650  83c404                         add esp, 4
00102653  8945fc                         mov dword ptr [ebp - 4], eax
00102656  83f809                         cmp eax, 9
00102659  0f839c010000                   jae 0x1027fb
0010265f  8b45fc                         mov eax, dword ptr [ebp - 4]
00102662  6bc078                         imul eax, eax, 0x78
00102665  8945f8                         mov dword ptr [ebp - 8], eax
00102668  83b82c04100000                 cmp dword ptr [eax + 0x10042c], 0
0010266f  750e                           jne 0x10267f
00102671  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102674  c70128007688                   mov dword ptr [ecx], 0x88760028
0010267a  e985010000                     jmp 0x102804
0010267f  8b4624                         mov eax, dword ptr [esi + 0x24]
00102682  2b461c                         sub eax, dword ptr [esi + 0x1c]
00102685  034608                         add eax, dword ptr [esi + 8]
00102688  3b4610                         cmp eax, dword ptr [esi + 0x10]
0010268b  0f856a010000                   jne 0x1027fb
00102691  8b4614                         mov eax, dword ptr [esi + 0x14]
00102694  2b460c                         sub eax, dword ptr [esi + 0xc]
00102697  034620                         add eax, dword ptr [esi + 0x20]
0010269a  3b4628                         cmp eax, dword ptr [esi + 0x28]
0010269d  0f8558010000                   jne 0x1027fb
001026a3  ff75fc                         push dword ptr [ebp - 4]
001026a6  ff7604                         push dword ptr [esi + 4]
001026a9  e8dfe6ffff                     call 0x100d8d
001026ae  83c408                         add esp, 8
001026b1  8bf8                           mov edi, eax
001026b3  ff75fc                         push dword ptr [ebp - 4]
001026b6  ff7618                         push dword ptr [esi + 0x18]
001026b9  e8cfe6ffff                     call 0x100d8d
001026be  83c408                         add esp, 8
001026c1  8bd8                           mov ebx, eax
001026c3  ff75fc                         push dword ptr [ebp - 4]
001026c6  57                             push edi
001026c7  e8eaeaffff                     call 0x1011b6
001026cc  83c408                         add esp, 8
001026cf  85c0                           test eax, eax
001026d1  0f8424010000                   je 0x1027fb
001026d7  8b4610                         mov eax, dword ptr [esi + 0x10]
001026da  394710                         cmp dword ptr [edi + 0x10], eax
001026dd  0f8c18010000                   jl 0x1027fb
001026e3  8b4614                         mov eax, dword ptr [esi + 0x14]
001026e6  394714                         cmp dword ptr [edi + 0x14], eax
001026e9  0f8c0c010000                   jl 0x1027fb
001026ef  8b4704                         mov eax, dword ptr [edi + 4]
001026f2  f6c408                         test ah, 8
001026f5  7414                           je 0x10270b
001026f7  837f3800                       cmp dword ptr [edi + 0x38], 0
001026fb  750e                           jne 0x10270b
001026fd  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102700  c701a8027688                   mov dword ptr [ecx], 0x887602a8
00102706  e9f9000000                     jmp 0x102804
0010270b  33c9                           xor ecx, ecx
0010270d  a900080020                     test eax, 0x20000800
00102712  894df0                         mov dword ptr [ebp - 0x10], ecx
00102715  894df4                         mov dword ptr [ebp - 0xc], ecx
00102718  7409                           je 0x102723
0010271a  c745f001000000                 mov dword ptr [ebp - 0x10], 1
00102721  eb07                           jmp 0x10272a
00102723  c745f401000000                 mov dword ptr [ebp - 0xc], 1
0010272a  ff75fc                         push dword ptr [ebp - 4]
0010272d  53                             push ebx
0010272e  e883eaffff                     call 0x1011b6
00102733  83c408                         add esp, 8
00102736  85c0                           test eax, eax
00102738  0f84bd000000                   je 0x1027fb
0010273e  8b5624                         mov edx, dword ptr [esi + 0x24]
00102741  395310                         cmp dword ptr [ebx + 0x10], edx
00102744  0f8cb1000000                   jl 0x1027fb
0010274a  8b4e28                         mov ecx, dword ptr [esi + 0x28]
0010274d  394b14                         cmp dword ptr [ebx + 0x14], ecx
00102750  0f8ca5000000                   jl 0x1027fb
00102756  8b4304                         mov eax, dword ptr [ebx + 4]
00102759  f6c408                         test ah, 8
0010275c  7414                           je 0x102772
0010275e  837b3800                       cmp dword ptr [ebx + 0x38], 0
00102762  750e                           jne 0x102772
00102764  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102767  c701a8027688                   mov dword ptr [ecx], 0x887602a8
0010276d  e992000000                     jmp 0x102804
00102772  a900080020                     test eax, 0x20000800
00102777  7405                           je 0x10277e
00102779  ff45f0                         inc dword ptr [ebp - 0x10]
0010277c  eb03                           jmp 0x102781
0010277e  ff45f4                         inc dword ptr [ebp - 0xc]
00102781  837df001                       cmp dword ptr [ebp - 0x10], 1
00102785  7574                           jne 0x1027fb
00102787  837df401                       cmp dword ptr [ebp - 0xc], 1
0010278b  756e                           jne 0x1027fb
0010278d  8b4608                         mov eax, dword ptr [esi + 8]
00102790  897dc8                         mov dword ptr [ebp - 0x38], edi
00102793  c745c42c000000                 mov dword ptr [ebp - 0x3c], 0x2c
0010279a  8945cc                         mov dword ptr [ebp - 0x34], eax
0010279d  8b4610                         mov eax, dword ptr [esi + 0x10]
001027a0  8945d0                         mov dword ptr [ebp - 0x30], eax
001027a3  895ddc                         mov dword ptr [ebp - 0x24], ebx
001027a6  8b460c                         mov eax, dword ptr [esi + 0xc]
001027a9  8955e4                         mov dword ptr [ebp - 0x1c], edx
001027ac  8b5620                         mov edx, dword ptr [esi + 0x20]
001027af  8945d4                         mov dword ptr [ebp - 0x2c], eax
001027b2  8b4614                         mov eax, dword ptr [esi + 0x14]
001027b5  6a00                           push 0
001027b7  8945d8                         mov dword ptr [ebp - 0x28], eax
001027ba  8955e8                         mov dword ptr [ebp - 0x18], edx
001027bd  8b461c                         mov eax, dword ptr [esi + 0x1c]
001027c0  894dec                         mov dword ptr [ebp - 0x14], ecx
001027c3  8d4dc4                         lea ecx, [ebp - 0x3c]
001027c6  8945e0                         mov dword ptr [ebp - 0x20], eax
001027c9  51                             push ecx
001027ca  8b45f8                         mov eax, dword ptr [ebp - 8]
001027cd  ffb0bc031000                   push dword ptr [eax + 0x1003bc]
001027d3  ffb028041000                   push dword ptr [eax + 0x100428]
001027d9  e806e7ffff                     call 0x100ee4
001027de  83c410                         add esp, 0x10
001027e1  85c0                           test eax, eax
001027e3  7407                           je 0x1027ec
001027e5  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001027e8  8901                           mov dword ptr [ecx], eax
001027ea  eb18                           jmp 0x102804
001027ec  804f5c02                       or byte ptr [edi + 0x5c], 2
001027f0  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001027f3  804b5c02                       or byte ptr [ebx + 0x5c], 2
001027f7  8901                           mov dword ptr [ecx], eax
001027f9  eb09                           jmp 0x102804
001027fb  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001027fe  c70157000780                   mov dword ptr [ecx], 0x80070057
00102804  33c0                           xor eax, eax
00102806  5f                             pop edi
00102807  5e                             pop esi
00102808  5b                             pop ebx
00102809  8be5                           mov esp, ebp
0010280b  5d                             pop ebp
0010280c  c3                             ret 
0010280d  55                             push ebp
0010280e  8b442418                       mov eax, dword ptr [esp + 0x18]
00102812  8bec                           mov ebp, esp
00102814  83ec08                         sub esp, 8
00102817  c70004000000                   mov dword ptr [eax], 4
0010281d  56                             push esi
0010281e  837d0c08                       cmp dword ptr [ebp + 0xc], 8
00102822  57                             push edi
00102823  0f8598000000                   jne 0x1028c1
00102829  837d1404                       cmp dword ptr [ebp + 0x14], 4
0010282d  0f858e000000                   jne 0x1028c1
00102833  8b7508                         mov esi, dword ptr [ebp + 8]
00102836  85f6                           test esi, esi
00102838  0f8483000000                   je 0x1028c1
0010283e  ff36                           push dword ptr [esi]
00102840  e81fe5ffff                     call 0x100d64
00102845  83c404                         add esp, 4
00102848  8bf8                           mov edi, eax
0010284a  83ff09                         cmp edi, 9
0010284d  7372                           jae 0x1028c1
0010284f  57                             push edi
00102850  ff7604                         push dword ptr [esi + 4]
00102853  e835e5ffff                     call 0x100d8d
00102858  83c408                         add esp, 8
0010285b  8bf0                           mov esi, eax
0010285d  57                             push edi
0010285e  56                             push esi
0010285f  e852e9ffff                     call 0x1011b6
00102864  83c408                         add esp, 8
00102867  85c0                           test eax, eax
00102869  7456                           je 0x1028c1
0010286b  f6465c02                       test byte ptr [esi + 0x5c], 2
0010286f  750b                           jne 0x10287c
00102871  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102874  c70100000000                   mov dword ptr [ecx], 0
0010287a  eb4e                           jmp 0x1028ca
0010287c  6a00                           push 0
0010287e  8d45f8                         lea eax, [ebp - 8]
00102881  50                             push eax
00102882  8975fc                         mov dword ptr [ebp - 4], esi
00102885  6bff78                         imul edi, edi, 0x78
00102888  c745f808000000                 mov dword ptr [ebp - 8], 8
0010288f  ffb7bc031000                   push dword ptr [edi + 0x1003bc]
00102895  ffb72c041000                   push dword ptr [edi + 0x10042c]
0010289b  e844e6ffff                     call 0x100ee4
001028a0  83c410                         add esp, 0x10
001028a3  85c0                           test eax, eax
001028a5  740b                           je 0x1028b2
001028a7  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001028aa  c7011c027688                   mov dword ptr [ecx], 0x8876021c
001028b0  eb18                           jmp 0x1028ca
001028b2  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001028b5  80665cfd                       and byte ptr [esi + 0x5c], 0xfd
001028b9  c70100000000                   mov dword ptr [ecx], 0
001028bf  eb09                           jmp 0x1028ca
001028c1  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001028c4  c70157000780                   mov dword ptr [ecx], 0x80070057
001028ca  33c0                           xor eax, eax
001028cc  5f                             pop edi
001028cd  5e                             pop esi
001028ce  8be5                           mov esp, ebp
001028d0  5d                             pop ebp
001028d1  c3                             ret 
001028d2  56                             push esi
001028d3  fa                             cli 
001028d4  8b442408                       mov eax, dword ptr [esp + 8]
001028d8  33f6                           xor esi, esi
001028da  6bc078                         imul eax, eax, 0x78
001028dd  8d90f0031000                   lea edx, [eax + 0x1003f0]
001028e3  8b44240c                       mov eax, dword ptr [esp + 0xc]
001028e7  8b0a                           mov ecx, dword ptr [edx]
001028e9  85c9                           test ecx, ecx
001028eb  7507                           jne 0x1028f4
001028ed  8902                           mov dword ptr [edx], eax
001028ef  897014                         mov dword ptr [eax + 0x14], esi
001028f2  eb05                           jmp 0x1028f9
001028f4  894814                         mov dword ptr [eax + 0x14], ecx
001028f7  8902                           mov dword ptr [edx], eax
001028f9  fb                             sti 
001028fa  5e                             pop esi
001028fb  c3                             ret 
001028fc  fa                             cli 
001028fd  8b442404                       mov eax, dword ptr [esp + 4]
00102901  8b542408                       mov edx, dword ptr [esp + 8]
00102905  6bc078                         imul eax, eax, 0x78
00102908  05f0031000                     add eax, 0x1003f0
0010290d  8b08                           mov ecx, dword ptr [eax]
0010290f  3bca                           cmp ecx, edx
00102911  7507                           jne 0x10291a
00102913  8b4a14                         mov ecx, dword ptr [edx + 0x14]
00102916  8908                           mov dword ptr [eax], ecx
00102918  eb1b                           jmp 0x102935
0010291a  85c9                           test ecx, ecx
0010291c  7417                           je 0x102935
0010291e  8b4114                         mov eax, dword ptr [ecx + 0x14]
00102921  3bc2                           cmp eax, edx
00102923  750a                           jne 0x10292f
00102925  8b4214                         mov eax, dword ptr [edx + 0x14]
00102928  894114                         mov dword ptr [ecx + 0x14], eax
0010292b  33c9                           xor ecx, ecx
0010292d  eb02                           jmp 0x102931
0010292f  8bc8                           mov ecx, eax
00102931  85c9                           test ecx, ecx
00102933  75e9                           jne 0x10291e
00102935  fb                             sti 
00102936  6a00                           push 0
00102938  52                             push edx
00102939  e8ee090000                     call 0x10332c
0010293e  83c408                         add esp, 8
00102941  c3                             ret 
00102942  55                             push ebp
00102943  8b442418                       mov eax, dword ptr [esp + 0x18]
00102947  8bec                           mov ebp, esp
00102949  83ec08                         sub esp, 8
0010294c  c70004000000                   mov dword ptr [eax], 4
00102952  53                             push ebx
00102953  837d0c18                       cmp dword ptr [ebp + 0xc], 0x18
00102957  56                             push esi
00102958  57                             push edi
00102959  0f85cb010000                   jne 0x102b2a
0010295f  837d1404                       cmp dword ptr [ebp + 0x14], 4
00102963  0f85c1010000                   jne 0x102b2a
00102969  8b7508                         mov esi, dword ptr [ebp + 8]
0010296c  85f6                           test esi, esi
0010296e  0f84b6010000                   je 0x102b2a
00102974  ff36                           push dword ptr [esi]
00102976  e8e9e3ffff                     call 0x100d64
0010297b  83c404                         add esp, 4
0010297e  8bf8                           mov edi, eax
00102980  83ff09                         cmp edi, 9
00102983  0f83a1010000                   jae 0x102b2a
00102989  f6460501                       test byte ptr [esi + 5], 1
0010298d  742b                           je 0x1029ba
0010298f  57                             push edi
00102990  ff760c                         push dword ptr [esi + 0xc]
00102993  e8f5e3ffff                     call 0x100d8d
00102998  83c408                         add esp, 8
0010299b  57                             push edi
0010299c  50                             push eax
0010299d  e814e8ffff                     call 0x1011b6
001029a2  83c408                         add esp, 8
001029a5  85c0                           test eax, eax
001029a7  0f847d010000                   je 0x102b2a
001029ad  f7460406020000                 test dword ptr [esi + 4], 0x206
001029b4  0f8570010000                   jne 0x102b2a
001029ba  f6460406                       test byte ptr [esi + 4], 6
001029be  7430                           je 0x1029f0
001029c0  8d45fc                         lea eax, [ebp - 4]
001029c3  8d4df8                         lea ecx, [ebp - 8]
001029c6  50                             push eax
001029c7  51                             push ecx
001029c8  ff760c                         push dword ptr [esi + 0xc]
001029cb  e8fee3ffff                     call 0x100dce
001029d0  83c40c                         add esp, 0xc
001029d3  8bc7                           mov eax, edi
001029d5  6bc078                         imul eax, eax, 0x78
001029d8  8b88d0031000                   mov ecx, dword ptr [eax + 0x1003d0]
001029de  3b4df8                         cmp ecx, dword ptr [ebp - 8]
001029e1  0f8643010000                   jbe 0x102b2a
001029e7  3b7dfc                         cmp edi, dword ptr [ebp - 4]
001029ea  0f853a010000                   jne 0x102b2a
001029f0  8b4604                         mov eax, dword ptr [esi + 4]
001029f3  a802                           test al, 2
001029f5  740b                           je 0x102a02
001029f7  a904030000                     test eax, 0x304
001029fc  0f8528010000                   jne 0x102b2a
00102a02  8b4e08                         mov ecx, dword ptr [esi + 8]
00102a05  85c9                           test ecx, ecx
00102a07  0f841d010000                   je 0x102b2a
00102a0d  8bc7                           mov eax, edi
00102a0f  6bc078                         imul eax, eax, 0x78
00102a12  05f0031000                     add eax, 0x1003f0
00102a17  8945fc                         mov dword ptr [ebp - 4], eax
00102a1a  833800                         cmp dword ptr [eax], 0
00102a1d  745e                           je 0x102a7d
00102a1f  ba01000000                     mov edx, 1
00102a24  855604                         test dword ptr [esi + 4], edx
00102a27  743c                           je 0x102a65
00102a29  8b45fc                         mov eax, dword ptr [ebp - 4]
00102a2c  8b00                           mov eax, dword ptr [eax]
00102a2e  85c0                           test eax, eax
00102a30  7433                           je 0x102a65
00102a32  8510                           test dword ptr [eax], edx
00102a34  7428                           je 0x102a5e
00102a36  8b5810                         mov ebx, dword ptr [eax + 0x10]
00102a39  395e14                         cmp dword ptr [esi + 0x14], ebx
00102a3c  7520                           jne 0x102a5e
00102a3e  394804                         cmp dword ptr [eax + 4], ecx
00102a41  751b                           jne 0x102a5e
00102a43  f7c206030000                   test edx, 0x306
00102a49  7408                           je 0x102a53
00102a4b  8b5808                         mov ebx, dword ptr [eax + 8]
00102a4e  395e0c                         cmp dword ptr [esi + 0xc], ebx
00102a51  750b                           jne 0x102a5e
00102a53  8bc2                           mov eax, edx
00102a55  f7d0                           not eax
00102a57  214604                         and dword ptr [esi + 4], eax
00102a5a  33c0                           xor eax, eax
00102a5c  eb03                           jmp 0x102a61
00102a5e  8b4014                         mov eax, dword ptr [eax + 0x14]
00102a61  85c0                           test eax, eax
00102a63  75cd                           jne 0x102a32
00102a65  03d2                           add edx, edx
00102a67  83fa40                         cmp edx, 0x40
00102a6a  76b8                           jbe 0x102a24
00102a6c  33c0                           xor eax, eax
00102a6e  394604                         cmp dword ptr [esi + 4], eax
00102a71  750a                           jne 0x102a7d
00102a73  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102a76  8901                           mov dword ptr [ecx], eax
00102a78  e9b8000000                     jmp 0x102b35
00102a7d  33db                           xor ebx, ebx
00102a7f  8b4604                         mov eax, dword ptr [esi + 4]
00102a82  a801                           test al, 1
00102a84  7405                           je 0x102a8b
00102a86  bb01000000                     mov ebx, 1
00102a8b  a802                           test al, 2
00102a8d  740e                           je 0x102a9d
00102a8f  ba04000000                     mov edx, 4
00102a94  8b4df8                         mov ecx, dword ptr [ebp - 8]
00102a97  02c9                           add cl, cl
00102a99  d3e2                           shl edx, cl
00102a9b  0bda                           or ebx, edx
00102a9d  a804                           test al, 4
00102a9f  740e                           je 0x102aaf
00102aa1  b808000000                     mov eax, 8
00102aa6  8b4df8                         mov ecx, dword ptr [ebp - 8]
00102aa9  02c9                           add cl, cl
00102aab  d3e0                           shl eax, cl
00102aad  0bd8                           or ebx, eax
00102aaf  85db                           test ebx, ebx
00102ab1  7427                           je 0x102ada
00102ab3  ff7610                         push dword ptr [esi + 0x10]
00102ab6  53                             push ebx
00102ab7  57                             push edi
00102ab8  e831e7ffff                     call 0x1011ee
00102abd  83c40c                         add esp, 0xc
00102ac0  85c0                           test eax, eax
00102ac2  740b                           je 0x102acf
00102ac4  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102ac7  c70168017688                   mov dword ptr [ecx], 0x88760168
00102acd  eb64                           jmp 0x102b33
00102acf  8bc7                           mov eax, edi
00102ad1  6bc078                         imul eax, eax, 0x78
00102ad4  0998e4031000                   or dword ptr [eax + 0x1003e4], ebx
00102ada  6a01                           push 1
00102adc  6a18                           push 0x18
00102ade  e841080000                     call 0x103324
00102ae3  83c408                         add esp, 8
00102ae6  85c0                           test eax, eax
00102ae8  750b                           jne 0x102af5
00102aea  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102aed  c7010e000780                   mov dword ptr [ecx], 0x8007000e
00102af3  eb3e                           jmp 0x102b33
00102af5  8b4e04                         mov ecx, dword ptr [esi + 4]
00102af8  8908                           mov dword ptr [eax], ecx
00102afa  8b5608                         mov edx, dword ptr [esi + 8]
00102afd  895004                         mov dword ptr [eax + 4], edx
00102b00  8b5e14                         mov ebx, dword ptr [esi + 0x14]
00102b03  895810                         mov dword ptr [eax + 0x10], ebx
00102b06  f7460406030000                 test dword ptr [esi + 4], 0x306
00102b0d  7406                           je 0x102b15
00102b0f  8b4e0c                         mov ecx, dword ptr [esi + 0xc]
00102b12  894808                         mov dword ptr [eax + 8], ecx
00102b15  50                             push eax
00102b16  57                             push edi
00102b17  e8b6fdffff                     call 0x1028d2
00102b1c  83c408                         add esp, 8
00102b1f  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102b22  c70100000000                   mov dword ptr [ecx], 0
00102b28  eb09                           jmp 0x102b33
00102b2a  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102b2d  c70157000780                   mov dword ptr [ecx], 0x80070057
00102b33  33c0                           xor eax, eax
00102b35  5f                             pop edi
00102b36  5e                             pop esi
00102b37  5b                             pop ebx
00102b38  8be5                           mov esp, ebp
00102b3a  5d                             pop ebp
00102b3b  c3                             ret 
00102b3c  55                             push ebp
00102b3d  8b442418                       mov eax, dword ptr [esp + 0x18]
00102b41  8bec                           mov ebp, esp
00102b43  83ec14                         sub esp, 0x14
00102b46  c70004000000                   mov dword ptr [eax], 4
00102b4c  53                             push ebx
00102b4d  837d0c18                       cmp dword ptr [ebp + 0xc], 0x18
00102b51  56                             push esi
00102b52  57                             push edi
00102b53  0f8546010000                   jne 0x102c9f
00102b59  837d1404                       cmp dword ptr [ebp + 0x14], 4
00102b5d  0f853c010000                   jne 0x102c9f
00102b63  8b7508                         mov esi, dword ptr [ebp + 8]
00102b66  85f6                           test esi, esi
00102b68  0f8431010000                   je 0x102c9f
00102b6e  ff36                           push dword ptr [esi]
00102b70  e8efe1ffff                     call 0x100d64
00102b75  83c404                         add esp, 4
00102b78  8945f8                         mov dword ptr [ebp - 8], eax
00102b7b  83f809                         cmp eax, 9
00102b7e  0f831b010000                   jae 0x102c9f
00102b84  33ff                           xor edi, edi
00102b86  8b45f8                         mov eax, dword ptr [ebp - 8]
00102b89  6bc078                         imul eax, eax, 0x78
00102b8c  8945f4                         mov dword ptr [ebp - 0xc], eax
00102b8f  05f0031000                     add eax, 0x1003f0
00102b94  8945f0                         mov dword ptr [ebp - 0x10], eax
00102b97  8b08                           mov ecx, dword ptr [eax]
00102b99  85c9                           test ecx, ecx
00102b9b  7445                           je 0x102be2
00102b9d  8b4608                         mov eax, dword ptr [esi + 8]
00102ba0  394104                         cmp dword ptr [ecx + 4], eax
00102ba3  7523                           jne 0x102bc8
00102ba5  8b4110                         mov eax, dword ptr [ecx + 0x10]
00102ba8  394614                         cmp dword ptr [esi + 0x14], eax
00102bab  751b                           jne 0x102bc8
00102bad  8b11                           mov edx, dword ptr [ecx]
00102baf  8b4604                         mov eax, dword ptr [esi + 4]
00102bb2  23c2                           and eax, edx
00102bb4  7412                           je 0x102bc8
00102bb6  8b5908                         mov ebx, dword ptr [ecx + 8]
00102bb9  395e0c                         cmp dword ptr [esi + 0xc], ebx
00102bbc  750a                           jne 0x102bc8
00102bbe  8bd8                           mov ebx, eax
00102bc0  0bf8                           or edi, eax
00102bc2  f7d3                           not ebx
00102bc4  23da                           and ebx, edx
00102bc6  8919                           mov dword ptr [ecx], ebx
00102bc8  8b5914                         mov ebx, dword ptr [ecx + 0x14]
00102bcb  833900                         cmp dword ptr [ecx], 0
00102bce  750c                           jne 0x102bdc
00102bd0  51                             push ecx
00102bd1  ff75f8                         push dword ptr [ebp - 8]
00102bd4  e823fdffff                     call 0x1028fc
00102bd9  83c408                         add esp, 8
00102bdc  8bcb                           mov ecx, ebx
00102bde  85db                           test ebx, ebx
00102be0  75bb                           jne 0x102b9d
00102be2  f7c706000000                   test edi, 6
00102be8  7413                           je 0x102bfd
00102bea  8d45ec                         lea eax, [ebp - 0x14]
00102bed  8d4dfc                         lea ecx, [ebp - 4]
00102bf0  50                             push eax
00102bf1  51                             push ecx
00102bf2  ff760c                         push dword ptr [esi + 0xc]
00102bf5  e8d4e1ffff                     call 0x100dce
00102bfa  83c40c                         add esp, 0xc
00102bfd  f7c707000000                   test edi, 7
00102c03  7447                           je 0x102c4c
00102c05  33d2                           xor edx, edx
00102c07  f7c701000000                   test edi, 1
00102c0d  7405                           je 0x102c14
00102c0f  ba01000000                     mov edx, 1
00102c14  f7c702000000                   test edi, 2
00102c1a  740e                           je 0x102c2a
00102c1c  b804000000                     mov eax, 4
00102c21  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00102c24  02c9                           add cl, cl
00102c26  d3e0                           shl eax, cl
00102c28  0bd0                           or edx, eax
00102c2a  f7c704000000                   test edi, 4
00102c30  740e                           je 0x102c40
00102c32  b808000000                     mov eax, 8
00102c37  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00102c3a  02c9                           add cl, cl
00102c3c  d3e0                           shl eax, cl
00102c3e  0bd0                           or edx, eax
00102c40  52                             push edx
00102c41  ff75f8                         push dword ptr [ebp - 8]
00102c44  e86be7ffff                     call 0x1013b4
00102c49  83c408                         add esp, 8
00102c4c  33d2                           xor edx, edx
00102c4e  8b45f0                         mov eax, dword ptr [ebp - 0x10]
00102c51  8b38                           mov edi, dword ptr [eax]
00102c53  85ff                           test edi, edi
00102c55  7434                           je 0x102c8b
00102c57  8b07                           mov eax, dword ptr [edi]
00102c59  a801                           test al, 1
00102c5b  7403                           je 0x102c60
00102c5d  80ca01                         or dl, 1
00102c60  a802                           test al, 2
00102c62  740e                           je 0x102c72
00102c64  be04000000                     mov esi, 4
00102c69  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00102c6c  02c9                           add cl, cl
00102c6e  d3e6                           shl esi, cl
00102c70  0bd6                           or edx, esi
00102c72  a804                           test al, 4
00102c74  740e                           je 0x102c84
00102c76  b808000000                     mov eax, 8
00102c7b  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00102c7e  02c9                           add cl, cl
00102c80  d3e0                           shl eax, cl
00102c82  0bd0                           or edx, eax
00102c84  8b7f14                         mov edi, dword ptr [edi + 0x14]
00102c87  85ff                           test edi, edi
00102c89  75cc                           jne 0x102c57
00102c8b  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00102c8e  8990e4031000                   mov dword ptr [eax + 0x1003e4], edx
00102c94  8b5510                         mov edx, dword ptr [ebp + 0x10]
00102c97  c70200000000                   mov dword ptr [edx], 0
00102c9d  eb09                           jmp 0x102ca8
00102c9f  8b4510                         mov eax, dword ptr [ebp + 0x10]
00102ca2  c70057000780                   mov dword ptr [eax], 0x80070057
00102ca8  33c0                           xor eax, eax
00102caa  5f                             pop edi
00102cab  5e                             pop esi
00102cac  5b                             pop ebx
00102cad  8be5                           mov esp, ebp
00102caf  5d                             pop ebp
00102cb0  c3                             ret 
00102cb1  55                             push ebp
00102cb2  b908000000                     mov ecx, 8
00102cb7  8bec                           mov ebp, esp
00102cb9  83ec18                         sub esp, 0x18
00102cbc  56                             push esi
00102cbd  8b4518                         mov eax, dword ptr [ebp + 0x18]
00102cc0  57                             push edi
00102cc1  394d0c                         cmp dword ptr [ebp + 0xc], ecx
00102cc4  8908                           mov dword ptr [eax], ecx
00102cc6  0f8598000000                   jne 0x102d64
00102ccc  394d14                         cmp dword ptr [ebp + 0x14], ecx
00102ccf  0f858f000000                   jne 0x102d64
00102cd5  8b7d08                         mov edi, dword ptr [ebp + 8]
00102cd8  85ff                           test edi, edi
00102cda  0f8484000000                   je 0x102d64
00102ce0  ff37                           push dword ptr [edi]
00102ce2  e87de0ffff                     call 0x100d64
00102ce7  83c404                         add esp, 4
00102cea  8bf0                           mov esi, eax
00102cec  83fe09                         cmp esi, 9
00102cef  7373                           jae 0x102d64
00102cf1  8d45e8                         lea eax, [ebp - 0x18]
00102cf4  8d4dfc                         lea ecx, [ebp - 4]
00102cf7  50                             push eax
00102cf8  51                             push ecx
00102cf9  ff7704                         push dword ptr [edi + 4]
00102cfc  e8cde0ffff                     call 0x100dce
00102d01  83c40c                         add esp, 0xc
00102d04  837dfcff                       cmp dword ptr [ebp - 4], -1
00102d08  745a                           je 0x102d64
00102d0a  b808000000                     mov eax, 8
00102d0f  8b55fc                         mov edx, dword ptr [ebp - 4]
00102d12  8945ec                         mov dword ptr [ebp - 0x14], eax
00102d15  8945f4                         mov dword ptr [ebp - 0xc], eax
00102d18  6bf678                         imul esi, esi, 0x78
00102d1b  69d2b4000000                   imul edx, edx, 0xb4
00102d21  8b8ec4031000                   mov ecx, dword ptr [esi + 0x1003c4]
00102d27  8d45f4                         lea eax, [ebp - 0xc]
00102d2a  03ca                           add ecx, edx
00102d2c  50                             push eax
00102d2d  8d55ec                         lea edx, [ebp - 0x14]
00102d30  894df0                         mov dword ptr [ebp - 0x10], ecx
00102d33  52                             push edx
00102d34  ffb6bc031000                   push dword ptr [esi + 0x1003bc]
00102d3a  ffb618041000                   push dword ptr [esi + 0x100418]
00102d40  e89fe1ffff                     call 0x100ee4
00102d45  83c410                         add esp, 0x10
00102d48  85c0                           test eax, eax
00102d4a  7407                           je 0x102d53
00102d4c  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102d4f  8901                           mov dword ptr [ecx], eax
00102d51  eb1a                           jmp 0x102d6d
00102d53  8b45f8                         mov eax, dword ptr [ebp - 8]
00102d56  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102d59  894104                         mov dword ptr [ecx + 4], eax
00102d5c  c70100000000                   mov dword ptr [ecx], 0
00102d62  eb09                           jmp 0x102d6d
00102d64  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00102d67  c70157000780                   mov dword ptr [ecx], 0x80070057
00102d6d  33c0                           xor eax, eax
00102d6f  5f                             pop edi
00102d70  5e                             pop esi
00102d71  8be5                           mov esp, ebp
00102d73  5d                             pop ebp
00102d74  c3                             ret 
00102d78  f8                             clc 
00102d79  c3                             ret 
00102d7c  f8                             clc 
00102d7d  c3                             ret 
00102d80  f8                             clc 
00102d81  c3                             ret 
00102d84  f8                             clc 
00102d85  c3                             ret 
00102d88  bab8031000                     mov edx, 0x1003b8
00102d8d  2bc9                           sub ecx, ecx
00102d8f  8b4220                         mov eax, dword ptr [edx + 0x20]
00102d92  0bc0                           or eax, eax
00102d94  741c                           je 0x102db2
00102d96  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0007, operand=07000300
00102d9c  7314                           jae 0x102db2
00102d9e  2bc0                           sub eax, eax
00102da0  8bf0                           mov esi, eax
00102da2  8b4204                         mov eax, dword ptr [edx + 4]
00102da5  8b5a40                         mov ebx, dword ptr [edx + 0x40]
00102da8  51                             push ecx
00102da9  52                             push edx
00102daa  ffd3                           call ebx
00102dac  5a                             pop edx
00102dad  59                             pop ecx
00102dae  0bff                           or edi, edi
00102db0  750b                           jne 0x102dbd
00102db2  83c278                         add edx, 0x78
00102db5  41                             inc ecx
00102db6  83f909                         cmp ecx, 9
00102db9  75d4                           jne 0x102d8f
00102dbb  f9                             stc 
00102dbc  c3                             ret 
00102dbd  8bc7                           mov eax, edi
00102dbf  8bd9                           mov ebx, ecx
00102dc1  43                             inc ebx
00102dc2  52                             push edx
00102dc3  e810000000                     call 0x102dd8
00102dc8  5a                             pop edx
00102dc9  8b4220                         mov eax, dword ptr [edx + 0x20]
00102dcc  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0004, operand=04000300
00102dd2  fb                             sti 
00102dd3  f8                             clc 
00102dd4  c3                             ret 
00102dd8  a398081000                     mov dword ptr [0x100898], eax
00102ddd  8bc8                           mov ecx, eax
00102ddf  bfb8031000                     mov edi, 0x1003b8
00102de4  4b                             dec ebx
00102de5  b878000000                     mov eax, 0x78
00102dea  f7e3                           mul ebx
00102dec  03f8                           add edi, eax
00102dee  893d94081000                   mov dword ptr [0x100894], edi
00102df4  891d90081000                   mov dword ptr [0x100890], ebx
00102dfa  8bd1                           mov edx, ecx
00102dfc  f7c254551500                   test edx, 0x155554
00102e02  7412                           je 0x102e16
00102e04  81e254551500                   and edx, 0x155554
00102e0a  2bc0                           sub eax, eax
00102e0c  a384081000                     mov dword ptr [0x100884], eax
00102e11  e88e000000                     call 0x102ea4
00102e16  a198081000                     mov eax, dword ptr [0x100898]
00102e1b  8b1d94081000                   mov ebx, dword ptr [0x100894]
00102e21  23432c                         and eax, dword ptr [ebx + 0x2c]
00102e24  7424                           je 0x102e4a
00102e26  a901000000                     test eax, 1
00102e2b  741a                           je 0x102e47
00102e2d  83e0fe                         and eax, 0xfffffffe
00102e30  60                             pushal 
00102e31  b801000000                     mov eax, 1
00102e36  50                             push eax
00102e37  a190081000                     mov eax, dword ptr [0x100890]
00102e3c  50                             push eax
00102e3d  e828e0ffff                     call 0x100e6a
00102e42  61                             popal 
00102e43  0bc0                           or eax, eax
00102e45  7403                           je 0x102e4a
00102e47  094330                         or dword ptr [ebx + 0x30], eax
00102e4a  0bc0                           or eax, eax
00102e4c  7514                           jne 0x102e62
00102e4e  f7059808100054551500           test dword ptr [0x100898], 0x155554
00102e58  7446                           je 0x102ea0
00102e5a  390584081000                   cmp dword ptr [0x100884], eax
00102e60  743e                           je 0x102ea0
00102e62  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0003, operand=03000100
00102e68  b903000000                     mov ecx, 3
00102e6d  33d2                           xor edx, edx
00102e6f  be08301000                     mov esi, 0x103008
00102e74  8bfa                           mov edi, edx
00102e76  b800100000                     mov eax, 0x1000
00102e7b  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0014, operand=14000100
00102e81  89359c081000                   mov dword ptr [0x10089c], esi
00102e87  a188081000                     mov eax, dword ptr [0x100888]
00102e8c  8b0d90081000                   mov ecx, dword ptr [0x100890]
00102e92  bb01000000                     mov ebx, 1
00102e97  d3e3                           shl ebx, cl
00102e99  0bc3                           or eax, ebx
00102e9b  a388081000                     mov dword ptr [0x100888], eax
00102ea0  c3                             ret 
00102ea4  8b770c                         mov esi, dword ptr [edi + 0xc]
00102ea7  c1ea02                         shr edx, 2
00102eaa  f7c201000000                   test edx, 1
00102eb0  0f843f010000                   je 0x102ff5
00102eb6  f7462408000000                 test dword ptr [esi + 0x24], 8
00102ebd  0f8432010000                   je 0x102ff5
00102ec3  ff8688000000                   inc dword ptr [esi + 0x88]
00102ec9  8b8eac000000                   mov ecx, dword ptr [esi + 0xac]
00102ecf  0bc9                           or ecx, ecx
00102ed1  7421                           je 0x102ef4
00102ed3  8b8688000000                   mov eax, dword ptr [esi + 0x88]
00102ed9  40                             inc eax
00102eda  3bc8                           cmp ecx, eax
00102edc  7516                           jne 0x102ef4
00102ede  830d8408100010                 or dword ptr [0x100884], 0x10
00102ee5  838e9c00000010                 or dword ptr [esi + 0x9c], 0x10
00102eec  2bc0                           sub eax, eax
00102eee  8986ac000000                   mov dword ptr [esi + 0xac], eax
00102ef4  f786a000000004000000           test dword ptr [esi + 0xa0], 4
00102efe  7516                           jne 0x102f16
00102f00  f7460801000000                 test dword ptr [esi + 8], 1
00102f07  740d                           je 0x102f16
00102f09  f7462410000000                 test dword ptr [esi + 0x24], 0x10
00102f10  0f84df000000                   je 0x102ff5
00102f16  83be8c00000000                 cmp dword ptr [esi + 0x8c], 0
00102f1d  8b9e90000000                   mov ebx, dword ptr [esi + 0x90]
00102f23  0bdb                           or ebx, ebx
00102f25  744c                           je 0x102f73
00102f27  8b8e94000000                   mov ecx, dword ptr [esi + 0x94]
00102f2d  8b8688000000                   mov eax, dword ptr [esi + 0x88]
00102f33  40                             inc eax
00102f34  3bc8                           cmp ecx, eax
00102f36  7512                           jne 0x102f4a
00102f38  03cb                           add ecx, ebx
00102f3a  898e94000000                   mov dword ptr [esi + 0x94], ecx
00102f40  c7869800000001000000           mov dword ptr [esi + 0x98], 1
00102f4a  8b8698000000                   mov eax, dword ptr [esi + 0x98]
00102f50  85868c000000                   test dword ptr [esi + 0x8c], eax
00102f56  7415                           je 0x102f6d
00102f58  830d8408100001                 or dword ptr [0x100884], 1
00102f5f  838e9c00000001                 or dword ptr [esi + 0x9c], 1
00102f66  838ea000000001                 or dword ptr [esi + 0xa0], 1
00102f6d  d1a698000000                   shl dword ptr [esi + 0x98], 1
00102f73  f7869c00000001000000           test dword ptr [esi + 0x9c], 1
00102f7d  7576                           jne 0x102ff5
00102f7f  f786a000000001000000           test dword ptr [esi + 0xa0], 1
00102f89  7415                           je 0x102fa0
00102f8b  830d8408100001                 or dword ptr [0x100884], 1
00102f92  838e9c00000002                 or dword ptr [esi + 0x9c], 2
00102f99  83a6a0000000fe                 and dword ptr [esi + 0xa0], 0xfffffffe
00102fa0  f7462410000000                 test dword ptr [esi + 0x24], 0x10
00102fa7  7435                           je 0x102fde
00102fa9  f7460808000000                 test dword ptr [esi + 8], 8
00102fb0  7415                           je 0x102fc7
00102fb2  f786a000000002000000           test dword ptr [esi + 0xa0], 2
00102fbc  7509                           jne 0x102fc7
00102fbe  838ea000000002                 or dword ptr [esi + 0xa0], 2
00102fc5  eb17                           jmp 0x102fde
00102fc7  83a6a0000000fd                 and dword ptr [esi + 0xa0], 0xfffffffd
00102fce  838e9c00000008                 or dword ptr [esi + 0x9c], 8
00102fd5  830d8408100008                 or dword ptr [0x100884], 8
00102fdc  eb17                           jmp 0x102ff5
00102fde  f7462420000000                 test dword ptr [esi + 0x24], 0x20
00102fe5  740e                           je 0x102ff5
00102fe7  838e9c00000004                 or dword ptr [esi + 0x9c], 4
00102fee  830d8408100004                 or dword ptr [0x100884], 4
00102ff5  81c6b4000000                   add esi, 0xb4
00102ffb  c1ea02                         shr edx, 2
00102ffe  0bd2                           or edx, edx
00103000  0f85a4feffff                   jne 0x102eaa
00103006  c3                             ret 
00103008  60                             pushal 
00103009  2bc0                           sub eax, eax
0010300b  a39c081000                     mov dword ptr [0x10089c], eax
00103010  a188081000                     mov eax, dword ptr [0x100888]
00103015  c7058c08100001000000           mov dword ptr [0x10088c], 1
0010301f  bfb8031000                     mov edi, 0x1003b8
00103024  a901000000                     test eax, 1
00103029  0f84ba000000                   je 0x1030e9
0010302f  8b0d8c081000                   mov ecx, dword ptr [0x10088c]
00103035  bb01000000                     mov ebx, 1
0010303a  49                             dec ecx
0010303b  d3e3                           shl ebx, cl
0010303d  f7d3                           not ebx
0010303f  211d88081000                   and dword ptr [0x100888], ebx
00103045  8b770c                         mov esi, dword ptr [edi + 0xc]
00103048  8b4f18                         mov ecx, dword ptr [edi + 0x18]
0010304b  0bc9                           or ecx, ecx
0010304d  0f8496000000                   je 0x1030e9
00103053  0bf6                           or esi, esi
00103055  0f848e000000                   je 0x1030e9
0010305b  837f2000                       cmp dword ptr [edi + 0x20], 0
0010305f  0f8484000000                   je 0x1030e9
00103065  f70710000000                   test dword ptr [edi], 0x10
0010306b  757c                           jne 0x1030e9
0010306d  837f3000                       cmp dword ptr [edi + 0x30], 0
00103071  7419                           je 0x10308c
00103073  60                             pushal 
00103074  33db                           xor ebx, ebx
00103076  8b4730                         mov eax, dword ptr [edi + 0x30]
00103079  895f30                         mov dword ptr [edi + 0x30], ebx
0010307c  50                             push eax
0010307d  a18c081000                     mov eax, dword ptr [0x10088c]
00103082  48                             dec eax
00103083  50                             push eax
00103084  e8e1ddffff                     call 0x100e6a
00103089  58                             pop eax
0010308a  58                             pop eax
0010308b  61                             popal 
0010308c  8b969c000000                   mov edx, dword ptr [esi + 0x9c]
00103092  c7869c00000000000000           mov dword ptr [esi + 0x9c], 0
0010309c  0bd2                           or edx, edx
0010309e  7441                           je 0x1030e1
001030a0  f7c210000000                   test edx, 0x10
001030a6  7410                           je 0x1030b8
001030a8  60                             pushal 
001030a9  56                             push esi
001030aa  a18c081000                     mov eax, dword ptr [0x10088c]
001030af  50                             push eax
001030b0  e83d432000                     call 0x3073f2
001030b5  58                             pop eax
001030b6  58                             pop eax
001030b7  61                             popal 
001030b8  f7c203000000                   test edx, 3
001030be  7405                           je 0x1030c5
001030c0  e82f010000                     call 0x1031f4
001030c5  f7c208000000                   test edx, 8
001030cb  7407                           je 0x1030d4
001030cd  e82e000000                     call 0x103100
001030d2  eb0d                           jmp 0x1030e1
001030d4  f7c204000000                   test edx, 4
001030da  7405                           je 0x1030e1
001030dc  e8c3010000                     call 0x1032a4
001030e1  81c6b4000000                   add esi, 0xb4
001030e7  e2a3                           loop 0x10308c
001030e9  83c778                         add edi, 0x78
001030ec  d1e8                           shr eax, 1
001030ee  ff058c081000                   inc dword ptr [0x10088c]
001030f4  0bc0                           or eax, eax
001030f6  0f8528ffffff                   jne 0x103024
001030fc  61                             popal 
001030fd  c3                             ret 
00103100  60                             pushal 
00103101  bba0081000                     mov ebx, 0x1008a0
00103106  897304                         mov dword ptr [ebx + 4], esi
00103109  8bd6                           mov edx, esi
0010310b  83c22c                         add edx, 0x2c
0010310e  8b86a4000000                   mov eax, dword ptr [esi + 0xa4]
00103114  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00103117  894b08                         mov dword ptr [ebx + 8], ecx
0010311a  50                             push eax
0010311b  40                             inc eax
0010311c  3b4628                         cmp eax, dword ptr [esi + 0x28]
0010311f  7c02                           jl 0x103123
00103121  2bc0                           sub eax, eax
00103123  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00103126  894b0c                         mov dword ptr [ebx + 0xc], ecx
00103129  8986a4000000                   mov dword ptr [esi + 0xa4], eax
0010312f  b814000000                     mov eax, 0x14
00103134  8903                           mov dword ptr [ebx], eax
00103136  b801000000                     mov eax, 1
0010313b  894310                         mov dword ptr [ebx + 0x10], eax
0010313e  8b575c                         mov edx, dword ptr [edi + 0x5c]
00103141  56                             push esi
00103142  57                             push edi
00103143  51                             push ecx
00103144  8bf3                           mov esi, ebx
00103146  8b07                           mov eax, dword ptr [edi]
00103148  33ff                           xor edi, edi
0010314a  0bd2                           or edx, edx
0010314c  7402                           je 0x103150
0010314e  ffd2                           call edx
00103150  59                             pop ecx
00103151  5f                             pop edi
00103152  5e                             pop esi
00103153  58                             pop eax
00103154  51                             push ecx
00103155  8bd6                           mov edx, esi
00103157  83c254                         add edx, 0x54
0010315a  8b0c82                         mov ecx, dword ptr [edx + eax*4]
0010315d  0bc9                           or ecx, ecx
0010315f  7431                           je 0x103192
00103161  bba0081000                     mov ebx, 0x1008a0
00103166  894b08                         mov dword ptr [ebx + 8], ecx
00103169  8b86a4000000                   mov eax, dword ptr [esi + 0xa4]
0010316f  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00103172  894b0c                         mov dword ptr [ebx + 0xc], ecx
00103175  b802000000                     mov eax, 2
0010317a  894310                         mov dword ptr [ebx + 0x10], eax
0010317d  8b575c                         mov edx, dword ptr [edi + 0x5c]
00103180  56                             push esi
00103181  57                             push edi
00103182  51                             push ecx
00103183  8bf3                           mov esi, ebx
00103185  8b07                           mov eax, dword ptr [edi]
00103187  33ff                           xor edi, edi
00103189  0bd2                           or edx, edx
0010318b  7402                           je 0x10318f
0010318d  ffd2                           call edx
0010318f  59                             pop ecx
00103190  5f                             pop edi
00103191  5e                             pop esi
00103192  59                             pop ecx
00103193  f7410480000000                 test dword ptr [ecx + 4], 0x80
0010319a  7456                           je 0x1031f2
0010319c  bbb4081000                     mov ebx, 0x1008b4
001031a1  2bc9                           sub ecx, ecx
001031a3  837e2802                       cmp dword ptr [esi + 0x28], 2
001031a7  7401                           je 0x1031aa
001031a9  41                             inc ecx
001031aa  41                             inc ecx
001031ab  8b86a4000000                   mov eax, dword ptr [esi + 0xa4]
001031b1  034628                         add eax, dword ptr [esi + 0x28]
001031b4  2bc1                           sub eax, ecx
001031b6  3b4628                         cmp eax, dword ptr [esi + 0x28]
001031b9  7c03                           jl 0x1031be
001031bb  2b4628                         sub eax, dword ptr [esi + 0x28]
001031be  8bd6                           mov edx, esi
001031c0  83c22c                         add edx, 0x2c
001031c3  8b0c82                         mov ecx, dword ptr [edx + eax*4]
001031c6  894b08                         mov dword ptr [ebx + 8], ecx
001031c9  0bc0                           or eax, eax
001031cb  7503                           jne 0x1031d0
001031cd  8b4628                         mov eax, dword ptr [esi + 0x28]
001031d0  48                             dec eax
001031d1  8b0c82                         mov ecx, dword ptr [edx + eax*4]
001031d4  894b04                         mov dword ptr [ebx + 4], ecx
001031d7  2bc9                           sub ecx, ecx
001031d9  894b0c                         mov dword ptr [ebx + 0xc], ecx
001031dc  b910000000                     mov ecx, 0x10
001031e1  890b                           mov dword ptr [ebx], ecx
001031e3  8b5758                         mov edx, dword ptr [edi + 0x58]
001031e6  8bf3                           mov esi, ebx
001031e8  8b07                           mov eax, dword ptr [edi]
001031ea  33ff                           xor edi, edi
001031ec  0bd2                           or edx, edx
001031ee  7402                           je 0x1031f2
001031f0  ffd2                           call edx
001031f2  61                             popal 
001031f3  c3                             ret 
001031f4  60                             pushal 
001031f5  f786a000000004000000           test dword ptr [esi + 0xa0], 4
001031ff  746d                           je 0x10326e
00103201  83a6a0000000fb                 and dword ptr [esi + 0xa0], 0xfffffffb
00103208  f7462410000000                 test dword ptr [esi + 0x24], 0x10
0010320f  755d                           jne 0x10326e
00103211  834e2410                       or dword ptr [esi + 0x24], 0x10
00103215  8b5764                         mov edx, dword ptr [edi + 0x64]
00103218  0bd2                           or edx, edx
0010321a  7452                           je 0x10326e
0010321c  57                             push edi
0010321d  bfd8081000                     mov edi, 0x1008d8
00103222  b810000000                     mov eax, 0x10
00103227  8907                           mov dword ptr [edi], eax
00103229  897704                         mov dword ptr [edi + 4], esi
0010322c  8b868c000000                   mov eax, dword ptr [esi + 0x8c]
00103232  894708                         mov dword ptr [edi + 8], eax
00103235  8b8690000000                   mov eax, dword ptr [esi + 0x90]
0010323b  89470c                         mov dword ptr [edi + 0xc], eax
0010323e  56                             push esi
0010323f  8bf7                           mov esi, edi
00103241  2bff                           sub edi, edi
00103243  ffd2                           call edx
00103245  5e                             pop esi
00103246  5f                             pop edi
00103247  0bc0                           or eax, eax
00103249  7402                           je 0x10324d
0010324b  eb21                           jmp 0x10326e
0010324d  836624ef                       and dword ptr [esi + 0x24], 0xffffffef
00103251  2bc0                           sub eax, eax
00103253  89868c000000                   mov dword ptr [esi + 0x8c], eax
00103259  898690000000                   mov dword ptr [esi + 0x90], eax
0010325f  898698000000                   mov dword ptr [esi + 0x98], eax
00103265  83a6a0000000fe                 and dword ptr [esi + 0xa0], 0xfffffffe
0010326c  eb33                           jmp 0x1032a1
0010326e  8bc6                           mov eax, esi
00103270  becc081000                     mov esi, 0x1008cc
00103275  894604                         mov dword ptr [esi + 4], eax
00103278  b80c000000                     mov eax, 0xc
0010327d  8906                           mov dword ptr [esi], eax
0010327f  b802000000                     mov eax, 2
00103284  f7c201000000                   test edx, 1
0010328a  7405                           je 0x103291
0010328c  b801000000                     mov eax, 1
00103291  894608                         mov dword ptr [esi + 8], eax
00103294  8b5748                         mov edx, dword ptr [edi + 0x48]
00103297  8b07                           mov eax, dword ptr [edi]
00103299  2bff                           sub edi, edi
0010329b  0bd2                           or edx, edx
0010329d  7402                           je 0x1032a1
0010329f  ffd2                           call edx
001032a1  61                             popal 
001032a2  c3                             ret 
001032a4  60                             pushal 
001032a5  2bc9                           sub ecx, ecx
001032a7  837e2802                       cmp dword ptr [esi + 0x28], 2
001032ab  7401                           je 0x1032ae
001032ad  41                             inc ecx
001032ae  41                             inc ecx
001032af  8b86a4000000                   mov eax, dword ptr [esi + 0xa4]
001032b5  034628                         add eax, dword ptr [esi + 0x28]
001032b8  2bc1                           sub eax, ecx
001032ba  3b4628                         cmp eax, dword ptr [esi + 0x28]
001032bd  7c03                           jl 0x1032c2
001032bf  2b4628                         sub eax, dword ptr [esi + 0x28]
001032c2  8bd6                           mov edx, esi
001032c4  83c22c                         add edx, 0x2c
001032c7  b9c4081000                     mov ecx, 0x1008c4
001032cc  8b0482                         mov eax, dword ptr [edx + eax*4]
001032cf  894104                         mov dword ptr [ecx + 4], eax
001032d2  b808000000                     mov eax, 8
001032d7  8901                           mov dword ptr [ecx], eax
001032d9  8b574c                         mov edx, dword ptr [edi + 0x4c]
001032dc  8bf1                           mov esi, ecx
001032de  8b07                           mov eax, dword ptr [edi]
001032e0  2bff                           sub edi, edi
001032e2  0bd2                           or edx, edx
001032e4  7402                           je 0x1032e8
001032e6  ffd2                           call edx
001032e8  61                             popal 
001032e9  c3                             ret 
001032ec  56                             push esi
001032ed  8b742408                       mov esi, dword ptr [esp + 8]
001032f1  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=003e, operand=3e000100
001032f7  5e                             pop esi
001032f8  c20400                         ret 4
001032fc  56                             push esi
001032fd  8b542410                       mov edx, dword ptr [esp + 0x10]
00103301  8b44240c                       mov eax, dword ptr [esp + 0xc]
00103305  8b742408                       mov esi, dword ptr [esp + 8]
00103309  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=003c, operand=3c000100
0010330f  8bc6                           mov eax, esi
00103311  5e                             pop esi
00103312  c20c00                         ret 0xc
00103318  57                             push edi
00103319  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
0010331f  8bc7                           mov eax, edi
00103321  5f                             pop edi
00103322  c3                             ret 
00103324  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=004f, operand=4f800100
0010332c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0051, operand=51800100
00103334  5a                             pop edx
00103335  8bce                           mov ecx, esi
00103337  5e                             pop esi
00103338  58                             pop eax
00103339  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a4, operand=a4000100
0010333f  8bf1                           mov esi, ecx
00103341  ffe2                           jmp edx
00103344  5a                             pop edx
00103345  8bce                           mov ecx, esi
00103347  5e                             pop esi
00103348  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a3, operand=a3000100
0010334e  8bf1                           mov esi, ecx
00103350  ffe2                           jmp edx
00103354  8b442404                       mov eax, dword ptr [esp + 4]
00103358  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0009, operand=09000300
0010335e  c20400                         ret 4
00103364  5a                             pop edx
00103365  8bce                           mov ecx, esi
00103367  5e                             pop esi
00103368  58                             pop eax
00103369  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009e, operand=9e000100
0010336f  8bf1                           mov esi, ecx
00103371  ffe2                           jmp edx
00103374  5a                             pop edx
00103375  8bce                           mov ecx, esi
00103377  5e                             pop esi
00103378  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009d, operand=9d000100
0010337e  8bf1                           mov esi, ecx
00103380  f5                             cmc 
00103381  1bc9                           sbb ecx, ecx
00103383  23c1                           and eax, ecx
00103385  ffe2                           jmp edx
00103388  5a                             pop edx
00103389  58                             pop eax
0010338a  59                             pop ecx
0010338b  56                             push esi
0010338c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009b, operand=9b000100
00103392  8bc6                           mov eax, esi
00103394  5e                             pop esi
00103395  f5                             cmc 
00103396  1bc9                           sbb ecx, ecx
00103398  23c1                           and eax, ecx
0010339a  ffe2                           jmp edx
0010339c  5a                             pop edx
0010339d  8bce                           mov ecx, esi
0010339f  5e                             pop esi
001033a0  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009c, operand=9c000100
001033a6  8bf1                           mov esi, ecx
001033a8  ffe2                           jmp edx
001033ac  5a                             pop edx
001033ad  8bce                           mov ecx, esi
001033af  5e                             pop esi
001033b0  58                             pop eax
001033b1  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a2, operand=a2000100
001033b7  8bf1                           mov esi, ecx
001033b9  ffe2                           jmp edx
001033bc  5a                             pop edx
001033bd  8bce                           mov ecx, esi
001033bf  5e                             pop esi
001033c0  58                             pop eax
001033c1  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a1, operand=a1000100
001033c7  8bf1                           mov esi, ecx
001033c9  1bc0                           sbb eax, eax
001033cb  40                             inc eax
001033cc  ffe2                           jmp edx
001033d0  57                             push edi
001033d1  8b7c2408                       mov edi, dword ptr [esp + 8]
001033d5  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0001, operand=01000300
001033db  f5                             cmc 
001033dc  1bc9                           sbb ecx, ecx
001033de  5f                             pop edi
001033df  23c1                           and eax, ecx
001033e1  c20400                         ret 4
001033e4  8b442404                       mov eax, dword ptr [esp + 4]
001033e8  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0011, operand=11000300
001033ee  c20400                         ret 4
00200000  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0053, operand=53800100
00200008  53                             push ebx
00200009  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0003, operand=03000100
0020000f  8bc3                           mov eax, ebx
00200011  5b                             pop ebx
00200012  c3                             ret 
00200014  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0055, operand=55800100
0020001c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=011d, operand=1d810100
00200024  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=011f, operand=1f810100
0020002c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0064, operand=64800100
00200034  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0061, operand=61800100
0020003c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0063, operand=63800100
00200044  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0128, operand=28810100
0020004c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=006a, operand=6a800100
00200054  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=01ae, operand=ae810100
0020005c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=01af, operand=af810100
00200064  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=01b0, operand=b0810100
0020006c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=01b1, operand=b1810100
00200074  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=01b2, operand=b2810100
0020007c  57                             push edi
0020007d  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00200081  0fb7442408                     movzx eax, word ptr [esp + 8]
00200086  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0146, operand=46010100
0020008c  8bc1                           mov eax, ecx
0020008e  5f                             pop edi
0020008f  c20800                         ret 8
00200094  5a                             pop edx
00200095  8bce                           mov ecx, esi
00200097  5e                             pop esi
00200098  58                             pop eax
00200099  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a4, operand=a4000100
0020009f  8bf1                           mov esi, ecx
002000a1  ffe2                           jmp edx
002000a4  5a                             pop edx
002000a5  8bce                           mov ecx, esi
002000a7  5e                             pop esi
002000a8  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a3, operand=a3000100
002000ae  8bf1                           mov esi, ecx
002000b0  ffe2                           jmp edx
002000b4  5a                             pop edx
002000b5  8bce                           mov ecx, esi
002000b7  5e                             pop esi
002000b8  58                             pop eax
002000b9  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a2, operand=a2000100
002000bf  8bf1                           mov esi, ecx
002000c1  ffe2                           jmp edx
002000c4  5a                             pop edx
002000c5  8bce                           mov ecx, esi
002000c7  5e                             pop esi
002000c8  58                             pop eax
002000c9  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a1, operand=a1000100
002000cf  8bf1                           mov esi, ecx
002000d1  1bc0                           sbb eax, eax
002000d3  40                             inc eax
002000d4  ffe2                           jmp edx
002000d8  5a                             pop edx
002000d9  8bce                           mov ecx, esi
002000db  5e                             pop esi
002000dc  58                             pop eax
002000dd  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009f, operand=9f000100
002000e3  8bf1                           mov esi, ecx
002000e5  ffe2                           jmp edx
002000e8  5a                             pop edx
002000e9  8bce                           mov ecx, esi
002000eb  5e                             pop esi
002000ec  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009d, operand=9d000100
002000f2  8bf1                           mov esi, ecx
002000f4  f5                             cmc 
002000f5  1bc9                           sbb ecx, ecx
002000f7  23c1                           and eax, ecx
002000f9  ffe2                           jmp edx
002000fc  5a                             pop edx
002000fd  8bce                           mov ecx, esi
002000ff  5e                             pop esi
00200100  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009c, operand=9c000100
00200106  8bf1                           mov esi, ecx
00200108  ffe2                           jmp edx
0020010c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=004f, operand=4f800100
00200114  5a                             pop edx
00200115  58                             pop eax
00200116  59                             pop ecx
00200117  56                             push esi
00200118  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009b, operand=9b000100
0020011e  8bc6                           mov eax, esi
00200120  5e                             pop esi
00200121  f5                             cmc 
00200122  1bc9                           sbb ecx, ecx
00200124  23c1                           and eax, ecx
00200126  ffe2                           jmp edx
00200128  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0051, operand=51800100
00300000  8b542404                       mov edx, dword ptr [esp + 4]
00300004  56                             push esi
00300005  8bf1                           mov esi, ecx
00300007  8b4208                         mov eax, dword ptr [edx + 8]
0030000a  8a4e18                         mov cl, byte ptr [esi + 0x18]
0030000d  89460c                         mov dword ptr [esi + 0xc], eax
00300010  8b420c                         mov eax, dword ptr [edx + 0xc]
00300013  894608                         mov dword ptr [esi + 8], eax
00300016  895620                         mov dword ptr [esi + 0x20], edx
00300019  d3f8                           sar eax, cl
0030001b  894604                         mov dword ptr [esi + 4], eax
0030001e  33c0                           xor eax, eax
00300020  5e                             pop esi
00300021  c20400                         ret 4
00300024  c3                             ret 
00300025  53                             push ebx
00300026  56                             push esi
00300027  57                             push edi
00300028  8bd9                           mov ebx, ecx
0030002a  8b7c2410                       mov edi, dword ptr [esp + 0x10]
0030002e  55                             push ebp
0030002f  6a4c                           push 0x4c
00300031  c70700000000                   mov dword ptr [edi], 0
00300037  e81f050000                     call 0x30055b
0030003c  83c404                         add esp, 4
0030003f  85c0                           test eax, eax
00300041  740b                           je 0x30004e
00300043  c70030001000                   mov dword ptr [eax], 0x100030
00300049  894324                         mov dword ptr [ebx + 0x24], eax
0030004c  eb07                           jmp 0x300055
0030004e  c7432400000000                 mov dword ptr [ebx + 0x24], 0
00300055  8d7324                         lea esi, [ebx + 0x24]
00300058  33ed                           xor ebp, ebp
0030005a  8b0e                           mov ecx, dword ptr [esi]
0030005c  85c9                           test ecx, ecx
0030005e  741a                           je 0x30007a
00300060  53                             push ebx
00300061  8b01                           mov eax, dword ptr [ecx]
00300063  ff502c                         call dword ptr [eax + 0x2c]
00300066  8bd8                           mov ebx, eax
00300068  85db                           test ebx, ebx
0030006a  7417                           je 0x300083
0030006c  ff36                           push dword ptr [esi]
0030006e  e8f5040000                     call 0x300568
00300073  83c404                         add esp, 4
00300076  892e                           mov dword ptr [esi], ebp
00300078  eb05                           jmp 0x30007f
0030007a  bb0e000780                     mov ebx, 0x8007000e
0030007f  85db                           test ebx, ebx
00300081  7504                           jne 0x300087
00300083  8b06                           mov eax, dword ptr [esi]
00300085  8907                           mov dword ptr [edi], eax
00300087  8bc3                           mov eax, ebx
00300089  5d                             pop ebp
0030008a  5f                             pop edi
0030008b  5e                             pop esi
0030008c  5b                             pop ebx
0030008d  c20400                         ret 4
00300090  56                             push esi
00300091  8d7124                         lea esi, [ecx + 0x24]
00300094  8b0e                           mov ecx, dword ptr [esi]
00300096  8b01                           mov eax, dword ptr [ecx]
00300098  ff10                           call dword ptr [eax]
0030009a  ff36                           push dword ptr [esi]
0030009c  e8c7040000                     call 0x300568
003000a1  83c404                         add esp, 4
003000a4  c70600000000                   mov dword ptr [esi], 0
003000aa  5e                             pop esi
003000ab  c3                             ret 
003000ac  56                             push esi
003000ad  8b4120                         mov eax, dword ptr [ecx + 0x20]
003000b0  8b703c                         mov esi, dword ptr [eax + 0x3c]
003000b3  8b01                           mov eax, dword ptr [ecx]
003000b5  ff742408                       push dword ptr [esp + 8]
003000b9  ff500c                         call dword ptr [eax + 0xc]
003000bc  8b06                           mov eax, dword ptr [esi]
003000be  ff742408                       push dword ptr [esp + 8]
003000c2  56                             push esi
003000c3  ff5014                         call dword ptr [eax + 0x14]
003000c6  5e                             pop esi
003000c7  c20400                         ret 4
003000ca  8b4120                         mov eax, dword ptr [ecx + 0x20]
003000cd  6a01                           push 1
003000cf  6a00                           push 0
003000d1  6a00                           push 0
003000d3  8b403c                         mov eax, dword ptr [eax + 0x3c]
003000d6  50                             push eax
003000d7  8b00                           mov eax, dword ptr [eax]
003000d9  ff5028                         call dword ptr [eax + 0x28]
003000dc  c3                             ret 
003000dd  8b4120                         mov eax, dword ptr [ecx + 0x20]
003000e0  8b403c                         mov eax, dword ptr [eax + 0x3c]
003000e3  50                             push eax
003000e4  8b00                           mov eax, dword ptr [eax]
003000e6  ff502c                         call dword ptr [eax + 0x2c]
003000e9  c3                             ret 
003000ea  55                             push ebp
003000eb  8bec                           mov ebp, esp
003000ed  83ec10                         sub esp, 0x10
003000f0  56                             push esi
003000f1  57                             push edi
003000f2  8b4120                         mov eax, dword ptr [ecx + 0x20]
003000f5  8bf1                           mov esi, ecx
003000f7  8b483c                         mov ecx, dword ptr [eax + 0x3c]
003000fa  8b501c                         mov edx, dword ptr [eax + 0x1c]
003000fd  f6421c08                       test byte ptr [edx + 0x1c], 8
00300101  7557                           jne 0x30015a
00300103  6a00                           push 0
00300105  8d7dfc                         lea edi, [ebp - 4]
00300108  8d45f8                         lea eax, [ebp - 8]
0030010b  8d55f4                         lea edx, [ebp - 0xc]
0030010e  ff751c                         push dword ptr [ebp + 0x1c]
00300111  ff7518                         push dword ptr [ebp + 0x18]
00300114  57                             push edi
00300115  50                             push eax
00300116  8d7df0                         lea edi, [ebp - 0x10]
00300119  52                             push edx
0030011a  8b01                           mov eax, dword ptr [ecx]
0030011c  57                             push edi
0030011d  51                             push ecx
0030011e  ff500c                         call dword ptr [eax + 0xc]
00300121  8b55f0                         mov edx, dword ptr [ebp - 0x10]
00300124  8b4d08                         mov ecx, dword ptr [ebp + 8]
00300127  8b7df4                         mov edi, dword ptr [ebp - 0xc]
0030012a  8911                           mov dword ptr [ecx], edx
0030012c  8b550c                         mov edx, dword ptr [ebp + 0xc]
0030012f  893a                           mov dword ptr [edx], edi
00300131  8b5510                         mov edx, dword ptr [ebp + 0x10]
00300134  85d2                           test edx, edx
00300136  7405                           je 0x30013d
00300138  8b4df8                         mov ecx, dword ptr [ebp - 8]
0030013b  890a                           mov dword ptr [edx], ecx
0030013d  8b4d14                         mov ecx, dword ptr [ebp + 0x14]
00300140  85c9                           test ecx, ecx
00300142  7405                           je 0x300149
00300144  8b7dfc                         mov edi, dword ptr [ebp - 4]
00300147  8939                           mov dword ptr [ecx], edi
00300149  3d01400080                     cmp eax, 0x80004001
0030014e  7523                           jne 0x300173
00300150  ff751c                         push dword ptr [ebp + 0x1c]
00300153  ff7518                         push dword ptr [ebp + 0x18]
00300156  51                             push ecx
00300157  52                             push edx
00300158  eb0c                           jmp 0x300166
0030015a  ff751c                         push dword ptr [ebp + 0x1c]
0030015d  ff7518                         push dword ptr [ebp + 0x18]
00300160  ff7514                         push dword ptr [ebp + 0x14]
00300163  ff7510                         push dword ptr [ebp + 0x10]
00300166  ff750c                         push dword ptr [ebp + 0xc]
00300169  ff7508                         push dword ptr [ebp + 8]
0030016c  8bce                           mov ecx, esi
0030016e  e872040000                     call 0x3005e5
00300173  5f                             pop edi
00300174  5e                             pop esi
00300175  8be5                           mov esp, ebp
00300177  5d                             pop ebp
00300178  c21800                         ret 0x18
0030017b  55                             push ebp
0030017c  8b4120                         mov eax, dword ptr [ecx + 0x20]
0030017f  8bec                           mov ebp, esp
00300181  8b503c                         mov edx, dword ptr [eax + 0x3c]
00300184  8b401c                         mov eax, dword ptr [eax + 0x1c]
00300187  ff7514                         push dword ptr [ebp + 0x14]
0030018a  ff7510                         push dword ptr [ebp + 0x10]
0030018d  ff750c                         push dword ptr [ebp + 0xc]
00300190  ff7508                         push dword ptr [ebp + 8]
00300193  f6401c08                       test byte ptr [eax + 0x1c], 8
00300197  7508                           jne 0x3001a1
00300199  52                             push edx
0030019a  8b02                           mov eax, dword ptr [edx]
0030019c  ff5010                         call dword ptr [eax + 0x10]
0030019f  eb05                           jmp 0x3001a6
003001a1  e8b7040000                     call 0x30065d
003001a6  5d                             pop ebp
003001a7  c21000                         ret 0x10
003001aa  55                             push ebp
003001ab  8bec                           mov ebp, esp
003001ad  83ec08                         sub esp, 8
003001b0  56                             push esi
003001b1  8d55fc                         lea edx, [ebp - 4]
003001b4  8b4120                         mov eax, dword ptr [ecx + 0x20]
003001b7  57                             push edi
003001b8  8bf1                           mov esi, ecx
003001ba  52                             push edx
003001bb  8b483c                         mov ecx, dword ptr [eax + 0x3c]
003001be  8d45f8                         lea eax, [ebp - 8]
003001c1  8b39                           mov edi, dword ptr [ecx]
003001c3  50                             push eax
003001c4  51                             push ecx
003001c5  ff5724                         call dword ptr [edi + 0x24]
003001c8  85c0                           test eax, eax
003001ca  7534                           jne 0x300200
003001cc  8b7df8                         mov edi, dword ptr [ebp - 8]
003001cf  8a4e18                         mov cl, byte ptr [esi + 0x18]
003001d2  8b5508                         mov edx, dword ptr [ebp + 8]
003001d5  d3ef                           shr edi, cl
003001d7  893a                           mov dword ptr [edx], edi
003001d9  8b7dfc                         mov edi, dword ptr [ebp - 4]
003001dc  8a4e18                         mov cl, byte ptr [esi + 0x18]
003001df  8b550c                         mov edx, dword ptr [ebp + 0xc]
003001e2  d3ef                           shr edi, cl
003001e4  893a                           mov dword ptr [edx], edi
003001e6  8b4e14                         mov ecx, dword ptr [esi + 0x14]
003001e9  6bc90a                         imul ecx, ecx, 0xa
003001ec  c1e90a                         shr ecx, 0xa
003001ef  03f9                           add edi, ecx
003001f1  893a                           mov dword ptr [edx], edi
003001f3  8b4e04                         mov ecx, dword ptr [esi + 4]
003001f6  3bcf                           cmp ecx, edi
003001f8  7f12                           jg 0x30020c
003001fa  2bf9                           sub edi, ecx
003001fc  893a                           mov dword ptr [edx], edi
003001fe  eb0c                           jmp 0x30020c
00300200  8b550c                         mov edx, dword ptr [ebp + 0xc]
00300203  33c9                           xor ecx, ecx
00300205  8b7508                         mov esi, dword ptr [ebp + 8]
00300208  890a                           mov dword ptr [edx], ecx
0030020a  890e                           mov dword ptr [esi], ecx
0030020c  5f                             pop edi
0030020d  5e                             pop esi
0030020e  8be5                           mov esp, ebp
00300210  5d                             pop ebp
00300211  c20800                         ret 8
00300214  ff742408                       push dword ptr [esp + 8]
00300218  8b01                           mov eax, dword ptr [ecx]
0030021a  ff742408                       push dword ptr [esp + 8]
0030021e  ff5020                         call dword ptr [eax + 0x20]
00300221  c20800                         ret 8
00300224  56                             push esi
00300225  57                             push edi
00300226  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030022a  8b7718                         mov esi, dword ptr [edi + 0x18]
0030022d  8b4710                         mov eax, dword ptr [edi + 0x10]
00300230  8b08                           mov ecx, dword ptr [eax]
00300232  8b01                           mov eax, dword ptr [ecx]
00300234  ff5004                         call dword ptr [eax + 4]
00300237  8906                           mov dword ptr [esi], eax
00300239  83c604                         add esi, 4
0030023c  2b7718                         sub esi, dword ptr [edi + 0x18]
0030023f  8b4720                         mov eax, dword ptr [edi + 0x20]
00300242  5f                             pop edi
00300243  8930                           mov dword ptr [eax], esi
00300245  33c0                           xor eax, eax
00300247  5e                             pop esi
00300248  c3                             ret 
00300249  56                             push esi
0030024a  57                             push edi
0030024b  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030024f  8b7718                         mov esi, dword ptr [edi + 0x18]
00300252  8b4710                         mov eax, dword ptr [edi + 0x10]
00300255  8b08                           mov ecx, dword ptr [eax]
00300257  8b01                           mov eax, dword ptr [ecx]
00300259  ff5008                         call dword ptr [eax + 8]
0030025c  8906                           mov dword ptr [esi], eax
0030025e  83c604                         add esi, 4
00300261  2b7718                         sub esi, dword ptr [edi + 0x18]
00300264  8b4720                         mov eax, dword ptr [edi + 0x20]
00300267  5f                             pop edi
00300268  8930                           mov dword ptr [eax], esi
0030026a  33c0                           xor eax, eax
0030026c  5e                             pop esi
0030026d  c3                             ret 
0030026e  56                             push esi
0030026f  57                             push edi
00300270  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00300274  8b7718                         mov esi, dword ptr [edi + 0x18]
00300277  8b4710                         mov eax, dword ptr [edi + 0x10]
0030027a  8b08                           mov ecx, dword ptr [eax]
0030027c  8b01                           mov eax, dword ptr [ecx]
0030027e  ff500c                         call dword ptr [eax + 0xc]
00300281  2b7718                         sub esi, dword ptr [edi + 0x18]
00300284  8b4720                         mov eax, dword ptr [edi + 0x20]
00300287  5f                             pop edi
00300288  8930                           mov dword ptr [eax], esi
0030028a  33c0                           xor eax, eax
0030028c  5e                             pop esi
0030028d  c3                             ret 
0030028e  56                             push esi
0030028f  57                             push edi
00300290  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00300294  8b7718                         mov esi, dword ptr [edi + 0x18]
00300297  8b4710                         mov eax, dword ptr [edi + 0x10]
0030029a  8b08                           mov ecx, dword ptr [eax]
0030029c  8b01                           mov eax, dword ptr [ecx]
0030029e  ff5010                         call dword ptr [eax + 0x10]
003002a1  2b7718                         sub esi, dword ptr [edi + 0x18]
003002a4  8b4720                         mov eax, dword ptr [edi + 0x20]
003002a7  5f                             pop edi
003002a8  8930                           mov dword ptr [eax], esi
003002aa  33c0                           xor eax, eax
003002ac  5e                             pop esi
003002ad  c3                             ret 
003002ae  56                             push esi
003002af  57                             push edi
003002b0  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003002b4  8b4710                         mov eax, dword ptr [edi + 0x10]
003002b7  8b7718                         mov esi, dword ptr [edi + 0x18]
003002ba  8b08                           mov ecx, dword ptr [eax]
003002bc  ff7004                         push dword ptr [eax + 4]
003002bf  8b01                           mov eax, dword ptr [ecx]
003002c1  ff5014                         call dword ptr [eax + 0x14]
003002c4  2b7718                         sub esi, dword ptr [edi + 0x18]
003002c7  8b4720                         mov eax, dword ptr [edi + 0x20]
003002ca  5f                             pop edi
003002cb  8930                           mov dword ptr [eax], esi
003002cd  33c0                           xor eax, eax
003002cf  5e                             pop esi
003002d0  c3                             ret 
003002d1  56                             push esi
003002d2  57                             push edi
003002d3  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003002d7  8b4710                         mov eax, dword ptr [edi + 0x10]
003002da  8b7718                         mov esi, dword ptr [edi + 0x18]
003002dd  8b08                           mov ecx, dword ptr [eax]
003002df  ff7004                         push dword ptr [eax + 4]
003002e2  8b01                           mov eax, dword ptr [ecx]
003002e4  ff5018                         call dword ptr [eax + 0x18]
003002e7  2b7718                         sub esi, dword ptr [edi + 0x18]
003002ea  8b4720                         mov eax, dword ptr [edi + 0x20]
003002ed  5f                             pop edi
003002ee  8930                           mov dword ptr [eax], esi
003002f0  33c0                           xor eax, eax
003002f2  5e                             pop esi
003002f3  c3                             ret 
003002f4  56                             push esi
003002f5  57                             push edi
003002f6  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003002fa  8b4710                         mov eax, dword ptr [edi + 0x10]
003002fd  8b7718                         mov esi, dword ptr [edi + 0x18]
00300300  8b08                           mov ecx, dword ptr [eax]
00300302  ff7004                         push dword ptr [eax + 4]
00300305  8b01                           mov eax, dword ptr [ecx]
00300307  ff501c                         call dword ptr [eax + 0x1c]
0030030a  2b7718                         sub esi, dword ptr [edi + 0x18]
0030030d  8b4720                         mov eax, dword ptr [edi + 0x20]
00300310  5f                             pop edi
00300311  8930                           mov dword ptr [eax], esi
00300313  33c0                           xor eax, eax
00300315  5e                             pop esi
00300316  c3                             ret 
00300317  56                             push esi
00300318  57                             push edi
00300319  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030031d  8b4710                         mov eax, dword ptr [edi + 0x10]
00300320  8b7718                         mov esi, dword ptr [edi + 0x18]
00300323  8b08                           mov ecx, dword ptr [eax]
00300325  ff7004                         push dword ptr [eax + 4]
00300328  8b01                           mov eax, dword ptr [ecx]
0030032a  ff5020                         call dword ptr [eax + 0x20]
0030032d  2b7718                         sub esi, dword ptr [edi + 0x18]
00300330  8b4720                         mov eax, dword ptr [edi + 0x20]
00300333  5f                             pop edi
00300334  8930                           mov dword ptr [eax], esi
00300336  33c0                           xor eax, eax
00300338  5e                             pop esi
00300339  c3                             ret 
0030033a  53                             push ebx
0030033b  56                             push esi
0030033c  57                             push edi
0030033d  8b7c2410                       mov edi, dword ptr [esp + 0x10]
00300341  8b4710                         mov eax, dword ptr [edi + 0x10]
00300344  8b7718                         mov esi, dword ptr [edi + 0x18]
00300347  ff700c                         push dword ptr [eax + 0xc]
0030034a  8b08                           mov ecx, dword ptr [eax]
0030034c  83c004                         add eax, 4
0030034f  8b18                           mov ebx, dword ptr [eax]
00300351  83c004                         add eax, 4
00300354  ff30                           push dword ptr [eax]
00300356  53                             push ebx
00300357  8b01                           mov eax, dword ptr [ecx]
00300359  ff5024                         call dword ptr [eax + 0x24]
0030035c  2b7718                         sub esi, dword ptr [edi + 0x18]
0030035f  8b4720                         mov eax, dword ptr [edi + 0x20]
00300362  5f                             pop edi
00300363  8930                           mov dword ptr [eax], esi
00300365  33c0                           xor eax, eax
00300367  5e                             pop esi
00300368  5b                             pop ebx
00300369  c3                             ret 
0030036a  56                             push esi
0030036b  57                             push edi
0030036c  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00300370  8b7718                         mov esi, dword ptr [edi + 0x18]
00300373  8b4710                         mov eax, dword ptr [edi + 0x10]
00300376  8b08                           mov ecx, dword ptr [eax]
00300378  8b01                           mov eax, dword ptr [ecx]
0030037a  ff5028                         call dword ptr [eax + 0x28]
0030037d  2b7718                         sub esi, dword ptr [edi + 0x18]
00300380  8b4720                         mov eax, dword ptr [edi + 0x20]
00300383  5f                             pop edi
00300384  8930                           mov dword ptr [eax], esi
00300386  33c0                           xor eax, eax
00300388  5e                             pop esi
00300389  c3                             ret 
0030038a  56                             push esi
0030038b  57                             push edi
0030038c  8b74240c                       mov esi, dword ptr [esp + 0xc]
00300390  6a28                           push 0x28
00300392  8b7e18                         mov edi, dword ptr [esi + 0x18]
00300395  e8c1010000                     call 0x30055b
0030039a  83c404                         add esp, 4
0030039d  85c0                           test eax, eax
0030039f  7408                           je 0x3003a9
003003a1  c70068001000                   mov dword ptr [eax], 0x100068
003003a7  eb02                           jmp 0x3003ab
003003a9  33c0                           xor eax, eax
003003ab  8907                           mov dword ptr [edi], eax
003003ad  83c704                         add edi, 4
003003b0  2b7e18                         sub edi, dword ptr [esi + 0x18]
003003b3  8b4620                         mov eax, dword ptr [esi + 0x20]
003003b6  8938                           mov dword ptr [eax], edi
003003b8  33c0                           xor eax, eax
003003ba  5f                             pop edi
003003bb  5e                             pop esi
003003bc  c3                             ret 
003003bd  56                             push esi
003003be  57                             push edi
003003bf  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003003c3  8b7718                         mov esi, dword ptr [edi + 0x18]
003003c6  8b4710                         mov eax, dword ptr [edi + 0x10]
003003c9  ff30                           push dword ptr [eax]
003003cb  e898010000                     call 0x300568
003003d0  83c404                         add esp, 4
003003d3  2b7718                         sub esi, dword ptr [edi + 0x18]
003003d6  8b4720                         mov eax, dword ptr [edi + 0x20]
003003d9  5f                             pop edi
003003da  8930                           mov dword ptr [eax], esi
003003dc  33c0                           xor eax, eax
003003de  5e                             pop esi
003003df  c3                             ret 
003003e0  56                             push esi
003003e1  57                             push edi
003003e2  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003003e6  8b4710                         mov eax, dword ptr [edi + 0x10]
003003e9  8b7718                         mov esi, dword ptr [edi + 0x18]
003003ec  8b08                           mov ecx, dword ptr [eax]
003003ee  ff7004                         push dword ptr [eax + 4]
003003f1  8b01                           mov eax, dword ptr [ecx]
003003f3  ff10                           call dword ptr [eax]
003003f5  8906                           mov dword ptr [esi], eax
003003f7  83c604                         add esi, 4
003003fa  2b7718                         sub esi, dword ptr [edi + 0x18]
003003fd  8b4720                         mov eax, dword ptr [edi + 0x20]
00300400  5f                             pop edi
00300401  8930                           mov dword ptr [eax], esi
00300403  33c0                           xor eax, eax
00300405  5e                             pop esi
00300406  c3                             ret 
00300407  56                             push esi
00300408  57                             push edi
00300409  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030040d  8b7718                         mov esi, dword ptr [edi + 0x18]
00300410  8b4710                         mov eax, dword ptr [edi + 0x10]
00300413  8b08                           mov ecx, dword ptr [eax]
00300415  8b01                           mov eax, dword ptr [ecx]
00300417  ff5004                         call dword ptr [eax + 4]
0030041a  2b7718                         sub esi, dword ptr [edi + 0x18]
0030041d  8b4720                         mov eax, dword ptr [edi + 0x20]
00300420  5f                             pop edi
00300421  8930                           mov dword ptr [eax], esi
00300423  33c0                           xor eax, eax
00300425  5e                             pop esi
00300426  c3                             ret 
00300427  56                             push esi
00300428  57                             push edi
00300429  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030042d  8b4710                         mov eax, dword ptr [edi + 0x10]
00300430  8b7718                         mov esi, dword ptr [edi + 0x18]
00300433  8b08                           mov ecx, dword ptr [eax]
00300435  ff7004                         push dword ptr [eax + 4]
00300438  8b01                           mov eax, dword ptr [ecx]
0030043a  ff5008                         call dword ptr [eax + 8]
0030043d  8906                           mov dword ptr [esi], eax
0030043f  83c604                         add esi, 4
00300442  2b7718                         sub esi, dword ptr [edi + 0x18]
00300445  8b4720                         mov eax, dword ptr [edi + 0x20]
00300448  5f                             pop edi
00300449  8930                           mov dword ptr [eax], esi
0030044b  33c0                           xor eax, eax
0030044d  5e                             pop esi
0030044e  c3                             ret 
0030044f  56                             push esi
00300450  57                             push edi
00300451  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00300455  8b4710                         mov eax, dword ptr [edi + 0x10]
00300458  8b7718                         mov esi, dword ptr [edi + 0x18]
0030045b  8b08                           mov ecx, dword ptr [eax]
0030045d  ff7004                         push dword ptr [eax + 4]
00300460  8b01                           mov eax, dword ptr [ecx]
00300462  ff500c                         call dword ptr [eax + 0xc]
00300465  2b7718                         sub esi, dword ptr [edi + 0x18]
00300468  8b4720                         mov eax, dword ptr [edi + 0x20]
0030046b  5f                             pop edi
0030046c  8930                           mov dword ptr [eax], esi
0030046e  33c0                           xor eax, eax
00300470  5e                             pop esi
00300471  c3                             ret 
00300472  56                             push esi
00300473  57                             push edi
00300474  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00300478  8b4710                         mov eax, dword ptr [edi + 0x10]
0030047b  8b7718                         mov esi, dword ptr [edi + 0x18]
0030047e  8b08                           mov ecx, dword ptr [eax]
00300480  ff7004                         push dword ptr [eax + 4]
00300483  8b01                           mov eax, dword ptr [ecx]
00300485  ff5010                         call dword ptr [eax + 0x10]
00300488  8906                           mov dword ptr [esi], eax
0030048a  83c604                         add esi, 4
0030048d  2b7718                         sub esi, dword ptr [edi + 0x18]
00300490  8b4720                         mov eax, dword ptr [edi + 0x20]
00300493  5f                             pop edi
00300494  8930                           mov dword ptr [eax], esi
00300496  33c0                           xor eax, eax
00300498  5e                             pop esi
00300499  c3                             ret 
0030049a  56                             push esi
0030049b  57                             push edi
0030049c  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003004a0  8b7718                         mov esi, dword ptr [edi + 0x18]
003004a3  8b4710                         mov eax, dword ptr [edi + 0x10]
003004a6  8b08                           mov ecx, dword ptr [eax]
003004a8  8b01                           mov eax, dword ptr [ecx]
003004aa  ff5014                         call dword ptr [eax + 0x14]
003004ad  2b7718                         sub esi, dword ptr [edi + 0x18]
003004b0  8b4720                         mov eax, dword ptr [edi + 0x20]
003004b3  5f                             pop edi
003004b4  8930                           mov dword ptr [eax], esi
003004b6  33c0                           xor eax, eax
003004b8  5e                             pop esi
003004b9  c3                             ret 
003004ba  56                             push esi
003004bb  57                             push edi
003004bc  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003004c0  8b7718                         mov esi, dword ptr [edi + 0x18]
003004c3  8b4710                         mov eax, dword ptr [edi + 0x10]
003004c6  8b08                           mov ecx, dword ptr [eax]
003004c8  8b01                           mov eax, dword ptr [ecx]
003004ca  ff5018                         call dword ptr [eax + 0x18]
003004cd  2b7718                         sub esi, dword ptr [edi + 0x18]
003004d0  8b4720                         mov eax, dword ptr [edi + 0x20]
003004d3  5f                             pop edi
003004d4  8930                           mov dword ptr [eax], esi
003004d6  33c0                           xor eax, eax
003004d8  5e                             pop esi
003004d9  c3                             ret 
003004da  56                             push esi
003004db  57                             push edi
003004dc  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003004e0  8b7718                         mov esi, dword ptr [edi + 0x18]
003004e3  8b4710                         mov eax, dword ptr [edi + 0x10]
003004e6  8b08                           mov ecx, dword ptr [eax]
003004e8  8b01                           mov eax, dword ptr [ecx]
003004ea  ff501c                         call dword ptr [eax + 0x1c]
003004ed  2b7718                         sub esi, dword ptr [edi + 0x18]
003004f0  8b4720                         mov eax, dword ptr [edi + 0x20]
003004f3  5f                             pop edi
003004f4  8930                           mov dword ptr [eax], esi
003004f6  33c0                           xor eax, eax
003004f8  5e                             pop esi
003004f9  c3                             ret 
003004fa  56                             push esi
003004fb  57                             push edi
003004fc  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00300500  8b7718                         mov esi, dword ptr [edi + 0x18]
00300503  8b4710                         mov eax, dword ptr [edi + 0x10]
00300506  8b08                           mov ecx, dword ptr [eax]
00300508  8b01                           mov eax, dword ptr [ecx]
0030050a  ff5028                         call dword ptr [eax + 0x28]
0030050d  8906                           mov dword ptr [esi], eax
0030050f  83c604                         add esi, 4
00300512  2b7718                         sub esi, dword ptr [edi + 0x18]
00300515  8b4720                         mov eax, dword ptr [edi + 0x20]
00300518  5f                             pop edi
00300519  8930                           mov dword ptr [eax], esi
0030051b  33c0                           xor eax, eax
0030051d  5e                             pop esi
0030051e  c3                             ret 
0030051f  8b442404                       mov eax, dword ptr [esp + 4]
00300523  8b4818                         mov ecx, dword ptr [eax + 0x18]
00300526  c70110001000                   mov dword ptr [ecx], 0x100010
0030052c  83c104                         add ecx, 4
0030052f  2b4818                         sub ecx, dword ptr [eax + 0x18]
00300532  8b4020                         mov eax, dword ptr [eax + 0x20]
00300535  8908                           mov dword ptr [eax], ecx
00300537  33c0                           xor eax, eax
00300539  c3                             ret 
0030053a  6801020000                     push 0x201
0030053f  ff742408                       push dword ptr [esp + 8]
00300543  e8dc2de0ff                     call 0x103324
00300548  83c408                         add esp, 8
0030054b  c3                             ret 
0030054c  6a00                           push 0
0030054e  ff742408                       push dword ptr [esp + 8]
00300552  e8d52de0ff                     call 0x10332c
00300557  83c408                         add esp, 8
0030055a  c3                             ret 
0030055b  ff742404                       push dword ptr [esp + 4]
0030055f  e8d6ffffff                     call 0x30053a
00300564  83c404                         add esp, 4
00300567  c3                             ret 
00300568  ff742404                       push dword ptr [esp + 4]
0030056c  e8dbffffff                     call 0x30054c
00300571  83c404                         add esp, 4
00300574  c3                             ret 
00300575  56                             push esi
00300576  57                             push edi
00300577  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030057b  8b4704                         mov eax, dword ptr [edi + 4]
0030057e  894114                         mov dword ptr [ecx + 0x14], eax
00300581  8d4110                         lea eax, [ecx + 0x10]
00300584  c70000010000                   mov dword ptr [eax], 0x100
0030058a  66837f0e08                     cmp word ptr [edi + 0xe], 8
0030058f  7406                           je 0x300597
00300591  c70005010000                   mov dword ptr [eax], 0x105
00300597  66837f0202                     cmp word ptr [edi + 2], 2
0030059c  7503                           jne 0x3005a1
0030059e  800802                         or byte ptr [eax], 2
003005a1  0fb7770c                       movzx esi, word ptr [edi + 0xc]
003005a5  8b4108                         mov eax, dword ptr [ecx + 8]
003005a8  99                             cdq 
003005a9  f7fe                           idiv esi
003005ab  894104                         mov dword ptr [ecx + 4], eax
003005ae  0fb7470c                       movzx eax, word ptr [edi + 0xc]
003005b2  83f801                         cmp eax, 1
003005b5  740c                           je 0x3005c3
003005b7  83f802                         cmp eax, 2
003005ba  7410                           je 0x3005cc
003005bc  83f804                         cmp eax, 4
003005bf  7414                           je 0x3005d5
003005c1  eb19                           jmp 0x3005dc
003005c3  c7411800000000                 mov dword ptr [ecx + 0x18], 0
003005ca  eb10                           jmp 0x3005dc
003005cc  c7411801000000                 mov dword ptr [ecx + 0x18], 1
003005d3  eb07                           jmp 0x3005dc
003005d5  c7411802000000                 mov dword ptr [ecx + 0x18], 2
003005dc  5f                             pop edi
003005dd  5e                             pop esi
003005de  c20400                         ret 4
003005e1  8b4114                         mov eax, dword ptr [ecx + 0x14]
003005e4  c3                             ret 
003005e5  53                             push ebx
003005e6  33d2                           xor edx, edx
003005e8  8b5c2418                       mov ebx, dword ptr [esp + 0x18]
003005ec  56                             push esi
003005ed  8b742420                       mov esi, dword ptr [esp + 0x20]
003005f1  57                             push edi
003005f2  55                             push ebp
003005f3  8d7908                         lea edi, [ecx + 8]
003005f6  8d0433                         lea eax, [ebx + esi]
003005f9  8b690c                         mov ebp, dword ptr [ecx + 0xc]
003005fc  3b07                           cmp eax, dword ptr [edi]
003005fe  8b442414                       mov eax, dword ptr [esp + 0x14]
00300602  0f9fc2                         setg dl
00300605  03eb                           add ebp, ebx
00300607  85d2                           test edx, edx
00300609  8928                           mov dword ptr [eax], ebp
0030060b  740c                           je 0x300619
0030060d  8b2f                           mov ebp, dword ptr [edi]
0030060f  8b442418                       mov eax, dword ptr [esp + 0x18]
00300613  2beb                           sub ebp, ebx
00300615  8928                           mov dword ptr [eax], ebp
00300617  eb06                           jmp 0x30061f
00300619  8b442418                       mov eax, dword ptr [esp + 0x18]
0030061d  8930                           mov dword ptr [eax], esi
0030061f  8b6c241c                       mov ebp, dword ptr [esp + 0x1c]
00300623  85ed                           test ebp, ebp
00300625  7413                           je 0x30063a
00300627  85d2                           test edx, edx
00300629  7408                           je 0x300633
0030062b  8b410c                         mov eax, dword ptr [ecx + 0xc]
0030062e  894500                         mov dword ptr [ebp], eax
00300631  eb07                           jmp 0x30063a
00300633  c7450000000000                 mov dword ptr [ebp], 0
0030063a  8b4c2420                       mov ecx, dword ptr [esp + 0x20]
0030063e  85c9                           test ecx, ecx
00300640  7412                           je 0x300654
00300642  85d2                           test edx, edx
00300644  7408                           je 0x30064e
00300646  2b37                           sub esi, dword ptr [edi]
00300648  03f3                           add esi, ebx
0030064a  8931                           mov dword ptr [ecx], esi
0030064c  eb06                           jmp 0x300654
0030064e  c70100000000                   mov dword ptr [ecx], 0
00300654  33c0                           xor eax, eax
00300656  5d                             pop ebp
00300657  5f                             pop edi
00300658  5e                             pop esi
00300659  5b                             pop ebx
0030065a  c21800                         ret 0x18
0030065d  33c0                           xor eax, eax
0030065f  c21000                         ret 0x10
00300662  53                             push ebx
00300663  56                             push esi
00300664  57                             push edi
00300665  8bf1                           mov esi, ecx
00300667  6880000000                     push 0x80
0030066c  e8eafeffff                     call 0x30055b
00300671  83c404                         add esp, 4
00300674  85c0                           test eax, eax
00300676  740d                           je 0x300685
00300678  56                             push esi
00300679  8bc8                           mov ecx, eax
0030067b  e8830d0000                     call 0x301403
00300680  894634                         mov dword ptr [esi + 0x34], eax
00300683  eb07                           jmp 0x30068c
00300685  c7463400000000                 mov dword ptr [esi + 0x34], 0
0030068c  8d7e34                         lea edi, [esi + 0x34]
0030068f  8b07                           mov eax, dword ptr [edi]
00300691  85c0                           test eax, eax
00300693  7448                           je 0x3006dd
00300695  8b5c2410                       mov ebx, dword ptr [esp + 0x10]
00300699  894018                         mov dword ptr [eax + 0x18], eax
0030069c  8b07                           mov eax, dword ptr [edi]
0030069e  89401c                         mov dword ptr [eax + 0x1c], eax
003006a1  8b4308                         mov eax, dword ptr [ebx + 8]
003006a4  c1e002                         shl eax, 2
003006a7  50                             push eax
003006a8  894614                         mov dword ptr [esi + 0x14], eax
003006ab  e88afeffff                     call 0x30053a
003006b0  83c404                         add esp, 4
003006b3  894610                         mov dword ptr [esi + 0x10], eax
003006b6  85c0                           test eax, eax
003006b8  7407                           je 0x3006c1
003006ba  33c0                           xor eax, eax
003006bc  895e04                         mov dword ptr [esi + 4], ebx
003006bf  eb21                           jmp 0x3006e2
003006c1  8b37                           mov esi, dword ptr [edi]
003006c3  85f6                           test esi, esi
003006c5  7410                           je 0x3006d7
003006c7  8bce                           mov ecx, esi
003006c9  e8500d0000                     call 0x30141e
003006ce  56                             push esi
003006cf  e894feffff                     call 0x300568
003006d4  83c404                         add esp, 4
003006d7  c70700000000                   mov dword ptr [edi], 0
003006dd  b80e000780                     mov eax, 0x8007000e
003006e2  5f                             pop edi
003006e3  5e                             pop esi
003006e4  5b                             pop ebx
003006e5  c20400                         ret 4
003006e8  56                             push esi
003006e9  57                             push edi
003006ea  8b7134                         mov esi, dword ptr [ecx + 0x34]
003006ed  8bf9                           mov edi, ecx
003006ef  85f6                           test esi, esi
003006f1  7410                           je 0x300703
003006f3  8bce                           mov ecx, esi
003006f5  e8240d0000                     call 0x30141e
003006fa  56                             push esi
003006fb  e868feffff                     call 0x300568
00300700  83c404                         add esp, 4
00300703  ff7710                         push dword ptr [edi + 0x10]
00300706  33f6                           xor esi, esi
00300708  897734                         mov dword ptr [edi + 0x34], esi
0030070b  e83cfeffff                     call 0x30054c
00300710  83c404                         add esp, 4
00300713  897710                         mov dword ptr [edi + 0x10], esi
00300716  5f                             pop edi
00300717  5e                             pop esi
00300718  c3                             ret 
00300719  55                             push ebp
0030071a  8bec                           mov ebp, esp
0030071c  83ec08                         sub esp, 8
0030071f  53                             push ebx
00300720  56                             push esi
00300721  57                             push edi
00300722  8b5d08                         mov ebx, dword ptr [ebp + 8]
00300725  8bf9                           mov edi, ecx
00300727  8b750c                         mov esi, dword ptr [ebp + 0xc]
0030072a  8b434c                         mov eax, dword ptr [ebx + 0x4c]
0030072d  3bf0                           cmp esi, eax
0030072f  7d69                           jge 0x30079a
00300731  397350                         cmp dword ptr [ebx + 0x50], esi
00300734  7f64                           jg 0x30079a
00300736  f6435801                       test byte ptr [ebx + 0x58], 1
0030073a  741b                           je 0x300757
0030073c  ff7518                         push dword ptr [ebp + 0x18]
0030073f  6a00                           push 0
00300741  ff7510                         push dword ptr [ebp + 0x10]
00300744  56                             push esi
00300745  c7432003000000                 mov dword ptr [ebx + 0x20], 3
0030074c  53                             push ebx
0030074d  e866010000                     call 0x3008b8
00300752  e999000000                     jmp 0x3007f0
00300757  837d1400                       cmp dword ptr [ebp + 0x14], 0
0030075b  7426                           je 0x300783
0030075d  397510                         cmp dword ptr [ebp + 0x10], esi
00300760  7c21                           jl 0x300783
00300762  394510                         cmp dword ptr [ebp + 0x10], eax
00300765  7d1c                           jge 0x300783
00300767  ff7518                         push dword ptr [ebp + 0x18]
0030076a  2b4510                         sub eax, dword ptr [ebp + 0x10]
0030076d  8bcf                           mov ecx, edi
0030076f  c7432003000000                 mov dword ptr [ebx + 0x20], 3
00300776  50                             push eax
00300777  ff7510                         push dword ptr [ebp + 0x10]
0030077a  56                             push esi
0030077b  53                             push ebx
0030077c  e837010000                     call 0x3008b8
00300781  eb6d                           jmp 0x3007f0
00300783  837b2402                       cmp dword ptr [ebx + 0x24], 2
00300787  750c                           jne 0x300795
00300789  397348                         cmp dword ptr [ebx + 0x48], esi
0030078c  7f07                           jg 0x300795
0030078e  c7432403000000                 mov dword ptr [ebx + 0x24], 3
00300795  897350                         mov dword ptr [ebx + 0x50], esi
00300798  eb56                           jmp 0x3007f0
0030079a  8b4328                         mov eax, dword ptr [ebx + 0x28]
0030079d  8d4df8                         lea ecx, [ebp - 8]
003007a0  51                             push ecx
003007a1  8945fc                         mov dword ptr [ebp - 4], eax
003007a4  6a00                           push 0
003007a6  8bcb                           mov ecx, ebx
003007a8  8065fd01                       and byte ptr [ebp - 3], 1
003007ac  e80a0e0000                     call 0x3015bb
003007b1  8b07                           mov eax, dword ptr [edi]
003007b3  53                             push ebx
003007b4  8bcf                           mov ecx, edi
003007b6  ff5018                         call dword ptr [eax + 0x18]
003007b9  c7432000000000                 mov dword ptr [ebx + 0x20], 0
003007c0  c7435400000000                 mov dword ptr [ebx + 0x54], 0
003007c7  807dfd00                       cmp byte ptr [ebp - 3], 0
003007cb  741c                           je 0x3007e9
003007cd  8b07                           mov eax, dword ptr [edi]
003007cf  53                             push ebx
003007d0  8bcf                           mov ecx, edi
003007d2  ff5014                         call dword ptr [eax + 0x14]
003007d5  ff7518                         push dword ptr [ebp + 0x18]
003007d8  ff7514                         push dword ptr [ebp + 0x14]
003007db  ff7510                         push dword ptr [ebp + 0x10]
003007de  56                             push esi
003007df  53                             push ebx
003007e0  8bcf                           mov ecx, edi
003007e2  e886040000                     call 0x300c6d
003007e7  eb07                           jmp 0x3007f0
003007e9  8bcb                           mov ecx, ebx
003007eb  e8190e0000                     call 0x301609
003007f0  5f                             pop edi
003007f1  5e                             pop esi
003007f2  5b                             pop ebx
003007f3  8be5                           mov esp, ebp
003007f5  5d                             pop ebp
003007f6  c21400                         ret 0x14
003007f9  55                             push ebp
003007fa  8b542408                       mov edx, dword ptr [esp + 8]
003007fe  8bec                           mov ebp, esp
00300800  53                             push ebx
00300801  56                             push esi
00300802  57                             push edi
00300803  8d7a50                         lea edi, [edx + 0x50]
00300806  8b750c                         mov esi, dword ptr [ebp + 0xc]
00300809  3937                           cmp dword ptr [edi], esi
0030080b  7e3a                           jle 0x300847
0030080d  8d5a24                         lea ebx, [edx + 0x24]
00300810  8b03                           mov eax, dword ptr [ebx]
00300812  83f801                         cmp eax, 1
00300815  7407                           je 0x30081e
00300817  83f802                         cmp eax, 2
0030081a  740a                           je 0x300826
0030081c  eb0e                           jmp 0x30082c
0030081e  c70302000000                   mov dword ptr [ebx], 2
00300824  eb06                           jmp 0x30082c
00300826  c70303000000                   mov dword ptr [ebx], 3
0030082c  ff7518                         push dword ptr [ebp + 0x18]
0030082f  ff7514                         push dword ptr [ebp + 0x14]
00300832  ff7510                         push dword ptr [ebp + 0x10]
00300835  56                             push esi
00300836  52                             push edx
00300837  8937                           mov dword ptr [edi], esi
00300839  c7422005000000                 mov dword ptr [edx + 0x20], 5
00300840  e8d4feffff                     call 0x300719
00300845  eb6a                           jmp 0x3008b1
00300847  f6425801                       test byte ptr [edx + 0x58], 1
0030084b  7418                           je 0x300865
0030084d  ff7518                         push dword ptr [ebp + 0x18]
00300850  6a00                           push 0
00300852  ff7510                         push dword ptr [ebp + 0x10]
00300855  56                             push esi
00300856  c7422003000000                 mov dword ptr [edx + 0x20], 3
0030085d  52                             push edx
0030085e  e855000000                     call 0x3008b8
00300863  eb4c                           jmp 0x3008b1
00300865  837d1400                       cmp dword ptr [ebp + 0x14], 0
00300869  7432                           je 0x30089d
0030086b  397510                         cmp dword ptr [ebp + 0x10], esi
0030086e  7d08                           jge 0x300878
00300870  8b4510                         mov eax, dword ptr [ebp + 0x10]
00300873  39424c                         cmp dword ptr [edx + 0x4c], eax
00300876  7e25                           jle 0x30089d
00300878  8b7a4c                         mov edi, dword ptr [edx + 0x4c]
0030087b  2b7d10                         sub edi, dword ptr [ebp + 0x10]
0030087e  7906                           jns 0x300886
00300880  8b4104                         mov eax, dword ptr [ecx + 4]
00300883  037804                         add edi, dword ptr [eax + 4]
00300886  ff7518                         push dword ptr [ebp + 0x18]
00300889  57                             push edi
0030088a  ff7510                         push dword ptr [ebp + 0x10]
0030088d  56                             push esi
0030088e  c7422003000000                 mov dword ptr [edx + 0x20], 3
00300895  52                             push edx
00300896  e81d000000                     call 0x3008b8
0030089b  eb14                           jmp 0x3008b1
0030089d  837a2402                       cmp dword ptr [edx + 0x24], 2
003008a1  750c                           jne 0x3008af
003008a3  397248                         cmp dword ptr [edx + 0x48], esi
003008a6  7f07                           jg 0x3008af
003008a8  c7422403000000                 mov dword ptr [edx + 0x24], 3
003008af  8937                           mov dword ptr [edi], esi
003008b1  5f                             pop edi
003008b2  5e                             pop esi
003008b3  5b                             pop ebx
003008b4  5d                             pop ebp
003008b5  c21400                         ret 0x14
003008b8  55                             push ebp
003008b9  8bec                           mov ebp, esp
003008bb  83ec24                         sub esp, 0x24
003008be  53                             push ebx
003008bf  894df4                         mov dword ptr [ebp - 0xc], ecx
003008c2  56                             push esi
003008c3  57                             push edi
003008c4  8b7508                         mov esi, dword ptr [ebp + 8]
003008c7  f6462901                       test byte ptr [esi + 0x29], 1
003008cb  741e                           je 0x3008eb
003008cd  ff7518                         push dword ptr [ebp + 0x18]
003008d0  ff7514                         push dword ptr [ebp + 0x14]
003008d3  ff7510                         push dword ptr [ebp + 0x10]
003008d6  ff750c                         push dword ptr [ebp + 0xc]
003008d9  56                             push esi
003008da  c7462002000000                 mov dword ptr [esi + 0x20], 2
003008e1  e809020000                     call 0x300aef
003008e6  e9fb010000                     jmp 0x300ae6
003008eb  8b4658                         mov eax, dword ptr [esi + 0x58]
003008ee  a801                           test al, 1
003008f0  741e                           je 0x300910
003008f2  ff7518                         push dword ptr [ebp + 0x18]
003008f5  6a00                           push 0
003008f7  24fe                           and al, 0xfe
003008f9  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
003008fc  ff7510                         push dword ptr [ebp + 0x10]
003008ff  ff750c                         push dword ptr [ebp + 0xc]
00300902  56                             push esi
00300903  894658                         mov dword ptr [esi + 0x58], eax
00300906  e862030000                     call 0x300c6d
0030090b  e9d6010000                     jmp 0x300ae6
00300910  8d4e24                         lea ecx, [esi + 0x24]
00300913  8b01                           mov eax, dword ptr [ecx]
00300915  83f801                         cmp eax, 1
00300918  7407                           je 0x300921
0030091a  83f802                         cmp eax, 2
0030091d  7417                           je 0x300936
0030091f  eb28                           jmp 0x300949
00300921  8b450c                         mov eax, dword ptr [ebp + 0xc]
00300924  394650                         cmp dword ptr [esi + 0x50], eax
00300927  7e20                           jle 0x300949
00300929  394648                         cmp dword ptr [esi + 0x48], eax
0030092c  7e15                           jle 0x300943
0030092e  c70102000000                   mov dword ptr [ecx], 2
00300934  eb13                           jmp 0x300949
00300936  8b450c                         mov eax, dword ptr [ebp + 0xc]
00300939  394648                         cmp dword ptr [esi + 0x48], eax
0030093c  7e05                           jle 0x300943
0030093e  394650                         cmp dword ptr [esi + 0x50], eax
00300941  7e06                           jle 0x300949
00300943  c70103000000                   mov dword ptr [ecx], 3
00300949  837d1400                       cmp dword ptr [ebp + 0x14], 0
0030094d  7508                           jne 0x300957
0030094f  8b4654                         mov eax, dword ptr [esi + 0x54]
00300952  8945fc                         mov dword ptr [ebp - 4], eax
00300955  eb4b                           jmp 0x3009a2
00300957  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
0030095a  8b7e54                         mov edi, dword ptr [esi + 0x54]
0030095d  8b4644                         mov eax, dword ptr [esi + 0x44]
00300960  8b5104                         mov edx, dword ptr [ecx + 4]
00300963  8b4a14                         mov ecx, dword ptr [edx + 0x14]
00300966  f76d14                         imul dword ptr [ebp + 0x14]
00300969  8bd8                           mov ebx, eax
0030096b  8955fc                         mov dword ptr [ebp - 4], edx
0030096e  8bc1                           mov eax, ecx
00300970  99                             cdq 
00300971  2bc2                           sub eax, edx
00300973  d1f8                           sar eax, 1
00300975  99                             cdq 
00300976  03d8                           add ebx, eax
00300978  8bc1                           mov eax, ecx
0030097a  1155fc                         adc dword ptr [ebp - 4], edx
0030097d  99                             cdq 
0030097e  52                             push edx
0030097f  50                             push eax
00300980  ff75fc                         push dword ptr [ebp - 4]
00300983  53                             push ebx
00300984  e837f7dfff                     call 0x1000c0
00300989  2bf8                           sub edi, eax
0030098b  897dfc                         mov dword ptr [ebp - 4], edi
0030098e  7908                           jns 0x300998
00300990  8b4604                         mov eax, dword ptr [esi + 4]
00300993  0145fc                         add dword ptr [ebp - 4], eax
00300996  78fb                           js 0x300993
00300998  ff7514                         push dword ptr [ebp + 0x14]
0030099b  8bce                           mov ecx, esi
0030099d  e8050b0000                     call 0x3014a7
003009a2  8b4604                         mov eax, dword ptr [esi + 4]
003009a5  2b45fc                         sub eax, dword ptr [ebp - 4]
003009a8  8945f8                         mov dword ptr [ebp - 8], eax
003009ab  33c0                           xor eax, eax
003009ad  394634                         cmp dword ptr [esi + 0x34], eax
003009b0  7530                           jne 0x3009e2
003009b2  394670                         cmp dword ptr [esi + 0x70], eax
003009b5  752b                           jne 0x3009e2
003009b7  39466c                         cmp dword ptr [esi + 0x6c], eax
003009ba  7526                           jne 0x3009e2
003009bc  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
003009bf  8b55fc                         mov edx, dword ptr [ebp - 4]
003009c2  d3e2                           shl edx, cl
003009c4  50                             push eax
003009c5  8955f0                         mov dword ptr [ebp - 0x10], edx
003009c8  8b45f8                         mov eax, dword ptr [ebp - 8]
003009cb  8d55f0                         lea edx, [ebp - 0x10]
003009ce  d3e0                           shl eax, cl
003009d0  50                             push eax
003009d1  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
003009d4  52                             push edx
003009d5  56                             push esi
003009d6  e8e6490000                     call 0x3053c1
003009db  8bf8                           mov edi, eax
003009dd  e9a4000000                     jmp 0x300a86
003009e2  8b45f4                         mov eax, dword ptr [ebp - 0xc]
003009e5  8b4804                         mov ecx, dword ptr [eax + 4]
003009e8  8b4630                         mov eax, dword ptr [esi + 0x30]
003009eb  99                             cdq 
003009ec  8b5914                         mov ebx, dword ptr [ecx + 0x14]
003009ef  8945e8                         mov dword ptr [ebp - 0x18], eax
003009f2  8bc3                           mov eax, ebx
003009f4  8955ec                         mov dword ptr [ebp - 0x14], edx
003009f7  99                             cdq 
003009f8  ff75ec                         push dword ptr [ebp - 0x14]
003009fb  ff75e8                         push dword ptr [ebp - 0x18]
003009fe  8945e0                         mov dword ptr [ebp - 0x20], eax
00300a01  8b4518                         mov eax, dword ptr [ebp + 0x18]
00300a04  8955e4                         mov dword ptr [ebp - 0x1c], edx
00300a07  99                             cdq 
00300a08  52                             push edx
00300a09  50                             push eax
00300a0a  e85df7dfff                     call 0x10016c
00300a0f  8bf8                           mov edi, eax
00300a11  8955dc                         mov dword ptr [ebp - 0x24], edx
00300a14  8bc3                           mov eax, ebx
00300a16  99                             cdq 
00300a17  ff75e4                         push dword ptr [ebp - 0x1c]
00300a1a  ff75e0                         push dword ptr [ebp - 0x20]
00300a1d  2bc2                           sub eax, edx
00300a1f  d1f8                           sar eax, 1
00300a21  99                             cdq 
00300a22  03f8                           add edi, eax
00300a24  1155dc                         adc dword ptr [ebp - 0x24], edx
00300a27  ff75dc                         push dword ptr [ebp - 0x24]
00300a2a  57                             push edi
00300a2b  e890f6dfff                     call 0x1000c0
00300a30  3945f8                         cmp dword ptr [ebp - 8], eax
00300a33  8bd8                           mov ebx, eax
00300a35  8b7d18                         mov edi, dword ptr [ebp + 0x18]
00300a38  7d37                           jge 0x300a71
00300a3a  ff75e4                         push dword ptr [ebp - 0x1c]
00300a3d  ff75e0                         push dword ptr [ebp - 0x20]
00300a40  8b5df8                         mov ebx, dword ptr [ebp - 8]
00300a43  8bc3                           mov eax, ebx
00300a45  99                             cdq 
00300a46  52                             push edx
00300a47  50                             push eax
00300a48  e81ff7dfff                     call 0x10016c
00300a4d  8bc8                           mov ecx, eax
00300a4f  8955f8                         mov dword ptr [ebp - 8], edx
00300a52  8b4630                         mov eax, dword ptr [esi + 0x30]
00300a55  99                             cdq 
00300a56  ff75ec                         push dword ptr [ebp - 0x14]
00300a59  ff75e8                         push dword ptr [ebp - 0x18]
00300a5c  2bc2                           sub eax, edx
00300a5e  d1f8                           sar eax, 1
00300a60  99                             cdq 
00300a61  03c8                           add ecx, eax
00300a63  1155f8                         adc dword ptr [ebp - 8], edx
00300a66  ff75f8                         push dword ptr [ebp - 8]
00300a69  51                             push ecx
00300a6a  e851f6dfff                     call 0x1000c0
00300a6f  8bf8                           mov edi, eax
00300a71  57                             push edi
00300a72  8bce                           mov ecx, esi
00300a74  e8670a0000                     call 0x3014e0
00300a79  8b45fc                         mov eax, dword ptr [ebp - 4]
00300a7c  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
00300a7f  03c3                           add eax, ebx
00300a81  d3e0                           shl eax, cl
00300a83  8945f0                         mov dword ptr [ebp - 0x10], eax
00300a86  8b45f0                         mov eax, dword ptr [ebp - 0x10]
00300a89  394608                         cmp dword ptr [esi + 8], eax
00300a8c  7741                           ja 0x300acf
00300a8e  8d4e4c                         lea ecx, [esi + 0x4c]
00300a91  037d10                         add edi, dword ptr [ebp + 0x10]
00300a94  8b55f4                         mov edx, dword ptr [ebp - 0xc]
00300a97  8939                           mov dword ptr [ecx], edi
00300a99  83c204                         add edx, 4
00300a9c  c745f000000000                 mov dword ptr [ebp - 0x10], 0
00300aa3  8b1a                           mov ebx, dword ptr [edx]
00300aa5  397b04                         cmp dword ptr [ebx + 4], edi
00300aa8  7f10                           jg 0x300aba
00300aaa  8b39                           mov edi, dword ptr [ecx]
00300aac  8b02                           mov eax, dword ptr [edx]
00300aae  2b7804                         sub edi, dword ptr [eax + 4]
00300ab1  8939                           mov dword ptr [ecx], edi
00300ab3  8b02                           mov eax, dword ptr [edx]
00300ab5  397804                         cmp dword ptr [eax + 4], edi
00300ab8  7ef0                           jle 0x300aaa
00300aba  c7462004000000                 mov dword ptr [esi + 0x20], 4
00300ac1  8b450c                         mov eax, dword ptr [ebp + 0xc]
00300ac4  3901                           cmp dword ptr [ecx], eax
00300ac6  7c07                           jl 0x300acf
00300ac8  c7462005000000                 mov dword ptr [esi + 0x20], 5
00300acf  8b450c                         mov eax, dword ptr [ebp + 0xc]
00300ad2  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
00300ad5  894650                         mov dword ptr [esi + 0x50], eax
00300ad8  8b45f0                         mov eax, dword ptr [ebp - 0x10]
00300adb  d3e8                           shr eax, cl
00300add  8b4e30                         mov ecx, dword ptr [esi + 0x30]
00300ae0  894654                         mov dword ptr [esi + 0x54], eax
00300ae3  894e44                         mov dword ptr [esi + 0x44], ecx
00300ae6  5f                             pop edi
00300ae7  5e                             pop esi
00300ae8  5b                             pop ebx
00300ae9  8be5                           mov esp, ebp
00300aeb  5d                             pop ebp
00300aec  c21400                         ret 0x14
00300aef  55                             push ebp
00300af0  8bec                           mov ebp, esp
00300af2  83ec0c                         sub esp, 0xc
00300af5  53                             push ebx
00300af6  56                             push esi
00300af7  57                             push edi
00300af8  8b7508                         mov esi, dword ptr [ebp + 8]
00300afb  8bf9                           mov edi, ecx
00300afd  f6462901                       test byte ptr [esi + 0x29], 1
00300b01  751e                           jne 0x300b21
00300b03  ff7518                         push dword ptr [ebp + 0x18]
00300b06  ff7514                         push dword ptr [ebp + 0x14]
00300b09  ff7510                         push dword ptr [ebp + 0x10]
00300b0c  ff750c                         push dword ptr [ebp + 0xc]
00300b0f  56                             push esi
00300b10  c7462003000000                 mov dword ptr [esi + 0x20], 3
00300b17  e89cfdffff                     call 0x3008b8
00300b1c  e943010000                     jmp 0x300c64
00300b21  8b4658                         mov eax, dword ptr [esi + 0x58]
00300b24  a801                           test al, 1
00300b26  741d                           je 0x300b45
00300b28  ff7518                         push dword ptr [ebp + 0x18]
00300b2b  6a00                           push 0
00300b2d  24fe                           and al, 0xfe
00300b2f  8bcf                           mov ecx, edi
00300b31  ff7510                         push dword ptr [ebp + 0x10]
00300b34  ff750c                         push dword ptr [ebp + 0xc]
00300b37  56                             push esi
00300b38  894658                         mov dword ptr [esi + 0x58], eax
00300b3b  e82d010000                     call 0x300c6d
00300b40  e91f010000                     jmp 0x300c64
00300b45  8d4e24                         lea ecx, [esi + 0x24]
00300b48  8b01                           mov eax, dword ptr [ecx]
00300b4a  83f801                         cmp eax, 1
00300b4d  7407                           je 0x300b56
00300b4f  83f802                         cmp eax, 2
00300b52  7417                           je 0x300b6b
00300b54  eb28                           jmp 0x300b7e
00300b56  8b450c                         mov eax, dword ptr [ebp + 0xc]
00300b59  394650                         cmp dword ptr [esi + 0x50], eax
00300b5c  7e20                           jle 0x300b7e
00300b5e  394648                         cmp dword ptr [esi + 0x48], eax
00300b61  7e15                           jle 0x300b78
00300b63  c70102000000                   mov dword ptr [ecx], 2
00300b69  eb13                           jmp 0x300b7e
00300b6b  8b450c                         mov eax, dword ptr [ebp + 0xc]
00300b6e  394648                         cmp dword ptr [esi + 0x48], eax
00300b71  7e05                           jle 0x300b78
00300b73  394650                         cmp dword ptr [esi + 0x50], eax
00300b76  7e06                           jle 0x300b7e
00300b78  c70103000000                   mov dword ptr [ecx], 3
00300b7e  837d1400                       cmp dword ptr [ebp + 0x14], 0
00300b82  7505                           jne 0x300b89
00300b84  8b5e54                         mov ebx, dword ptr [esi + 0x54]
00300b87  eb48                           jmp 0x300bd1
00300b89  8b5704                         mov edx, dword ptr [edi + 4]
00300b8c  8b5e54                         mov ebx, dword ptr [esi + 0x54]
00300b8f  8b4644                         mov eax, dword ptr [esi + 0x44]
00300b92  8b4a14                         mov ecx, dword ptr [edx + 0x14]
00300b95  f76d14                         imul dword ptr [ebp + 0x14]
00300b98  8945f8                         mov dword ptr [ebp - 8], eax
00300b9b  8955f4                         mov dword ptr [ebp - 0xc], edx
00300b9e  8bc1                           mov eax, ecx
00300ba0  99                             cdq 
00300ba1  2bc2                           sub eax, edx
00300ba3  d1f8                           sar eax, 1
00300ba5  99                             cdq 
00300ba6  0145f8                         add dword ptr [ebp - 8], eax
00300ba9  8bc1                           mov eax, ecx
00300bab  1155f4                         adc dword ptr [ebp - 0xc], edx
00300bae  99                             cdq 
00300baf  52                             push edx
00300bb0  50                             push eax
00300bb1  ff75f4                         push dword ptr [ebp - 0xc]
00300bb4  ff75f8                         push dword ptr [ebp - 8]
00300bb7  e804f5dfff                     call 0x1000c0
00300bbc  2bd8                           sub ebx, eax
00300bbe  7907                           jns 0x300bc7
00300bc0  8b4604                         mov eax, dword ptr [esi + 4]
00300bc3  03d8                           add ebx, eax
00300bc5  78fc                           js 0x300bc3
00300bc7  ff7514                         push dword ptr [ebp + 0x14]
00300bca  8bce                           mov ecx, esi
00300bcc  e8d6080000                     call 0x3014a7
00300bd1  33c0                           xor eax, eax
00300bd3  394634                         cmp dword ptr [esi + 0x34], eax
00300bd6  7522                           jne 0x300bfa
00300bd8  394670                         cmp dword ptr [esi + 0x70], eax
00300bdb  751d                           jne 0x300bfa
00300bdd  39466c                         cmp dword ptr [esi + 0x6c], eax
00300be0  7518                           jne 0x300bfa
00300be2  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
00300be5  50                             push eax
00300be6  d3e3                           shl ebx, cl
00300be8  50                             push eax
00300be9  8bcf                           mov ecx, edi
00300beb  895dfc                         mov dword ptr [ebp - 4], ebx
00300bee  8d5dfc                         lea ebx, [ebp - 4]
00300bf1  53                             push ebx
00300bf2  56                             push esi
00300bf3  e8c9470000                     call 0x3053c1
00300bf8  eb53                           jmp 0x300c4d
00300bfa  8b4704                         mov eax, dword ptr [edi + 4]
00300bfd  8b4814                         mov ecx, dword ptr [eax + 0x14]
00300c00  8b4630                         mov eax, dword ptr [esi + 0x30]
00300c03  f76d18                         imul dword ptr [ebp + 0x18]
00300c06  8bf8                           mov edi, eax
00300c08  8955f8                         mov dword ptr [ebp - 8], edx
00300c0b  8bc1                           mov eax, ecx
00300c0d  99                             cdq 
00300c0e  2bc2                           sub eax, edx
00300c10  d1f8                           sar eax, 1
00300c12  99                             cdq 
00300c13  03f8                           add edi, eax
00300c15  8bc1                           mov eax, ecx
00300c17  1155f8                         adc dword ptr [ebp - 8], edx
00300c1a  99                             cdq 
00300c1b  52                             push edx
00300c1c  50                             push eax
00300c1d  ff75f8                         push dword ptr [ebp - 8]
00300c20  57                             push edi
00300c21  e89af4dfff                     call 0x1000c0
00300c26  8bf8                           mov edi, eax
00300c28  8bce                           mov ecx, esi
00300c2a  ff7518                         push dword ptr [ebp + 0x18]
00300c2d  e8ae080000                     call 0x3014e0
00300c32  8d043b                         lea eax, [ebx + edi]
00300c35  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
00300c38  d3e0                           shl eax, cl
00300c3a  8945fc                         mov dword ptr [ebp - 4], eax
00300c3d  8b4608                         mov eax, dword ptr [esi + 8]
00300c40  3b45fc                         cmp eax, dword ptr [ebp - 4]
00300c43  7708                           ja 0x300c4d
00300c45  2945fc                         sub dword ptr [ebp - 4], eax
00300c48  3b45fc                         cmp eax, dword ptr [ebp - 4]
00300c4b  76f8                           jbe 0x300c45
00300c4d  8b450c                         mov eax, dword ptr [ebp + 0xc]
00300c50  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
00300c53  894650                         mov dword ptr [esi + 0x50], eax
00300c56  8b45fc                         mov eax, dword ptr [ebp - 4]
00300c59  d3e8                           shr eax, cl
00300c5b  8b4e30                         mov ecx, dword ptr [esi + 0x30]
00300c5e  894654                         mov dword ptr [esi + 0x54], eax
00300c61  894e44                         mov dword ptr [esi + 0x44], ecx
00300c64  5f                             pop edi
00300c65  5e                             pop esi
00300c66  5b                             pop ebx
00300c67  8be5                           mov esp, ebp
00300c69  5d                             pop ebp
00300c6a  c21400                         ret 0x14
00300c6d  55                             push ebp
00300c6e  8bec                           mov ebp, esp
00300c70  83ec04                         sub esp, 4
00300c73  53                             push ebx
00300c74  894dfc                         mov dword ptr [ebp - 4], ecx
00300c77  56                             push esi
00300c78  8b5d10                         mov ebx, dword ptr [ebp + 0x10]
00300c7b  57                             push edi
00300c7c  8b7508                         mov esi, dword ptr [ebp + 8]
00300c7f  8b7d0c                         mov edi, dword ptr [ebp + 0xc]
00300c82  895e48                         mov dword ptr [esi + 0x48], ebx
00300c85  c7462402000000                 mov dword ptr [esi + 0x24], 2
00300c8c  3bdf                           cmp ebx, edi
00300c8e  7f07                           jg 0x300c97
00300c90  c7462401000000                 mov dword ptr [esi + 0x24], 1
00300c97  8bce                           mov ecx, esi
00300c99  897e50                         mov dword ptr [esi + 0x50], edi
00300c9c  e89f070000                     call 0x301440
00300ca1  f6462901                       test byte ptr [esi + 0x29], 1
00300ca5  7419                           je 0x300cc0
00300ca7  ff7518                         push dword ptr [ebp + 0x18]
00300caa  6a00                           push 0
00300cac  53                             push ebx
00300cad  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00300cb0  c7462002000000                 mov dword ptr [esi + 0x20], 2
00300cb7  57                             push edi
00300cb8  56                             push esi
00300cb9  e831feffff                     call 0x300aef
00300cbe  eb17                           jmp 0x300cd7
00300cc0  ff7518                         push dword ptr [ebp + 0x18]
00300cc3  6a00                           push 0
00300cc5  53                             push ebx
00300cc6  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00300cc9  c7462003000000                 mov dword ptr [esi + 0x20], 3
00300cd0  57                             push edi
00300cd1  56                             push esi
00300cd2  e8e1fbffff                     call 0x3008b8
00300cd7  5f                             pop edi
00300cd8  5e                             pop esi
00300cd9  5b                             pop ebx
00300cda  8be5                           mov esp, ebp
00300cdc  5d                             pop ebp
00300cdd  c21400                         ret 0x14
00300ce0  55                             push ebp
00300ce1  8bec                           mov ebp, esp
00300ce3  83ec30                         sub esp, 0x30
00300ce6  53                             push ebx
00300ce7  8b450c                         mov eax, dword ptr [ebp + 0xc]
00300cea  56                             push esi
00300ceb  8b5514                         mov edx, dword ptr [ebp + 0x14]
00300cee  57                             push edi
00300cef  8bf1                           mov esi, ecx
00300cf1  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00300cf4  8901                           mov dword ptr [ecx], eax
00300cf6  c702ffffff7f                   mov dword ptr [edx], 0x7fffffff
00300cfc  837e0c01                       cmp dword ptr [esi + 0xc], 1
00300d00  0f84dc020000                   je 0x300fe2
00300d06  8b4e04                         mov ecx, dword ptr [esi + 4]
00300d09  8d45fc                         lea eax, [ebp - 4]
00300d0c  50                             push eax
00300d0d  8d55f4                         lea edx, [ebp - 0xc]
00300d10  52                             push edx
00300d11  8b19                           mov ebx, dword ptr [ecx]
00300d13  ff5324                         call dword ptr [ebx + 0x24]
00300d16  85c0                           test eax, eax
00300d18  0f85c4020000                   jne 0x300fe2
00300d1e  8b460c                         mov eax, dword ptr [esi + 0xc]
00300d21  83f802                         cmp eax, 2
00300d24  7415                           je 0x300d3b
00300d26  83f803                         cmp eax, 3
00300d29  7429                           je 0x300d54
00300d2b  8b7dfc                         mov edi, dword ptr [ebp - 4]
00300d2e  8b5dfc                         mov ebx, dword ptr [ebp - 4]
00300d31  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00300d34  3b7dfc                         cmp edi, dword ptr [ebp - 4]
00300d37  7c77                           jl 0x300db0
00300d39  eb7b                           jmp 0x300db6
00300d3b  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00300d3e  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00300d41  8bf9                           mov edi, ecx
00300d43  33db                           xor ebx, ebx
00300d45  89462c                         mov dword ptr [esi + 0x2c], eax
00300d48  894e24                         mov dword ptr [esi + 0x24], ecx
00300d4b  c7460c03000000                 mov dword ptr [esi + 0xc], 3
00300d52  ebdd                           jmp 0x300d31
00300d54  8b7e28                         mov edi, dword ptr [esi + 0x28]
00300d57  8b4624                         mov eax, dword ptr [esi + 0x24]
00300d5a  3bf8                           cmp edi, eax
00300d5c  7e0c                           jle 0x300d6a
00300d5e  3b7dfc                         cmp edi, dword ptr [ebp - 4]
00300d61  7c13                           jl 0x300d76
00300d63  3b45fc                         cmp eax, dword ptr [ebp - 4]
00300d66  7f0e                           jg 0x300d76
00300d68  3bf8                           cmp edi, eax
00300d6a  7d11                           jge 0x300d7d
00300d6c  3b7dfc                         cmp edi, dword ptr [ebp - 4]
00300d6f  7d0c                           jge 0x300d7d
00300d71  3b45fc                         cmp eax, dword ptr [ebp - 4]
00300d74  7e07                           jle 0x300d7d
00300d76  8b7dfc                         mov edi, dword ptr [ebp - 4]
00300d79  33db                           xor ebx, ebx
00300d7b  ebb4                           jmp 0x300d31
00300d7d  837d0800                       cmp dword ptr [ebp + 8], 0
00300d81  7429                           je 0x300dac
00300d83  8bdf                           mov ebx, edi
00300d85  2b5dfc                         sub ebx, dword ptr [ebp - 4]
00300d88  7906                           jns 0x300d90
00300d8a  8b4604                         mov eax, dword ptr [esi + 4]
00300d8d  035804                         add ebx, dword ptr [eax + 4]
00300d90  8bc3                           mov eax, ebx
00300d92  99                             cdq 
00300d93  33c2                           xor eax, edx
00300d95  2bc2                           sub eax, edx
00300d97  83e07f                         and eax, 0x7f
00300d9a  33c2                           xor eax, edx
00300d9c  2bc2                           sub eax, edx
00300d9e  2bd8                           sub ebx, eax
00300da0  2bfb                           sub edi, ebx
00300da2  798d                           jns 0x300d31
00300da4  8b4604                         mov eax, dword ptr [esi + 4]
00300da7  037804                         add edi, dword ptr [eax + 4]
00300daa  eb85                           jmp 0x300d31
00300dac  33db                           xor ebx, ebx
00300dae  eb81                           jmp 0x300d31
00300db0  8b4604                         mov eax, dword ptr [esi + 4]
00300db3  2b4804                         sub ecx, dword ptr [eax + 4]
00300db6  2bcf                           sub ecx, edi
00300db8  034dfc                         add ecx, dword ptr [ebp - 4]
00300dbb  3b7df4                         cmp edi, dword ptr [ebp - 0xc]
00300dbe  7f0b                           jg 0x300dcb
00300dc0  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00300dc3  2bc7                           sub eax, edi
00300dc5  3bc1                           cmp eax, ecx
00300dc7  7c13                           jl 0x300ddc
00300dc9  eb0f                           jmp 0x300dda
00300dcb  8b4604                         mov eax, dword ptr [esi + 4]
00300dce  8b4004                         mov eax, dword ptr [eax + 4]
00300dd1  2bc7                           sub eax, edi
00300dd3  0345f4                         add eax, dword ptr [ebp - 0xc]
00300dd6  3bc1                           cmp eax, ecx
00300dd8  7c02                           jl 0x300ddc
00300dda  8bc1                           mov eax, ecx
00300ddc  8945f0                         mov dword ptr [ebp - 0x10], eax
00300ddf  8b45f0                         mov eax, dword ptr [ebp - 0x10]
00300de2  99                             cdq 
00300de3  33c2                           xor eax, edx
00300de5  2bc2                           sub eax, edx
00300de7  83e07f                         and eax, 0x7f
00300dea  33c2                           xor eax, edx
00300dec  2bc2                           sub eax, edx
00300dee  2945f0                         sub dword ptr [ebp - 0x10], eax
00300df1  8b4604                         mov eax, dword ptr [esi + 4]
00300df4  8b4014                         mov eax, dword ptr [eax + 0x14]
00300df7  c1e807                         shr eax, 7
00300dfa  8945e4                         mov dword ptr [ebp - 0x1c], eax
00300dfd  8945d0                         mov dword ptr [ebp - 0x30], eax
00300e00  837df000                       cmp dword ptr [ebp - 0x10], 0
00300e04  0f8e4e010000                   jle 0x300f58
00300e0a  8b45e4                         mov eax, dword ptr [ebp - 0x1c]
00300e0d  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
00300e10  3bc1                           cmp eax, ecx
00300e12  7c02                           jl 0x300e16
00300e14  8bc1                           mov eax, ecx
00300e16  8945f8                         mov dword ptr [ebp - 8], eax
00300e19  8b45d0                         mov eax, dword ptr [ebp - 0x30]
00300e1c  8b55f8                         mov edx, dword ptr [ebp - 8]
00300e1f  0145e4                         add dword ptr [ebp - 0x1c], eax
00300e22  8b4604                         mov eax, dword ptr [esi + 4]
00300e25  8a4818                         mov cl, byte ptr [eax + 0x18]
00300e28  d3e2                           shl edx, cl
00300e2a  52                             push edx
00300e2b  8bce                           mov ecx, esi
00300e2d  e807450000                     call 0x305339
00300e32  ff7634                         push dword ptr [esi + 0x34]
00300e35  8bce                           mov ecx, esi
00300e37  e8ce030000                     call 0x30120a
00300e3c  8945e8                         mov dword ptr [ebp - 0x18], eax
00300e3f  85c0                           test eax, eax
00300e41  0f84a9000000                   je 0x300ef0
00300e47  8b45e8                         mov eax, dword ptr [ebp - 0x18]
00300e4a  8bce                           mov ecx, esi
00300e4c  50                             push eax
00300e4d  8945ec                         mov dword ptr [ebp - 0x14], eax
00300e50  e8b5030000                     call 0x30120a
00300e55  8b4dec                         mov ecx, dword ptr [ebp - 0x14]
00300e58  8945e8                         mov dword ptr [ebp - 0x18], eax
00300e5b  ff75f8                         push dword ptr [ebp - 8]
00300e5e  e80d060000                     call 0x301470
00300e63  8b4dec                         mov ecx, dword ptr [ebp - 0x14]
00300e66  8b4120                         mov eax, dword ptr [ecx + 0x20]
00300e69  83f801                         cmp eax, 1
00300e6c  7416                           je 0x300e84
00300e6e  83f802                         cmp eax, 2
00300e71  7425                           je 0x300e98
00300e73  83f803                         cmp eax, 3
00300e76  7434                           je 0x300eac
00300e78  83f804                         cmp eax, 4
00300e7b  7443                           je 0x300ec0
00300e7d  83f805                         cmp eax, 5
00300e80  7452                           je 0x300ed4
00300e82  eb62                           jmp 0x300ee6
00300e84  ff75f8                         push dword ptr [ebp - 8]
00300e87  53                             push ebx
00300e88  57                             push edi
00300e89  8bce                           mov ecx, esi
00300e8b  ff75f4                         push dword ptr [ebp - 0xc]
00300e8e  ff75ec                         push dword ptr [ebp - 0x14]
00300e91  e8d7fdffff                     call 0x300c6d
00300e96  eb4e                           jmp 0x300ee6
00300e98  ff75f8                         push dword ptr [ebp - 8]
00300e9b  53                             push ebx
00300e9c  57                             push edi
00300e9d  8bce                           mov ecx, esi
00300e9f  ff75f4                         push dword ptr [ebp - 0xc]
00300ea2  ff75ec                         push dword ptr [ebp - 0x14]
00300ea5  e845fcffff                     call 0x300aef
00300eaa  eb3a                           jmp 0x300ee6
00300eac  ff75f8                         push dword ptr [ebp - 8]
00300eaf  53                             push ebx
00300eb0  57                             push edi
00300eb1  8bce                           mov ecx, esi
00300eb3  ff75f4                         push dword ptr [ebp - 0xc]
00300eb6  ff75ec                         push dword ptr [ebp - 0x14]
00300eb9  e8faf9ffff                     call 0x3008b8
00300ebe  eb26                           jmp 0x300ee6
00300ec0  ff75f8                         push dword ptr [ebp - 8]
00300ec3  53                             push ebx
00300ec4  57                             push edi
00300ec5  8bce                           mov ecx, esi
00300ec7  ff75f4                         push dword ptr [ebp - 0xc]
00300eca  ff75ec                         push dword ptr [ebp - 0x14]
00300ecd  e827f9ffff                     call 0x3007f9
00300ed2  eb12                           jmp 0x300ee6
00300ed4  ff75f8                         push dword ptr [ebp - 8]
00300ed7  53                             push ebx
00300ed8  57                             push edi
00300ed9  8bce                           mov ecx, esi
00300edb  ff75f4                         push dword ptr [ebp - 0xc]
00300ede  ff75ec                         push dword ptr [ebp - 0x14]
00300ee1  e833f8ffff                     call 0x300719
00300ee6  837de800                       cmp dword ptr [ebp - 0x18], 0
00300eea  0f8557ffffff                   jne 0x300e47
00300ef0  8b5604                         mov edx, dword ptr [esi + 4]
00300ef3  8bdf                           mov ebx, edi
00300ef5  8b45f8                         mov eax, dword ptr [ebp - 8]
00300ef8  8a4a18                         mov cl, byte ptr [edx + 0x18]
00300efb  d3e3                           shl ebx, cl
00300efd  d3e0                           shl eax, cl
00300eff  50                             push eax
00300f00  8d4dd4                         lea ecx, [ebp - 0x2c]
00300f03  53                             push ebx
00300f04  8d45d8                         lea eax, [ebp - 0x28]
00300f07  51                             push ecx
00300f08  50                             push eax
00300f09  8d4ddc                         lea ecx, [ebp - 0x24]
00300f0c  8d45e0                         lea eax, [ebp - 0x20]
00300f0f  51                             push ecx
00300f10  50                             push eax
00300f11  8b02                           mov eax, dword ptr [edx]
00300f13  8bca                           mov ecx, edx
00300f15  ff502c                         call dword ptr [eax + 0x2c]
00300f18  85c0                           test eax, eax
00300f1a  751c                           jne 0x300f38
00300f1c  53                             push ebx
00300f1d  8bce                           mov ecx, esi
00300f1f  e865440000                     call 0x305389
00300f24  ff75d4                         push dword ptr [ebp - 0x2c]
00300f27  ff75d8                         push dword ptr [ebp - 0x28]
00300f2a  ff75dc                         push dword ptr [ebp - 0x24]
00300f2d  8b4e04                         mov ecx, dword ptr [esi + 4]
00300f30  ff75e0                         push dword ptr [ebp - 0x20]
00300f33  8b19                           mov ebx, dword ptr [ecx]
00300f35  ff5330                         call dword ptr [ebx + 0x30]
00300f38  037df8                         add edi, dword ptr [ebp - 8]
00300f3b  8b4604                         mov eax, dword ptr [esi + 4]
00300f3e  8b4004                         mov eax, dword ptr [eax + 4]
00300f41  3bf8                           cmp edi, eax
00300f43  7c02                           jl 0x300f47
00300f45  2bf8                           sub edi, eax
00300f47  33db                           xor ebx, ebx
00300f49  8b45f8                         mov eax, dword ptr [ebp - 8]
00300f4c  2945f0                         sub dword ptr [ebp - 0x10], eax
00300f4f  395df0                         cmp dword ptr [ebp - 0x10], ebx
00300f52  0f8fb2feffff                   jg 0x300e0a
00300f58  897e28                         mov dword ptr [esi + 0x28], edi
00300f5b  3b7dfc                         cmp edi, dword ptr [ebp - 4]
00300f5e  7e0a                           jle 0x300f6a
00300f60  2b7dfc                         sub edi, dword ptr [ebp - 4]
00300f63  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00300f66  8939                           mov dword ptr [ecx], edi
00300f68  eb10                           jmp 0x300f7a
00300f6a  8b4604                         mov eax, dword ptr [esi + 4]
00300f6d  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00300f70  8b4004                         mov eax, dword ptr [eax + 4]
00300f73  2b45fc                         sub eax, dword ptr [ebp - 4]
00300f76  03c7                           add eax, edi
00300f78  8901                           mov dword ptr [ecx], eax
00300f7a  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00300f7d  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00300f80  89462c                         mov dword ptr [esi + 0x2c], eax
00300f83  894e24                         mov dword ptr [esi + 0x24], ecx
00300f86  ff7634                         push dword ptr [esi + 0x34]
00300f89  8bce                           mov ecx, esi
00300f8b  e87a020000                     call 0x30120a
00300f90  8bf8                           mov edi, eax
00300f92  85ff                           test edi, edi
00300f94  7448                           je 0x300fde
00300f96  8bcf                           mov ecx, edi
00300f98  e814060000                     call 0x3015b1
00300f9d  85c0                           test eax, eax
00300f9f  742f                           je 0x300fd0
00300fa1  6a00                           push 0
00300fa3  8d45f0                         lea eax, [ebp - 0x10]
00300fa6  50                             push eax
00300fa7  8b1e                           mov ebx, dword ptr [esi]
00300fa9  57                             push edi
00300faa  8bce                           mov ecx, esi
00300fac  ff5324                         call dword ptr [ebx + 0x24]
00300faf  8d45f8                         lea eax, [ebp - 8]
00300fb2  8bcf                           mov ecx, edi
00300fb4  50                             push eax
00300fb5  ff75f0                         push dword ptr [ebp - 0x10]
00300fb8  e8fe050000                     call 0x3015bb
00300fbd  8b5514                         mov edx, dword ptr [ebp + 0x14]
00300fc0  8b45f8                         mov eax, dword ptr [ebp - 8]
00300fc3  8b0a                           mov ecx, dword ptr [edx]
00300fc5  3bc8                           cmp ecx, eax
00300fc7  7c02                           jl 0x300fcb
00300fc9  8bc8                           mov ecx, eax
00300fcb  8b5514                         mov edx, dword ptr [ebp + 0x14]
00300fce  890a                           mov dword ptr [edx], ecx
00300fd0  57                             push edi
00300fd1  8bce                           mov ecx, esi
00300fd3  e832020000                     call 0x30120a
00300fd8  8bf8                           mov edi, eax
00300fda  85ff                           test edi, edi
00300fdc  75b8                           jne 0x300f96
00300fde  806608fe                       and byte ptr [esi + 8], 0xfe
00300fe2  5f                             pop edi
00300fe3  5e                             pop esi
00300fe4  5b                             pop ebx
00300fe5  8be5                           mov esp, ebp
00300fe7  5d                             pop ebp
00300fe8  c21000                         ret 0x10
00300feb  56                             push esi
00300fec  8bf1                           mov esi, ecx
00300fee  83790c00                       cmp dword ptr [ecx + 0xc], 0
00300ff2  7514                           jne 0x301008
00300ff4  837e2000                       cmp dword ptr [esi + 0x20], 0
00300ff8  7407                           je 0x301001
00300ffa  8bce                           mov ecx, esi
00300ffc  e866000000                     call 0x301067
00301001  c7460c01000000                 mov dword ptr [esi + 0xc], 1
00301008  33c0                           xor eax, eax
0030100a  5e                             pop esi
0030100b  c3                             ret 
0030100c  83790c00                       cmp dword ptr [ecx + 0xc], 0
00301010  7504                           jne 0x301016
00301012  33c0                           xor eax, eax
00301014  eb17                           jmp 0x30102d
00301016  33c0                           xor eax, eax
00301018  89410c                         mov dword ptr [ecx + 0xc], eax
0030101b  394120                         cmp dword ptr [ecx + 0x20], eax
0030101e  7408                           je 0x301028
00301020  8b4904                         mov ecx, dword ptr [ecx + 4]
00301023  8b01                           mov eax, dword ptr [ecx]
00301025  ff501c                         call dword ptr [eax + 0x1c]
00301028  b801000000                     mov eax, 1
0030102d  c3                             ret 
0030102e  56                             push esi
0030102f  8bf1                           mov esi, ecx
00301031  c7412001000000                 mov dword ptr [ecx + 0x20], 1
00301038  e8e9010000                     call 0x301226
0030103d  85c0                           test eax, eax
0030103f  7407                           je 0x301048
00301041  8bce                           mov ecx, esi
00301043  e81f000000                     call 0x301067
00301048  5e                             pop esi
00301049  c3                             ret 
0030104a  56                             push esi
0030104b  8bf1                           mov esi, ecx
0030104d  c7412000000000                 mov dword ptr [ecx + 0x20], 0
00301054  e8cd010000                     call 0x301226
00301059  85c0                           test eax, eax
0030105b  7408                           je 0x301065
0030105d  8b4e04                         mov ecx, dword ptr [esi + 4]
00301060  8b01                           mov eax, dword ptr [ecx]
00301062  ff501c                         call dword ptr [eax + 0x1c]
00301065  5e                             pop esi
00301066  c3                             ret 
00301067  55                             push ebp
00301068  8bec                           mov ebp, esp
0030106a  83ec08                         sub esp, 8
0030106d  53                             push ebx
0030106e  56                             push esi
0030106f  57                             push edi
00301070  8d7904                         lea edi, [ecx + 4]
00301073  33db                           xor ebx, ebx
00301075  8b17                           mov edx, dword ptr [edi]
00301077  8b4204                         mov eax, dword ptr [edx + 4]
0030107a  8a4a18                         mov cl, byte ptr [edx + 0x18]
0030107d  d3e0                           shl eax, cl
0030107f  50                             push eax
00301080  8d4dfc                         lea ecx, [ebp - 4]
00301083  53                             push ebx
00301084  8d45f8                         lea eax, [ebp - 8]
00301087  53                             push ebx
00301088  8b32                           mov esi, dword ptr [edx]
0030108a  53                             push ebx
0030108b  51                             push ecx
0030108c  50                             push eax
0030108d  8bca                           mov ecx, edx
0030108f  ff562c                         call dword ptr [esi + 0x2c]
00301092  8bf0                           mov esi, eax
00301094  85f6                           test esi, esi
00301096  7548                           jne 0x3010e0
00301098  8b07                           mov eax, dword ptr [edi]
0030109a  f6401001                       test byte ptr [eax + 0x10], 1
0030109e  7414                           je 0x3010b4
003010a0  395dfc                         cmp dword ptr [ebp - 4], ebx
003010a3  7e23                           jle 0x3010c8
003010a5  8b45f8                         mov eax, dword ptr [ebp - 8]
003010a8  c6041800                       mov byte ptr [eax + ebx], 0
003010ac  43                             inc ebx
003010ad  3b5dfc                         cmp ebx, dword ptr [ebp - 4]
003010b0  7cf3                           jl 0x3010a5
003010b2  eb14                           jmp 0x3010c8
003010b4  33c0                           xor eax, eax
003010b6  3945fc                         cmp dword ptr [ebp - 4], eax
003010b9  7e0d                           jle 0x3010c8
003010bb  8b4df8                         mov ecx, dword ptr [ebp - 8]
003010be  c6040180                       mov byte ptr [ecx + eax], 0x80
003010c2  40                             inc eax
003010c3  3945fc                         cmp dword ptr [ebp - 4], eax
003010c6  7ff3                           jg 0x3010bb
003010c8  8b0f                           mov ecx, dword ptr [edi]
003010ca  6a00                           push 0
003010cc  6a00                           push 0
003010ce  8b19                           mov ebx, dword ptr [ecx]
003010d0  ff75fc                         push dword ptr [ebp - 4]
003010d3  ff75f8                         push dword ptr [ebp - 8]
003010d6  ff5330                         call dword ptr [ebx + 0x30]
003010d9  8b0f                           mov ecx, dword ptr [edi]
003010db  8b19                           mov ebx, dword ptr [ecx]
003010dd  ff5318                         call dword ptr [ebx + 0x18]
003010e0  8bc6                           mov eax, esi
003010e2  5f                             pop edi
003010e3  5e                             pop esi
003010e4  5b                             pop ebx
003010e5  8be5                           mov esp, ebp
003010e7  5d                             pop ebp
003010e8  c3                             ret 
003010e9  56                             push esi
003010ea  57                             push edi
003010eb  8bf9                           mov edi, ecx
003010ed  e834010000                     call 0x301226
003010f2  85c0                           test eax, eax
003010f4  741a                           je 0x301110
003010f6  837f2000                       cmp dword ptr [edi + 0x20], 0
003010fa  7507                           jne 0x301103
003010fc  8bcf                           mov ecx, edi
003010fe  e864ffffff                     call 0x301067
00301103  837f0c01                       cmp dword ptr [edi + 0xc], 1
00301107  7507                           jne 0x301110
00301109  c7470c02000000                 mov dword ptr [edi + 0xc], 2
00301110  8b74240c                       mov esi, dword ptr [esp + 0xc]
00301114  8b07                           mov eax, dword ptr [edi]
00301116  c7462001000000                 mov dword ptr [esi + 0x20], 1
0030111d  c7462400000000                 mov dword ptr [esi + 0x24], 0
00301124  8b4e30                         mov ecx, dword ptr [esi + 0x30]
00301127  894e44                         mov dword ptr [esi + 0x44], ecx
0030112a  8bcf                           mov ecx, edi
0030112c  83c734                         add edi, 0x34
0030112f  ff5030                         call dword ptr [eax + 0x30]
00301132  50                             push eax
00301133  8bce                           mov ecx, esi
00301135  e8df030000                     call 0x301519
0030113a  8b0f                           mov ecx, dword ptr [edi]
0030113c  8b4118                         mov eax, dword ptr [ecx + 0x18]
0030113f  894618                         mov dword ptr [esi + 0x18], eax
00301142  8b0f                           mov ecx, dword ptr [edi]
00301144  8b4118                         mov eax, dword ptr [ecx + 0x18]
00301147  89701c                         mov dword ptr [eax + 0x1c], esi
0030114a  8b0f                           mov ecx, dword ptr [edi]
0030114c  897118                         mov dword ptr [ecx + 0x18], esi
0030114f  8b0f                           mov ecx, dword ptr [edi]
00301151  5f                             pop edi
00301152  894e1c                         mov dword ptr [esi + 0x1c], ecx
00301155  5e                             pop esi
00301156  c20400                         ret 4
00301159  53                             push ebx
0030115a  56                             push esi
0030115b  57                             push edi
0030115c  8bf1                           mov esi, ecx
0030115e  8b7c2410                       mov edi, dword ptr [esp + 0x10]
00301162  8d571c                         lea edx, [edi + 0x1c]
00301165  8d4f18                         lea ecx, [edi + 0x18]
00301168  8b01                           mov eax, dword ptr [ecx]
0030116a  8b1a                           mov ebx, dword ptr [edx]
0030116c  894318                         mov dword ptr [ebx + 0x18], eax
0030116f  8b02                           mov eax, dword ptr [edx]
00301171  8b19                           mov ebx, dword ptr [ecx]
00301173  89431c                         mov dword ptr [ebx + 0x1c], eax
00301176  33db                           xor ebx, ebx
00301178  8919                           mov dword ptr [ecx], ebx
0030117a  891a                           mov dword ptr [edx], ebx
0030117c  8bcf                           mov ecx, edi
0030117e  e8fa030000                     call 0x30157d
00301183  895f20                         mov dword ptr [edi + 0x20], ebx
00301186  395e20                         cmp dword ptr [esi + 0x20], ebx
00301189  751a                           jne 0x3011a5
0030118b  8bce                           mov ecx, esi
0030118d  e894000000                     call 0x301226
00301192  85c0                           test eax, eax
00301194  740f                           je 0x3011a5
00301196  8b4e04                         mov ecx, dword ptr [esi + 4]
00301199  8b01                           mov eax, dword ptr [ecx]
0030119b  ff501c                         call dword ptr [eax + 0x1c]
0030119e  c7460c01000000                 mov dword ptr [esi + 0xc], 1
003011a5  5f                             pop edi
003011a6  5e                             pop esi
003011a7  5b                             pop ebx
003011a8  c20400                         ret 4
003011ab  56                             push esi
003011ac  57                             push edi
003011ad  8bf9                           mov edi, ecx
003011af  8b74240c                       mov esi, dword ptr [esp + 0xc]
003011b3  8b4628                         mov eax, dword ptr [esi + 0x28]
003011b6  a810                           test al, 0x10
003011b8  7526                           jne 0x3011e0
003011ba  0c10                           or al, 0x10
003011bc  8bce                           mov ecx, esi
003011be  894628                         mov dword ptr [esi + 0x28], eax
003011c1  e872020000                     call 0x301438
003011c6  85c0                           test eax, eax
003011c8  7416                           je 0x3011e0
003011ca  8b07                           mov eax, dword ptr [edi]
003011cc  8bcf                           mov ecx, edi
003011ce  ff5030                         call dword ptr [eax + 0x30]
003011d1  50                             push eax
003011d2  8bce                           mov ecx, esi
003011d4  e840030000                     call 0x301519
003011d9  8bce                           mov ecx, esi
003011db  e860020000                     call 0x301440
003011e0  5f                             pop edi
003011e1  5e                             pop esi
003011e2  c20400                         ret 4
003011e5  56                             push esi
003011e6  8b742408                       mov esi, dword ptr [esp + 8]
003011ea  f6462810                       test byte ptr [esi + 0x28], 0x10
003011ee  7416                           je 0x301206
003011f0  8bce                           mov ecx, esi
003011f2  e841020000                     call 0x301438
003011f7  85c0                           test eax, eax
003011f9  7407                           je 0x301202
003011fb  8bce                           mov ecx, esi
003011fd  e87b030000                     call 0x30157d
00301202  806628ef                       and byte ptr [esi + 0x28], 0xef
00301206  5e                             pop esi
00301207  c20400                         ret 4
0030120a  8b442404                       mov eax, dword ptr [esp + 4]
0030120e  8b5018                         mov edx, dword ptr [eax + 0x18]
00301211  8b4134                         mov eax, dword ptr [ecx + 0x34]
00301214  2bc2                           sub eax, edx
00301216  83f801                         cmp eax, 1
00301219  b800000000                     mov eax, 0
0030121e  83d0ff                         adc eax, -1
00301221  23c2                           and eax, edx
00301223  c20400                         ret 4
00301226  8b4934                         mov ecx, dword ptr [ecx + 0x34]
00301229  33c0                           xor eax, eax
0030122b  394918                         cmp dword ptr [ecx + 0x18], ecx
0030122e  0f94c0                         sete al
00301231  c3                             ret 
00301232  55                             push ebp
00301233  33c0                           xor eax, eax
00301235  8bec                           mov ebp, esp
00301237  83ec0c                         sub esp, 0xc
0030123a  53                             push ebx
0030123b  39450c                         cmp dword ptr [ebp + 0xc], eax
0030123e  56                             push esi
0030123f  57                             push edi
00301240  8bf9                           mov edi, ecx
00301242  7405                           je 0x301249
00301244  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00301247  8901                           mov dword ptr [ecx], eax
00301249  33c9                           xor ecx, ecx
0030124b  394d10                         cmp dword ptr [ebp + 0x10], ecx
0030124e  7405                           je 0x301255
00301250  8b4510                         mov eax, dword ptr [ebp + 0x10]
00301253  8908                           mov dword ptr [eax], ecx
00301255  8b4f04                         mov ecx, dword ptr [edi + 4]
00301258  8d45f4                         lea eax, [ebp - 0xc]
0030125b  50                             push eax
0030125c  8d55fc                         lea edx, [ebp - 4]
0030125f  52                             push edx
00301260  8b19                           mov ebx, dword ptr [ecx]
00301262  ff5320                         call dword ptr [ebx + 0x20]
00301265  85c0                           test eax, eax
00301267  7408                           je 0x301271
00301269  33c0                           xor eax, eax
0030126b  8945f4                         mov dword ptr [ebp - 0xc], eax
0030126e  8945fc                         mov dword ptr [ebp - 4], eax
00301271  8b7508                         mov esi, dword ptr [ebp + 8]
00301274  8b4624                         mov eax, dword ptr [esi + 0x24]
00301277  85c0                           test eax, eax
00301279  7449                           je 0x3012c4
0030127b  83f801                         cmp eax, 1
0030127e  7c0a                           jl 0x30128a
00301280  83f802                         cmp eax, 2
00301283  7e4b                           jle 0x3012d0
00301285  83f803                         cmp eax, 3
00301288  7478                           je 0x301302
0030128a  8b5dfc                         mov ebx, dword ptr [ebp - 4]
0030128d  8b4620                         mov eax, dword ptr [esi + 0x20]
00301290  83f801                         cmp eax, 1
00301293  7c1b                           jl 0x3012b0
00301295  83f803                         cmp eax, 3
00301298  0f8e99000000                   jle 0x301337
0030129e  83f804                         cmp eax, 4
003012a1  0f8498000000                   je 0x30133f
003012a7  83f805                         cmp eax, 5
003012aa  0f84ae000000                   je 0x30135e
003012b0  8b4dfc                         mov ecx, dword ptr [ebp - 4]
003012b3  837e2400                       cmp dword ptr [esi + 0x24], 0
003012b7  0f85bd000000                   jne 0x30137a
003012bd  33c0                           xor eax, eax
003012bf  e9e2000000                     jmp 0x3013a6
003012c4  c745f800000000                 mov dword ptr [ebp - 8], 0
003012cb  8b5f28                         mov ebx, dword ptr [edi + 0x28]
003012ce  ebbd                           jmp 0x30128d
003012d0  8b5e48                         mov ebx, dword ptr [esi + 0x48]
003012d3  8b4f28                         mov ecx, dword ptr [edi + 0x28]
003012d6  2b4df4                         sub ecx, dword ptr [ebp - 0xc]
003012d9  7906                           jns 0x3012e1
003012db  8b4704                         mov eax, dword ptr [edi + 4]
003012de  034804                         add ecx, dword ptr [eax + 4]
003012e1  8b4644                         mov eax, dword ptr [esi + 0x44]
003012e4  f7e9                           imul ecx
003012e6  8bc8                           mov ecx, eax
003012e8  8955f8                         mov dword ptr [ebp - 8], edx
003012eb  8b4704                         mov eax, dword ptr [edi + 4]
003012ee  8b4014                         mov eax, dword ptr [eax + 0x14]
003012f1  99                             cdq 
003012f2  52                             push edx
003012f3  50                             push eax
003012f4  ff75f8                         push dword ptr [ebp - 8]
003012f7  51                             push ecx
003012f8  e8c3eddfff                     call 0x1000c0
003012fd  8945f8                         mov dword ptr [ebp - 8], eax
00301300  eb8b                           jmp 0x30128d
00301302  8b5dfc                         mov ebx, dword ptr [ebp - 4]
00301305  8b4f28                         mov ecx, dword ptr [edi + 0x28]
00301308  2b4df4                         sub ecx, dword ptr [ebp - 0xc]
0030130b  7906                           jns 0x301313
0030130d  8b4704                         mov eax, dword ptr [edi + 4]
00301310  034804                         add ecx, dword ptr [eax + 4]
00301313  8b4644                         mov eax, dword ptr [esi + 0x44]
00301316  f7e9                           imul ecx
00301318  8bc8                           mov ecx, eax
0030131a  8955f8                         mov dword ptr [ebp - 8], edx
0030131d  8b4704                         mov eax, dword ptr [edi + 4]
00301320  8b4014                         mov eax, dword ptr [eax + 0x14]
00301323  99                             cdq 
00301324  52                             push edx
00301325  50                             push eax
00301326  ff75f8                         push dword ptr [ebp - 8]
00301329  51                             push ecx
0030132a  e891eddfff                     call 0x1000c0
0030132f  8945f8                         mov dword ptr [ebp - 8], eax
00301332  e956ffffff                     jmp 0x30128d
00301337  8b4f28                         mov ecx, dword ptr [edi + 0x28]
0030133a  e974ffffff                     jmp 0x3012b3
0030133f  8b45fc                         mov eax, dword ptr [ebp - 4]
00301342  8b4e4c                         mov ecx, dword ptr [esi + 0x4c]
00301345  394650                         cmp dword ptr [esi + 0x50], eax
00301348  0f8e65ffffff                   jle 0x3012b3
0030134e  3bc1                           cmp eax, ecx
00301350  0f8c5dffffff                   jl 0x3012b3
00301356  8d4b01                         lea ecx, [ebx + 1]
00301359  e955ffffff                     jmp 0x3012b3
0030135e  8b4e4c                         mov ecx, dword ptr [esi + 0x4c]
00301361  394dfc                         cmp dword ptr [ebp - 4], ecx
00301364  7d0c                           jge 0x301372
00301366  8b45fc                         mov eax, dword ptr [ebp - 4]
00301369  394650                         cmp dword ptr [esi + 0x50], eax
0030136c  0f8e41ffffff                   jle 0x3012b3
00301372  8d4b01                         lea ecx, [ebx + 1]
00301375  e939ffffff                     jmp 0x3012b3
0030137a  2bcb                           sub ecx, ebx
0030137c  85c9                           test ecx, ecx
0030137e  7f06                           jg 0x301386
00301380  8b4704                         mov eax, dword ptr [edi + 4]
00301383  034804                         add ecx, dword ptr [eax + 4]
00301386  49                             dec ecx
00301387  85c9                           test ecx, ecx
00301389  7f02                           jg 0x30138d
0030138b  33c9                           xor ecx, ecx
0030138d  8b4644                         mov eax, dword ptr [esi + 0x44]
00301390  f7e9                           imul ecx
00301392  8bc8                           mov ecx, eax
00301394  8bda                           mov ebx, edx
00301396  8b4704                         mov eax, dword ptr [edi + 4]
00301399  8b4014                         mov eax, dword ptr [eax + 0x14]
0030139c  99                             cdq 
0030139d  52                             push edx
0030139e  50                             push eax
0030139f  53                             push ebx
003013a0  51                             push ecx
003013a1  e81aeddfff                     call 0x1000c0
003013a6  8b4e54                         mov ecx, dword ptr [esi + 0x54]
003013a9  8bd1                           mov edx, ecx
003013ab  2bd0                           sub edx, eax
003013ad  7907                           jns 0x3013b6
003013af  8b4604                         mov eax, dword ptr [esi + 4]
003013b2  03d0                           add edx, eax
003013b4  78fc                           js 0x3013b2
003013b6  8b4630                         mov eax, dword ptr [esi + 0x30]
003013b9  6bc00a                         imul eax, eax, 0xa
003013bc  c1e80a                         shr eax, 0xa
003013bf  2b45f8                         sub eax, dword ptr [ebp - 8]
003013c2  8d3c08                         lea edi, [eax + ecx]
003013c5  8b4604                         mov eax, dword ptr [esi + 4]
003013c8  3bc7                           cmp eax, edi
003013ca  7f06                           jg 0x3013d2
003013cc  2bf8                           sub edi, eax
003013ce  3bf8                           cmp edi, eax
003013d0  7dfa                           jge 0x3013cc
003013d2  85ff                           test edi, edi
003013d4  7d04                           jge 0x3013da
003013d6  03f8                           add edi, eax
003013d8  78fc                           js 0x3013d6
003013da  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003013de  740a                           je 0x3013ea
003013e0  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
003013e3  d3e2                           shl edx, cl
003013e5  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
003013e8  8911                           mov dword ptr [ecx], edx
003013ea  837d1000                       cmp dword ptr [ebp + 0x10], 0
003013ee  740a                           je 0x3013fa
003013f0  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
003013f3  8b4510                         mov eax, dword ptr [ebp + 0x10]
003013f6  d3e7                           shl edi, cl
003013f8  8938                           mov dword ptr [eax], edi
003013fa  5f                             pop edi
003013fb  5e                             pop esi
003013fc  5b                             pop ebx
003013fd  8be5                           mov esp, ebp
003013ff  5d                             pop ebp
00301400  c20c00                         ret 0xc
00301403  33c0                           xor eax, eax
00301405  8b542404                       mov edx, dword ptr [esp + 4]
00301409  894174                         mov dword ptr [ecx + 0x74], eax
0030140c  894178                         mov dword ptr [ecx + 0x78], eax
0030140f  8bc1                           mov eax, ecx
00301411  895114                         mov dword ptr [ecx + 0x14], edx
00301414  c7417c80000000                 mov dword ptr [ecx + 0x7c], 0x80
0030141b  c20400                         ret 4
0030141e  56                             push esi
0030141f  8b7168                         mov esi, dword ptr [ecx + 0x68]
00301422  85f6                           test esi, esi
00301424  7410                           je 0x301436
00301426  8bce                           mov ecx, esi
00301428  e8ce400000                     call 0x3054fb
0030142d  56                             push esi
0030142e  e835f1ffff                     call 0x300568
00301433  83c404                         add esp, 4
00301436  5e                             pop esi
00301437  c3                             ret 
00301438  83792001                       cmp dword ptr [ecx + 0x20], 1
0030143c  1bc0                           sbb eax, eax
0030143e  40                             inc eax
0030143f  c3                             ret 
00301440  56                             push esi
00301441  33c0                           xor eax, eax
00301443  8901                           mov dword ptr [ecx], eax
00301445  8bf1                           mov esi, ecx
00301447  f6412810                       test byte ptr [ecx + 0x28], 0x10
0030144b  7421                           je 0x30146e
0030144d  394670                         cmp dword ptr [esi + 0x70], eax
00301450  751c                           jne 0x30146e
00301452  8b4610                         mov eax, dword ptr [esi + 0x10]
00301455  ff7044                         push dword ptr [eax + 0x44]
00301458  e8c6530000                     call 0x306823
0030145d  83c404                         add esp, 4
00301460  8b4e10                         mov ecx, dword ptr [esi + 0x10]
00301463  ff7148                         push dword ptr [ecx + 0x48]
00301466  e8b8530000                     call 0x306823
0030146b  83c404                         add esp, 4
0030146e  5e                             pop esi
0030146f  c3                             ret 
00301470  56                             push esi
00301471  8bf1                           mov esi, ecx
00301473  f6412810                       test byte ptr [ecx + 0x28], 0x10
00301477  742a                           je 0x3014a3
00301479  837e7000                       cmp dword ptr [esi + 0x70], 0
0030147d  7524                           jne 0x3014a3
0030147f  8b4e10                         mov ecx, dword ptr [esi + 0x10]
00301482  ff742408                       push dword ptr [esp + 8]
00301486  ff7144                         push dword ptr [ecx + 0x44]
00301489  e871540000                     call 0x3068ff
0030148e  83c408                         add esp, 8
00301491  8b5610                         mov edx, dword ptr [esi + 0x10]
00301494  ff742408                       push dword ptr [esp + 8]
00301498  ff7248                         push dword ptr [edx + 0x48]
0030149b  e85f540000                     call 0x3068ff
003014a0  83c408                         add esp, 8
003014a3  5e                             pop esi
003014a4  c20400                         ret 4
003014a7  56                             push esi
003014a8  57                             push edi
003014a9  8bf9                           mov edi, ecx
003014ab  8b74240c                       mov esi, dword ptr [esp + 0xc]
003014af  2937                           sub dword ptr [edi], esi
003014b1  f6472810                       test byte ptr [edi + 0x28], 0x10
003014b5  7424                           je 0x3014db
003014b7  837f7000                       cmp dword ptr [edi + 0x70], 0
003014bb  751e                           jne 0x3014db
003014bd  56                             push esi
003014be  8b4710                         mov eax, dword ptr [edi + 0x10]
003014c1  ff7044                         push dword ptr [eax + 0x44]
003014c4  e8d6530000                     call 0x30689f
003014c9  83c408                         add esp, 8
003014cc  8b4f10                         mov ecx, dword ptr [edi + 0x10]
003014cf  56                             push esi
003014d0  ff7148                         push dword ptr [ecx + 0x48]
003014d3  e8c7530000                     call 0x30689f
003014d8  83c408                         add esp, 8
003014db  5f                             pop edi
003014dc  5e                             pop esi
003014dd  c20400                         ret 4
003014e0  56                             push esi
003014e1  57                             push edi
003014e2  8bf9                           mov edi, ecx
003014e4  8b74240c                       mov esi, dword ptr [esp + 0xc]
003014e8  0137                           add dword ptr [edi], esi
003014ea  f6472810                       test byte ptr [edi + 0x28], 0x10
003014ee  7424                           je 0x301514
003014f0  837f7000                       cmp dword ptr [edi + 0x70], 0
003014f4  751e                           jne 0x301514
003014f6  56                             push esi
003014f7  8b4710                         mov eax, dword ptr [edi + 0x10]
003014fa  ff7044                         push dword ptr [eax + 0x44]
003014fd  e87d530000                     call 0x30687f
00301502  83c408                         add esp, 8
00301505  8b4f10                         mov ecx, dword ptr [edi + 0x10]
00301508  56                             push esi
00301509  ff7148                         push dword ptr [ecx + 0x48]
0030150c  e86e530000                     call 0x30687f
00301511  83c408                         add esp, 8
00301514  5f                             pop edi
00301515  5e                             pop esi
00301516  c20400                         ret 4
00301519  53                             push ebx
0030151a  56                             push esi
0030151b  57                             push edi
0030151c  8bf1                           mov esi, ecx
0030151e  55                             push ebp
0030151f  bf01000000                     mov edi, 1
00301524  33ed                           xor ebp, ebp
00301526  f6462810                       test byte ptr [esi + 0x28], 0x10
0030152a  892e                           mov dword ptr [esi], ebp
0030152c  743e                           je 0x30156c
0030152e  8d5e10                         lea ebx, [esi + 0x10]
00301531  ff742414                       push dword ptr [esp + 0x14]
00301535  8b0b                           mov ecx, dword ptr [ebx]
00301537  ff7144                         push dword ptr [ecx + 0x44]
0030153a  e803520000                     call 0x306742
0030153f  83c408                         add esp, 8
00301542  8bf8                           mov edi, eax
00301544  85ff                           test edi, edi
00301546  7424                           je 0x30156c
00301548  8b0b                           mov ecx, dword ptr [ebx]
0030154a  ff742414                       push dword ptr [esp + 0x14]
0030154e  ff7148                         push dword ptr [ecx + 0x48]
00301551  e8ec510000                     call 0x306742
00301556  83c408                         add esp, 8
00301559  8bf8                           mov edi, eax
0030155b  85ff                           test edi, edi
0030155d  750d                           jne 0x30156c
0030155f  8b03                           mov eax, dword ptr [ebx]
00301561  ff7044                         push dword ptr [eax + 0x44]
00301564  e887520000                     call 0x3067f0
00301569  83c404                         add esp, 4
0030156c  5d                             pop ebp
0030156d  83ff01                         cmp edi, 1
00301570  1bc0                           sbb eax, eax
00301572  5f                             pop edi
00301573  f7d8                           neg eax
00301575  894670                         mov dword ptr [esi + 0x70], eax
00301578  5e                             pop esi
00301579  5b                             pop ebx
0030157a  c20400                         ret 4
0030157d  56                             push esi
0030157e  8bf1                           mov esi, ecx
00301580  f6412810                       test byte ptr [ecx + 0x28], 0x10
00301584  7422                           je 0x3015a8
00301586  837e7000                       cmp dword ptr [esi + 0x70], 0
0030158a  751c                           jne 0x3015a8
0030158c  8b4610                         mov eax, dword ptr [esi + 0x10]
0030158f  ff7044                         push dword ptr [eax + 0x44]
00301592  e859520000                     call 0x3067f0
00301597  83c404                         add esp, 4
0030159a  8b4e10                         mov ecx, dword ptr [esi + 0x10]
0030159d  ff7148                         push dword ptr [ecx + 0x48]
003015a0  e84b520000                     call 0x3067f0
003015a5  83c404                         add esp, 4
003015a8  c7467000000000                 mov dword ptr [esi + 0x70], 0
003015af  5e                             pop esi
003015b0  c3                             ret 
003015b1  8b4168                         mov eax, dword ptr [ecx + 0x68]
003015b4  833801                         cmp dword ptr [eax], 1
003015b7  1bc0                           sbb eax, eax
003015b9  40                             inc eax
003015ba  c3                             ret 
003015bb  55                             push ebp
003015bc  8bec                           mov ebp, esp
003015be  83ec04                         sub esp, 4
003015c1  56                             push esi
003015c2  8d45fc                         lea eax, [ebp - 4]
003015c5  57                             push edi
003015c6  8bf1                           mov esi, ecx
003015c8  50                             push eax
003015c9  8b4e68                         mov ecx, dword ptr [esi + 0x68]
003015cc  ff7508                         push dword ptr [ebp + 8]
003015cf  e8283f0000                     call 0x3054fc
003015d4  8b45fc                         mov eax, dword ptr [ebp - 4]
003015d7  8a4e2c                         mov cl, byte ptr [esi + 0x2c]
003015da  d3f8                           sar eax, cl
003015dc  99                             cdq 
003015dd  6a00                           push 0
003015df  68e8030000                     push 0x3e8
003015e4  52                             push edx
003015e5  50                             push eax
003015e6  e881ebdfff                     call 0x10016c
003015eb  8bc8                           mov ecx, eax
003015ed  8bfa                           mov edi, edx
003015ef  8b4630                         mov eax, dword ptr [esi + 0x30]
003015f2  99                             cdq 
003015f3  52                             push edx
003015f4  50                             push eax
003015f5  57                             push edi
003015f6  51                             push ecx
003015f7  e8c4eadfff                     call 0x1000c0
003015fc  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
003015ff  5f                             pop edi
00301600  5e                             pop esi
00301601  8901                           mov dword ptr [ecx], eax
00301603  8be5                           mov esp, ebp
00301605  5d                             pop ebp
00301606  c20800                         ret 8
00301609  8b4968                         mov ecx, dword ptr [ecx + 0x68]
0030160c  e9823f0000                     jmp 0x305593
00301611  55                             push ebp
00301612  8bec                           mov ebp, esp
00301614  53                             push ebx
00301615  56                             push esi
00301616  57                             push edi
00301617  8b7514                         mov esi, dword ptr [ebp + 0x14]
0030161a  8b0e                           mov ecx, dword ptr [esi]
0030161c  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
0030161f  733b                           jae 0x30165c
00301621  8b5508                         mov edx, dword ptr [ebp + 8]
00301624  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00301627  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030162b  7e2f                           jle 0x30165c
0030162d  8b07                           mov eax, dword ptr [edi]
0030162f  0fb618                         movzx ebx, byte ptr [eax]
00301632  81eb80000000                   sub ebx, 0x80
00301638  01450c                         add dword ptr [ebp + 0xc], eax
0030163b  c1e308                         shl ebx, 8
0030163e  40                             inc eax
0030163f  8907                           mov dword ptr [edi], eax
00301641  0119                           add dword ptr [ecx], ebx
00301643  83c104                         add ecx, 4
00301646  8b07                           mov eax, dword ptr [edi]
00301648  29450c                         sub dword ptr [ebp + 0xc], eax
0030164b  394510                         cmp dword ptr [ebp + 0x10], eax
0030164e  7705                           ja 0x301655
00301650  2b4208                         sub eax, dword ptr [edx + 8]
00301653  8907                           mov dword ptr [edi], eax
00301655  ff02                           inc dword ptr [edx]
00301657  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
0030165a  72cb                           jb 0x301627
0030165c  33c0                           xor eax, eax
0030165e  5f                             pop edi
0030165f  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301663  0f9ec0                         setle al
00301666  890e                           mov dword ptr [esi], ecx
00301668  5e                             pop esi
00301669  5b                             pop ebx
0030166a  5d                             pop ebp
0030166b  c3                             ret 
0030166c  55                             push ebp
0030166d  8b442414                       mov eax, dword ptr [esp + 0x14]
00301671  8bec                           mov ebp, esp
00301673  53                             push ebx
00301674  56                             push esi
00301675  8b10                           mov edx, dword ptr [eax]
00301677  57                             push edi
00301678  3b5518                         cmp edx, dword ptr [ebp + 0x18]
0030167b  734f                           jae 0x3016cc
0030167d  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301680  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00301683  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301687  7e43                           jle 0x3016cc
00301689  8b06                           mov eax, dword ptr [esi]
0030168b  0fb638                         movzx edi, byte ptr [eax]
0030168e  0fb65801                       movzx ebx, byte ptr [eax + 1]
00301692  81ef80000000                   sub edi, 0x80
00301698  81eb80000000                   sub ebx, 0x80
0030169e  c1e708                         shl edi, 8
003016a1  01450c                         add dword ptr [ebp + 0xc], eax
003016a4  c1e308                         shl ebx, 8
003016a7  83c002                         add eax, 2
003016aa  8906                           mov dword ptr [esi], eax
003016ac  8d041f                         lea eax, [edi + ebx]
003016af  d1f8                           sar eax, 1
003016b1  0102                           add dword ptr [edx], eax
003016b3  83c204                         add edx, 4
003016b6  8b06                           mov eax, dword ptr [esi]
003016b8  29450c                         sub dword ptr [ebp + 0xc], eax
003016bb  394510                         cmp dword ptr [ebp + 0x10], eax
003016be  7705                           ja 0x3016c5
003016c0  2b4108                         sub eax, dword ptr [ecx + 8]
003016c3  8906                           mov dword ptr [esi], eax
003016c5  ff01                           inc dword ptr [ecx]
003016c7  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003016ca  72b7                           jb 0x301683
003016cc  8b4514                         mov eax, dword ptr [ebp + 0x14]
003016cf  5f                             pop edi
003016d0  5e                             pop esi
003016d1  5b                             pop ebx
003016d2  8910                           mov dword ptr [eax], edx
003016d4  33c0                           xor eax, eax
003016d6  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003016da  0f9ec0                         setle al
003016dd  5d                             pop ebp
003016de  c3                             ret 
003016df  55                             push ebp
003016e0  8b542414                       mov edx, dword ptr [esp + 0x14]
003016e4  8bec                           mov ebp, esp
003016e6  53                             push ebx
003016e7  56                             push esi
003016e8  57                             push edi
003016e9  8b3a                           mov edi, dword ptr [edx]
003016eb  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
003016ee  7334                           jae 0x301724
003016f0  8b4d08                         mov ecx, dword ptr [ebp + 8]
003016f3  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003016f6  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003016fa  7e28                           jle 0x301724
003016fc  8b06                           mov eax, dword ptr [esi]
003016fe  0fbf18                         movsx ebx, word ptr [eax]
00301701  01450c                         add dword ptr [ebp + 0xc], eax
00301704  83c002                         add eax, 2
00301707  8906                           mov dword ptr [esi], eax
00301709  011f                           add dword ptr [edi], ebx
0030170b  83c704                         add edi, 4
0030170e  8b06                           mov eax, dword ptr [esi]
00301710  29450c                         sub dword ptr [ebp + 0xc], eax
00301713  394510                         cmp dword ptr [ebp + 0x10], eax
00301716  7705                           ja 0x30171d
00301718  2b4108                         sub eax, dword ptr [ecx + 8]
0030171b  8906                           mov dword ptr [esi], eax
0030171d  ff01                           inc dword ptr [ecx]
0030171f  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
00301722  72d2                           jb 0x3016f6
00301724  33c0                           xor eax, eax
00301726  893a                           mov dword ptr [edx], edi
00301728  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030172c  0f9ec0                         setle al
0030172f  5f                             pop edi
00301730  5e                             pop esi
00301731  5b                             pop ebx
00301732  5d                             pop ebp
00301733  c3                             ret 
00301734  55                             push ebp
00301735  8b442414                       mov eax, dword ptr [esp + 0x14]
00301739  8bec                           mov ebp, esp
0030173b  53                             push ebx
0030173c  56                             push esi
0030173d  8b10                           mov edx, dword ptr [eax]
0030173f  57                             push edi
00301740  395518                         cmp dword ptr [ebp + 0x18], edx
00301743  763c                           jbe 0x301781
00301745  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301748  8b751c                         mov esi, dword ptr [ebp + 0x1c]
0030174b  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030174f  7e30                           jle 0x301781
00301751  8b3e                           mov edi, dword ptr [esi]
00301753  0fbf07                         movsx eax, word ptr [edi]
00301756  0fbf5f02                       movsx ebx, word ptr [edi + 2]
0030175a  03c3                           add eax, ebx
0030175c  017d0c                         add dword ptr [ebp + 0xc], edi
0030175f  d1f8                           sar eax, 1
00301761  83c704                         add edi, 4
00301764  893e                           mov dword ptr [esi], edi
00301766  0102                           add dword ptr [edx], eax
00301768  83c204                         add edx, 4
0030176b  8b06                           mov eax, dword ptr [esi]
0030176d  29450c                         sub dword ptr [ebp + 0xc], eax
00301770  394510                         cmp dword ptr [ebp + 0x10], eax
00301773  7705                           ja 0x30177a
00301775  2b4108                         sub eax, dword ptr [ecx + 8]
00301778  8906                           mov dword ptr [esi], eax
0030177a  ff01                           inc dword ptr [ecx]
0030177c  395518                         cmp dword ptr [ebp + 0x18], edx
0030177f  77ca                           ja 0x30174b
00301781  8b4514                         mov eax, dword ptr [ebp + 0x14]
00301784  5f                             pop edi
00301785  5e                             pop esi
00301786  5b                             pop ebx
00301787  8910                           mov dword ptr [eax], edx
00301789  33c0                           xor eax, eax
0030178b  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030178f  0f9ec0                         setle al
00301792  5d                             pop ebp
00301793  c3                             ret 
00301794  55                             push ebp
00301795  8bec                           mov ebp, esp
00301797  53                             push ebx
00301798  56                             push esi
00301799  57                             push edi
0030179a  8b7514                         mov esi, dword ptr [ebp + 0x14]
0030179d  8b0e                           mov ecx, dword ptr [esi]
0030179f  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
003017a2  733b                           jae 0x3017df
003017a4  8b5508                         mov edx, dword ptr [ebp + 8]
003017a7  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
003017aa  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003017ae  7e2f                           jle 0x3017df
003017b0  8b07                           mov eax, dword ptr [edi]
003017b2  0fb618                         movzx ebx, byte ptr [eax]
003017b5  81eb80000000                   sub ebx, 0x80
003017bb  01450c                         add dword ptr [ebp + 0xc], eax
003017be  c1e308                         shl ebx, 8
003017c1  40                             inc eax
003017c2  8907                           mov dword ptr [edi], eax
003017c4  0119                           add dword ptr [ecx], ebx
003017c6  83c104                         add ecx, 4
003017c9  8b07                           mov eax, dword ptr [edi]
003017cb  29450c                         sub dword ptr [ebp + 0xc], eax
003017ce  3b4510                         cmp eax, dword ptr [ebp + 0x10]
003017d1  7205                           jb 0x3017d8
003017d3  2b4208                         sub eax, dword ptr [edx + 8]
003017d6  8907                           mov dword ptr [edi], eax
003017d8  ff02                           inc dword ptr [edx]
003017da  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
003017dd  72cb                           jb 0x3017aa
003017df  33c0                           xor eax, eax
003017e1  5f                             pop edi
003017e2  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003017e6  0f9ec0                         setle al
003017e9  890e                           mov dword ptr [esi], ecx
003017eb  5e                             pop esi
003017ec  5b                             pop ebx
003017ed  5d                             pop ebp
003017ee  c3                             ret 
003017ef  55                             push ebp
003017f0  8b442414                       mov eax, dword ptr [esp + 0x14]
003017f4  8bec                           mov ebp, esp
003017f6  53                             push ebx
003017f7  56                             push esi
003017f8  8b10                           mov edx, dword ptr [eax]
003017fa  57                             push edi
003017fb  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003017fe  734f                           jae 0x30184f
00301800  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301803  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00301806  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030180a  7e43                           jle 0x30184f
0030180c  8b06                           mov eax, dword ptr [esi]
0030180e  0fb638                         movzx edi, byte ptr [eax]
00301811  0fb65801                       movzx ebx, byte ptr [eax + 1]
00301815  81ef80000000                   sub edi, 0x80
0030181b  81eb80000000                   sub ebx, 0x80
00301821  c1e708                         shl edi, 8
00301824  01450c                         add dword ptr [ebp + 0xc], eax
00301827  c1e308                         shl ebx, 8
0030182a  83c002                         add eax, 2
0030182d  8906                           mov dword ptr [esi], eax
0030182f  8d043b                         lea eax, [ebx + edi]
00301832  d1f8                           sar eax, 1
00301834  0102                           add dword ptr [edx], eax
00301836  83c204                         add edx, 4
00301839  8b06                           mov eax, dword ptr [esi]
0030183b  29450c                         sub dword ptr [ebp + 0xc], eax
0030183e  394510                         cmp dword ptr [ebp + 0x10], eax
00301841  7705                           ja 0x301848
00301843  2b4108                         sub eax, dword ptr [ecx + 8]
00301846  8906                           mov dword ptr [esi], eax
00301848  ff01                           inc dword ptr [ecx]
0030184a  3b5518                         cmp edx, dword ptr [ebp + 0x18]
0030184d  72b7                           jb 0x301806
0030184f  8b4514                         mov eax, dword ptr [ebp + 0x14]
00301852  5f                             pop edi
00301853  5e                             pop esi
00301854  5b                             pop ebx
00301855  8910                           mov dword ptr [eax], edx
00301857  33c0                           xor eax, eax
00301859  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030185d  0f9ec0                         setle al
00301860  5d                             pop ebp
00301861  c3                             ret 
00301862  55                             push ebp
00301863  8b542414                       mov edx, dword ptr [esp + 0x14]
00301867  8bec                           mov ebp, esp
00301869  53                             push ebx
0030186a  56                             push esi
0030186b  57                             push edi
0030186c  8b3a                           mov edi, dword ptr [edx]
0030186e  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
00301871  7334                           jae 0x3018a7
00301873  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301876  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00301879  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030187d  7e28                           jle 0x3018a7
0030187f  8b06                           mov eax, dword ptr [esi]
00301881  0fbf18                         movsx ebx, word ptr [eax]
00301884  01450c                         add dword ptr [ebp + 0xc], eax
00301887  83c002                         add eax, 2
0030188a  8906                           mov dword ptr [esi], eax
0030188c  011f                           add dword ptr [edi], ebx
0030188e  83c704                         add edi, 4
00301891  8b06                           mov eax, dword ptr [esi]
00301893  29450c                         sub dword ptr [ebp + 0xc], eax
00301896  3b4510                         cmp eax, dword ptr [ebp + 0x10]
00301899  7205                           jb 0x3018a0
0030189b  2b4108                         sub eax, dword ptr [ecx + 8]
0030189e  8906                           mov dword ptr [esi], eax
003018a0  ff01                           inc dword ptr [ecx]
003018a2  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
003018a5  72d2                           jb 0x301879
003018a7  33c0                           xor eax, eax
003018a9  893a                           mov dword ptr [edx], edi
003018ab  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003018af  0f9ec0                         setle al
003018b2  5f                             pop edi
003018b3  5e                             pop esi
003018b4  5b                             pop ebx
003018b5  5d                             pop ebp
003018b6  c3                             ret 
003018b7  55                             push ebp
003018b8  8b442414                       mov eax, dword ptr [esp + 0x14]
003018bc  8bec                           mov ebp, esp
003018be  53                             push ebx
003018bf  56                             push esi
003018c0  8b10                           mov edx, dword ptr [eax]
003018c2  57                             push edi
003018c3  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003018c6  733c                           jae 0x301904
003018c8  8b4d08                         mov ecx, dword ptr [ebp + 8]
003018cb  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003018ce  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003018d2  7e30                           jle 0x301904
003018d4  8b3e                           mov edi, dword ptr [esi]
003018d6  0fbf07                         movsx eax, word ptr [edi]
003018d9  0fbf5f02                       movsx ebx, word ptr [edi + 2]
003018dd  03c3                           add eax, ebx
003018df  017d0c                         add dword ptr [ebp + 0xc], edi
003018e2  d1f8                           sar eax, 1
003018e4  83c704                         add edi, 4
003018e7  893e                           mov dword ptr [esi], edi
003018e9  0102                           add dword ptr [edx], eax
003018eb  83c204                         add edx, 4
003018ee  8b06                           mov eax, dword ptr [esi]
003018f0  29450c                         sub dword ptr [ebp + 0xc], eax
003018f3  394510                         cmp dword ptr [ebp + 0x10], eax
003018f6  7705                           ja 0x3018fd
003018f8  2b4108                         sub eax, dword ptr [ecx + 8]
003018fb  8906                           mov dword ptr [esi], eax
003018fd  ff01                           inc dword ptr [ecx]
003018ff  3b5518                         cmp edx, dword ptr [ebp + 0x18]
00301902  72ca                           jb 0x3018ce
00301904  8b4514                         mov eax, dword ptr [ebp + 0x14]
00301907  5f                             pop edi
00301908  5e                             pop esi
00301909  5b                             pop ebx
0030190a  8910                           mov dword ptr [eax], edx
0030190c  33c0                           xor eax, eax
0030190e  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301912  0f9ec0                         setle al
00301915  5d                             pop ebp
00301916  c3                             ret 
00301917  55                             push ebp
00301918  8bec                           mov ebp, esp
0030191a  53                             push ebx
0030191b  56                             push esi
0030191c  57                             push edi
0030191d  8b7514                         mov esi, dword ptr [ebp + 0x14]
00301920  8b0e                           mov ecx, dword ptr [esi]
00301922  394d18                         cmp dword ptr [ebp + 0x18], ecx
00301925  763d                           jbe 0x301964
00301927  8b5508                         mov edx, dword ptr [ebp + 8]
0030192a  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
0030192d  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301931  7e31                           jle 0x301964
00301933  8b1f                           mov ebx, dword ptr [edi]
00301935  0fb603                         movzx eax, byte ptr [ebx]
00301938  2d80000000                     sub eax, 0x80
0030193d  015d0c                         add dword ptr [ebp + 0xc], ebx
00301940  c1e008                         shl eax, 8
00301943  43                             inc ebx
00301944  891f                           mov dword ptr [edi], ebx
00301946  0101                           add dword ptr [ecx], eax
00301948  014104                         add dword ptr [ecx + 4], eax
0030194b  83c108                         add ecx, 8
0030194e  8b07                           mov eax, dword ptr [edi]
00301950  29450c                         sub dword ptr [ebp + 0xc], eax
00301953  394510                         cmp dword ptr [ebp + 0x10], eax
00301956  7705                           ja 0x30195d
00301958  2b4208                         sub eax, dword ptr [edx + 8]
0030195b  8907                           mov dword ptr [edi], eax
0030195d  ff02                           inc dword ptr [edx]
0030195f  394d18                         cmp dword ptr [ebp + 0x18], ecx
00301962  77c9                           ja 0x30192d
00301964  33c0                           xor eax, eax
00301966  5f                             pop edi
00301967  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030196b  0f9ec0                         setle al
0030196e  890e                           mov dword ptr [esi], ecx
00301970  5e                             pop esi
00301971  5b                             pop ebx
00301972  5d                             pop ebp
00301973  c3                             ret 
00301974  55                             push ebp
00301975  8b442414                       mov eax, dword ptr [esp + 0x14]
00301979  8bec                           mov ebp, esp
0030197b  53                             push ebx
0030197c  56                             push esi
0030197d  57                             push edi
0030197e  8b30                           mov esi, dword ptr [eax]
00301980  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00301983  734d                           jae 0x3019d2
00301985  8b5508                         mov edx, dword ptr [ebp + 8]
00301988  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
0030198b  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030198f  7e41                           jle 0x3019d2
00301991  8b07                           mov eax, dword ptr [edi]
00301993  0fb608                         movzx ecx, byte ptr [eax]
00301996  0fb65801                       movzx ebx, byte ptr [eax + 1]
0030199a  81e980000000                   sub ecx, 0x80
003019a0  81eb80000000                   sub ebx, 0x80
003019a6  c1e108                         shl ecx, 8
003019a9  01450c                         add dword ptr [ebp + 0xc], eax
003019ac  c1e308                         shl ebx, 8
003019af  83c002                         add eax, 2
003019b2  8907                           mov dword ptr [edi], eax
003019b4  010e                           add dword ptr [esi], ecx
003019b6  015e04                         add dword ptr [esi + 4], ebx
003019b9  83c608                         add esi, 8
003019bc  8b07                           mov eax, dword ptr [edi]
003019be  29450c                         sub dword ptr [ebp + 0xc], eax
003019c1  3b4510                         cmp eax, dword ptr [ebp + 0x10]
003019c4  7205                           jb 0x3019cb
003019c6  2b4208                         sub eax, dword ptr [edx + 8]
003019c9  8907                           mov dword ptr [edi], eax
003019cb  ff02                           inc dword ptr [edx]
003019cd  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003019d0  72b9                           jb 0x30198b
003019d2  8b4514                         mov eax, dword ptr [ebp + 0x14]
003019d5  5f                             pop edi
003019d6  8930                           mov dword ptr [eax], esi
003019d8  33c0                           xor eax, eax
003019da  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003019de  0f9ec0                         setle al
003019e1  5e                             pop esi
003019e2  5b                             pop ebx
003019e3  5d                             pop ebp
003019e4  c3                             ret 
003019e5  55                             push ebp
003019e6  8b542414                       mov edx, dword ptr [esp + 0x14]
003019ea  8bec                           mov ebp, esp
003019ec  53                             push ebx
003019ed  56                             push esi
003019ee  57                             push edi
003019ef  8b3a                           mov edi, dword ptr [edx]
003019f1  397d18                         cmp dword ptr [ebp + 0x18], edi
003019f4  7637                           jbe 0x301a2d
003019f6  8b4d08                         mov ecx, dword ptr [ebp + 8]
003019f9  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003019fc  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301a00  7e2b                           jle 0x301a2d
00301a02  8b06                           mov eax, dword ptr [esi]
00301a04  0fbf18                         movsx ebx, word ptr [eax]
00301a07  01450c                         add dword ptr [ebp + 0xc], eax
00301a0a  83c002                         add eax, 2
00301a0d  8906                           mov dword ptr [esi], eax
00301a0f  011f                           add dword ptr [edi], ebx
00301a11  015f04                         add dword ptr [edi + 4], ebx
00301a14  83c708                         add edi, 8
00301a17  8b06                           mov eax, dword ptr [esi]
00301a19  29450c                         sub dword ptr [ebp + 0xc], eax
00301a1c  394510                         cmp dword ptr [ebp + 0x10], eax
00301a1f  7705                           ja 0x301a26
00301a21  2b4108                         sub eax, dword ptr [ecx + 8]
00301a24  8906                           mov dword ptr [esi], eax
00301a26  ff01                           inc dword ptr [ecx]
00301a28  397d18                         cmp dword ptr [ebp + 0x18], edi
00301a2b  77cf                           ja 0x3019fc
00301a2d  33c0                           xor eax, eax
00301a2f  893a                           mov dword ptr [edx], edi
00301a31  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301a35  0f9ec0                         setle al
00301a38  5f                             pop edi
00301a39  5e                             pop esi
00301a3a  5b                             pop ebx
00301a3b  5d                             pop ebp
00301a3c  c3                             ret 
00301a3d  55                             push ebp
00301a3e  8b442414                       mov eax, dword ptr [esp + 0x14]
00301a42  8bec                           mov ebp, esp
00301a44  53                             push ebx
00301a45  56                             push esi
00301a46  57                             push edi
00301a47  8b30                           mov esi, dword ptr [eax]
00301a49  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00301a4c  733b                           jae 0x301a89
00301a4e  8b5508                         mov edx, dword ptr [ebp + 8]
00301a51  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00301a54  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301a58  7e2f                           jle 0x301a89
00301a5a  8b0f                           mov ecx, dword ptr [edi]
00301a5c  0fbf01                         movsx eax, word ptr [ecx]
00301a5f  0fbf5902                       movsx ebx, word ptr [ecx + 2]
00301a63  014d0c                         add dword ptr [ebp + 0xc], ecx
00301a66  83c104                         add ecx, 4
00301a69  890f                           mov dword ptr [edi], ecx
00301a6b  0106                           add dword ptr [esi], eax
00301a6d  015e04                         add dword ptr [esi + 4], ebx
00301a70  83c608                         add esi, 8
00301a73  8b07                           mov eax, dword ptr [edi]
00301a75  29450c                         sub dword ptr [ebp + 0xc], eax
00301a78  394510                         cmp dword ptr [ebp + 0x10], eax
00301a7b  7705                           ja 0x301a82
00301a7d  2b4208                         sub eax, dword ptr [edx + 8]
00301a80  8907                           mov dword ptr [edi], eax
00301a82  ff02                           inc dword ptr [edx]
00301a84  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00301a87  72cb                           jb 0x301a54
00301a89  8b4514                         mov eax, dword ptr [ebp + 0x14]
00301a8c  5f                             pop edi
00301a8d  8930                           mov dword ptr [eax], esi
00301a8f  33c0                           xor eax, eax
00301a91  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301a95  0f9ec0                         setle al
00301a98  5e                             pop esi
00301a99  5b                             pop ebx
00301a9a  5d                             pop ebp
00301a9b  c3                             ret 
00301a9c  55                             push ebp
00301a9d  8b442414                       mov eax, dword ptr [esp + 0x14]
00301aa1  8bec                           mov ebp, esp
00301aa3  83ec24                         sub esp, 0x24
00301aa6  8b08                           mov ecx, dword ptr [eax]
00301aa8  53                             push ebx
00301aa9  56                             push esi
00301aaa  894df8                         mov dword ptr [ebp - 8], ecx
00301aad  57                             push edi
00301aae  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00301ab1  0f83f8010000                   jae 0x301caf
00301ab7  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301abb  0f8eee010000                   jle 0x301caf
00301ac1  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00301ac4  8b5508                         mov edx, dword ptr [ebp + 8]
00301ac7  8b01                           mov eax, dword ptr [ecx]
00301ac9  0fb608                         movzx ecx, byte ptr [eax]
00301acc  81e980000000                   sub ecx, 0x80
00301ad2  01450c                         add dword ptr [ebp + 0xc], eax
00301ad5  c1e108                         shl ecx, 8
00301ad8  40                             inc eax
00301ad9  894de8                         mov dword ptr [ebp - 0x18], ecx
00301adc  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00301adf  8901                           mov dword ptr [ecx], eax
00301ae1  8b4210                         mov eax, dword ptr [edx + 0x10]
00301ae4  668b4de8                       mov cx, word ptr [ebp - 0x18]
00301ae8  66894dfc                       mov word ptr [ebp - 4], cx
00301aec  8b4844                         mov ecx, dword ptr [eax + 0x44]
00301aef  894de4                         mov dword ptr [ebp - 0x1c], ecx
00301af2  8b75e4                         mov esi, dword ptr [ebp - 0x1c]
00301af5  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00301af8  8b7e04                         mov edi, dword ptr [esi + 4]
00301afb  8b5e08                         mov ebx, dword ptr [esi + 8]
00301afe  4f                             dec edi
00301aff  8b16                           mov edx, dword ptr [esi]
00301b01  8d43ff                         lea eax, [ebx - 1]
00301b04  c1e110                         shl ecx, 0x10
00301b07  23c7                           and eax, edi
00301b09  c1f910                         sar ecx, 0x10
00301b0c  8b0482                         mov eax, dword ptr [edx + eax*4]
00301b0f  03c8                           add ecx, eax
00301b11  8b4658                         mov eax, dword ptr [esi + 0x58]
00301b14  890c9a                         mov dword ptr [edx + ebx*4], ecx
00301b17  8d4b01                         lea ecx, [ebx + 1]
00301b1a  23cf                           and ecx, edi
00301b1c  2bd8                           sub ebx, eax
00301b1e  d94634                         fld dword ptr [esi + 0x34]
00301b21  d84e48                         fmul dword ptr [esi + 0x48]
00301b24  8bc3                           mov eax, ebx
00301b26  23df                           and ebx, edi
00301b28  d95e34                         fstp dword ptr [esi + 0x34]
00301b2b  d9463c                         fld dword ptr [esi + 0x3c]
00301b2e  d84e4c                         fmul dword ptr [esi + 0x4c]
00301b31  894e08                         mov dword ptr [esi + 8], ecx
00301b34  b920000000                     mov ecx, 0x20
00301b39  d95e3c                         fstp dword ptr [esi + 0x3c]
00301b3c  8d70ff                         lea esi, [eax - 1]
00301b3f  2bc1                           sub eax, ecx
00301b41  23f7                           and esi, edi
00301b43  23c7                           and eax, edi
00301b45  8b7de4                         mov edi, dword ptr [ebp - 0x1c]
00301b48  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00301b4b  8b34b2                         mov esi, dword ptr [edx + esi*4]
00301b4e  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00301b51  8bc3                           mov eax, ebx
00301b53  2bde                           sub ebx, esi
00301b55  895ddc                         mov dword ptr [ebp - 0x24], ebx
00301b58  2bc1                           sub eax, ecx
00301b5a  db45dc                         fild dword ptr [ebp - 0x24]
00301b5d  c1f805                         sar eax, 5
00301b60  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00301b63  43                             inc ebx
00301b64  8945f0                         mov dword ptr [ebp - 0x10], eax
00301b67  d84f34                         fmul dword ptr [edi + 0x34]
00301b6a  db45f0                         fild dword ptr [ebp - 0x10]
00301b6d  d84f3c                         fmul dword ptr [edi + 0x3c]
00301b70  8b770c                         mov esi, dword ptr [edi + 0xc]
00301b73  8b5714                         mov edx, dword ptr [edi + 0x14]
00301b76  8b4734                         mov eax, dword ptr [edi + 0x34]
00301b79  81fb80000000                   cmp ebx, 0x80
00301b7f  dec1                           faddp st(1)
00301b81  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00301b84  7c1c                           jl 0x301ba2
00301b86  8904d6                         mov dword ptr [esi + edx*8], eax
00301b89  8b4710                         mov eax, dword ptr [edi + 0x10]
00301b8c  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00301b90  42                             inc edx
00301b91  3bd0                           cmp edx, eax
00301b93  7c05                           jl 0x301b9a
00301b95  ba00000000                     mov edx, 0
00301b9a  895714                         mov dword ptr [edi + 0x14], edx
00301b9d  bb00000000                     mov ebx, 0
00301ba2  895f18                         mov dword ptr [edi + 0x18], ebx
00301ba5  db5df0                         fistp dword ptr [ebp - 0x10]
00301ba8  668b55e8                       mov dx, word ptr [ebp - 0x18]
00301bac  8b4df8                         mov ecx, dword ptr [ebp - 8]
00301baf  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00301bb3  668955fe                       mov word ptr [ebp - 2], dx
00301bb7  0101                           add dword ptr [ecx], eax
00301bb9  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301bbc  8b4110                         mov eax, dword ptr [ecx + 0x10]
00301bbf  8b5048                         mov edx, dword ptr [eax + 0x48]
00301bc2  8955ec                         mov dword ptr [ebp - 0x14], edx
00301bc5  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00301bc8  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00301bcb  8b7e04                         mov edi, dword ptr [esi + 4]
00301bce  8b5e08                         mov ebx, dword ptr [esi + 8]
00301bd1  4f                             dec edi
00301bd2  8b16                           mov edx, dword ptr [esi]
00301bd4  8d43ff                         lea eax, [ebx - 1]
00301bd7  c1e110                         shl ecx, 0x10
00301bda  23c7                           and eax, edi
00301bdc  c1f910                         sar ecx, 0x10
00301bdf  8b0482                         mov eax, dword ptr [edx + eax*4]
00301be2  03c8                           add ecx, eax
00301be4  8b4658                         mov eax, dword ptr [esi + 0x58]
00301be7  890c9a                         mov dword ptr [edx + ebx*4], ecx
00301bea  8d4b01                         lea ecx, [ebx + 1]
00301bed  23cf                           and ecx, edi
00301bef  2bd8                           sub ebx, eax
00301bf1  d94634                         fld dword ptr [esi + 0x34]
00301bf4  d84e48                         fmul dword ptr [esi + 0x48]
00301bf7  8bc3                           mov eax, ebx
00301bf9  23df                           and ebx, edi
00301bfb  d95e34                         fstp dword ptr [esi + 0x34]
00301bfe  d9463c                         fld dword ptr [esi + 0x3c]
00301c01  d84e4c                         fmul dword ptr [esi + 0x4c]
00301c04  894e08                         mov dword ptr [esi + 8], ecx
00301c07  b920000000                     mov ecx, 0x20
00301c0c  d95e3c                         fstp dword ptr [esi + 0x3c]
00301c0f  8d70ff                         lea esi, [eax - 1]
00301c12  2bc1                           sub eax, ecx
00301c14  23f7                           and esi, edi
00301c16  23c7                           and eax, edi
00301c18  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00301c1b  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00301c1e  8b34b2                         mov esi, dword ptr [edx + esi*4]
00301c21  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00301c24  8bc3                           mov eax, ebx
00301c26  2bde                           sub ebx, esi
00301c28  895de0                         mov dword ptr [ebp - 0x20], ebx
00301c2b  2bc1                           sub eax, ecx
00301c2d  db45e0                         fild dword ptr [ebp - 0x20]
00301c30  c1f805                         sar eax, 5
00301c33  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00301c36  43                             inc ebx
00301c37  8945f4                         mov dword ptr [ebp - 0xc], eax
00301c3a  d84f34                         fmul dword ptr [edi + 0x34]
00301c3d  db45f4                         fild dword ptr [ebp - 0xc]
00301c40  d84f3c                         fmul dword ptr [edi + 0x3c]
00301c43  8b770c                         mov esi, dword ptr [edi + 0xc]
00301c46  8b5714                         mov edx, dword ptr [edi + 0x14]
00301c49  8b4734                         mov eax, dword ptr [edi + 0x34]
00301c4c  81fb80000000                   cmp ebx, 0x80
00301c52  dec1                           faddp st(1)
00301c54  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00301c57  7c1c                           jl 0x301c75
00301c59  8904d6                         mov dword ptr [esi + edx*8], eax
00301c5c  8b4710                         mov eax, dword ptr [edi + 0x10]
00301c5f  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00301c63  42                             inc edx
00301c64  3bd0                           cmp edx, eax
00301c66  7c05                           jl 0x301c6d
00301c68  ba00000000                     mov edx, 0
00301c6d  895714                         mov dword ptr [edi + 0x14], edx
00301c70  bb00000000                     mov ebx, 0
00301c75  895f18                         mov dword ptr [edi + 0x18], ebx
00301c78  db5df4                         fistp dword ptr [ebp - 0xc]
00301c7b  8b4df8                         mov ecx, dword ptr [ebp - 8]
00301c7e  8b551c                         mov edx, dword ptr [ebp + 0x1c]
00301c81  8345f808                       add dword ptr [ebp - 8], 8
00301c85  0fbf45f4                       movsx eax, word ptr [ebp - 0xc]
00301c89  014104                         add dword ptr [ecx + 4], eax
00301c8c  8b02                           mov eax, dword ptr [edx]
00301c8e  29450c                         sub dword ptr [ebp + 0xc], eax
00301c91  394510                         cmp dword ptr [ebp + 0x10], eax
00301c94  7708                           ja 0x301c9e
00301c96  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301c99  2b4108                         sub eax, dword ptr [ecx + 8]
00301c9c  8902                           mov dword ptr [edx], eax
00301c9e  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301ca1  8b45f8                         mov eax, dword ptr [ebp - 8]
00301ca4  ff01                           inc dword ptr [ecx]
00301ca6  3b4518                         cmp eax, dword ptr [ebp + 0x18]
00301ca9  0f8208feffff                   jb 0x301ab7
00301caf  8b4514                         mov eax, dword ptr [ebp + 0x14]
00301cb2  8b4df8                         mov ecx, dword ptr [ebp - 8]
00301cb5  5f                             pop edi
00301cb6  5e                             pop esi
00301cb7  5b                             pop ebx
00301cb8  8908                           mov dword ptr [eax], ecx
00301cba  33c0                           xor eax, eax
00301cbc  8be5                           mov esp, ebp
00301cbe  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301cc2  0f9ec0                         setle al
00301cc5  5d                             pop ebp
00301cc6  c3                             ret 
00301cc7  55                             push ebp
00301cc8  8b442414                       mov eax, dword ptr [esp + 0x14]
00301ccc  8bec                           mov ebp, esp
00301cce  83ec2c                         sub esp, 0x2c
00301cd1  8b08                           mov ecx, dword ptr [eax]
00301cd3  53                             push ebx
00301cd4  56                             push esi
00301cd5  894df8                         mov dword ptr [ebp - 8], ecx
00301cd8  57                             push edi
00301cd9  394d18                         cmp dword ptr [ebp + 0x18], ecx
00301cdc  0f8608020000                   jbe 0x301eea
00301ce2  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301ce6  0f8efe010000                   jle 0x301eea
00301cec  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00301cef  8b06                           mov eax, dword ptr [esi]
00301cf1  0fb608                         movzx ecx, byte ptr [eax]
00301cf4  0fb65001                       movzx edx, byte ptr [eax + 1]
00301cf8  81e980000000                   sub ecx, 0x80
00301cfe  81ea80000000                   sub edx, 0x80
00301d04  c1e108                         shl ecx, 8
00301d07  01450c                         add dword ptr [ebp + 0xc], eax
00301d0a  c1e208                         shl edx, 8
00301d0d  83c002                         add eax, 2
00301d10  8906                           mov dword ptr [esi], eax
00301d12  8d0411                         lea eax, [ecx + edx]
00301d15  d1f8                           sar eax, 1
00301d17  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301d1a  668945fc                       mov word ptr [ebp - 4], ax
00301d1e  8945e4                         mov dword ptr [ebp - 0x1c], eax
00301d21  8b5110                         mov edx, dword ptr [ecx + 0x10]
00301d24  8955e8                         mov dword ptr [ebp - 0x18], edx
00301d27  8b4244                         mov eax, dword ptr [edx + 0x44]
00301d2a  8945e0                         mov dword ptr [ebp - 0x20], eax
00301d2d  8b75e0                         mov esi, dword ptr [ebp - 0x20]
00301d30  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00301d33  8b7e04                         mov edi, dword ptr [esi + 4]
00301d36  8b5e08                         mov ebx, dword ptr [esi + 8]
00301d39  4f                             dec edi
00301d3a  8b16                           mov edx, dword ptr [esi]
00301d3c  8d43ff                         lea eax, [ebx - 1]
00301d3f  c1e110                         shl ecx, 0x10
00301d42  23c7                           and eax, edi
00301d44  c1f910                         sar ecx, 0x10
00301d47  8b0482                         mov eax, dword ptr [edx + eax*4]
00301d4a  03c8                           add ecx, eax
00301d4c  8b4658                         mov eax, dword ptr [esi + 0x58]
00301d4f  890c9a                         mov dword ptr [edx + ebx*4], ecx
00301d52  8d4b01                         lea ecx, [ebx + 1]
00301d55  23cf                           and ecx, edi
00301d57  2bd8                           sub ebx, eax
00301d59  d94634                         fld dword ptr [esi + 0x34]
00301d5c  d84e48                         fmul dword ptr [esi + 0x48]
00301d5f  8bc3                           mov eax, ebx
00301d61  23df                           and ebx, edi
00301d63  d95e34                         fstp dword ptr [esi + 0x34]
00301d66  d9463c                         fld dword ptr [esi + 0x3c]
00301d69  d84e4c                         fmul dword ptr [esi + 0x4c]
00301d6c  894e08                         mov dword ptr [esi + 8], ecx
00301d6f  b920000000                     mov ecx, 0x20
00301d74  d95e3c                         fstp dword ptr [esi + 0x3c]
00301d77  8d70ff                         lea esi, [eax - 1]
00301d7a  2bc1                           sub eax, ecx
00301d7c  23f7                           and esi, edi
00301d7e  23c7                           and eax, edi
00301d80  8b7de0                         mov edi, dword ptr [ebp - 0x20]
00301d83  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00301d86  8b34b2                         mov esi, dword ptr [edx + esi*4]
00301d89  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00301d8c  8bc3                           mov eax, ebx
00301d8e  2bde                           sub ebx, esi
00301d90  895dd4                         mov dword ptr [ebp - 0x2c], ebx
00301d93  2bc1                           sub eax, ecx
00301d95  db45d4                         fild dword ptr [ebp - 0x2c]
00301d98  c1f805                         sar eax, 5
00301d9b  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00301d9e  43                             inc ebx
00301d9f  8945f0                         mov dword ptr [ebp - 0x10], eax
00301da2  d84f34                         fmul dword ptr [edi + 0x34]
00301da5  db45f0                         fild dword ptr [ebp - 0x10]
00301da8  d84f3c                         fmul dword ptr [edi + 0x3c]
00301dab  8b770c                         mov esi, dword ptr [edi + 0xc]
00301dae  8b5714                         mov edx, dword ptr [edi + 0x14]
00301db1  8b4734                         mov eax, dword ptr [edi + 0x34]
00301db4  81fb80000000                   cmp ebx, 0x80
00301dba  dec1                           faddp st(1)
00301dbc  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00301dbf  7c1c                           jl 0x301ddd
00301dc1  8904d6                         mov dword ptr [esi + edx*8], eax
00301dc4  8b4710                         mov eax, dword ptr [edi + 0x10]
00301dc7  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00301dcb  42                             inc edx
00301dcc  3bd0                           cmp edx, eax
00301dce  7c05                           jl 0x301dd5
00301dd0  ba00000000                     mov edx, 0
00301dd5  895714                         mov dword ptr [edi + 0x14], edx
00301dd8  bb00000000                     mov ebx, 0
00301ddd  895f18                         mov dword ptr [edi + 0x18], ebx
00301de0  db5df0                         fistp dword ptr [ebp - 0x10]
00301de3  668b4de4                       mov cx, word ptr [ebp - 0x1c]
00301de7  8b55e8                         mov edx, dword ptr [ebp - 0x18]
00301dea  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00301dee  66894dfe                       mov word ptr [ebp - 2], cx
00301df2  8945dc                         mov dword ptr [ebp - 0x24], eax
00301df5  8b4248                         mov eax, dword ptr [edx + 0x48]
00301df8  8945ec                         mov dword ptr [ebp - 0x14], eax
00301dfb  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00301dfe  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00301e01  8b7e04                         mov edi, dword ptr [esi + 4]
00301e04  8b5e08                         mov ebx, dword ptr [esi + 8]
00301e07  4f                             dec edi
00301e08  8b16                           mov edx, dword ptr [esi]
00301e0a  8d43ff                         lea eax, [ebx - 1]
00301e0d  c1e110                         shl ecx, 0x10
00301e10  23c7                           and eax, edi
00301e12  c1f910                         sar ecx, 0x10
00301e15  8b0482                         mov eax, dword ptr [edx + eax*4]
00301e18  03c8                           add ecx, eax
00301e1a  8b4658                         mov eax, dword ptr [esi + 0x58]
00301e1d  890c9a                         mov dword ptr [edx + ebx*4], ecx
00301e20  8d4b01                         lea ecx, [ebx + 1]
00301e23  23cf                           and ecx, edi
00301e25  2bd8                           sub ebx, eax
00301e27  d94634                         fld dword ptr [esi + 0x34]
00301e2a  d84e48                         fmul dword ptr [esi + 0x48]
00301e2d  8bc3                           mov eax, ebx
00301e2f  23df                           and ebx, edi
00301e31  d95e34                         fstp dword ptr [esi + 0x34]
00301e34  d9463c                         fld dword ptr [esi + 0x3c]
00301e37  d84e4c                         fmul dword ptr [esi + 0x4c]
00301e3a  894e08                         mov dword ptr [esi + 8], ecx
00301e3d  b920000000                     mov ecx, 0x20
00301e42  d95e3c                         fstp dword ptr [esi + 0x3c]
00301e45  8d70ff                         lea esi, [eax - 1]
00301e48  2bc1                           sub eax, ecx
00301e4a  23f7                           and esi, edi
00301e4c  23c7                           and eax, edi
00301e4e  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00301e51  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00301e54  8b34b2                         mov esi, dword ptr [edx + esi*4]
00301e57  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00301e5a  8bc3                           mov eax, ebx
00301e5c  2bde                           sub ebx, esi
00301e5e  895dd8                         mov dword ptr [ebp - 0x28], ebx
00301e61  2bc1                           sub eax, ecx
00301e63  db45d8                         fild dword ptr [ebp - 0x28]
00301e66  c1f805                         sar eax, 5
00301e69  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00301e6c  43                             inc ebx
00301e6d  8945f4                         mov dword ptr [ebp - 0xc], eax
00301e70  d84f34                         fmul dword ptr [edi + 0x34]
00301e73  db45f4                         fild dword ptr [ebp - 0xc]
00301e76  d84f3c                         fmul dword ptr [edi + 0x3c]
00301e79  8b770c                         mov esi, dword ptr [edi + 0xc]
00301e7c  8b5714                         mov edx, dword ptr [edi + 0x14]
00301e7f  8b4734                         mov eax, dword ptr [edi + 0x34]
00301e82  81fb80000000                   cmp ebx, 0x80
00301e88  dec1                           faddp st(1)
00301e8a  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00301e8d  7c1c                           jl 0x301eab
00301e8f  8904d6                         mov dword ptr [esi + edx*8], eax
00301e92  8b4710                         mov eax, dword ptr [edi + 0x10]
00301e95  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00301e99  42                             inc edx
00301e9a  3bd0                           cmp edx, eax
00301e9c  7c05                           jl 0x301ea3
00301e9e  ba00000000                     mov edx, 0
00301ea3  895714                         mov dword ptr [edi + 0x14], edx
00301ea6  bb00000000                     mov ebx, 0
00301eab  895f18                         mov dword ptr [edi + 0x18], ebx
00301eae  db5df4                         fistp dword ptr [ebp - 0xc]
00301eb1  8b45dc                         mov eax, dword ptr [ebp - 0x24]
00301eb4  8b4df8                         mov ecx, dword ptr [ebp - 8]
00301eb7  8345f808                       add dword ptr [ebp - 8], 8
00301ebb  0fbf55f4                       movsx edx, word ptr [ebp - 0xc]
00301ebf  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00301ec2  0101                           add dword ptr [ecx], eax
00301ec4  015104                         add dword ptr [ecx + 4], edx
00301ec7  8b0e                           mov ecx, dword ptr [esi]
00301ec9  294d0c                         sub dword ptr [ebp + 0xc], ecx
00301ecc  394d10                         cmp dword ptr [ebp + 0x10], ecx
00301ecf  7708                           ja 0x301ed9
00301ed1  8b4508                         mov eax, dword ptr [ebp + 8]
00301ed4  2b4808                         sub ecx, dword ptr [eax + 8]
00301ed7  890e                           mov dword ptr [esi], ecx
00301ed9  8b4508                         mov eax, dword ptr [ebp + 8]
00301edc  8b4df8                         mov ecx, dword ptr [ebp - 8]
00301edf  ff00                           inc dword ptr [eax]
00301ee1  394d18                         cmp dword ptr [ebp + 0x18], ecx
00301ee4  0f87f8fdffff                   ja 0x301ce2
00301eea  8b4514                         mov eax, dword ptr [ebp + 0x14]
00301eed  8b4df8                         mov ecx, dword ptr [ebp - 8]
00301ef0  5f                             pop edi
00301ef1  5e                             pop esi
00301ef2  5b                             pop ebx
00301ef3  8908                           mov dword ptr [eax], ecx
00301ef5  33c0                           xor eax, eax
00301ef7  8be5                           mov esp, ebp
00301ef9  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301efd  0f9ec0                         setle al
00301f00  5d                             pop ebp
00301f01  c3                             ret 
00301f02  55                             push ebp
00301f03  8b442414                       mov eax, dword ptr [esp + 0x14]
00301f07  8bec                           mov ebp, esp
00301f09  83ec24                         sub esp, 0x24
00301f0c  8b08                           mov ecx, dword ptr [eax]
00301f0e  53                             push ebx
00301f0f  56                             push esi
00301f10  894df8                         mov dword ptr [ebp - 8], ecx
00301f13  57                             push edi
00301f14  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00301f17  0f83ea010000                   jae 0x302107
00301f1d  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00301f21  0f8ee0010000                   jle 0x302107
00301f27  8b451c                         mov eax, dword ptr [ebp + 0x1c]
00301f2a  8b08                           mov ecx, dword ptr [eax]
00301f2c  0fbf11                         movsx edx, word ptr [ecx]
00301f2f  668955fc                       mov word ptr [ebp - 4], dx
00301f33  014d0c                         add dword ptr [ebp + 0xc], ecx
00301f36  83c102                         add ecx, 2
00301f39  8955e8                         mov dword ptr [ebp - 0x18], edx
00301f3c  8908                           mov dword ptr [eax], ecx
00301f3e  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301f41  8b4110                         mov eax, dword ptr [ecx + 0x10]
00301f44  8b5044                         mov edx, dword ptr [eax + 0x44]
00301f47  8955e4                         mov dword ptr [ebp - 0x1c], edx
00301f4a  8b75e4                         mov esi, dword ptr [ebp - 0x1c]
00301f4d  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00301f50  8b7e04                         mov edi, dword ptr [esi + 4]
00301f53  8b5e08                         mov ebx, dword ptr [esi + 8]
00301f56  4f                             dec edi
00301f57  8b16                           mov edx, dword ptr [esi]
00301f59  8d43ff                         lea eax, [ebx - 1]
00301f5c  c1e110                         shl ecx, 0x10
00301f5f  23c7                           and eax, edi
00301f61  c1f910                         sar ecx, 0x10
00301f64  8b0482                         mov eax, dword ptr [edx + eax*4]
00301f67  03c8                           add ecx, eax
00301f69  8b4658                         mov eax, dword ptr [esi + 0x58]
00301f6c  890c9a                         mov dword ptr [edx + ebx*4], ecx
00301f6f  8d4b01                         lea ecx, [ebx + 1]
00301f72  23cf                           and ecx, edi
00301f74  2bd8                           sub ebx, eax
00301f76  d94634                         fld dword ptr [esi + 0x34]
00301f79  d84e48                         fmul dword ptr [esi + 0x48]
00301f7c  8bc3                           mov eax, ebx
00301f7e  23df                           and ebx, edi
00301f80  d95e34                         fstp dword ptr [esi + 0x34]
00301f83  d9463c                         fld dword ptr [esi + 0x3c]
00301f86  d84e4c                         fmul dword ptr [esi + 0x4c]
00301f89  894e08                         mov dword ptr [esi + 8], ecx
00301f8c  b920000000                     mov ecx, 0x20
00301f91  d95e3c                         fstp dword ptr [esi + 0x3c]
00301f94  8d70ff                         lea esi, [eax - 1]
00301f97  2bc1                           sub eax, ecx
00301f99  23f7                           and esi, edi
00301f9b  23c7                           and eax, edi
00301f9d  8b7de4                         mov edi, dword ptr [ebp - 0x1c]
00301fa0  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00301fa3  8b34b2                         mov esi, dword ptr [edx + esi*4]
00301fa6  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00301fa9  8bc3                           mov eax, ebx
00301fab  2bde                           sub ebx, esi
00301fad  895ddc                         mov dword ptr [ebp - 0x24], ebx
00301fb0  2bc1                           sub eax, ecx
00301fb2  db45dc                         fild dword ptr [ebp - 0x24]
00301fb5  c1f805                         sar eax, 5
00301fb8  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00301fbb  43                             inc ebx
00301fbc  8945f0                         mov dword ptr [ebp - 0x10], eax
00301fbf  d84f34                         fmul dword ptr [edi + 0x34]
00301fc2  db45f0                         fild dword ptr [ebp - 0x10]
00301fc5  d84f3c                         fmul dword ptr [edi + 0x3c]
00301fc8  8b770c                         mov esi, dword ptr [edi + 0xc]
00301fcb  8b5714                         mov edx, dword ptr [edi + 0x14]
00301fce  8b4734                         mov eax, dword ptr [edi + 0x34]
00301fd1  81fb80000000                   cmp ebx, 0x80
00301fd7  dec1                           faddp st(1)
00301fd9  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00301fdc  7c1c                           jl 0x301ffa
00301fde  8904d6                         mov dword ptr [esi + edx*8], eax
00301fe1  8b4710                         mov eax, dword ptr [edi + 0x10]
00301fe4  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00301fe8  42                             inc edx
00301fe9  3bd0                           cmp edx, eax
00301feb  7c05                           jl 0x301ff2
00301fed  ba00000000                     mov edx, 0
00301ff2  895714                         mov dword ptr [edi + 0x14], edx
00301ff5  bb00000000                     mov ebx, 0
00301ffa  895f18                         mov dword ptr [edi + 0x18], ebx
00301ffd  db5df0                         fistp dword ptr [ebp - 0x10]
00302000  668b55e8                       mov dx, word ptr [ebp - 0x18]
00302004  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302007  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
0030200b  668955fe                       mov word ptr [ebp - 2], dx
0030200f  0101                           add dword ptr [ecx], eax
00302011  8b4508                         mov eax, dword ptr [ebp + 8]
00302014  8b4810                         mov ecx, dword ptr [eax + 0x10]
00302017  8b5148                         mov edx, dword ptr [ecx + 0x48]
0030201a  8955ec                         mov dword ptr [ebp - 0x14], edx
0030201d  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00302020  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00302023  8b7e04                         mov edi, dword ptr [esi + 4]
00302026  8b5e08                         mov ebx, dword ptr [esi + 8]
00302029  4f                             dec edi
0030202a  8b16                           mov edx, dword ptr [esi]
0030202c  8d43ff                         lea eax, [ebx - 1]
0030202f  c1e110                         shl ecx, 0x10
00302032  23c7                           and eax, edi
00302034  c1f910                         sar ecx, 0x10
00302037  8b0482                         mov eax, dword ptr [edx + eax*4]
0030203a  03c8                           add ecx, eax
0030203c  8b4658                         mov eax, dword ptr [esi + 0x58]
0030203f  890c9a                         mov dword ptr [edx + ebx*4], ecx
00302042  8d4b01                         lea ecx, [ebx + 1]
00302045  23cf                           and ecx, edi
00302047  2bd8                           sub ebx, eax
00302049  d94634                         fld dword ptr [esi + 0x34]
0030204c  d84e48                         fmul dword ptr [esi + 0x48]
0030204f  8bc3                           mov eax, ebx
00302051  23df                           and ebx, edi
00302053  d95e34                         fstp dword ptr [esi + 0x34]
00302056  d9463c                         fld dword ptr [esi + 0x3c]
00302059  d84e4c                         fmul dword ptr [esi + 0x4c]
0030205c  894e08                         mov dword ptr [esi + 8], ecx
0030205f  b920000000                     mov ecx, 0x20
00302064  d95e3c                         fstp dword ptr [esi + 0x3c]
00302067  8d70ff                         lea esi, [eax - 1]
0030206a  2bc1                           sub eax, ecx
0030206c  23f7                           and esi, edi
0030206e  23c7                           and eax, edi
00302070  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00302073  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00302076  8b34b2                         mov esi, dword ptr [edx + esi*4]
00302079  8b0c82                         mov ecx, dword ptr [edx + eax*4]
0030207c  8bc3                           mov eax, ebx
0030207e  2bde                           sub ebx, esi
00302080  895de0                         mov dword ptr [ebp - 0x20], ebx
00302083  2bc1                           sub eax, ecx
00302085  db45e0                         fild dword ptr [ebp - 0x20]
00302088  c1f805                         sar eax, 5
0030208b  8b5f18                         mov ebx, dword ptr [edi + 0x18]
0030208e  43                             inc ebx
0030208f  8945f4                         mov dword ptr [ebp - 0xc], eax
00302092  d84f34                         fmul dword ptr [edi + 0x34]
00302095  db45f4                         fild dword ptr [ebp - 0xc]
00302098  d84f3c                         fmul dword ptr [edi + 0x3c]
0030209b  8b770c                         mov esi, dword ptr [edi + 0xc]
0030209e  8b5714                         mov edx, dword ptr [edi + 0x14]
003020a1  8b4734                         mov eax, dword ptr [edi + 0x34]
003020a4  81fb80000000                   cmp ebx, 0x80
003020aa  dec1                           faddp st(1)
003020ac  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
003020af  7c1c                           jl 0x3020cd
003020b1  8904d6                         mov dword ptr [esi + edx*8], eax
003020b4  8b4710                         mov eax, dword ptr [edi + 0x10]
003020b7  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
003020bb  42                             inc edx
003020bc  3bd0                           cmp edx, eax
003020be  7c05                           jl 0x3020c5
003020c0  ba00000000                     mov edx, 0
003020c5  895714                         mov dword ptr [edi + 0x14], edx
003020c8  bb00000000                     mov ebx, 0
003020cd  895f18                         mov dword ptr [edi + 0x18], ebx
003020d0  db5df4                         fistp dword ptr [ebp - 0xc]
003020d3  8b4df8                         mov ecx, dword ptr [ebp - 8]
003020d6  8b551c                         mov edx, dword ptr [ebp + 0x1c]
003020d9  8345f808                       add dword ptr [ebp - 8], 8
003020dd  0fbf45f4                       movsx eax, word ptr [ebp - 0xc]
003020e1  014104                         add dword ptr [ecx + 4], eax
003020e4  8b0a                           mov ecx, dword ptr [edx]
003020e6  294d0c                         sub dword ptr [ebp + 0xc], ecx
003020e9  394d10                         cmp dword ptr [ebp + 0x10], ecx
003020ec  7708                           ja 0x3020f6
003020ee  8b4508                         mov eax, dword ptr [ebp + 8]
003020f1  2b4808                         sub ecx, dword ptr [eax + 8]
003020f4  890a                           mov dword ptr [edx], ecx
003020f6  8b4508                         mov eax, dword ptr [ebp + 8]
003020f9  8b4df8                         mov ecx, dword ptr [ebp - 8]
003020fc  ff00                           inc dword ptr [eax]
003020fe  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00302101  0f8216feffff                   jb 0x301f1d
00302107  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030210a  8b4df8                         mov ecx, dword ptr [ebp - 8]
0030210d  5f                             pop edi
0030210e  5e                             pop esi
0030210f  5b                             pop ebx
00302110  8908                           mov dword ptr [eax], ecx
00302112  33c0                           xor eax, eax
00302114  8be5                           mov esp, ebp
00302116  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030211a  0f9ec0                         setle al
0030211d  5d                             pop ebp
0030211e  c3                             ret 
0030211f  55                             push ebp
00302120  8b442414                       mov eax, dword ptr [esp + 0x14]
00302124  8bec                           mov ebp, esp
00302126  83ec2c                         sub esp, 0x2c
00302129  8b08                           mov ecx, dword ptr [eax]
0030212b  53                             push ebx
0030212c  56                             push esi
0030212d  894df8                         mov dword ptr [ebp - 8], ecx
00302130  57                             push edi
00302131  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00302134  0f83f6010000                   jae 0x302330
0030213a  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030213e  0f8eec010000                   jle 0x302330
00302144  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00302147  8b06                           mov eax, dword ptr [esi]
00302149  0fbf08                         movsx ecx, word ptr [eax]
0030214c  0fbf5002                       movsx edx, word ptr [eax + 2]
00302150  01450c                         add dword ptr [ebp + 0xc], eax
00302153  83c004                         add eax, 4
00302156  8906                           mov dword ptr [esi], eax
00302158  8d0411                         lea eax, [ecx + edx]
0030215b  d1f8                           sar eax, 1
0030215d  8b4d08                         mov ecx, dword ptr [ebp + 8]
00302160  668945fc                       mov word ptr [ebp - 4], ax
00302164  8945e4                         mov dword ptr [ebp - 0x1c], eax
00302167  8b5110                         mov edx, dword ptr [ecx + 0x10]
0030216a  8955e8                         mov dword ptr [ebp - 0x18], edx
0030216d  8b4244                         mov eax, dword ptr [edx + 0x44]
00302170  8945e0                         mov dword ptr [ebp - 0x20], eax
00302173  8b75e0                         mov esi, dword ptr [ebp - 0x20]
00302176  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00302179  8b7e04                         mov edi, dword ptr [esi + 4]
0030217c  8b5e08                         mov ebx, dword ptr [esi + 8]
0030217f  4f                             dec edi
00302180  8b16                           mov edx, dword ptr [esi]
00302182  8d43ff                         lea eax, [ebx - 1]
00302185  c1e110                         shl ecx, 0x10
00302188  23c7                           and eax, edi
0030218a  c1f910                         sar ecx, 0x10
0030218d  8b0482                         mov eax, dword ptr [edx + eax*4]
00302190  03c8                           add ecx, eax
00302192  8b4658                         mov eax, dword ptr [esi + 0x58]
00302195  890c9a                         mov dword ptr [edx + ebx*4], ecx
00302198  8d4b01                         lea ecx, [ebx + 1]
0030219b  23cf                           and ecx, edi
0030219d  2bd8                           sub ebx, eax
0030219f  d94634                         fld dword ptr [esi + 0x34]
003021a2  d84e48                         fmul dword ptr [esi + 0x48]
003021a5  8bc3                           mov eax, ebx
003021a7  23df                           and ebx, edi
003021a9  d95e34                         fstp dword ptr [esi + 0x34]
003021ac  d9463c                         fld dword ptr [esi + 0x3c]
003021af  d84e4c                         fmul dword ptr [esi + 0x4c]
003021b2  894e08                         mov dword ptr [esi + 8], ecx
003021b5  b920000000                     mov ecx, 0x20
003021ba  d95e3c                         fstp dword ptr [esi + 0x3c]
003021bd  8d70ff                         lea esi, [eax - 1]
003021c0  2bc1                           sub eax, ecx
003021c2  23f7                           and esi, edi
003021c4  23c7                           and eax, edi
003021c6  8b7de0                         mov edi, dword ptr [ebp - 0x20]
003021c9  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
003021cc  8b34b2                         mov esi, dword ptr [edx + esi*4]
003021cf  8b0c82                         mov ecx, dword ptr [edx + eax*4]
003021d2  8bc3                           mov eax, ebx
003021d4  2bde                           sub ebx, esi
003021d6  895dd4                         mov dword ptr [ebp - 0x2c], ebx
003021d9  2bc1                           sub eax, ecx
003021db  db45d4                         fild dword ptr [ebp - 0x2c]
003021de  c1f805                         sar eax, 5
003021e1  8b5f18                         mov ebx, dword ptr [edi + 0x18]
003021e4  43                             inc ebx
003021e5  8945f0                         mov dword ptr [ebp - 0x10], eax
003021e8  d84f34                         fmul dword ptr [edi + 0x34]
003021eb  db45f0                         fild dword ptr [ebp - 0x10]
003021ee  d84f3c                         fmul dword ptr [edi + 0x3c]
003021f1  8b770c                         mov esi, dword ptr [edi + 0xc]
003021f4  8b5714                         mov edx, dword ptr [edi + 0x14]
003021f7  8b4734                         mov eax, dword ptr [edi + 0x34]
003021fa  81fb80000000                   cmp ebx, 0x80
00302200  dec1                           faddp st(1)
00302202  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00302205  7c1c                           jl 0x302223
00302207  8904d6                         mov dword ptr [esi + edx*8], eax
0030220a  8b4710                         mov eax, dword ptr [edi + 0x10]
0030220d  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00302211  42                             inc edx
00302212  3bd0                           cmp edx, eax
00302214  7c05                           jl 0x30221b
00302216  ba00000000                     mov edx, 0
0030221b  895714                         mov dword ptr [edi + 0x14], edx
0030221e  bb00000000                     mov ebx, 0
00302223  895f18                         mov dword ptr [edi + 0x18], ebx
00302226  db5df0                         fistp dword ptr [ebp - 0x10]
00302229  668b4de4                       mov cx, word ptr [ebp - 0x1c]
0030222d  8b55e8                         mov edx, dword ptr [ebp - 0x18]
00302230  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00302234  66894dfe                       mov word ptr [ebp - 2], cx
00302238  8945dc                         mov dword ptr [ebp - 0x24], eax
0030223b  8b4248                         mov eax, dword ptr [edx + 0x48]
0030223e  8945ec                         mov dword ptr [ebp - 0x14], eax
00302241  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00302244  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00302247  8b7e04                         mov edi, dword ptr [esi + 4]
0030224a  8b5e08                         mov ebx, dword ptr [esi + 8]
0030224d  4f                             dec edi
0030224e  8b16                           mov edx, dword ptr [esi]
00302250  8d43ff                         lea eax, [ebx - 1]
00302253  c1e110                         shl ecx, 0x10
00302256  23c7                           and eax, edi
00302258  c1f910                         sar ecx, 0x10
0030225b  8b0482                         mov eax, dword ptr [edx + eax*4]
0030225e  03c8                           add ecx, eax
00302260  8b4658                         mov eax, dword ptr [esi + 0x58]
00302263  890c9a                         mov dword ptr [edx + ebx*4], ecx
00302266  8d4b01                         lea ecx, [ebx + 1]
00302269  23cf                           and ecx, edi
0030226b  2bd8                           sub ebx, eax
0030226d  d94634                         fld dword ptr [esi + 0x34]
00302270  d84e48                         fmul dword ptr [esi + 0x48]
00302273  8bc3                           mov eax, ebx
00302275  23df                           and ebx, edi
00302277  d95e34                         fstp dword ptr [esi + 0x34]
0030227a  d9463c                         fld dword ptr [esi + 0x3c]
0030227d  d84e4c                         fmul dword ptr [esi + 0x4c]
00302280  894e08                         mov dword ptr [esi + 8], ecx
00302283  b920000000                     mov ecx, 0x20
00302288  d95e3c                         fstp dword ptr [esi + 0x3c]
0030228b  8d70ff                         lea esi, [eax - 1]
0030228e  2bc1                           sub eax, ecx
00302290  23f7                           and esi, edi
00302292  23c7                           and eax, edi
00302294  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00302297  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
0030229a  8b34b2                         mov esi, dword ptr [edx + esi*4]
0030229d  8b0c82                         mov ecx, dword ptr [edx + eax*4]
003022a0  8bc3                           mov eax, ebx
003022a2  2bde                           sub ebx, esi
003022a4  895dd8                         mov dword ptr [ebp - 0x28], ebx
003022a7  2bc1                           sub eax, ecx
003022a9  db45d8                         fild dword ptr [ebp - 0x28]
003022ac  c1f805                         sar eax, 5
003022af  8b5f18                         mov ebx, dword ptr [edi + 0x18]
003022b2  43                             inc ebx
003022b3  8945f4                         mov dword ptr [ebp - 0xc], eax
003022b6  d84f34                         fmul dword ptr [edi + 0x34]
003022b9  db45f4                         fild dword ptr [ebp - 0xc]
003022bc  d84f3c                         fmul dword ptr [edi + 0x3c]
003022bf  8b770c                         mov esi, dword ptr [edi + 0xc]
003022c2  8b5714                         mov edx, dword ptr [edi + 0x14]
003022c5  8b4734                         mov eax, dword ptr [edi + 0x34]
003022c8  81fb80000000                   cmp ebx, 0x80
003022ce  dec1                           faddp st(1)
003022d0  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
003022d3  7c1c                           jl 0x3022f1
003022d5  8904d6                         mov dword ptr [esi + edx*8], eax
003022d8  8b4710                         mov eax, dword ptr [edi + 0x10]
003022db  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
003022df  42                             inc edx
003022e0  3bd0                           cmp edx, eax
003022e2  7c05                           jl 0x3022e9
003022e4  ba00000000                     mov edx, 0
003022e9  895714                         mov dword ptr [edi + 0x14], edx
003022ec  bb00000000                     mov ebx, 0
003022f1  895f18                         mov dword ptr [edi + 0x18], ebx
003022f4  db5df4                         fistp dword ptr [ebp - 0xc]
003022f7  8b45dc                         mov eax, dword ptr [ebp - 0x24]
003022fa  8b4df8                         mov ecx, dword ptr [ebp - 8]
003022fd  8345f808                       add dword ptr [ebp - 8], 8
00302301  0fbf55f4                       movsx edx, word ptr [ebp - 0xc]
00302305  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00302308  0101                           add dword ptr [ecx], eax
0030230a  015104                         add dword ptr [ecx + 4], edx
0030230d  8b0e                           mov ecx, dword ptr [esi]
0030230f  294d0c                         sub dword ptr [ebp + 0xc], ecx
00302312  394d10                         cmp dword ptr [ebp + 0x10], ecx
00302315  7708                           ja 0x30231f
00302317  8b4508                         mov eax, dword ptr [ebp + 8]
0030231a  2b4808                         sub ecx, dword ptr [eax + 8]
0030231d  890e                           mov dword ptr [esi], ecx
0030231f  8b4508                         mov eax, dword ptr [ebp + 8]
00302322  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302325  ff00                           inc dword ptr [eax]
00302327  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
0030232a  0f820afeffff                   jb 0x30213a
00302330  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302333  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302336  5f                             pop edi
00302337  5e                             pop esi
00302338  5b                             pop ebx
00302339  8908                           mov dword ptr [eax], ecx
0030233b  33c0                           xor eax, eax
0030233d  8be5                           mov esp, ebp
0030233f  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302343  0f9ec0                         setle al
00302346  5d                             pop ebp
00302347  c3                             ret 
00302348  55                             push ebp
00302349  ba00000080                     mov edx, 0x80000000
0030234e  8bec                           mov ebp, esp
00302350  83ec08                         sub esp, 8
00302353  53                             push ebx
00302354  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302357  56                             push esi
00302358  57                             push edi
00302359  8b30                           mov esi, dword ptr [eax]
0030235b  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030235e  734e                           jae 0x3023ae
00302360  8b4d08                         mov ecx, dword ptr [ebp + 8]
00302363  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00302366  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030236a  7e42                           jle 0x3023ae
0030236c  8b07                           mov eax, dword ptr [edi]
0030236e  03515c                         add edx, dword ptr [ecx + 0x5c]
00302371  0fb618                         movzx ebx, byte ptr [eax]
00302374  81eb80000000                   sub ebx, 0x80
0030237a  01450c                         add dword ptr [ebp + 0xc], eax
0030237d  c1e308                         shl ebx, 8
00302380  034160                         add eax, dword ptr [ecx + 0x60]
00302383  895dfc                         mov dword ptr [ebp - 4], ebx
00302386  8907                           mov dword ptr [edi], eax
00302388  39515c                         cmp dword ptr [ecx + 0x5c], edx
0030238b  7603                           jbe 0x302390
0030238d  40                             inc eax
0030238e  8907                           mov dword ptr [edi], eax
00302390  8b45fc                         mov eax, dword ptr [ebp - 4]
00302393  0106                           add dword ptr [esi], eax
00302395  83c604                         add esi, 4
00302398  8b07                           mov eax, dword ptr [edi]
0030239a  29450c                         sub dword ptr [ebp + 0xc], eax
0030239d  394510                         cmp dword ptr [ebp + 0x10], eax
003023a0  7705                           ja 0x3023a7
003023a2  2b4108                         sub eax, dword ptr [ecx + 8]
003023a5  8907                           mov dword ptr [edi], eax
003023a7  ff01                           inc dword ptr [ecx]
003023a9  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003023ac  72b8                           jb 0x302366
003023ae  8b4514                         mov eax, dword ptr [ebp + 0x14]
003023b1  5f                             pop edi
003023b2  8930                           mov dword ptr [eax], esi
003023b4  33c0                           xor eax, eax
003023b6  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003023ba  5e                             pop esi
003023bb  5b                             pop ebx
003023bc  8be5                           mov esp, ebp
003023be  0f9ec0                         setle al
003023c1  5d                             pop ebp
003023c2  c3                             ret 
003023c3  55                             push ebp
003023c4  8b442414                       mov eax, dword ptr [esp + 0x14]
003023c8  8bec                           mov ebp, esp
003023ca  83ec08                         sub esp, 8
003023cd  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003023d4  53                             push ebx
003023d5  56                             push esi
003023d6  57                             push edi
003023d7  8b30                           mov esi, dword ptr [eax]
003023d9  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003023dc  7363                           jae 0x302441
003023de  8b551c                         mov edx, dword ptr [ebp + 0x1c]
003023e1  8b7d08                         mov edi, dword ptr [ebp + 8]
003023e4  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003023e8  7e57                           jle 0x302441
003023ea  8b1a                           mov ebx, dword ptr [edx]
003023ec  0fb603                         movzx eax, byte ptr [ebx]
003023ef  0fb64b01                       movzx ecx, byte ptr [ebx + 1]
003023f3  2d80000000                     sub eax, 0x80
003023f8  81e980000000                   sub ecx, 0x80
003023fe  c1e008                         shl eax, 8
00302401  015d0c                         add dword ptr [ebp + 0xc], ebx
00302404  c1e108                         shl ecx, 8
00302407  894df8                         mov dword ptr [ebp - 8], ecx
0030240a  8b4f5c                         mov ecx, dword ptr [edi + 0x5c]
0030240d  014dfc                         add dword ptr [ebp - 4], ecx
00302410  3b4dfc                         cmp ecx, dword ptr [ebp - 4]
00302413  7605                           jbe 0x30241a
00302415  8b4f64                         mov ecx, dword ptr [edi + 0x64]
00302418  eb03                           jmp 0x30241d
0030241a  8b4f60                         mov ecx, dword ptr [edi + 0x60]
0030241d  03cb                           add ecx, ebx
0030241f  0345f8                         add eax, dword ptr [ebp - 8]
00302422  d1f8                           sar eax, 1
00302424  890a                           mov dword ptr [edx], ecx
00302426  0106                           add dword ptr [esi], eax
00302428  83c604                         add esi, 4
0030242b  8b02                           mov eax, dword ptr [edx]
0030242d  29450c                         sub dword ptr [ebp + 0xc], eax
00302430  394510                         cmp dword ptr [ebp + 0x10], eax
00302433  7705                           ja 0x30243a
00302435  2b4708                         sub eax, dword ptr [edi + 8]
00302438  8902                           mov dword ptr [edx], eax
0030243a  ff07                           inc dword ptr [edi]
0030243c  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030243f  72a3                           jb 0x3023e4
00302441  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302444  5f                             pop edi
00302445  8930                           mov dword ptr [eax], esi
00302447  33c0                           xor eax, eax
00302449  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030244d  5e                             pop esi
0030244e  5b                             pop ebx
0030244f  8be5                           mov esp, ebp
00302451  0f9ec0                         setle al
00302454  5d                             pop ebp
00302455  c3                             ret 
00302456  55                             push ebp
00302457  8b442414                       mov eax, dword ptr [esp + 0x14]
0030245b  8bec                           mov ebp, esp
0030245d  83ec04                         sub esp, 4
00302460  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
00302467  53                             push ebx
00302468  56                             push esi
00302469  57                             push edi
0030246a  8b30                           mov esi, dword ptr [eax]
0030246c  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030246f  7346                           jae 0x3024b7
00302471  8b5508                         mov edx, dword ptr [ebp + 8]
00302474  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00302477  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030247b  7e3a                           jle 0x3024b7
0030247d  8b1f                           mov ebx, dword ptr [edi]
0030247f  8b4a5c                         mov ecx, dword ptr [edx + 0x5c]
00302482  015d0c                         add dword ptr [ebp + 0xc], ebx
00302485  014dfc                         add dword ptr [ebp - 4], ecx
00302488  0fbf03                         movsx eax, word ptr [ebx]
0030248b  394dfc                         cmp dword ptr [ebp - 4], ecx
0030248e  7305                           jae 0x302495
00302490  8b4a64                         mov ecx, dword ptr [edx + 0x64]
00302493  eb03                           jmp 0x302498
00302495  8b4a60                         mov ecx, dword ptr [edx + 0x60]
00302498  03cb                           add ecx, ebx
0030249a  890f                           mov dword ptr [edi], ecx
0030249c  0106                           add dword ptr [esi], eax
0030249e  83c604                         add esi, 4
003024a1  8b07                           mov eax, dword ptr [edi]
003024a3  29450c                         sub dword ptr [ebp + 0xc], eax
003024a6  394510                         cmp dword ptr [ebp + 0x10], eax
003024a9  7705                           ja 0x3024b0
003024ab  2b4208                         sub eax, dword ptr [edx + 8]
003024ae  8907                           mov dword ptr [edi], eax
003024b0  ff02                           inc dword ptr [edx]
003024b2  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003024b5  72c0                           jb 0x302477
003024b7  8b4514                         mov eax, dword ptr [ebp + 0x14]
003024ba  5f                             pop edi
003024bb  8930                           mov dword ptr [eax], esi
003024bd  33c0                           xor eax, eax
003024bf  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003024c3  5e                             pop esi
003024c4  5b                             pop ebx
003024c5  8be5                           mov esp, ebp
003024c7  0f9ec0                         setle al
003024ca  5d                             pop ebp
003024cb  c3                             ret 
003024cc  55                             push ebp
003024cd  8b442414                       mov eax, dword ptr [esp + 0x14]
003024d1  8bec                           mov ebp, esp
003024d3  83ec08                         sub esp, 8
003024d6  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003024dd  53                             push ebx
003024de  56                             push esi
003024df  57                             push edi
003024e0  8b30                           mov esi, dword ptr [eax]
003024e2  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003024e5  7352                           jae 0x302539
003024e7  8b5508                         mov edx, dword ptr [ebp + 8]
003024ea  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
003024ed  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003024f1  7e46                           jle 0x302539
003024f3  8b0f                           mov ecx, dword ptr [edi]
003024f5  0fbf19                         movsx ebx, word ptr [ecx]
003024f8  0fbf4102                       movsx eax, word ptr [ecx + 2]
003024fc  014d0c                         add dword ptr [ebp + 0xc], ecx
003024ff  8945f8                         mov dword ptr [ebp - 8], eax
00302502  8b425c                         mov eax, dword ptr [edx + 0x5c]
00302505  0145fc                         add dword ptr [ebp - 4], eax
00302508  3945fc                         cmp dword ptr [ebp - 4], eax
0030250b  7305                           jae 0x302512
0030250d  8b4264                         mov eax, dword ptr [edx + 0x64]
00302510  eb03                           jmp 0x302515
00302512  8b4260                         mov eax, dword ptr [edx + 0x60]
00302515  03c1                           add eax, ecx
00302517  035df8                         add ebx, dword ptr [ebp - 8]
0030251a  d1fb                           sar ebx, 1
0030251c  8907                           mov dword ptr [edi], eax
0030251e  011e                           add dword ptr [esi], ebx
00302520  83c604                         add esi, 4
00302523  8b07                           mov eax, dword ptr [edi]
00302525  29450c                         sub dword ptr [ebp + 0xc], eax
00302528  3b4510                         cmp eax, dword ptr [ebp + 0x10]
0030252b  7205                           jb 0x302532
0030252d  2b4208                         sub eax, dword ptr [edx + 8]
00302530  8907                           mov dword ptr [edi], eax
00302532  ff02                           inc dword ptr [edx]
00302534  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00302537  72b4                           jb 0x3024ed
00302539  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030253c  5f                             pop edi
0030253d  8930                           mov dword ptr [eax], esi
0030253f  33c0                           xor eax, eax
00302541  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302545  5e                             pop esi
00302546  5b                             pop ebx
00302547  8be5                           mov esp, ebp
00302549  0f9ec0                         setle al
0030254c  5d                             pop ebp
0030254d  c3                             ret 
0030254e  55                             push ebp
0030254f  ba00000080                     mov edx, 0x80000000
00302554  8bec                           mov ebp, esp
00302556  83ec08                         sub esp, 8
00302559  53                             push ebx
0030255a  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030255d  56                             push esi
0030255e  57                             push edi
0030255f  8b30                           mov esi, dword ptr [eax]
00302561  397518                         cmp dword ptr [ebp + 0x18], esi
00302564  764e                           jbe 0x3025b4
00302566  8b4d08                         mov ecx, dword ptr [ebp + 8]
00302569  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
0030256c  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302570  7e42                           jle 0x3025b4
00302572  8b07                           mov eax, dword ptr [edi]
00302574  03515c                         add edx, dword ptr [ecx + 0x5c]
00302577  0fb618                         movzx ebx, byte ptr [eax]
0030257a  81eb80000000                   sub ebx, 0x80
00302580  01450c                         add dword ptr [ebp + 0xc], eax
00302583  c1e308                         shl ebx, 8
00302586  034160                         add eax, dword ptr [ecx + 0x60]
00302589  895dfc                         mov dword ptr [ebp - 4], ebx
0030258c  8907                           mov dword ptr [edi], eax
0030258e  39515c                         cmp dword ptr [ecx + 0x5c], edx
00302591  7603                           jbe 0x302596
00302593  40                             inc eax
00302594  8907                           mov dword ptr [edi], eax
00302596  8b45fc                         mov eax, dword ptr [ebp - 4]
00302599  0106                           add dword ptr [esi], eax
0030259b  83c604                         add esi, 4
0030259e  8b07                           mov eax, dword ptr [edi]
003025a0  29450c                         sub dword ptr [ebp + 0xc], eax
003025a3  394510                         cmp dword ptr [ebp + 0x10], eax
003025a6  7705                           ja 0x3025ad
003025a8  2b4108                         sub eax, dword ptr [ecx + 8]
003025ab  8907                           mov dword ptr [edi], eax
003025ad  ff01                           inc dword ptr [ecx]
003025af  397518                         cmp dword ptr [ebp + 0x18], esi
003025b2  77b8                           ja 0x30256c
003025b4  8b4514                         mov eax, dword ptr [ebp + 0x14]
003025b7  5f                             pop edi
003025b8  8930                           mov dword ptr [eax], esi
003025ba  33c0                           xor eax, eax
003025bc  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003025c0  5e                             pop esi
003025c1  5b                             pop ebx
003025c2  8be5                           mov esp, ebp
003025c4  0f9ec0                         setle al
003025c7  5d                             pop ebp
003025c8  c3                             ret 
003025c9  55                             push ebp
003025ca  8b442414                       mov eax, dword ptr [esp + 0x14]
003025ce  8bec                           mov ebp, esp
003025d0  83ec08                         sub esp, 8
003025d3  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003025da  53                             push ebx
003025db  56                             push esi
003025dc  57                             push edi
003025dd  8b30                           mov esi, dword ptr [eax]
003025df  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003025e2  7363                           jae 0x302647
003025e4  8b5508                         mov edx, dword ptr [ebp + 8]
003025e7  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
003025ea  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003025ee  7e57                           jle 0x302647
003025f0  8b0f                           mov ecx, dword ptr [edi]
003025f2  0fb619                         movzx ebx, byte ptr [ecx]
003025f5  0fb64101                       movzx eax, byte ptr [ecx + 1]
003025f9  81eb80000000                   sub ebx, 0x80
003025ff  2d80000000                     sub eax, 0x80
00302604  c1e308                         shl ebx, 8
00302607  014d0c                         add dword ptr [ebp + 0xc], ecx
0030260a  c1e008                         shl eax, 8
0030260d  8945f8                         mov dword ptr [ebp - 8], eax
00302610  8b425c                         mov eax, dword ptr [edx + 0x5c]
00302613  0145fc                         add dword ptr [ebp - 4], eax
00302616  3945fc                         cmp dword ptr [ebp - 4], eax
00302619  7305                           jae 0x302620
0030261b  8b4264                         mov eax, dword ptr [edx + 0x64]
0030261e  eb03                           jmp 0x302623
00302620  8b4260                         mov eax, dword ptr [edx + 0x60]
00302623  03c1                           add eax, ecx
00302625  035df8                         add ebx, dword ptr [ebp - 8]
00302628  d1fb                           sar ebx, 1
0030262a  8907                           mov dword ptr [edi], eax
0030262c  011e                           add dword ptr [esi], ebx
0030262e  83c604                         add esi, 4
00302631  8b07                           mov eax, dword ptr [edi]
00302633  29450c                         sub dword ptr [ebp + 0xc], eax
00302636  3b4510                         cmp eax, dword ptr [ebp + 0x10]
00302639  7205                           jb 0x302640
0030263b  2b4208                         sub eax, dword ptr [edx + 8]
0030263e  8907                           mov dword ptr [edi], eax
00302640  ff02                           inc dword ptr [edx]
00302642  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00302645  72a3                           jb 0x3025ea
00302647  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030264a  5f                             pop edi
0030264b  8930                           mov dword ptr [eax], esi
0030264d  33c0                           xor eax, eax
0030264f  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302653  5e                             pop esi
00302654  5b                             pop ebx
00302655  8be5                           mov esp, ebp
00302657  0f9ec0                         setle al
0030265a  5d                             pop ebp
0030265b  c3                             ret 
0030265c  55                             push ebp
0030265d  8b442414                       mov eax, dword ptr [esp + 0x14]
00302661  8bec                           mov ebp, esp
00302663  83ec04                         sub esp, 4
00302666  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
0030266d  53                             push ebx
0030266e  56                             push esi
0030266f  57                             push edi
00302670  8b30                           mov esi, dword ptr [eax]
00302672  397518                         cmp dword ptr [ebp + 0x18], esi
00302675  7646                           jbe 0x3026bd
00302677  8b5508                         mov edx, dword ptr [ebp + 8]
0030267a  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
0030267d  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302681  7e3a                           jle 0x3026bd
00302683  8b1f                           mov ebx, dword ptr [edi]
00302685  8b425c                         mov eax, dword ptr [edx + 0x5c]
00302688  015d0c                         add dword ptr [ebp + 0xc], ebx
0030268b  0145fc                         add dword ptr [ebp - 4], eax
0030268e  0fbf0b                         movsx ecx, word ptr [ebx]
00302691  3b45fc                         cmp eax, dword ptr [ebp - 4]
00302694  7605                           jbe 0x30269b
00302696  8b4264                         mov eax, dword ptr [edx + 0x64]
00302699  eb03                           jmp 0x30269e
0030269b  8b4260                         mov eax, dword ptr [edx + 0x60]
0030269e  03c3                           add eax, ebx
003026a0  8907                           mov dword ptr [edi], eax
003026a2  010e                           add dword ptr [esi], ecx
003026a4  83c604                         add esi, 4
003026a7  8b07                           mov eax, dword ptr [edi]
003026a9  29450c                         sub dword ptr [ebp + 0xc], eax
003026ac  394510                         cmp dword ptr [ebp + 0x10], eax
003026af  7705                           ja 0x3026b6
003026b1  2b4208                         sub eax, dword ptr [edx + 8]
003026b4  8907                           mov dword ptr [edi], eax
003026b6  ff02                           inc dword ptr [edx]
003026b8  397518                         cmp dword ptr [ebp + 0x18], esi
003026bb  77c0                           ja 0x30267d
003026bd  8b4514                         mov eax, dword ptr [ebp + 0x14]
003026c0  5f                             pop edi
003026c1  8930                           mov dword ptr [eax], esi
003026c3  33c0                           xor eax, eax
003026c5  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003026c9  5e                             pop esi
003026ca  5b                             pop ebx
003026cb  8be5                           mov esp, ebp
003026cd  0f9ec0                         setle al
003026d0  5d                             pop ebp
003026d1  c3                             ret 
003026d2  55                             push ebp
003026d3  8b442414                       mov eax, dword ptr [esp + 0x14]
003026d7  8bec                           mov ebp, esp
003026d9  83ec08                         sub esp, 8
003026dc  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003026e3  53                             push ebx
003026e4  56                             push esi
003026e5  57                             push edi
003026e6  8b30                           mov esi, dword ptr [eax]
003026e8  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003026eb  7352                           jae 0x30273f
003026ed  8b551c                         mov edx, dword ptr [ebp + 0x1c]
003026f0  8b7d08                         mov edi, dword ptr [ebp + 8]
003026f3  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003026f7  7e46                           jle 0x30273f
003026f9  8b1a                           mov ebx, dword ptr [edx]
003026fb  0fbf03                         movsx eax, word ptr [ebx]
003026fe  0fbf4b02                       movsx ecx, word ptr [ebx + 2]
00302702  015d0c                         add dword ptr [ebp + 0xc], ebx
00302705  894df8                         mov dword ptr [ebp - 8], ecx
00302708  8b4f5c                         mov ecx, dword ptr [edi + 0x5c]
0030270b  014dfc                         add dword ptr [ebp - 4], ecx
0030270e  394dfc                         cmp dword ptr [ebp - 4], ecx
00302711  7305                           jae 0x302718
00302713  8b4f64                         mov ecx, dword ptr [edi + 0x64]
00302716  eb03                           jmp 0x30271b
00302718  8b4f60                         mov ecx, dword ptr [edi + 0x60]
0030271b  03cb                           add ecx, ebx
0030271d  0345f8                         add eax, dword ptr [ebp - 8]
00302720  d1f8                           sar eax, 1
00302722  890a                           mov dword ptr [edx], ecx
00302724  0106                           add dword ptr [esi], eax
00302726  83c604                         add esi, 4
00302729  8b02                           mov eax, dword ptr [edx]
0030272b  29450c                         sub dword ptr [ebp + 0xc], eax
0030272e  394510                         cmp dword ptr [ebp + 0x10], eax
00302731  7705                           ja 0x302738
00302733  2b4708                         sub eax, dword ptr [edi + 8]
00302736  8902                           mov dword ptr [edx], eax
00302738  ff07                           inc dword ptr [edi]
0030273a  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030273d  72b4                           jb 0x3026f3
0030273f  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302742  5f                             pop edi
00302743  8930                           mov dword ptr [eax], esi
00302745  33c0                           xor eax, eax
00302747  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030274b  5e                             pop esi
0030274c  5b                             pop ebx
0030274d  8be5                           mov esp, ebp
0030274f  0f9ec0                         setle al
00302752  5d                             pop ebp
00302753  c3                             ret 
00302754  55                             push ebp
00302755  ba00000080                     mov edx, 0x80000000
0030275a  8bec                           mov ebp, esp
0030275c  83ec08                         sub esp, 8
0030275f  53                             push ebx
00302760  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302763  56                             push esi
00302764  57                             push edi
00302765  8b30                           mov esi, dword ptr [eax]
00302767  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030276a  7352                           jae 0x3027be
0030276c  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030276f  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00302772  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302776  7e46                           jle 0x3027be
00302778  8b07                           mov eax, dword ptr [edi]
0030277a  03515c                         add edx, dword ptr [ecx + 0x5c]
0030277d  01450c                         add dword ptr [ebp + 0xc], eax
00302780  0fb600                         movzx eax, byte ptr [eax]
00302783  2d80000000                     sub eax, 0x80
00302788  c1e008                         shl eax, 8
0030278b  8945fc                         mov dword ptr [ebp - 4], eax
0030278e  8b07                           mov eax, dword ptr [edi]
00302790  034160                         add eax, dword ptr [ecx + 0x60]
00302793  8907                           mov dword ptr [edi], eax
00302795  39515c                         cmp dword ptr [ecx + 0x5c], edx
00302798  7603                           jbe 0x30279d
0030279a  40                             inc eax
0030279b  8907                           mov dword ptr [edi], eax
0030279d  8b45fc                         mov eax, dword ptr [ebp - 4]
003027a0  0106                           add dword ptr [esi], eax
003027a2  014604                         add dword ptr [esi + 4], eax
003027a5  83c608                         add esi, 8
003027a8  8b07                           mov eax, dword ptr [edi]
003027aa  29450c                         sub dword ptr [ebp + 0xc], eax
003027ad  394510                         cmp dword ptr [ebp + 0x10], eax
003027b0  7705                           ja 0x3027b7
003027b2  2b4108                         sub eax, dword ptr [ecx + 8]
003027b5  8907                           mov dword ptr [edi], eax
003027b7  ff01                           inc dword ptr [ecx]
003027b9  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003027bc  72b4                           jb 0x302772
003027be  8b4514                         mov eax, dword ptr [ebp + 0x14]
003027c1  5f                             pop edi
003027c2  8930                           mov dword ptr [eax], esi
003027c4  33c0                           xor eax, eax
003027c6  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003027ca  5e                             pop esi
003027cb  5b                             pop ebx
003027cc  8be5                           mov esp, ebp
003027ce  0f9ec0                         setle al
003027d1  5d                             pop ebp
003027d2  c3                             ret 
003027d3  55                             push ebp
003027d4  8b442414                       mov eax, dword ptr [esp + 0x14]
003027d8  8bec                           mov ebp, esp
003027da  83ec08                         sub esp, 8
003027dd  8b10                           mov edx, dword ptr [eax]
003027df  53                             push ebx
003027e0  56                             push esi
003027e1  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003027e4  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003027eb  57                             push edi
003027ec  7364                           jae 0x302852
003027ee  8b4d08                         mov ecx, dword ptr [ebp + 8]
003027f1  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003027f4  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003027f8  7e58                           jle 0x302852
003027fa  8b3e                           mov edi, dword ptr [esi]
003027fc  0fb61f                         movzx ebx, byte ptr [edi]
003027ff  0fb64701                       movzx eax, byte ptr [edi + 1]
00302803  81eb80000000                   sub ebx, 0x80
00302809  2d80000000                     sub eax, 0x80
0030280e  c1e308                         shl ebx, 8
00302811  017d0c                         add dword ptr [ebp + 0xc], edi
00302814  c1e008                         shl eax, 8
00302817  8945f8                         mov dword ptr [ebp - 8], eax
0030281a  8b415c                         mov eax, dword ptr [ecx + 0x5c]
0030281d  0145fc                         add dword ptr [ebp - 4], eax
00302820  3945fc                         cmp dword ptr [ebp - 4], eax
00302823  7305                           jae 0x30282a
00302825  8b4164                         mov eax, dword ptr [ecx + 0x64]
00302828  eb03                           jmp 0x30282d
0030282a  8b4160                         mov eax, dword ptr [ecx + 0x60]
0030282d  03c7                           add eax, edi
0030282f  8906                           mov dword ptr [esi], eax
00302831  8b45f8                         mov eax, dword ptr [ebp - 8]
00302834  011a                           add dword ptr [edx], ebx
00302836  014204                         add dword ptr [edx + 4], eax
00302839  83c208                         add edx, 8
0030283c  8b06                           mov eax, dword ptr [esi]
0030283e  29450c                         sub dword ptr [ebp + 0xc], eax
00302841  394510                         cmp dword ptr [ebp + 0x10], eax
00302844  7705                           ja 0x30284b
00302846  2b4108                         sub eax, dword ptr [ecx + 8]
00302849  8906                           mov dword ptr [esi], eax
0030284b  ff01                           inc dword ptr [ecx]
0030284d  3b5518                         cmp edx, dword ptr [ebp + 0x18]
00302850  72a2                           jb 0x3027f4
00302852  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302855  5f                             pop edi
00302856  5e                             pop esi
00302857  5b                             pop ebx
00302858  8910                           mov dword ptr [eax], edx
0030285a  33c0                           xor eax, eax
0030285c  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302860  8be5                           mov esp, ebp
00302862  0f9ec0                         setle al
00302865  5d                             pop ebp
00302866  c3                             ret 
00302867  55                             push ebp
00302868  8b442414                       mov eax, dword ptr [esp + 0x14]
0030286c  8bec                           mov ebp, esp
0030286e  83ec04                         sub esp, 4
00302871  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
00302878  53                             push ebx
00302879  56                             push esi
0030287a  57                             push edi
0030287b  8b30                           mov esi, dword ptr [eax]
0030287d  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00302880  7349                           jae 0x3028cb
00302882  8b5508                         mov edx, dword ptr [ebp + 8]
00302885  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00302888  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030288c  7e3d                           jle 0x3028cb
0030288e  8b0f                           mov ecx, dword ptr [edi]
00302890  8b425c                         mov eax, dword ptr [edx + 0x5c]
00302893  014d0c                         add dword ptr [ebp + 0xc], ecx
00302896  0145fc                         add dword ptr [ebp - 4], eax
00302899  0fbf19                         movsx ebx, word ptr [ecx]
0030289c  3945fc                         cmp dword ptr [ebp - 4], eax
0030289f  7305                           jae 0x3028a6
003028a1  8b4264                         mov eax, dword ptr [edx + 0x64]
003028a4  eb03                           jmp 0x3028a9
003028a6  8b4260                         mov eax, dword ptr [edx + 0x60]
003028a9  03c1                           add eax, ecx
003028ab  8907                           mov dword ptr [edi], eax
003028ad  011e                           add dword ptr [esi], ebx
003028af  015e04                         add dword ptr [esi + 4], ebx
003028b2  83c608                         add esi, 8
003028b5  8b07                           mov eax, dword ptr [edi]
003028b7  29450c                         sub dword ptr [ebp + 0xc], eax
003028ba  3b4510                         cmp eax, dword ptr [ebp + 0x10]
003028bd  7205                           jb 0x3028c4
003028bf  2b4208                         sub eax, dword ptr [edx + 8]
003028c2  8907                           mov dword ptr [edi], eax
003028c4  ff02                           inc dword ptr [edx]
003028c6  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003028c9  72bd                           jb 0x302888
003028cb  8b4514                         mov eax, dword ptr [ebp + 0x14]
003028ce  5f                             pop edi
003028cf  8930                           mov dword ptr [eax], esi
003028d1  33c0                           xor eax, eax
003028d3  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003028d7  5e                             pop esi
003028d8  5b                             pop ebx
003028d9  8be5                           mov esp, ebp
003028db  0f9ec0                         setle al
003028de  5d                             pop ebp
003028df  c3                             ret 
003028e0  55                             push ebp
003028e1  8b442414                       mov eax, dword ptr [esp + 0x14]
003028e5  8bec                           mov ebp, esp
003028e7  83ec08                         sub esp, 8
003028ea  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003028f1  53                             push ebx
003028f2  56                             push esi
003028f3  57                             push edi
003028f4  8b30                           mov esi, dword ptr [eax]
003028f6  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003028f9  7353                           jae 0x30294e
003028fb  8b5508                         mov edx, dword ptr [ebp + 8]
003028fe  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00302901  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302905  7e47                           jle 0x30294e
00302907  8b0f                           mov ecx, dword ptr [edi]
00302909  0fbf19                         movsx ebx, word ptr [ecx]
0030290c  0fbf4102                       movsx eax, word ptr [ecx + 2]
00302910  014d0c                         add dword ptr [ebp + 0xc], ecx
00302913  8945f8                         mov dword ptr [ebp - 8], eax
00302916  8b425c                         mov eax, dword ptr [edx + 0x5c]
00302919  0145fc                         add dword ptr [ebp - 4], eax
0030291c  3945fc                         cmp dword ptr [ebp - 4], eax
0030291f  7305                           jae 0x302926
00302921  8b4264                         mov eax, dword ptr [edx + 0x64]
00302924  eb03                           jmp 0x302929
00302926  8b4260                         mov eax, dword ptr [edx + 0x60]
00302929  03c1                           add eax, ecx
0030292b  8907                           mov dword ptr [edi], eax
0030292d  8b45f8                         mov eax, dword ptr [ebp - 8]
00302930  011e                           add dword ptr [esi], ebx
00302932  014604                         add dword ptr [esi + 4], eax
00302935  83c608                         add esi, 8
00302938  8b07                           mov eax, dword ptr [edi]
0030293a  29450c                         sub dword ptr [ebp + 0xc], eax
0030293d  394510                         cmp dword ptr [ebp + 0x10], eax
00302940  7705                           ja 0x302947
00302942  2b4208                         sub eax, dword ptr [edx + 8]
00302945  8907                           mov dword ptr [edi], eax
00302947  ff02                           inc dword ptr [edx]
00302949  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030294c  72b3                           jb 0x302901
0030294e  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302951  5f                             pop edi
00302952  8930                           mov dword ptr [eax], esi
00302954  33c0                           xor eax, eax
00302956  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030295a  5e                             pop esi
0030295b  5b                             pop ebx
0030295c  8be5                           mov esp, ebp
0030295e  0f9ec0                         setle al
00302961  5d                             pop ebp
00302962  c3                             ret 
00302963  55                             push ebp
00302964  8b442414                       mov eax, dword ptr [esp + 0x14]
00302968  8bec                           mov ebp, esp
0030296a  83ec28                         sub esp, 0x28
0030296d  8b08                           mov ecx, dword ptr [eax]
0030296f  53                             push ebx
00302970  56                             push esi
00302971  894df8                         mov dword ptr [ebp - 8], ecx
00302974  57                             push edi
00302975  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00302978  c745ec00000080                 mov dword ptr [ebp - 0x14], 0x80000000
0030297f  0f8315020000                   jae 0x302b9a
00302985  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302989  0f8e0b020000                   jle 0x302b9a
0030298f  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00302992  8b5508                         mov edx, dword ptr [ebp + 8]
00302995  8b31                           mov esi, dword ptr [ecx]
00302997  8b4dec                         mov ecx, dword ptr [ebp - 0x14]
0030299a  034a5c                         add ecx, dword ptr [edx + 0x5c]
0030299d  01750c                         add dword ptr [ebp + 0xc], esi
003029a0  0fb606                         movzx eax, byte ptr [esi]
003029a3  2d80000000                     sub eax, 0x80
003029a8  894dec                         mov dword ptr [ebp - 0x14], ecx
003029ab  c1e008                         shl eax, 8
003029ae  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
003029b1  8945e4                         mov dword ptr [ebp - 0x1c], eax
003029b4  8b4260                         mov eax, dword ptr [edx + 0x60]
003029b7  03c6                           add eax, esi
003029b9  8b75ec                         mov esi, dword ptr [ebp - 0x14]
003029bc  8901                           mov dword ptr [ecx], eax
003029be  39725c                         cmp dword ptr [edx + 0x5c], esi
003029c1  7603                           jbe 0x3029c6
003029c3  40                             inc eax
003029c4  8901                           mov dword ptr [ecx], eax
003029c6  668b45e4                       mov ax, word ptr [ebp - 0x1c]
003029ca  8b5508                         mov edx, dword ptr [ebp + 8]
003029cd  668945fc                       mov word ptr [ebp - 4], ax
003029d1  8b4a10                         mov ecx, dword ptr [edx + 0x10]
003029d4  8b4144                         mov eax, dword ptr [ecx + 0x44]
003029d7  8945e0                         mov dword ptr [ebp - 0x20], eax
003029da  8b75e0                         mov esi, dword ptr [ebp - 0x20]
003029dd  8b4dfc                         mov ecx, dword ptr [ebp - 4]
003029e0  8b7e04                         mov edi, dword ptr [esi + 4]
003029e3  8b5e08                         mov ebx, dword ptr [esi + 8]
003029e6  4f                             dec edi
003029e7  8b16                           mov edx, dword ptr [esi]
003029e9  8d43ff                         lea eax, [ebx - 1]
003029ec  c1e110                         shl ecx, 0x10
003029ef  23c7                           and eax, edi
003029f1  c1f910                         sar ecx, 0x10
003029f4  8b0482                         mov eax, dword ptr [edx + eax*4]
003029f7  03c8                           add ecx, eax
003029f9  8b4658                         mov eax, dword ptr [esi + 0x58]
003029fc  890c9a                         mov dword ptr [edx + ebx*4], ecx
003029ff  8d4b01                         lea ecx, [ebx + 1]
00302a02  23cf                           and ecx, edi
00302a04  2bd8                           sub ebx, eax
00302a06  d94634                         fld dword ptr [esi + 0x34]
00302a09  d84e48                         fmul dword ptr [esi + 0x48]
00302a0c  8bc3                           mov eax, ebx
00302a0e  23df                           and ebx, edi
00302a10  d95e34                         fstp dword ptr [esi + 0x34]
00302a13  d9463c                         fld dword ptr [esi + 0x3c]
00302a16  d84e4c                         fmul dword ptr [esi + 0x4c]
00302a19  894e08                         mov dword ptr [esi + 8], ecx
00302a1c  b920000000                     mov ecx, 0x20
00302a21  d95e3c                         fstp dword ptr [esi + 0x3c]
00302a24  8d70ff                         lea esi, [eax - 1]
00302a27  2bc1                           sub eax, ecx
00302a29  23f7                           and esi, edi
00302a2b  23c7                           and eax, edi
00302a2d  8b7de0                         mov edi, dword ptr [ebp - 0x20]
00302a30  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00302a33  8b34b2                         mov esi, dword ptr [edx + esi*4]
00302a36  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00302a39  8bc3                           mov eax, ebx
00302a3b  2bde                           sub ebx, esi
00302a3d  895dd8                         mov dword ptr [ebp - 0x28], ebx
00302a40  2bc1                           sub eax, ecx
00302a42  db45d8                         fild dword ptr [ebp - 0x28]
00302a45  c1f805                         sar eax, 5
00302a48  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00302a4b  43                             inc ebx
00302a4c  8945f0                         mov dword ptr [ebp - 0x10], eax
00302a4f  d84f34                         fmul dword ptr [edi + 0x34]
00302a52  db45f0                         fild dword ptr [ebp - 0x10]
00302a55  d84f3c                         fmul dword ptr [edi + 0x3c]
00302a58  8b770c                         mov esi, dword ptr [edi + 0xc]
00302a5b  8b5714                         mov edx, dword ptr [edi + 0x14]
00302a5e  8b4734                         mov eax, dword ptr [edi + 0x34]
00302a61  81fb80000000                   cmp ebx, 0x80
00302a67  dec1                           faddp st(1)
00302a69  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00302a6c  7c1c                           jl 0x302a8a
00302a6e  8904d6                         mov dword ptr [esi + edx*8], eax
00302a71  8b4710                         mov eax, dword ptr [edi + 0x10]
00302a74  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00302a78  42                             inc edx
00302a79  3bd0                           cmp edx, eax
00302a7b  7c05                           jl 0x302a82
00302a7d  ba00000000                     mov edx, 0
00302a82  895714                         mov dword ptr [edi + 0x14], edx
00302a85  bb00000000                     mov ebx, 0
00302a8a  895f18                         mov dword ptr [edi + 0x18], ebx
00302a8d  db5df0                         fistp dword ptr [ebp - 0x10]
00302a90  668b55e4                       mov dx, word ptr [ebp - 0x1c]
00302a94  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302a97  668955fe                       mov word ptr [ebp - 2], dx
00302a9b  8b7508                         mov esi, dword ptr [ebp + 8]
00302a9e  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00302aa2  0101                           add dword ptr [ecx], eax
00302aa4  8b4610                         mov eax, dword ptr [esi + 0x10]
00302aa7  8b4848                         mov ecx, dword ptr [eax + 0x48]
00302aaa  894de8                         mov dword ptr [ebp - 0x18], ecx
00302aad  8b75e8                         mov esi, dword ptr [ebp - 0x18]
00302ab0  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00302ab3  8b7e04                         mov edi, dword ptr [esi + 4]
00302ab6  8b5e08                         mov ebx, dword ptr [esi + 8]
00302ab9  4f                             dec edi
00302aba  8b16                           mov edx, dword ptr [esi]
00302abc  8d43ff                         lea eax, [ebx - 1]
00302abf  c1e110                         shl ecx, 0x10
00302ac2  23c7                           and eax, edi
00302ac4  c1f910                         sar ecx, 0x10
00302ac7  8b0482                         mov eax, dword ptr [edx + eax*4]
00302aca  03c8                           add ecx, eax
00302acc  8b4658                         mov eax, dword ptr [esi + 0x58]
00302acf  890c9a                         mov dword ptr [edx + ebx*4], ecx
00302ad2  8d4b01                         lea ecx, [ebx + 1]
00302ad5  23cf                           and ecx, edi
00302ad7  2bd8                           sub ebx, eax
00302ad9  d94634                         fld dword ptr [esi + 0x34]
00302adc  d84e48                         fmul dword ptr [esi + 0x48]
00302adf  8bc3                           mov eax, ebx
00302ae1  23df                           and ebx, edi
00302ae3  d95e34                         fstp dword ptr [esi + 0x34]
00302ae6  d9463c                         fld dword ptr [esi + 0x3c]
00302ae9  d84e4c                         fmul dword ptr [esi + 0x4c]
00302aec  894e08                         mov dword ptr [esi + 8], ecx
00302aef  b920000000                     mov ecx, 0x20
00302af4  d95e3c                         fstp dword ptr [esi + 0x3c]
00302af7  8d70ff                         lea esi, [eax - 1]
00302afa  2bc1                           sub eax, ecx
00302afc  23f7                           and esi, edi
00302afe  23c7                           and eax, edi
00302b00  8b7de8                         mov edi, dword ptr [ebp - 0x18]
00302b03  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00302b06  8b34b2                         mov esi, dword ptr [edx + esi*4]
00302b09  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00302b0c  8bc3                           mov eax, ebx
00302b0e  2bde                           sub ebx, esi
00302b10  895ddc                         mov dword ptr [ebp - 0x24], ebx
00302b13  2bc1                           sub eax, ecx
00302b15  db45dc                         fild dword ptr [ebp - 0x24]
00302b18  c1f805                         sar eax, 5
00302b1b  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00302b1e  43                             inc ebx
00302b1f  8945f4                         mov dword ptr [ebp - 0xc], eax
00302b22  d84f34                         fmul dword ptr [edi + 0x34]
00302b25  db45f4                         fild dword ptr [ebp - 0xc]
00302b28  d84f3c                         fmul dword ptr [edi + 0x3c]
00302b2b  8b770c                         mov esi, dword ptr [edi + 0xc]
00302b2e  8b5714                         mov edx, dword ptr [edi + 0x14]
00302b31  8b4734                         mov eax, dword ptr [edi + 0x34]
00302b34  81fb80000000                   cmp ebx, 0x80
00302b3a  dec1                           faddp st(1)
00302b3c  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00302b3f  7c1c                           jl 0x302b5d
00302b41  8904d6                         mov dword ptr [esi + edx*8], eax
00302b44  8b4710                         mov eax, dword ptr [edi + 0x10]
00302b47  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00302b4b  42                             inc edx
00302b4c  3bd0                           cmp edx, eax
00302b4e  7c05                           jl 0x302b55
00302b50  ba00000000                     mov edx, 0
00302b55  895714                         mov dword ptr [edi + 0x14], edx
00302b58  bb00000000                     mov ebx, 0
00302b5d  895f18                         mov dword ptr [edi + 0x18], ebx
00302b60  db5df4                         fistp dword ptr [ebp - 0xc]
00302b63  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302b66  8b551c                         mov edx, dword ptr [ebp + 0x1c]
00302b69  8345f808                       add dword ptr [ebp - 8], 8
00302b6d  0fbf45f4                       movsx eax, word ptr [ebp - 0xc]
00302b71  014104                         add dword ptr [ecx + 4], eax
00302b74  8b02                           mov eax, dword ptr [edx]
00302b76  29450c                         sub dword ptr [ebp + 0xc], eax
00302b79  3b4510                         cmp eax, dword ptr [ebp + 0x10]
00302b7c  720b                           jb 0x302b89
00302b7e  8b5508                         mov edx, dword ptr [ebp + 8]
00302b81  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00302b84  2b4208                         sub eax, dword ptr [edx + 8]
00302b87  8901                           mov dword ptr [ecx], eax
00302b89  8b5508                         mov edx, dword ptr [ebp + 8]
00302b8c  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302b8f  ff02                           inc dword ptr [edx]
00302b91  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00302b94  0f82ebfdffff                   jb 0x302985
00302b9a  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302b9d  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302ba0  5f                             pop edi
00302ba1  5e                             pop esi
00302ba2  5b                             pop ebx
00302ba3  8908                           mov dword ptr [eax], ecx
00302ba5  33c0                           xor eax, eax
00302ba7  8be5                           mov esp, ebp
00302ba9  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302bad  0f9ec0                         setle al
00302bb0  5d                             pop ebp
00302bb1  c3                             ret 
00302bb2  55                             push ebp
00302bb3  8b442414                       mov eax, dword ptr [esp + 0x14]
00302bb7  8bec                           mov ebp, esp
00302bb9  83ec30                         sub esp, 0x30
00302bbc  8b08                           mov ecx, dword ptr [eax]
00302bbe  53                             push ebx
00302bbf  56                             push esi
00302bc0  894df8                         mov dword ptr [ebp - 8], ecx
00302bc3  57                             push edi
00302bc4  394d18                         cmp dword ptr [ebp + 0x18], ecx
00302bc7  c745dc00000080                 mov dword ptr [ebp - 0x24], 0x80000000
00302bce  0f8623020000                   jbe 0x302df7
00302bd4  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302bd8  0f8e19020000                   jle 0x302df7
00302bde  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00302be1  8b7d08                         mov edi, dword ptr [ebp + 8]
00302be4  8b09                           mov ecx, dword ptr [ecx]
00302be6  8b475c                         mov eax, dword ptr [edi + 0x5c]
00302be9  014d0c                         add dword ptr [ebp + 0xc], ecx
00302bec  0145dc                         add dword ptr [ebp - 0x24], eax
00302bef  0fb611                         movzx edx, byte ptr [ecx]
00302bf2  0fb67101                       movzx esi, byte ptr [ecx + 1]
00302bf6  81ea80000000                   sub edx, 0x80
00302bfc  81ee80000000                   sub esi, 0x80
00302c02  c1e208                         shl edx, 8
00302c05  c1e608                         shl esi, 8
00302c08  3b45dc                         cmp eax, dword ptr [ebp - 0x24]
00302c0b  7605                           jbe 0x302c12
00302c0d  8b4764                         mov eax, dword ptr [edi + 0x64]
00302c10  eb06                           jmp 0x302c18
00302c12  8b7d08                         mov edi, dword ptr [ebp + 8]
00302c15  8b4760                         mov eax, dword ptr [edi + 0x60]
00302c18  03c1                           add eax, ecx
00302c1a  8b7d08                         mov edi, dword ptr [ebp + 8]
00302c1d  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00302c20  8901                           mov dword ptr [ecx], eax
00302c22  8d0432                         lea eax, [edx + esi]
00302c25  d1f8                           sar eax, 1
00302c27  8b4f10                         mov ecx, dword ptr [edi + 0x10]
00302c2a  668945fc                       mov word ptr [ebp - 4], ax
00302c2e  8945e4                         mov dword ptr [ebp - 0x1c], eax
00302c31  8b4144                         mov eax, dword ptr [ecx + 0x44]
00302c34  894de8                         mov dword ptr [ebp - 0x18], ecx
00302c37  8945e0                         mov dword ptr [ebp - 0x20], eax
00302c3a  8b75e0                         mov esi, dword ptr [ebp - 0x20]
00302c3d  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00302c40  8b7e04                         mov edi, dword ptr [esi + 4]
00302c43  8b5e08                         mov ebx, dword ptr [esi + 8]
00302c46  4f                             dec edi
00302c47  8b16                           mov edx, dword ptr [esi]
00302c49  8d43ff                         lea eax, [ebx - 1]
00302c4c  c1e110                         shl ecx, 0x10
00302c4f  23c7                           and eax, edi
00302c51  c1f910                         sar ecx, 0x10
00302c54  8b0482                         mov eax, dword ptr [edx + eax*4]
00302c57  03c8                           add ecx, eax
00302c59  8b4658                         mov eax, dword ptr [esi + 0x58]
00302c5c  890c9a                         mov dword ptr [edx + ebx*4], ecx
00302c5f  8d4b01                         lea ecx, [ebx + 1]
00302c62  23cf                           and ecx, edi
00302c64  2bd8                           sub ebx, eax
00302c66  d94634                         fld dword ptr [esi + 0x34]
00302c69  d84e48                         fmul dword ptr [esi + 0x48]
00302c6c  8bc3                           mov eax, ebx
00302c6e  23df                           and ebx, edi
00302c70  d95e34                         fstp dword ptr [esi + 0x34]
00302c73  d9463c                         fld dword ptr [esi + 0x3c]
00302c76  d84e4c                         fmul dword ptr [esi + 0x4c]
00302c79  894e08                         mov dword ptr [esi + 8], ecx
00302c7c  b920000000                     mov ecx, 0x20
00302c81  d95e3c                         fstp dword ptr [esi + 0x3c]
00302c84  8d70ff                         lea esi, [eax - 1]
00302c87  2bc1                           sub eax, ecx
00302c89  23f7                           and esi, edi
00302c8b  23c7                           and eax, edi
00302c8d  8b7de0                         mov edi, dword ptr [ebp - 0x20]
00302c90  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00302c93  8b34b2                         mov esi, dword ptr [edx + esi*4]
00302c96  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00302c99  8bc3                           mov eax, ebx
00302c9b  2bde                           sub ebx, esi
00302c9d  895dd0                         mov dword ptr [ebp - 0x30], ebx
00302ca0  2bc1                           sub eax, ecx
00302ca2  db45d0                         fild dword ptr [ebp - 0x30]
00302ca5  c1f805                         sar eax, 5
00302ca8  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00302cab  43                             inc ebx
00302cac  8945f0                         mov dword ptr [ebp - 0x10], eax
00302caf  d84f34                         fmul dword ptr [edi + 0x34]
00302cb2  db45f0                         fild dword ptr [ebp - 0x10]
00302cb5  d84f3c                         fmul dword ptr [edi + 0x3c]
00302cb8  8b770c                         mov esi, dword ptr [edi + 0xc]
00302cbb  8b5714                         mov edx, dword ptr [edi + 0x14]
00302cbe  8b4734                         mov eax, dword ptr [edi + 0x34]
00302cc1  81fb80000000                   cmp ebx, 0x80
00302cc7  dec1                           faddp st(1)
00302cc9  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00302ccc  7c1c                           jl 0x302cea
00302cce  8904d6                         mov dword ptr [esi + edx*8], eax
00302cd1  8b4710                         mov eax, dword ptr [edi + 0x10]
00302cd4  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00302cd8  42                             inc edx
00302cd9  3bd0                           cmp edx, eax
00302cdb  7c05                           jl 0x302ce2
00302cdd  ba00000000                     mov edx, 0
00302ce2  895714                         mov dword ptr [edi + 0x14], edx
00302ce5  bb00000000                     mov ebx, 0
00302cea  895f18                         mov dword ptr [edi + 0x18], ebx
00302ced  db5df0                         fistp dword ptr [ebp - 0x10]
00302cf0  668b4de4                       mov cx, word ptr [ebp - 0x1c]
00302cf4  8b55e8                         mov edx, dword ptr [ebp - 0x18]
00302cf7  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00302cfb  66894dfe                       mov word ptr [ebp - 2], cx
00302cff  8945d8                         mov dword ptr [ebp - 0x28], eax
00302d02  8b4248                         mov eax, dword ptr [edx + 0x48]
00302d05  8945ec                         mov dword ptr [ebp - 0x14], eax
00302d08  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00302d0b  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00302d0e  8b7e04                         mov edi, dword ptr [esi + 4]
00302d11  8b5e08                         mov ebx, dword ptr [esi + 8]
00302d14  4f                             dec edi
00302d15  8b16                           mov edx, dword ptr [esi]
00302d17  8d43ff                         lea eax, [ebx - 1]
00302d1a  c1e110                         shl ecx, 0x10
00302d1d  23c7                           and eax, edi
00302d1f  c1f910                         sar ecx, 0x10
00302d22  8b0482                         mov eax, dword ptr [edx + eax*4]
00302d25  03c8                           add ecx, eax
00302d27  8b4658                         mov eax, dword ptr [esi + 0x58]
00302d2a  890c9a                         mov dword ptr [edx + ebx*4], ecx
00302d2d  8d4b01                         lea ecx, [ebx + 1]
00302d30  23cf                           and ecx, edi
00302d32  2bd8                           sub ebx, eax
00302d34  d94634                         fld dword ptr [esi + 0x34]
00302d37  d84e48                         fmul dword ptr [esi + 0x48]
00302d3a  8bc3                           mov eax, ebx
00302d3c  23df                           and ebx, edi
00302d3e  d95e34                         fstp dword ptr [esi + 0x34]
00302d41  d9463c                         fld dword ptr [esi + 0x3c]
00302d44  d84e4c                         fmul dword ptr [esi + 0x4c]
00302d47  894e08                         mov dword ptr [esi + 8], ecx
00302d4a  b920000000                     mov ecx, 0x20
00302d4f  d95e3c                         fstp dword ptr [esi + 0x3c]
00302d52  8d70ff                         lea esi, [eax - 1]
00302d55  2bc1                           sub eax, ecx
00302d57  23f7                           and esi, edi
00302d59  23c7                           and eax, edi
00302d5b  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00302d5e  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00302d61  8b34b2                         mov esi, dword ptr [edx + esi*4]
00302d64  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00302d67  8bc3                           mov eax, ebx
00302d69  2bde                           sub ebx, esi
00302d6b  895dd4                         mov dword ptr [ebp - 0x2c], ebx
00302d6e  2bc1                           sub eax, ecx
00302d70  db45d4                         fild dword ptr [ebp - 0x2c]
00302d73  c1f805                         sar eax, 5
00302d76  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00302d79  43                             inc ebx
00302d7a  8945f4                         mov dword ptr [ebp - 0xc], eax
00302d7d  d84f34                         fmul dword ptr [edi + 0x34]
00302d80  db45f4                         fild dword ptr [ebp - 0xc]
00302d83  d84f3c                         fmul dword ptr [edi + 0x3c]
00302d86  8b770c                         mov esi, dword ptr [edi + 0xc]
00302d89  8b5714                         mov edx, dword ptr [edi + 0x14]
00302d8c  8b4734                         mov eax, dword ptr [edi + 0x34]
00302d8f  81fb80000000                   cmp ebx, 0x80
00302d95  dec1                           faddp st(1)
00302d97  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00302d9a  7c1c                           jl 0x302db8
00302d9c  8904d6                         mov dword ptr [esi + edx*8], eax
00302d9f  8b4710                         mov eax, dword ptr [edi + 0x10]
00302da2  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00302da6  42                             inc edx
00302da7  3bd0                           cmp edx, eax
00302da9  7c05                           jl 0x302db0
00302dab  ba00000000                     mov edx, 0
00302db0  895714                         mov dword ptr [edi + 0x14], edx
00302db3  bb00000000                     mov ebx, 0
00302db8  895f18                         mov dword ptr [edi + 0x18], ebx
00302dbb  db5df4                         fistp dword ptr [ebp - 0xc]
00302dbe  8b45d8                         mov eax, dword ptr [ebp - 0x28]
00302dc1  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302dc4  8345f808                       add dword ptr [ebp - 8], 8
00302dc8  0fbf55f4                       movsx edx, word ptr [ebp - 0xc]
00302dcc  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00302dcf  0101                           add dword ptr [ecx], eax
00302dd1  015104                         add dword ptr [ecx + 4], edx
00302dd4  8b06                           mov eax, dword ptr [esi]
00302dd6  29450c                         sub dword ptr [ebp + 0xc], eax
00302dd9  394510                         cmp dword ptr [ebp + 0x10], eax
00302ddc  7708                           ja 0x302de6
00302dde  8b7d08                         mov edi, dword ptr [ebp + 8]
00302de1  2b4708                         sub eax, dword ptr [edi + 8]
00302de4  8906                           mov dword ptr [esi], eax
00302de6  8b7d08                         mov edi, dword ptr [ebp + 8]
00302de9  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302dec  ff07                           inc dword ptr [edi]
00302dee  394d18                         cmp dword ptr [ebp + 0x18], ecx
00302df1  0f87ddfdffff                   ja 0x302bd4
00302df7  8b4514                         mov eax, dword ptr [ebp + 0x14]
00302dfa  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302dfd  5f                             pop edi
00302dfe  5e                             pop esi
00302dff  5b                             pop ebx
00302e00  8908                           mov dword ptr [eax], ecx
00302e02  33c0                           xor eax, eax
00302e04  8be5                           mov esp, ebp
00302e06  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302e0a  0f9ec0                         setle al
00302e0d  5d                             pop ebp
00302e0e  c3                             ret 
00302e0f  55                             push ebp
00302e10  8b442414                       mov eax, dword ptr [esp + 0x14]
00302e14  8bec                           mov ebp, esp
00302e16  83ec28                         sub esp, 0x28
00302e19  8b08                           mov ecx, dword ptr [eax]
00302e1b  53                             push ebx
00302e1c  56                             push esi
00302e1d  894df8                         mov dword ptr [ebp - 8], ecx
00302e20  57                             push edi
00302e21  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00302e24  c745e000000080                 mov dword ptr [ebp - 0x20], 0x80000000
00302e2b  0f8309020000                   jae 0x30303a
00302e31  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00302e35  0f8eff010000                   jle 0x30303a
00302e3b  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00302e3e  8b11                           mov edx, dword ptr [ecx]
00302e40  8b4d08                         mov ecx, dword ptr [ebp + 8]
00302e43  0fbf02                         movsx eax, word ptr [edx]
00302e46  01550c                         add dword ptr [ebp + 0xc], edx
00302e49  8945e8                         mov dword ptr [ebp - 0x18], eax
00302e4c  8b415c                         mov eax, dword ptr [ecx + 0x5c]
00302e4f  0145e0                         add dword ptr [ebp - 0x20], eax
00302e52  3945e0                         cmp dword ptr [ebp - 0x20], eax
00302e55  7305                           jae 0x302e5c
00302e57  8b4164                         mov eax, dword ptr [ecx + 0x64]
00302e5a  eb06                           jmp 0x302e62
00302e5c  8b4d08                         mov ecx, dword ptr [ebp + 8]
00302e5f  8b4160                         mov eax, dword ptr [ecx + 0x60]
00302e62  03c2                           add eax, edx
00302e64  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00302e67  8901                           mov dword ptr [ecx], eax
00302e69  8b4d08                         mov ecx, dword ptr [ebp + 8]
00302e6c  668b45e8                       mov ax, word ptr [ebp - 0x18]
00302e70  8b5110                         mov edx, dword ptr [ecx + 0x10]
00302e73  668945fc                       mov word ptr [ebp - 4], ax
00302e77  8b4244                         mov eax, dword ptr [edx + 0x44]
00302e7a  8945e4                         mov dword ptr [ebp - 0x1c], eax
00302e7d  8b75e4                         mov esi, dword ptr [ebp - 0x1c]
00302e80  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00302e83  8b7e04                         mov edi, dword ptr [esi + 4]
00302e86  8b5e08                         mov ebx, dword ptr [esi + 8]
00302e89  4f                             dec edi
00302e8a  8b16                           mov edx, dword ptr [esi]
00302e8c  8d43ff                         lea eax, [ebx - 1]
00302e8f  c1e110                         shl ecx, 0x10
00302e92  23c7                           and eax, edi
00302e94  c1f910                         sar ecx, 0x10
00302e97  8b0482                         mov eax, dword ptr [edx + eax*4]
00302e9a  03c8                           add ecx, eax
00302e9c  8b4658                         mov eax, dword ptr [esi + 0x58]
00302e9f  890c9a                         mov dword ptr [edx + ebx*4], ecx
00302ea2  8d4b01                         lea ecx, [ebx + 1]
00302ea5  23cf                           and ecx, edi
00302ea7  2bd8                           sub ebx, eax
00302ea9  d94634                         fld dword ptr [esi + 0x34]
00302eac  d84e48                         fmul dword ptr [esi + 0x48]
00302eaf  8bc3                           mov eax, ebx
00302eb1  23df                           and ebx, edi
00302eb3  d95e34                         fstp dword ptr [esi + 0x34]
00302eb6  d9463c                         fld dword ptr [esi + 0x3c]
00302eb9  d84e4c                         fmul dword ptr [esi + 0x4c]
00302ebc  894e08                         mov dword ptr [esi + 8], ecx
00302ebf  b920000000                     mov ecx, 0x20
00302ec4  d95e3c                         fstp dword ptr [esi + 0x3c]
00302ec7  8d70ff                         lea esi, [eax - 1]
00302eca  2bc1                           sub eax, ecx
00302ecc  23f7                           and esi, edi
00302ece  23c7                           and eax, edi
00302ed0  8b7de4                         mov edi, dword ptr [ebp - 0x1c]
00302ed3  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00302ed6  8b34b2                         mov esi, dword ptr [edx + esi*4]
00302ed9  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00302edc  8bc3                           mov eax, ebx
00302ede  2bde                           sub ebx, esi
00302ee0  895dd8                         mov dword ptr [ebp - 0x28], ebx
00302ee3  2bc1                           sub eax, ecx
00302ee5  db45d8                         fild dword ptr [ebp - 0x28]
00302ee8  c1f805                         sar eax, 5
00302eeb  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00302eee  43                             inc ebx
00302eef  8945f0                         mov dword ptr [ebp - 0x10], eax
00302ef2  d84f34                         fmul dword ptr [edi + 0x34]
00302ef5  db45f0                         fild dword ptr [ebp - 0x10]
00302ef8  d84f3c                         fmul dword ptr [edi + 0x3c]
00302efb  8b770c                         mov esi, dword ptr [edi + 0xc]
00302efe  8b5714                         mov edx, dword ptr [edi + 0x14]
00302f01  8b4734                         mov eax, dword ptr [edi + 0x34]
00302f04  81fb80000000                   cmp ebx, 0x80
00302f0a  dec1                           faddp st(1)
00302f0c  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00302f0f  7c1c                           jl 0x302f2d
00302f11  8904d6                         mov dword ptr [esi + edx*8], eax
00302f14  8b4710                         mov eax, dword ptr [edi + 0x10]
00302f17  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00302f1b  42                             inc edx
00302f1c  3bd0                           cmp edx, eax
00302f1e  7c05                           jl 0x302f25
00302f20  ba00000000                     mov edx, 0
00302f25  895714                         mov dword ptr [edi + 0x14], edx
00302f28  bb00000000                     mov ebx, 0
00302f2d  895f18                         mov dword ptr [edi + 0x18], ebx
00302f30  db5df0                         fistp dword ptr [ebp - 0x10]
00302f33  668b55e8                       mov dx, word ptr [ebp - 0x18]
00302f37  8b4df8                         mov ecx, dword ptr [ebp - 8]
00302f3a  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00302f3e  668955fe                       mov word ptr [ebp - 2], dx
00302f42  0101                           add dword ptr [ecx], eax
00302f44  8b4d08                         mov ecx, dword ptr [ebp + 8]
00302f47  8b4110                         mov eax, dword ptr [ecx + 0x10]
00302f4a  8b5048                         mov edx, dword ptr [eax + 0x48]
00302f4d  8955ec                         mov dword ptr [ebp - 0x14], edx
00302f50  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00302f53  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00302f56  8b7e04                         mov edi, dword ptr [esi + 4]
00302f59  8b5e08                         mov ebx, dword ptr [esi + 8]
00302f5c  4f                             dec edi
00302f5d  8b16                           mov edx, dword ptr [esi]
00302f5f  8d43ff                         lea eax, [ebx - 1]
00302f62  c1e110                         shl ecx, 0x10
00302f65  23c7                           and eax, edi
00302f67  c1f910                         sar ecx, 0x10
00302f6a  8b0482                         mov eax, dword ptr [edx + eax*4]
00302f6d  03c8                           add ecx, eax
00302f6f  8b4658                         mov eax, dword ptr [esi + 0x58]
00302f72  890c9a                         mov dword ptr [edx + ebx*4], ecx
00302f75  8d4b01                         lea ecx, [ebx + 1]
00302f78  23cf                           and ecx, edi
00302f7a  2bd8                           sub ebx, eax
00302f7c  d94634                         fld dword ptr [esi + 0x34]
00302f7f  d84e48                         fmul dword ptr [esi + 0x48]
00302f82  8bc3                           mov eax, ebx
00302f84  23df                           and ebx, edi
00302f86  d95e34                         fstp dword ptr [esi + 0x34]
00302f89  d9463c                         fld dword ptr [esi + 0x3c]
00302f8c  d84e4c                         fmul dword ptr [esi + 0x4c]
00302f8f  894e08                         mov dword ptr [esi + 8], ecx
00302f92  b920000000                     mov ecx, 0x20
00302f97  d95e3c                         fstp dword ptr [esi + 0x3c]
00302f9a  8d70ff                         lea esi, [eax - 1]
00302f9d  2bc1                           sub eax, ecx
00302f9f  23f7                           and esi, edi
00302fa1  23c7                           and eax, edi
00302fa3  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00302fa6  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00302fa9  8b34b2                         mov esi, dword ptr [edx + esi*4]
00302fac  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00302faf  8bc3                           mov eax, ebx
00302fb1  2bde                           sub ebx, esi
00302fb3  895ddc                         mov dword ptr [ebp - 0x24], ebx
00302fb6  2bc1                           sub eax, ecx
00302fb8  db45dc                         fild dword ptr [ebp - 0x24]
00302fbb  c1f805                         sar eax, 5
00302fbe  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00302fc1  43                             inc ebx
00302fc2  8945f4                         mov dword ptr [ebp - 0xc], eax
00302fc5  d84f34                         fmul dword ptr [edi + 0x34]
00302fc8  db45f4                         fild dword ptr [ebp - 0xc]
00302fcb  d84f3c                         fmul dword ptr [edi + 0x3c]
00302fce  8b770c                         mov esi, dword ptr [edi + 0xc]
00302fd1  8b5714                         mov edx, dword ptr [edi + 0x14]
00302fd4  8b4734                         mov eax, dword ptr [edi + 0x34]
00302fd7  81fb80000000                   cmp ebx, 0x80
00302fdd  dec1                           faddp st(1)
00302fdf  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00302fe2  7c1c                           jl 0x303000
00302fe4  8904d6                         mov dword ptr [esi + edx*8], eax
00302fe7  8b4710                         mov eax, dword ptr [edi + 0x10]
00302fea  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00302fee  42                             inc edx
00302fef  3bd0                           cmp edx, eax
00302ff1  7c05                           jl 0x302ff8
00302ff3  ba00000000                     mov edx, 0
00302ff8  895714                         mov dword ptr [edi + 0x14], edx
00302ffb  bb00000000                     mov ebx, 0
00303000  895f18                         mov dword ptr [edi + 0x18], ebx
00303003  db5df4                         fistp dword ptr [ebp - 0xc]
00303006  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303009  8b551c                         mov edx, dword ptr [ebp + 0x1c]
0030300c  8345f808                       add dword ptr [ebp - 8], 8
00303010  0fbf45f4                       movsx eax, word ptr [ebp - 0xc]
00303014  014104                         add dword ptr [ecx + 4], eax
00303017  8b02                           mov eax, dword ptr [edx]
00303019  29450c                         sub dword ptr [ebp + 0xc], eax
0030301c  394510                         cmp dword ptr [ebp + 0x10], eax
0030301f  7708                           ja 0x303029
00303021  8b4d08                         mov ecx, dword ptr [ebp + 8]
00303024  2b4108                         sub eax, dword ptr [ecx + 8]
00303027  8902                           mov dword ptr [edx], eax
00303029  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030302c  8b45f8                         mov eax, dword ptr [ebp - 8]
0030302f  ff01                           inc dword ptr [ecx]
00303031  3b4518                         cmp eax, dword ptr [ebp + 0x18]
00303034  0f82f7fdffff                   jb 0x302e31
0030303a  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030303d  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303040  5f                             pop edi
00303041  5e                             pop esi
00303042  5b                             pop ebx
00303043  8908                           mov dword ptr [eax], ecx
00303045  33c0                           xor eax, eax
00303047  8be5                           mov esp, ebp
00303049  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030304d  0f9ec0                         setle al
00303050  5d                             pop ebp
00303051  c3                             ret 
00303052  55                             push ebp
00303053  8b442414                       mov eax, dword ptr [esp + 0x14]
00303057  8bec                           mov ebp, esp
00303059  83ec30                         sub esp, 0x30
0030305c  8b08                           mov ecx, dword ptr [eax]
0030305e  53                             push ebx
0030305f  56                             push esi
00303060  894df8                         mov dword ptr [ebp - 8], ecx
00303063  57                             push edi
00303064  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00303067  c745dc00000080                 mov dword ptr [ebp - 0x24], 0x80000000
0030306e  0f8311020000                   jae 0x303285
00303074  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303078  0f8e07020000                   jle 0x303285
0030307e  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00303081  8b7d08                         mov edi, dword ptr [ebp + 8]
00303084  8b36                           mov esi, dword ptr [esi]
00303086  8b475c                         mov eax, dword ptr [edi + 0x5c]
00303089  01750c                         add dword ptr [ebp + 0xc], esi
0030308c  0145dc                         add dword ptr [ebp - 0x24], eax
0030308f  0fbf0e                         movsx ecx, word ptr [esi]
00303092  0fbf5602                       movsx edx, word ptr [esi + 2]
00303096  3945dc                         cmp dword ptr [ebp - 0x24], eax
00303099  7305                           jae 0x3030a0
0030309b  8b4764                         mov eax, dword ptr [edi + 0x64]
0030309e  eb06                           jmp 0x3030a6
003030a0  8b7d08                         mov edi, dword ptr [ebp + 8]
003030a3  8b4760                         mov eax, dword ptr [edi + 0x60]
003030a6  03c6                           add eax, esi
003030a8  8b7d08                         mov edi, dword ptr [ebp + 8]
003030ab  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003030ae  8906                           mov dword ptr [esi], eax
003030b0  8d0411                         lea eax, [ecx + edx]
003030b3  d1f8                           sar eax, 1
003030b5  8b4f10                         mov ecx, dword ptr [edi + 0x10]
003030b8  668945fc                       mov word ptr [ebp - 4], ax
003030bc  8945e4                         mov dword ptr [ebp - 0x1c], eax
003030bf  8b4144                         mov eax, dword ptr [ecx + 0x44]
003030c2  894de8                         mov dword ptr [ebp - 0x18], ecx
003030c5  8945e0                         mov dword ptr [ebp - 0x20], eax
003030c8  8b75e0                         mov esi, dword ptr [ebp - 0x20]
003030cb  8b4dfc                         mov ecx, dword ptr [ebp - 4]
003030ce  8b7e04                         mov edi, dword ptr [esi + 4]
003030d1  8b5e08                         mov ebx, dword ptr [esi + 8]
003030d4  4f                             dec edi
003030d5  8b16                           mov edx, dword ptr [esi]
003030d7  8d43ff                         lea eax, [ebx - 1]
003030da  c1e110                         shl ecx, 0x10
003030dd  23c7                           and eax, edi
003030df  c1f910                         sar ecx, 0x10
003030e2  8b0482                         mov eax, dword ptr [edx + eax*4]
003030e5  03c8                           add ecx, eax
003030e7  8b4658                         mov eax, dword ptr [esi + 0x58]
003030ea  890c9a                         mov dword ptr [edx + ebx*4], ecx
003030ed  8d4b01                         lea ecx, [ebx + 1]
003030f0  23cf                           and ecx, edi
003030f2  2bd8                           sub ebx, eax
003030f4  d94634                         fld dword ptr [esi + 0x34]
003030f7  d84e48                         fmul dword ptr [esi + 0x48]
003030fa  8bc3                           mov eax, ebx
003030fc  23df                           and ebx, edi
003030fe  d95e34                         fstp dword ptr [esi + 0x34]
00303101  d9463c                         fld dword ptr [esi + 0x3c]
00303104  d84e4c                         fmul dword ptr [esi + 0x4c]
00303107  894e08                         mov dword ptr [esi + 8], ecx
0030310a  b920000000                     mov ecx, 0x20
0030310f  d95e3c                         fstp dword ptr [esi + 0x3c]
00303112  8d70ff                         lea esi, [eax - 1]
00303115  2bc1                           sub eax, ecx
00303117  23f7                           and esi, edi
00303119  23c7                           and eax, edi
0030311b  8b7de0                         mov edi, dword ptr [ebp - 0x20]
0030311e  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00303121  8b34b2                         mov esi, dword ptr [edx + esi*4]
00303124  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00303127  8bc3                           mov eax, ebx
00303129  2bde                           sub ebx, esi
0030312b  895dd0                         mov dword ptr [ebp - 0x30], ebx
0030312e  2bc1                           sub eax, ecx
00303130  db45d0                         fild dword ptr [ebp - 0x30]
00303133  c1f805                         sar eax, 5
00303136  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00303139  43                             inc ebx
0030313a  8945f0                         mov dword ptr [ebp - 0x10], eax
0030313d  d84f34                         fmul dword ptr [edi + 0x34]
00303140  db45f0                         fild dword ptr [ebp - 0x10]
00303143  d84f3c                         fmul dword ptr [edi + 0x3c]
00303146  8b770c                         mov esi, dword ptr [edi + 0xc]
00303149  8b5714                         mov edx, dword ptr [edi + 0x14]
0030314c  8b4734                         mov eax, dword ptr [edi + 0x34]
0030314f  81fb80000000                   cmp ebx, 0x80
00303155  dec1                           faddp st(1)
00303157  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
0030315a  7c1c                           jl 0x303178
0030315c  8904d6                         mov dword ptr [esi + edx*8], eax
0030315f  8b4710                         mov eax, dword ptr [edi + 0x10]
00303162  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00303166  42                             inc edx
00303167  3bd0                           cmp edx, eax
00303169  7c05                           jl 0x303170
0030316b  ba00000000                     mov edx, 0
00303170  895714                         mov dword ptr [edi + 0x14], edx
00303173  bb00000000                     mov ebx, 0
00303178  895f18                         mov dword ptr [edi + 0x18], ebx
0030317b  db5df0                         fistp dword ptr [ebp - 0x10]
0030317e  668b4de4                       mov cx, word ptr [ebp - 0x1c]
00303182  8b55e8                         mov edx, dword ptr [ebp - 0x18]
00303185  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00303189  66894dfe                       mov word ptr [ebp - 2], cx
0030318d  8945d8                         mov dword ptr [ebp - 0x28], eax
00303190  8b4248                         mov eax, dword ptr [edx + 0x48]
00303193  8945ec                         mov dword ptr [ebp - 0x14], eax
00303196  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00303199  8b4dfe                         mov ecx, dword ptr [ebp - 2]
0030319c  8b7e04                         mov edi, dword ptr [esi + 4]
0030319f  8b5e08                         mov ebx, dword ptr [esi + 8]
003031a2  4f                             dec edi
003031a3  8b16                           mov edx, dword ptr [esi]
003031a5  8d43ff                         lea eax, [ebx - 1]
003031a8  c1e110                         shl ecx, 0x10
003031ab  23c7                           and eax, edi
003031ad  c1f910                         sar ecx, 0x10
003031b0  8b0482                         mov eax, dword ptr [edx + eax*4]
003031b3  03c8                           add ecx, eax
003031b5  8b4658                         mov eax, dword ptr [esi + 0x58]
003031b8  890c9a                         mov dword ptr [edx + ebx*4], ecx
003031bb  8d4b01                         lea ecx, [ebx + 1]
003031be  23cf                           and ecx, edi
003031c0  2bd8                           sub ebx, eax
003031c2  d94634                         fld dword ptr [esi + 0x34]
003031c5  d84e48                         fmul dword ptr [esi + 0x48]
003031c8  8bc3                           mov eax, ebx
003031ca  23df                           and ebx, edi
003031cc  d95e34                         fstp dword ptr [esi + 0x34]
003031cf  d9463c                         fld dword ptr [esi + 0x3c]
003031d2  d84e4c                         fmul dword ptr [esi + 0x4c]
003031d5  894e08                         mov dword ptr [esi + 8], ecx
003031d8  b920000000                     mov ecx, 0x20
003031dd  d95e3c                         fstp dword ptr [esi + 0x3c]
003031e0  8d70ff                         lea esi, [eax - 1]
003031e3  2bc1                           sub eax, ecx
003031e5  23f7                           and esi, edi
003031e7  23c7                           and eax, edi
003031e9  8b7dec                         mov edi, dword ptr [ebp - 0x14]
003031ec  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
003031ef  8b34b2                         mov esi, dword ptr [edx + esi*4]
003031f2  8b0c82                         mov ecx, dword ptr [edx + eax*4]
003031f5  8bc3                           mov eax, ebx
003031f7  2bde                           sub ebx, esi
003031f9  895dd4                         mov dword ptr [ebp - 0x2c], ebx
003031fc  2bc1                           sub eax, ecx
003031fe  db45d4                         fild dword ptr [ebp - 0x2c]
00303201  c1f805                         sar eax, 5
00303204  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00303207  43                             inc ebx
00303208  8945f4                         mov dword ptr [ebp - 0xc], eax
0030320b  d84f34                         fmul dword ptr [edi + 0x34]
0030320e  db45f4                         fild dword ptr [ebp - 0xc]
00303211  d84f3c                         fmul dword ptr [edi + 0x3c]
00303214  8b770c                         mov esi, dword ptr [edi + 0xc]
00303217  8b5714                         mov edx, dword ptr [edi + 0x14]
0030321a  8b4734                         mov eax, dword ptr [edi + 0x34]
0030321d  81fb80000000                   cmp ebx, 0x80
00303223  dec1                           faddp st(1)
00303225  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00303228  7c1c                           jl 0x303246
0030322a  8904d6                         mov dword ptr [esi + edx*8], eax
0030322d  8b4710                         mov eax, dword ptr [edi + 0x10]
00303230  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00303234  42                             inc edx
00303235  3bd0                           cmp edx, eax
00303237  7c05                           jl 0x30323e
00303239  ba00000000                     mov edx, 0
0030323e  895714                         mov dword ptr [edi + 0x14], edx
00303241  bb00000000                     mov ebx, 0
00303246  895f18                         mov dword ptr [edi + 0x18], ebx
00303249  db5df4                         fistp dword ptr [ebp - 0xc]
0030324c  8b45d8                         mov eax, dword ptr [ebp - 0x28]
0030324f  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303252  8345f808                       add dword ptr [ebp - 8], 8
00303256  0fbf55f4                       movsx edx, word ptr [ebp - 0xc]
0030325a  8b751c                         mov esi, dword ptr [ebp + 0x1c]
0030325d  0101                           add dword ptr [ecx], eax
0030325f  015104                         add dword ptr [ecx + 4], edx
00303262  8b06                           mov eax, dword ptr [esi]
00303264  29450c                         sub dword ptr [ebp + 0xc], eax
00303267  3b4510                         cmp eax, dword ptr [ebp + 0x10]
0030326a  7208                           jb 0x303274
0030326c  8b7d08                         mov edi, dword ptr [ebp + 8]
0030326f  2b4708                         sub eax, dword ptr [edi + 8]
00303272  8906                           mov dword ptr [esi], eax
00303274  8b7d08                         mov edi, dword ptr [ebp + 8]
00303277  8b4df8                         mov ecx, dword ptr [ebp - 8]
0030327a  ff07                           inc dword ptr [edi]
0030327c  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
0030327f  0f82effdffff                   jb 0x303074
00303285  8b4514                         mov eax, dword ptr [ebp + 0x14]
00303288  8b4df8                         mov ecx, dword ptr [ebp - 8]
0030328b  5f                             pop edi
0030328c  5e                             pop esi
0030328d  5b                             pop ebx
0030328e  8908                           mov dword ptr [eax], ecx
00303290  33c0                           xor eax, eax
00303292  8be5                           mov esp, ebp
00303294  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303298  0f9ec0                         setle al
0030329b  5d                             pop ebp
0030329c  c3                             ret 
0030329d  55                             push ebp
0030329e  8b542414                       mov edx, dword ptr [esp + 0x14]
003032a2  8bec                           mov ebp, esp
003032a4  53                             push ebx
003032a5  56                             push esi
003032a6  57                             push edi
003032a7  8b3a                           mov edi, dword ptr [edx]
003032a9  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
003032ac  7344                           jae 0x3032f2
003032ae  8b4d08                         mov ecx, dword ptr [ebp + 8]
003032b1  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003032b4  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003032b8  7e38                           jle 0x3032f2
003032ba  8b06                           mov eax, dword ptr [esi]
003032bc  0fb618                         movzx ebx, byte ptr [eax]
003032bf  81eb80000000                   sub ebx, 0x80
003032c5  01450c                         add dword ptr [ebp + 0xc], eax
003032c8  c1e308                         shl ebx, 8
003032cb  40                             inc eax
003032cc  8906                           mov dword ptr [esi], eax
003032ce  8b4140                         mov eax, dword ptr [ecx + 0x40]
003032d1  0fafc3                         imul eax, ebx
003032d4  c1f810                         sar eax, 0x10
003032d7  0107                           add dword ptr [edi], eax
003032d9  83c704                         add edi, 4
003032dc  8b06                           mov eax, dword ptr [esi]
003032de  29450c                         sub dword ptr [ebp + 0xc], eax
003032e1  394510                         cmp dword ptr [ebp + 0x10], eax
003032e4  7705                           ja 0x3032eb
003032e6  2b4108                         sub eax, dword ptr [ecx + 8]
003032e9  8906                           mov dword ptr [esi], eax
003032eb  ff01                           inc dword ptr [ecx]
003032ed  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
003032f0  72c2                           jb 0x3032b4
003032f2  33c0                           xor eax, eax
003032f4  893a                           mov dword ptr [edx], edi
003032f6  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003032fa  0f9ec0                         setle al
003032fd  5f                             pop edi
003032fe  5e                             pop esi
003032ff  5b                             pop ebx
00303300  5d                             pop ebp
00303301  c3                             ret 
00303302  55                             push ebp
00303303  8b442414                       mov eax, dword ptr [esp + 0x14]
00303307  8bec                           mov ebp, esp
00303309  83ec04                         sub esp, 4
0030330c  8b10                           mov edx, dword ptr [eax]
0030330e  53                             push ebx
0030330f  56                             push esi
00303310  3b5518                         cmp edx, dword ptr [ebp + 0x18]
00303313  57                             push edi
00303314  7366                           jae 0x30337c
00303316  8b4d08                         mov ecx, dword ptr [ebp + 8]
00303319  8b751c                         mov esi, dword ptr [ebp + 0x1c]
0030331c  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303320  7e5a                           jle 0x30337c
00303322  8b06                           mov eax, dword ptr [esi]
00303324  0fb618                         movzx ebx, byte ptr [eax]
00303327  0fb67801                       movzx edi, byte ptr [eax + 1]
0030332b  81eb80000000                   sub ebx, 0x80
00303331  81ef80000000                   sub edi, 0x80
00303337  c1e308                         shl ebx, 8
0030333a  01450c                         add dword ptr [ebp + 0xc], eax
0030333d  c1e708                         shl edi, 8
00303340  83c002                         add eax, 2
00303343  8906                           mov dword ptr [esi], eax
00303345  8b4138                         mov eax, dword ptr [ecx + 0x38]
00303348  0fafc3                         imul eax, ebx
0030334b  c1f811                         sar eax, 0x11
0030334e  0302                           add eax, dword ptr [edx]
00303350  8945fc                         mov dword ptr [ebp - 4], eax
00303353  8902                           mov dword ptr [edx], eax
00303355  8b413c                         mov eax, dword ptr [ecx + 0x3c]
00303358  0fafc7                         imul eax, edi
0030335b  c1f811                         sar eax, 0x11
0030335e  0345fc                         add eax, dword ptr [ebp - 4]
00303361  8902                           mov dword ptr [edx], eax
00303363  83c204                         add edx, 4
00303366  8b06                           mov eax, dword ptr [esi]
00303368  29450c                         sub dword ptr [ebp + 0xc], eax
0030336b  394510                         cmp dword ptr [ebp + 0x10], eax
0030336e  7705                           ja 0x303375
00303370  2b4108                         sub eax, dword ptr [ecx + 8]
00303373  8906                           mov dword ptr [esi], eax
00303375  ff01                           inc dword ptr [ecx]
00303377  3b5518                         cmp edx, dword ptr [ebp + 0x18]
0030337a  72a0                           jb 0x30331c
0030337c  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030337f  5f                             pop edi
00303380  5e                             pop esi
00303381  5b                             pop ebx
00303382  8910                           mov dword ptr [eax], edx
00303384  33c0                           xor eax, eax
00303386  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030338a  8be5                           mov esp, ebp
0030338c  0f9ec0                         setle al
0030338f  5d                             pop ebp
00303390  c3                             ret 
00303391  55                             push ebp
00303392  8b542414                       mov edx, dword ptr [esp + 0x14]
00303396  8bec                           mov ebp, esp
00303398  53                             push ebx
00303399  56                             push esi
0030339a  57                             push edi
0030339b  8b3a                           mov edi, dword ptr [edx]
0030339d  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
003033a0  733d                           jae 0x3033df
003033a2  8b4d08                         mov ecx, dword ptr [ebp + 8]
003033a5  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003033a8  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003033ac  7e31                           jle 0x3033df
003033ae  8b06                           mov eax, dword ptr [esi]
003033b0  0fbf18                         movsx ebx, word ptr [eax]
003033b3  01450c                         add dword ptr [ebp + 0xc], eax
003033b6  83c002                         add eax, 2
003033b9  8906                           mov dword ptr [esi], eax
003033bb  8b4140                         mov eax, dword ptr [ecx + 0x40]
003033be  0fafc3                         imul eax, ebx
003033c1  c1f810                         sar eax, 0x10
003033c4  0107                           add dword ptr [edi], eax
003033c6  83c704                         add edi, 4
003033c9  8b06                           mov eax, dword ptr [esi]
003033cb  29450c                         sub dword ptr [ebp + 0xc], eax
003033ce  394510                         cmp dword ptr [ebp + 0x10], eax
003033d1  7705                           ja 0x3033d8
003033d3  2b4108                         sub eax, dword ptr [ecx + 8]
003033d6  8906                           mov dword ptr [esi], eax
003033d8  ff01                           inc dword ptr [ecx]
003033da  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
003033dd  72c9                           jb 0x3033a8
003033df  33c0                           xor eax, eax
003033e1  893a                           mov dword ptr [edx], edi
003033e3  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003033e7  0f9ec0                         setle al
003033ea  5f                             pop edi
003033eb  5e                             pop esi
003033ec  5b                             pop ebx
003033ed  5d                             pop ebp
003033ee  c3                             ret 
003033ef  53                             push ebx
003033f0  56                             push esi
003033f1  8b742418                       mov esi, dword ptr [esp + 0x18]
003033f5  57                             push edi
003033f6  55                             push ebp
003033f7  8b1e                           mov ebx, dword ptr [esi]
003033f9  3b5c2424                       cmp ebx, dword ptr [esp + 0x24]
003033fd  7357                           jae 0x303456
003033ff  8b542414                       mov edx, dword ptr [esp + 0x14]
00303403  8b7c2428                       mov edi, dword ptr [esp + 0x28]
00303407  837c241800                     cmp dword ptr [esp + 0x18], 0
0030340c  7e48                           jle 0x303456
0030340e  8b07                           mov eax, dword ptr [edi]
00303410  0fbf08                         movsx ecx, word ptr [eax]
00303413  0fbf6802                       movsx ebp, word ptr [eax + 2]
00303417  01442418                       add dword ptr [esp + 0x18], eax
0030341b  83c004                         add eax, 4
0030341e  8907                           mov dword ptr [edi], eax
00303420  8b4238                         mov eax, dword ptr [edx + 0x38]
00303423  0fafc1                         imul eax, ecx
00303426  c1f811                         sar eax, 0x11
00303429  0303                           add eax, dword ptr [ebx]
0030342b  8903                           mov dword ptr [ebx], eax
0030342d  8b4a3c                         mov ecx, dword ptr [edx + 0x3c]
00303430  0fafcd                         imul ecx, ebp
00303433  c1f911                         sar ecx, 0x11
00303436  03c8                           add ecx, eax
00303438  890b                           mov dword ptr [ebx], ecx
0030343a  83c304                         add ebx, 4
0030343d  8b07                           mov eax, dword ptr [edi]
0030343f  29442418                       sub dword ptr [esp + 0x18], eax
00303443  3944241c                       cmp dword ptr [esp + 0x1c], eax
00303447  7705                           ja 0x30344e
00303449  2b4208                         sub eax, dword ptr [edx + 8]
0030344c  8907                           mov dword ptr [edi], eax
0030344e  ff02                           inc dword ptr [edx]
00303450  3b5c2424                       cmp ebx, dword ptr [esp + 0x24]
00303454  72b1                           jb 0x303407
00303456  33c0                           xor eax, eax
00303458  891e                           mov dword ptr [esi], ebx
0030345a  837c241800                     cmp dword ptr [esp + 0x18], 0
0030345f  0f9ec0                         setle al
00303462  5d                             pop ebp
00303463  5f                             pop edi
00303464  5e                             pop esi
00303465  5b                             pop ebx
00303466  c3                             ret 
00303467  55                             push ebp
00303468  8bec                           mov ebp, esp
0030346a  53                             push ebx
0030346b  56                             push esi
0030346c  57                             push edi
0030346d  8b7d14                         mov edi, dword ptr [ebp + 0x14]
00303470  8b17                           mov edx, dword ptr [edi]
00303472  395518                         cmp dword ptr [ebp + 0x18], edx
00303475  7644                           jbe 0x3034bb
00303477  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
0030347a  8b7508                         mov esi, dword ptr [ebp + 8]
0030347d  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303481  7e38                           jle 0x3034bb
00303483  8b01                           mov eax, dword ptr [ecx]
00303485  0fb618                         movzx ebx, byte ptr [eax]
00303488  81eb80000000                   sub ebx, 0x80
0030348e  01450c                         add dword ptr [ebp + 0xc], eax
00303491  c1e308                         shl ebx, 8
00303494  40                             inc eax
00303495  8901                           mov dword ptr [ecx], eax
00303497  8b4640                         mov eax, dword ptr [esi + 0x40]
0030349a  0fafc3                         imul eax, ebx
0030349d  c1f810                         sar eax, 0x10
003034a0  0102                           add dword ptr [edx], eax
003034a2  83c204                         add edx, 4
003034a5  8b01                           mov eax, dword ptr [ecx]
003034a7  29450c                         sub dword ptr [ebp + 0xc], eax
003034aa  394510                         cmp dword ptr [ebp + 0x10], eax
003034ad  7705                           ja 0x3034b4
003034af  2b4608                         sub eax, dword ptr [esi + 8]
003034b2  8901                           mov dword ptr [ecx], eax
003034b4  ff06                           inc dword ptr [esi]
003034b6  395518                         cmp dword ptr [ebp + 0x18], edx
003034b9  77c2                           ja 0x30347d
003034bb  33c0                           xor eax, eax
003034bd  8917                           mov dword ptr [edi], edx
003034bf  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003034c3  0f9ec0                         setle al
003034c6  5f                             pop edi
003034c7  5e                             pop esi
003034c8  5b                             pop ebx
003034c9  5d                             pop ebp
003034ca  c3                             ret 
003034cb  55                             push ebp
003034cc  8b442414                       mov eax, dword ptr [esp + 0x14]
003034d0  8bec                           mov ebp, esp
003034d2  83ec04                         sub esp, 4
003034d5  8b10                           mov edx, dword ptr [eax]
003034d7  53                             push ebx
003034d8  56                             push esi
003034d9  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003034dc  57                             push edi
003034dd  7366                           jae 0x303545
003034df  8b4d08                         mov ecx, dword ptr [ebp + 8]
003034e2  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003034e5  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003034e9  7e5a                           jle 0x303545
003034eb  8b06                           mov eax, dword ptr [esi]
003034ed  0fb618                         movzx ebx, byte ptr [eax]
003034f0  0fb67801                       movzx edi, byte ptr [eax + 1]
003034f4  81eb80000000                   sub ebx, 0x80
003034fa  81ef80000000                   sub edi, 0x80
00303500  c1e308                         shl ebx, 8
00303503  01450c                         add dword ptr [ebp + 0xc], eax
00303506  c1e708                         shl edi, 8
00303509  83c002                         add eax, 2
0030350c  8906                           mov dword ptr [esi], eax
0030350e  8b4138                         mov eax, dword ptr [ecx + 0x38]
00303511  0fafc3                         imul eax, ebx
00303514  c1f811                         sar eax, 0x11
00303517  0302                           add eax, dword ptr [edx]
00303519  8945fc                         mov dword ptr [ebp - 4], eax
0030351c  8902                           mov dword ptr [edx], eax
0030351e  8b413c                         mov eax, dword ptr [ecx + 0x3c]
00303521  0fafc7                         imul eax, edi
00303524  c1f811                         sar eax, 0x11
00303527  0345fc                         add eax, dword ptr [ebp - 4]
0030352a  8902                           mov dword ptr [edx], eax
0030352c  83c204                         add edx, 4
0030352f  8b06                           mov eax, dword ptr [esi]
00303531  29450c                         sub dword ptr [ebp + 0xc], eax
00303534  3b4510                         cmp eax, dword ptr [ebp + 0x10]
00303537  7205                           jb 0x30353e
00303539  2b4108                         sub eax, dword ptr [ecx + 8]
0030353c  8906                           mov dword ptr [esi], eax
0030353e  ff01                           inc dword ptr [ecx]
00303540  3b5518                         cmp edx, dword ptr [ebp + 0x18]
00303543  72a0                           jb 0x3034e5
00303545  8b4514                         mov eax, dword ptr [ebp + 0x14]
00303548  5f                             pop edi
00303549  5e                             pop esi
0030354a  5b                             pop ebx
0030354b  8910                           mov dword ptr [eax], edx
0030354d  33c0                           xor eax, eax
0030354f  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303553  8be5                           mov esp, ebp
00303555  0f9ec0                         setle al
00303558  5d                             pop ebp
00303559  c3                             ret 
0030355a  55                             push ebp
0030355b  8b542414                       mov edx, dword ptr [esp + 0x14]
0030355f  8bec                           mov ebp, esp
00303561  53                             push ebx
00303562  56                             push esi
00303563  57                             push edi
00303564  8b3a                           mov edi, dword ptr [edx]
00303566  397d18                         cmp dword ptr [ebp + 0x18], edi
00303569  763d                           jbe 0x3035a8
0030356b  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030356e  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00303571  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303575  7e31                           jle 0x3035a8
00303577  8b06                           mov eax, dword ptr [esi]
00303579  0fbf18                         movsx ebx, word ptr [eax]
0030357c  01450c                         add dword ptr [ebp + 0xc], eax
0030357f  83c002                         add eax, 2
00303582  8906                           mov dword ptr [esi], eax
00303584  8b4140                         mov eax, dword ptr [ecx + 0x40]
00303587  0fafc3                         imul eax, ebx
0030358a  c1f810                         sar eax, 0x10
0030358d  0107                           add dword ptr [edi], eax
0030358f  83c704                         add edi, 4
00303592  8b06                           mov eax, dword ptr [esi]
00303594  29450c                         sub dword ptr [ebp + 0xc], eax
00303597  394510                         cmp dword ptr [ebp + 0x10], eax
0030359a  7705                           ja 0x3035a1
0030359c  2b4108                         sub eax, dword ptr [ecx + 8]
0030359f  8906                           mov dword ptr [esi], eax
003035a1  ff01                           inc dword ptr [ecx]
003035a3  397d18                         cmp dword ptr [ebp + 0x18], edi
003035a6  77c9                           ja 0x303571
003035a8  33c0                           xor eax, eax
003035aa  893a                           mov dword ptr [edx], edi
003035ac  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003035b0  0f9ec0                         setle al
003035b3  5f                             pop edi
003035b4  5e                             pop esi
003035b5  5b                             pop ebx
003035b6  5d                             pop ebp
003035b7  c3                             ret 
003035b8  55                             push ebp
003035b9  8b442414                       mov eax, dword ptr [esp + 0x14]
003035bd  8bec                           mov ebp, esp
003035bf  83ec04                         sub esp, 4
003035c2  8b10                           mov edx, dword ptr [eax]
003035c4  53                             push ebx
003035c5  56                             push esi
003035c6  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003035c9  57                             push edi
003035ca  7354                           jae 0x303620
003035cc  8b4d08                         mov ecx, dword ptr [ebp + 8]
003035cf  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003035d2  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003035d6  7e48                           jle 0x303620
003035d8  8b06                           mov eax, dword ptr [esi]
003035da  0fbf18                         movsx ebx, word ptr [eax]
003035dd  0fbf7802                       movsx edi, word ptr [eax + 2]
003035e1  01450c                         add dword ptr [ebp + 0xc], eax
003035e4  83c004                         add eax, 4
003035e7  8906                           mov dword ptr [esi], eax
003035e9  8b4138                         mov eax, dword ptr [ecx + 0x38]
003035ec  0fafc3                         imul eax, ebx
003035ef  c1f811                         sar eax, 0x11
003035f2  0302                           add eax, dword ptr [edx]
003035f4  8945fc                         mov dword ptr [ebp - 4], eax
003035f7  8902                           mov dword ptr [edx], eax
003035f9  8b413c                         mov eax, dword ptr [ecx + 0x3c]
003035fc  0fafc7                         imul eax, edi
003035ff  c1f811                         sar eax, 0x11
00303602  0345fc                         add eax, dword ptr [ebp - 4]
00303605  8902                           mov dword ptr [edx], eax
00303607  83c204                         add edx, 4
0030360a  8b06                           mov eax, dword ptr [esi]
0030360c  29450c                         sub dword ptr [ebp + 0xc], eax
0030360f  394510                         cmp dword ptr [ebp + 0x10], eax
00303612  7705                           ja 0x303619
00303614  2b4108                         sub eax, dword ptr [ecx + 8]
00303617  8906                           mov dword ptr [esi], eax
00303619  ff01                           inc dword ptr [ecx]
0030361b  3b5518                         cmp edx, dword ptr [ebp + 0x18]
0030361e  72b2                           jb 0x3035d2
00303620  8b4514                         mov eax, dword ptr [ebp + 0x14]
00303623  5f                             pop edi
00303624  5e                             pop esi
00303625  5b                             pop ebx
00303626  8910                           mov dword ptr [eax], edx
00303628  33c0                           xor eax, eax
0030362a  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030362e  8be5                           mov esp, ebp
00303630  0f9ec0                         setle al
00303633  5d                             pop ebp
00303634  c3                             ret 
00303635  8b542410                       mov edx, dword ptr [esp + 0x10]
00303639  53                             push ebx
0030363a  56                             push esi
0030363b  57                             push edi
0030363c  55                             push ebp
0030363d  8b1a                           mov ebx, dword ptr [edx]
0030363f  395c2424                       cmp dword ptr [esp + 0x24], ebx
00303643  7656                           jbe 0x30369b
00303645  8b4c2414                       mov ecx, dword ptr [esp + 0x14]
00303649  8b7c2418                       mov edi, dword ptr [esp + 0x18]
0030364d  8b742428                       mov esi, dword ptr [esp + 0x28]
00303651  85ff                           test edi, edi
00303653  7e4a                           jle 0x30369f
00303655  8b2e                           mov ebp, dword ptr [esi]
00303657  0fb64500                       movzx eax, byte ptr [ebp]
0030365b  03fd                           add edi, ebp
0030365d  2d80000000                     sub eax, 0x80
00303662  c1e008                         shl eax, 8
00303665  45                             inc ebp
00303666  892e                           mov dword ptr [esi], ebp
00303668  8b6938                         mov ebp, dword ptr [ecx + 0x38]
0030366b  0fafe8                         imul ebp, eax
0030366e  c1fd10                         sar ebp, 0x10
00303671  012b                           add dword ptr [ebx], ebp
00303673  8b693c                         mov ebp, dword ptr [ecx + 0x3c]
00303676  0fafe8                         imul ebp, eax
00303679  c1fd10                         sar ebp, 0x10
0030367c  016b04                         add dword ptr [ebx + 4], ebp
0030367f  83c308                         add ebx, 8
00303682  8b06                           mov eax, dword ptr [esi]
00303684  2bf8                           sub edi, eax
00303686  3944241c                       cmp dword ptr [esp + 0x1c], eax
0030368a  7705                           ja 0x303691
0030368c  2b4108                         sub eax, dword ptr [ecx + 8]
0030368f  8906                           mov dword ptr [esi], eax
00303691  ff01                           inc dword ptr [ecx]
00303693  395c2424                       cmp dword ptr [esp + 0x24], ebx
00303697  77b8                           ja 0x303651
00303699  eb04                           jmp 0x30369f
0030369b  8b7c2418                       mov edi, dword ptr [esp + 0x18]
0030369f  33c0                           xor eax, eax
003036a1  5d                             pop ebp
003036a2  891a                           mov dword ptr [edx], ebx
003036a4  85ff                           test edi, edi
003036a6  0f9ec0                         setle al
003036a9  5f                             pop edi
003036aa  5e                             pop esi
003036ab  5b                             pop ebx
003036ac  c3                             ret 
003036ad  55                             push ebp
003036ae  8b442414                       mov eax, dword ptr [esp + 0x14]
003036b2  8bec                           mov ebp, esp
003036b4  53                             push ebx
003036b5  56                             push esi
003036b6  57                             push edi
003036b7  8b30                           mov esi, dword ptr [eax]
003036b9  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003036bc  735f                           jae 0x30371d
003036be  8b551c                         mov edx, dword ptr [ebp + 0x1c]
003036c1  8b7d08                         mov edi, dword ptr [ebp + 8]
003036c4  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003036c8  7e53                           jle 0x30371d
003036ca  8b02                           mov eax, dword ptr [edx]
003036cc  0fb608                         movzx ecx, byte ptr [eax]
003036cf  0fb65801                       movzx ebx, byte ptr [eax + 1]
003036d3  81e980000000                   sub ecx, 0x80
003036d9  81eb80000000                   sub ebx, 0x80
003036df  c1e108                         shl ecx, 8
003036e2  01450c                         add dword ptr [ebp + 0xc], eax
003036e5  c1e308                         shl ebx, 8
003036e8  83c002                         add eax, 2
003036eb  8902                           mov dword ptr [edx], eax
003036ed  8b4738                         mov eax, dword ptr [edi + 0x38]
003036f0  0fafc1                         imul eax, ecx
003036f3  c1f810                         sar eax, 0x10
003036f6  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
003036f9  0fafcb                         imul ecx, ebx
003036fc  c1f910                         sar ecx, 0x10
003036ff  0106                           add dword ptr [esi], eax
00303701  014e04                         add dword ptr [esi + 4], ecx
00303704  83c608                         add esi, 8
00303707  8b02                           mov eax, dword ptr [edx]
00303709  29450c                         sub dword ptr [ebp + 0xc], eax
0030370c  394510                         cmp dword ptr [ebp + 0x10], eax
0030370f  7705                           ja 0x303716
00303711  2b4708                         sub eax, dword ptr [edi + 8]
00303714  8902                           mov dword ptr [edx], eax
00303716  ff07                           inc dword ptr [edi]
00303718  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030371b  72a7                           jb 0x3036c4
0030371d  8b4514                         mov eax, dword ptr [ebp + 0x14]
00303720  5f                             pop edi
00303721  8930                           mov dword ptr [eax], esi
00303723  33c0                           xor eax, eax
00303725  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303729  0f9ec0                         setle al
0030372c  5e                             pop esi
0030372d  5b                             pop ebx
0030372e  5d                             pop ebp
0030372f  c3                             ret 
00303730  55                             push ebp
00303731  8bec                           mov ebp, esp
00303733  53                             push ebx
00303734  56                             push esi
00303735  57                             push edi
00303736  8b7514                         mov esi, dword ptr [ebp + 0x14]
00303739  8b0e                           mov ecx, dword ptr [esi]
0030373b  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
0030373e  7349                           jae 0x303789
00303740  8b5508                         mov edx, dword ptr [ebp + 8]
00303743  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00303746  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030374a  7e3d                           jle 0x303789
0030374c  8b1f                           mov ebx, dword ptr [edi]
0030374e  0fbf03                         movsx eax, word ptr [ebx]
00303751  015d0c                         add dword ptr [ebp + 0xc], ebx
00303754  83c302                         add ebx, 2
00303757  891f                           mov dword ptr [edi], ebx
00303759  8b5a38                         mov ebx, dword ptr [edx + 0x38]
0030375c  0fafd8                         imul ebx, eax
0030375f  c1fb10                         sar ebx, 0x10
00303762  0119                           add dword ptr [ecx], ebx
00303764  8b5a3c                         mov ebx, dword ptr [edx + 0x3c]
00303767  0fafd8                         imul ebx, eax
0030376a  c1fb10                         sar ebx, 0x10
0030376d  015904                         add dword ptr [ecx + 4], ebx
00303770  83c108                         add ecx, 8
00303773  8b07                           mov eax, dword ptr [edi]
00303775  29450c                         sub dword ptr [ebp + 0xc], eax
00303778  394510                         cmp dword ptr [ebp + 0x10], eax
0030377b  7705                           ja 0x303782
0030377d  2b4208                         sub eax, dword ptr [edx + 8]
00303780  8907                           mov dword ptr [edi], eax
00303782  ff02                           inc dword ptr [edx]
00303784  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00303787  72bd                           jb 0x303746
00303789  33c0                           xor eax, eax
0030378b  5f                             pop edi
0030378c  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303790  0f9ec0                         setle al
00303793  890e                           mov dword ptr [esi], ecx
00303795  5e                             pop esi
00303796  5b                             pop ebx
00303797  5d                             pop ebp
00303798  c3                             ret 
00303799  55                             push ebp
0030379a  8b442414                       mov eax, dword ptr [esp + 0x14]
0030379e  8bec                           mov ebp, esp
003037a0  53                             push ebx
003037a1  56                             push esi
003037a2  57                             push edi
003037a3  8b30                           mov esi, dword ptr [eax]
003037a5  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003037a8  734d                           jae 0x3037f7
003037aa  8b5508                         mov edx, dword ptr [ebp + 8]
003037ad  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
003037b0  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003037b4  7e41                           jle 0x3037f7
003037b6  8b07                           mov eax, dword ptr [edi]
003037b8  0fbf08                         movsx ecx, word ptr [eax]
003037bb  0fbf5802                       movsx ebx, word ptr [eax + 2]
003037bf  01450c                         add dword ptr [ebp + 0xc], eax
003037c2  83c004                         add eax, 4
003037c5  8907                           mov dword ptr [edi], eax
003037c7  8b4238                         mov eax, dword ptr [edx + 0x38]
003037ca  0fafc1                         imul eax, ecx
003037cd  c1f810                         sar eax, 0x10
003037d0  8b4a3c                         mov ecx, dword ptr [edx + 0x3c]
003037d3  0fafcb                         imul ecx, ebx
003037d6  c1f910                         sar ecx, 0x10
003037d9  0106                           add dword ptr [esi], eax
003037db  014e04                         add dword ptr [esi + 4], ecx
003037de  83c608                         add esi, 8
003037e1  8b07                           mov eax, dword ptr [edi]
003037e3  29450c                         sub dword ptr [ebp + 0xc], eax
003037e6  394510                         cmp dword ptr [ebp + 0x10], eax
003037e9  7705                           ja 0x3037f0
003037eb  2b4208                         sub eax, dword ptr [edx + 8]
003037ee  8907                           mov dword ptr [edi], eax
003037f0  ff02                           inc dword ptr [edx]
003037f2  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003037f5  72b9                           jb 0x3037b0
003037f7  8b4514                         mov eax, dword ptr [ebp + 0x14]
003037fa  5f                             pop edi
003037fb  8930                           mov dword ptr [eax], esi
003037fd  33c0                           xor eax, eax
003037ff  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303803  0f9ec0                         setle al
00303806  5e                             pop esi
00303807  5b                             pop ebx
00303808  5d                             pop ebp
00303809  c3                             ret 
0030380a  55                             push ebp
0030380b  8b442414                       mov eax, dword ptr [esp + 0x14]
0030380f  8bec                           mov ebp, esp
00303811  83ec24                         sub esp, 0x24
00303814  8b08                           mov ecx, dword ptr [eax]
00303816  53                             push ebx
00303817  56                             push esi
00303818  894df8                         mov dword ptr [ebp - 8], ecx
0030381b  57                             push edi
0030381c  394d18                         cmp dword ptr [ebp + 0x18], ecx
0030381f  0f8600020000                   jbe 0x303a25
00303825  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303829  0f8ef6010000                   jle 0x303a25
0030382f  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00303832  8b01                           mov eax, dword ptr [ecx]
00303834  0fb610                         movzx edx, byte ptr [eax]
00303837  81ea80000000                   sub edx, 0x80
0030383d  01450c                         add dword ptr [ebp + 0xc], eax
00303840  c1e208                         shl edx, 8
00303843  40                             inc eax
00303844  8901                           mov dword ptr [ecx], eax
00303846  8b4508                         mov eax, dword ptr [ebp + 8]
00303849  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030384c  8b4040                         mov eax, dword ptr [eax + 0x40]
0030384f  0fafc2                         imul eax, edx
00303852  c1f810                         sar eax, 0x10
00303855  8b5110                         mov edx, dword ptr [ecx + 0x10]
00303858  668945fc                       mov word ptr [ebp - 4], ax
0030385c  8945e8                         mov dword ptr [ebp - 0x18], eax
0030385f  8b4244                         mov eax, dword ptr [edx + 0x44]
00303862  8945e4                         mov dword ptr [ebp - 0x1c], eax
00303865  8b75e4                         mov esi, dword ptr [ebp - 0x1c]
00303868  8b4dfc                         mov ecx, dword ptr [ebp - 4]
0030386b  8b7e04                         mov edi, dword ptr [esi + 4]
0030386e  8b5e08                         mov ebx, dword ptr [esi + 8]
00303871  4f                             dec edi
00303872  8b16                           mov edx, dword ptr [esi]
00303874  8d43ff                         lea eax, [ebx - 1]
00303877  c1e110                         shl ecx, 0x10
0030387a  23c7                           and eax, edi
0030387c  c1f910                         sar ecx, 0x10
0030387f  8b0482                         mov eax, dword ptr [edx + eax*4]
00303882  03c8                           add ecx, eax
00303884  8b4658                         mov eax, dword ptr [esi + 0x58]
00303887  890c9a                         mov dword ptr [edx + ebx*4], ecx
0030388a  8d4b01                         lea ecx, [ebx + 1]
0030388d  23cf                           and ecx, edi
0030388f  2bd8                           sub ebx, eax
00303891  d94634                         fld dword ptr [esi + 0x34]
00303894  d84e48                         fmul dword ptr [esi + 0x48]
00303897  8bc3                           mov eax, ebx
00303899  23df                           and ebx, edi
0030389b  d95e34                         fstp dword ptr [esi + 0x34]
0030389e  d9463c                         fld dword ptr [esi + 0x3c]
003038a1  d84e4c                         fmul dword ptr [esi + 0x4c]
003038a4  894e08                         mov dword ptr [esi + 8], ecx
003038a7  b920000000                     mov ecx, 0x20
003038ac  d95e3c                         fstp dword ptr [esi + 0x3c]
003038af  8d70ff                         lea esi, [eax - 1]
003038b2  2bc1                           sub eax, ecx
003038b4  23f7                           and esi, edi
003038b6  23c7                           and eax, edi
003038b8  8b7de4                         mov edi, dword ptr [ebp - 0x1c]
003038bb  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
003038be  8b34b2                         mov esi, dword ptr [edx + esi*4]
003038c1  8b0c82                         mov ecx, dword ptr [edx + eax*4]
003038c4  8bc3                           mov eax, ebx
003038c6  2bde                           sub ebx, esi
003038c8  895ddc                         mov dword ptr [ebp - 0x24], ebx
003038cb  2bc1                           sub eax, ecx
003038cd  db45dc                         fild dword ptr [ebp - 0x24]
003038d0  c1f805                         sar eax, 5
003038d3  8b5f18                         mov ebx, dword ptr [edi + 0x18]
003038d6  43                             inc ebx
003038d7  8945f0                         mov dword ptr [ebp - 0x10], eax
003038da  d84f34                         fmul dword ptr [edi + 0x34]
003038dd  db45f0                         fild dword ptr [ebp - 0x10]
003038e0  d84f3c                         fmul dword ptr [edi + 0x3c]
003038e3  8b770c                         mov esi, dword ptr [edi + 0xc]
003038e6  8b5714                         mov edx, dword ptr [edi + 0x14]
003038e9  8b4734                         mov eax, dword ptr [edi + 0x34]
003038ec  81fb80000000                   cmp ebx, 0x80
003038f2  dec1                           faddp st(1)
003038f4  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
003038f7  7c1c                           jl 0x303915
003038f9  8904d6                         mov dword ptr [esi + edx*8], eax
003038fc  8b4710                         mov eax, dword ptr [edi + 0x10]
003038ff  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00303903  42                             inc edx
00303904  3bd0                           cmp edx, eax
00303906  7c05                           jl 0x30390d
00303908  ba00000000                     mov edx, 0
0030390d  895714                         mov dword ptr [edi + 0x14], edx
00303910  bb00000000                     mov ebx, 0
00303915  895f18                         mov dword ptr [edi + 0x18], ebx
00303918  db5df0                         fistp dword ptr [ebp - 0x10]
0030391b  668b55e8                       mov dx, word ptr [ebp - 0x18]
0030391f  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303922  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00303926  668955fe                       mov word ptr [ebp - 2], dx
0030392a  0101                           add dword ptr [ecx], eax
0030392c  8b4508                         mov eax, dword ptr [ebp + 8]
0030392f  8b4810                         mov ecx, dword ptr [eax + 0x10]
00303932  8b5148                         mov edx, dword ptr [ecx + 0x48]
00303935  8955ec                         mov dword ptr [ebp - 0x14], edx
00303938  8b75ec                         mov esi, dword ptr [ebp - 0x14]
0030393b  8b4dfe                         mov ecx, dword ptr [ebp - 2]
0030393e  8b7e04                         mov edi, dword ptr [esi + 4]
00303941  8b5e08                         mov ebx, dword ptr [esi + 8]
00303944  4f                             dec edi
00303945  8b16                           mov edx, dword ptr [esi]
00303947  8d43ff                         lea eax, [ebx - 1]
0030394a  c1e110                         shl ecx, 0x10
0030394d  23c7                           and eax, edi
0030394f  c1f910                         sar ecx, 0x10
00303952  8b0482                         mov eax, dword ptr [edx + eax*4]
00303955  03c8                           add ecx, eax
00303957  8b4658                         mov eax, dword ptr [esi + 0x58]
0030395a  890c9a                         mov dword ptr [edx + ebx*4], ecx
0030395d  8d4b01                         lea ecx, [ebx + 1]
00303960  23cf                           and ecx, edi
00303962  2bd8                           sub ebx, eax
00303964  d94634                         fld dword ptr [esi + 0x34]
00303967  d84e48                         fmul dword ptr [esi + 0x48]
0030396a  8bc3                           mov eax, ebx
0030396c  23df                           and ebx, edi
0030396e  d95e34                         fstp dword ptr [esi + 0x34]
00303971  d9463c                         fld dword ptr [esi + 0x3c]
00303974  d84e4c                         fmul dword ptr [esi + 0x4c]
00303977  894e08                         mov dword ptr [esi + 8], ecx
0030397a  b920000000                     mov ecx, 0x20
0030397f  d95e3c                         fstp dword ptr [esi + 0x3c]
00303982  8d70ff                         lea esi, [eax - 1]
00303985  2bc1                           sub eax, ecx
00303987  23f7                           and esi, edi
00303989  23c7                           and eax, edi
0030398b  8b7dec                         mov edi, dword ptr [ebp - 0x14]
0030398e  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00303991  8b34b2                         mov esi, dword ptr [edx + esi*4]
00303994  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00303997  8bc3                           mov eax, ebx
00303999  2bde                           sub ebx, esi
0030399b  895de0                         mov dword ptr [ebp - 0x20], ebx
0030399e  2bc1                           sub eax, ecx
003039a0  db45e0                         fild dword ptr [ebp - 0x20]
003039a3  c1f805                         sar eax, 5
003039a6  8b5f18                         mov ebx, dword ptr [edi + 0x18]
003039a9  43                             inc ebx
003039aa  8945f4                         mov dword ptr [ebp - 0xc], eax
003039ad  d84f34                         fmul dword ptr [edi + 0x34]
003039b0  db45f4                         fild dword ptr [ebp - 0xc]
003039b3  d84f3c                         fmul dword ptr [edi + 0x3c]
003039b6  8b770c                         mov esi, dword ptr [edi + 0xc]
003039b9  8b5714                         mov edx, dword ptr [edi + 0x14]
003039bc  8b4734                         mov eax, dword ptr [edi + 0x34]
003039bf  81fb80000000                   cmp ebx, 0x80
003039c5  dec1                           faddp st(1)
003039c7  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
003039ca  7c1c                           jl 0x3039e8
003039cc  8904d6                         mov dword ptr [esi + edx*8], eax
003039cf  8b4710                         mov eax, dword ptr [edi + 0x10]
003039d2  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
003039d6  42                             inc edx
003039d7  3bd0                           cmp edx, eax
003039d9  7c05                           jl 0x3039e0
003039db  ba00000000                     mov edx, 0
003039e0  895714                         mov dword ptr [edi + 0x14], edx
003039e3  bb00000000                     mov ebx, 0
003039e8  895f18                         mov dword ptr [edi + 0x18], ebx
003039eb  db5df4                         fistp dword ptr [ebp - 0xc]
003039ee  0fbf45f4                       movsx eax, word ptr [ebp - 0xc]
003039f2  8b4df8                         mov ecx, dword ptr [ebp - 8]
003039f5  014104                         add dword ptr [ecx + 4], eax
003039f8  8b451c                         mov eax, dword ptr [ebp + 0x1c]
003039fb  8345f808                       add dword ptr [ebp - 8], 8
003039ff  8b10                           mov edx, dword ptr [eax]
00303a01  29550c                         sub dword ptr [ebp + 0xc], edx
00303a04  395510                         cmp dword ptr [ebp + 0x10], edx
00303a07  770b                           ja 0x303a14
00303a09  8b4508                         mov eax, dword ptr [ebp + 8]
00303a0c  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00303a0f  2b5008                         sub edx, dword ptr [eax + 8]
00303a12  8911                           mov dword ptr [ecx], edx
00303a14  8b4508                         mov eax, dword ptr [ebp + 8]
00303a17  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303a1a  ff00                           inc dword ptr [eax]
00303a1c  394d18                         cmp dword ptr [ebp + 0x18], ecx
00303a1f  0f8700feffff                   ja 0x303825
00303a25  8b4514                         mov eax, dword ptr [ebp + 0x14]
00303a28  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303a2b  5f                             pop edi
00303a2c  5e                             pop esi
00303a2d  5b                             pop ebx
00303a2e  8908                           mov dword ptr [eax], ecx
00303a30  33c0                           xor eax, eax
00303a32  8be5                           mov esp, ebp
00303a34  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303a38  0f9ec0                         setle al
00303a3b  5d                             pop ebp
00303a3c  c3                             ret 
00303a3d  55                             push ebp
00303a3e  8b442414                       mov eax, dword ptr [esp + 0x14]
00303a42  8bec                           mov ebp, esp
00303a44  83ec2c                         sub esp, 0x2c
00303a47  8b08                           mov ecx, dword ptr [eax]
00303a49  53                             push ebx
00303a4a  56                             push esi
00303a4b  894df8                         mov dword ptr [ebp - 8], ecx
00303a4e  57                             push edi
00303a4f  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00303a52  0f831f020000                   jae 0x303c77
00303a58  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303a5c  0f8e15020000                   jle 0x303c77
00303a62  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00303a65  8b01                           mov eax, dword ptr [ecx]
00303a67  0fb630                         movzx esi, byte ptr [eax]
00303a6a  0fb65001                       movzx edx, byte ptr [eax + 1]
00303a6e  81ee80000000                   sub esi, 0x80
00303a74  81ea80000000                   sub edx, 0x80
00303a7a  c1e608                         shl esi, 8
00303a7d  01450c                         add dword ptr [ebp + 0xc], eax
00303a80  c1e208                         shl edx, 8
00303a83  83c002                         add eax, 2
00303a86  8901                           mov dword ptr [ecx], eax
00303a88  8b4508                         mov eax, dword ptr [ebp + 8]
00303a8b  8b4838                         mov ecx, dword ptr [eax + 0x38]
00303a8e  8b403c                         mov eax, dword ptr [eax + 0x3c]
00303a91  0fafce                         imul ecx, esi
00303a94  0fafc2                         imul eax, edx
00303a97  c1f910                         sar ecx, 0x10
00303a9a  c1f810                         sar eax, 0x10
00303a9d  03c1                           add eax, ecx
00303a9f  8b4d08                         mov ecx, dword ptr [ebp + 8]
00303aa2  d1f8                           sar eax, 1
00303aa4  8b5110                         mov edx, dword ptr [ecx + 0x10]
00303aa7  668945fc                       mov word ptr [ebp - 4], ax
00303aab  8945e4                         mov dword ptr [ebp - 0x1c], eax
00303aae  8b4244                         mov eax, dword ptr [edx + 0x44]
00303ab1  8955e8                         mov dword ptr [ebp - 0x18], edx
00303ab4  8945e0                         mov dword ptr [ebp - 0x20], eax
00303ab7  8b75e0                         mov esi, dword ptr [ebp - 0x20]
00303aba  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00303abd  8b7e04                         mov edi, dword ptr [esi + 4]
00303ac0  8b5e08                         mov ebx, dword ptr [esi + 8]
00303ac3  4f                             dec edi
00303ac4  8b16                           mov edx, dword ptr [esi]
00303ac6  8d43ff                         lea eax, [ebx - 1]
00303ac9  c1e110                         shl ecx, 0x10
00303acc  23c7                           and eax, edi
00303ace  c1f910                         sar ecx, 0x10
00303ad1  8b0482                         mov eax, dword ptr [edx + eax*4]
00303ad4  03c8                           add ecx, eax
00303ad6  8b4658                         mov eax, dword ptr [esi + 0x58]
00303ad9  890c9a                         mov dword ptr [edx + ebx*4], ecx
00303adc  8d4b01                         lea ecx, [ebx + 1]
00303adf  23cf                           and ecx, edi
00303ae1  2bd8                           sub ebx, eax
00303ae3  d94634                         fld dword ptr [esi + 0x34]
00303ae6  d84e48                         fmul dword ptr [esi + 0x48]
00303ae9  8bc3                           mov eax, ebx
00303aeb  23df                           and ebx, edi
00303aed  d95e34                         fstp dword ptr [esi + 0x34]
00303af0  d9463c                         fld dword ptr [esi + 0x3c]
00303af3  d84e4c                         fmul dword ptr [esi + 0x4c]
00303af6  894e08                         mov dword ptr [esi + 8], ecx
00303af9  b920000000                     mov ecx, 0x20
00303afe  d95e3c                         fstp dword ptr [esi + 0x3c]
00303b01  8d70ff                         lea esi, [eax - 1]
00303b04  2bc1                           sub eax, ecx
00303b06  23f7                           and esi, edi
00303b08  23c7                           and eax, edi
00303b0a  8b7de0                         mov edi, dword ptr [ebp - 0x20]
00303b0d  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00303b10  8b34b2                         mov esi, dword ptr [edx + esi*4]
00303b13  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00303b16  8bc3                           mov eax, ebx
00303b18  2bde                           sub ebx, esi
00303b1a  895dd4                         mov dword ptr [ebp - 0x2c], ebx
00303b1d  2bc1                           sub eax, ecx
00303b1f  db45d4                         fild dword ptr [ebp - 0x2c]
00303b22  c1f805                         sar eax, 5
00303b25  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00303b28  43                             inc ebx
00303b29  8945f0                         mov dword ptr [ebp - 0x10], eax
00303b2c  d84f34                         fmul dword ptr [edi + 0x34]
00303b2f  db45f0                         fild dword ptr [ebp - 0x10]
00303b32  d84f3c                         fmul dword ptr [edi + 0x3c]
00303b35  8b770c                         mov esi, dword ptr [edi + 0xc]
00303b38  8b5714                         mov edx, dword ptr [edi + 0x14]
00303b3b  8b4734                         mov eax, dword ptr [edi + 0x34]
00303b3e  81fb80000000                   cmp ebx, 0x80
00303b44  dec1                           faddp st(1)
00303b46  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00303b49  7c1c                           jl 0x303b67
00303b4b  8904d6                         mov dword ptr [esi + edx*8], eax
00303b4e  8b4710                         mov eax, dword ptr [edi + 0x10]
00303b51  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00303b55  42                             inc edx
00303b56  3bd0                           cmp edx, eax
00303b58  7c05                           jl 0x303b5f
00303b5a  ba00000000                     mov edx, 0
00303b5f  895714                         mov dword ptr [edi + 0x14], edx
00303b62  bb00000000                     mov ebx, 0
00303b67  895f18                         mov dword ptr [edi + 0x18], ebx
00303b6a  db5df0                         fistp dword ptr [ebp - 0x10]
00303b6d  668b4de4                       mov cx, word ptr [ebp - 0x1c]
00303b71  8b55e8                         mov edx, dword ptr [ebp - 0x18]
00303b74  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00303b78  66894dfe                       mov word ptr [ebp - 2], cx
00303b7c  8945dc                         mov dword ptr [ebp - 0x24], eax
00303b7f  8b4248                         mov eax, dword ptr [edx + 0x48]
00303b82  8945ec                         mov dword ptr [ebp - 0x14], eax
00303b85  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00303b88  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00303b8b  8b7e04                         mov edi, dword ptr [esi + 4]
00303b8e  8b5e08                         mov ebx, dword ptr [esi + 8]
00303b91  4f                             dec edi
00303b92  8b16                           mov edx, dword ptr [esi]
00303b94  8d43ff                         lea eax, [ebx - 1]
00303b97  c1e110                         shl ecx, 0x10
00303b9a  23c7                           and eax, edi
00303b9c  c1f910                         sar ecx, 0x10
00303b9f  8b0482                         mov eax, dword ptr [edx + eax*4]
00303ba2  03c8                           add ecx, eax
00303ba4  8b4658                         mov eax, dword ptr [esi + 0x58]
00303ba7  890c9a                         mov dword ptr [edx + ebx*4], ecx
00303baa  8d4b01                         lea ecx, [ebx + 1]
00303bad  23cf                           and ecx, edi
00303baf  2bd8                           sub ebx, eax
00303bb1  d94634                         fld dword ptr [esi + 0x34]
00303bb4  d84e48                         fmul dword ptr [esi + 0x48]
00303bb7  8bc3                           mov eax, ebx
00303bb9  23df                           and ebx, edi
00303bbb  d95e34                         fstp dword ptr [esi + 0x34]
00303bbe  d9463c                         fld dword ptr [esi + 0x3c]
00303bc1  d84e4c                         fmul dword ptr [esi + 0x4c]
00303bc4  894e08                         mov dword ptr [esi + 8], ecx
00303bc7  b920000000                     mov ecx, 0x20
00303bcc  d95e3c                         fstp dword ptr [esi + 0x3c]
00303bcf  8d70ff                         lea esi, [eax - 1]
00303bd2  2bc1                           sub eax, ecx
00303bd4  23f7                           and esi, edi
00303bd6  23c7                           and eax, edi
00303bd8  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00303bdb  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00303bde  8b34b2                         mov esi, dword ptr [edx + esi*4]
00303be1  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00303be4  8bc3                           mov eax, ebx
00303be6  2bde                           sub ebx, esi
00303be8  895dd8                         mov dword ptr [ebp - 0x28], ebx
00303beb  2bc1                           sub eax, ecx
00303bed  db45d8                         fild dword ptr [ebp - 0x28]
00303bf0  c1f805                         sar eax, 5
00303bf3  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00303bf6  43                             inc ebx
00303bf7  8945f4                         mov dword ptr [ebp - 0xc], eax
00303bfa  d84f34                         fmul dword ptr [edi + 0x34]
00303bfd  db45f4                         fild dword ptr [ebp - 0xc]
00303c00  d84f3c                         fmul dword ptr [edi + 0x3c]
00303c03  8b770c                         mov esi, dword ptr [edi + 0xc]
00303c06  8b5714                         mov edx, dword ptr [edi + 0x14]
00303c09  8b4734                         mov eax, dword ptr [edi + 0x34]
00303c0c  81fb80000000                   cmp ebx, 0x80
00303c12  dec1                           faddp st(1)
00303c14  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00303c17  7c1c                           jl 0x303c35
00303c19  8904d6                         mov dword ptr [esi + edx*8], eax
00303c1c  8b4710                         mov eax, dword ptr [edi + 0x10]
00303c1f  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00303c23  42                             inc edx
00303c24  3bd0                           cmp edx, eax
00303c26  7c05                           jl 0x303c2d
00303c28  ba00000000                     mov edx, 0
00303c2d  895714                         mov dword ptr [edi + 0x14], edx
00303c30  bb00000000                     mov ebx, 0
00303c35  895f18                         mov dword ptr [edi + 0x18], ebx
00303c38  db5df4                         fistp dword ptr [ebp - 0xc]
00303c3b  8b45dc                         mov eax, dword ptr [ebp - 0x24]
00303c3e  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303c41  8345f808                       add dword ptr [ebp - 8], 8
00303c45  0fbf55f4                       movsx edx, word ptr [ebp - 0xc]
00303c49  0101                           add dword ptr [ecx], eax
00303c4b  8b451c                         mov eax, dword ptr [ebp + 0x1c]
00303c4e  015104                         add dword ptr [ecx + 4], edx
00303c51  8b10                           mov edx, dword ptr [eax]
00303c53  29550c                         sub dword ptr [ebp + 0xc], edx
00303c56  395510                         cmp dword ptr [ebp + 0x10], edx
00303c59  770b                           ja 0x303c66
00303c5b  8b4508                         mov eax, dword ptr [ebp + 8]
00303c5e  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00303c61  2b5008                         sub edx, dword ptr [eax + 8]
00303c64  8911                           mov dword ptr [ecx], edx
00303c66  8b4508                         mov eax, dword ptr [ebp + 8]
00303c69  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303c6c  ff00                           inc dword ptr [eax]
00303c6e  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00303c71  0f82e1fdffff                   jb 0x303a58
00303c77  8b4514                         mov eax, dword ptr [ebp + 0x14]
00303c7a  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303c7d  5f                             pop edi
00303c7e  5e                             pop esi
00303c7f  5b                             pop ebx
00303c80  8908                           mov dword ptr [eax], ecx
00303c82  33c0                           xor eax, eax
00303c84  8be5                           mov esp, ebp
00303c86  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303c8a  0f9ec0                         setle al
00303c8d  5d                             pop ebp
00303c8e  c3                             ret 
00303c8f  55                             push ebp
00303c90  8b442414                       mov eax, dword ptr [esp + 0x14]
00303c94  8bec                           mov ebp, esp
00303c96  83ec24                         sub esp, 0x24
00303c99  8b08                           mov ecx, dword ptr [eax]
00303c9b  53                             push ebx
00303c9c  56                             push esi
00303c9d  894df8                         mov dword ptr [ebp - 8], ecx
00303ca0  57                             push edi
00303ca1  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00303ca4  0f83f3010000                   jae 0x303e9d
00303caa  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303cae  0f8ee9010000                   jle 0x303e9d
00303cb4  8b451c                         mov eax, dword ptr [ebp + 0x1c]
00303cb7  8b08                           mov ecx, dword ptr [eax]
00303cb9  0fbf11                         movsx edx, word ptr [ecx]
00303cbc  014d0c                         add dword ptr [ebp + 0xc], ecx
00303cbf  83c102                         add ecx, 2
00303cc2  8908                           mov dword ptr [eax], ecx
00303cc4  8b4d08                         mov ecx, dword ptr [ebp + 8]
00303cc7  8b4140                         mov eax, dword ptr [ecx + 0x40]
00303cca  0fafc2                         imul eax, edx
00303ccd  c1f810                         sar eax, 0x10
00303cd0  8b5110                         mov edx, dword ptr [ecx + 0x10]
00303cd3  668945fc                       mov word ptr [ebp - 4], ax
00303cd7  8945e8                         mov dword ptr [ebp - 0x18], eax
00303cda  8b4244                         mov eax, dword ptr [edx + 0x44]
00303cdd  8945e4                         mov dword ptr [ebp - 0x1c], eax
00303ce0  8b75e4                         mov esi, dword ptr [ebp - 0x1c]
00303ce3  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00303ce6  8b7e04                         mov edi, dword ptr [esi + 4]
00303ce9  8b5e08                         mov ebx, dword ptr [esi + 8]
00303cec  4f                             dec edi
00303ced  8b16                           mov edx, dword ptr [esi]
00303cef  8d43ff                         lea eax, [ebx - 1]
00303cf2  c1e110                         shl ecx, 0x10
00303cf5  23c7                           and eax, edi
00303cf7  c1f910                         sar ecx, 0x10
00303cfa  8b0482                         mov eax, dword ptr [edx + eax*4]
00303cfd  03c8                           add ecx, eax
00303cff  8b4658                         mov eax, dword ptr [esi + 0x58]
00303d02  890c9a                         mov dword ptr [edx + ebx*4], ecx
00303d05  8d4b01                         lea ecx, [ebx + 1]
00303d08  23cf                           and ecx, edi
00303d0a  2bd8                           sub ebx, eax
00303d0c  d94634                         fld dword ptr [esi + 0x34]
00303d0f  d84e48                         fmul dword ptr [esi + 0x48]
00303d12  8bc3                           mov eax, ebx
00303d14  23df                           and ebx, edi
00303d16  d95e34                         fstp dword ptr [esi + 0x34]
00303d19  d9463c                         fld dword ptr [esi + 0x3c]
00303d1c  d84e4c                         fmul dword ptr [esi + 0x4c]
00303d1f  894e08                         mov dword ptr [esi + 8], ecx
00303d22  b920000000                     mov ecx, 0x20
00303d27  d95e3c                         fstp dword ptr [esi + 0x3c]
00303d2a  8d70ff                         lea esi, [eax - 1]
00303d2d  2bc1                           sub eax, ecx
00303d2f  23f7                           and esi, edi
00303d31  23c7                           and eax, edi
00303d33  8b7de4                         mov edi, dword ptr [ebp - 0x1c]
00303d36  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00303d39  8b34b2                         mov esi, dword ptr [edx + esi*4]
00303d3c  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00303d3f  8bc3                           mov eax, ebx
00303d41  2bde                           sub ebx, esi
00303d43  895ddc                         mov dword ptr [ebp - 0x24], ebx
00303d46  2bc1                           sub eax, ecx
00303d48  db45dc                         fild dword ptr [ebp - 0x24]
00303d4b  c1f805                         sar eax, 5
00303d4e  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00303d51  43                             inc ebx
00303d52  8945f0                         mov dword ptr [ebp - 0x10], eax
00303d55  d84f34                         fmul dword ptr [edi + 0x34]
00303d58  db45f0                         fild dword ptr [ebp - 0x10]
00303d5b  d84f3c                         fmul dword ptr [edi + 0x3c]
00303d5e  8b770c                         mov esi, dword ptr [edi + 0xc]
00303d61  8b5714                         mov edx, dword ptr [edi + 0x14]
00303d64  8b4734                         mov eax, dword ptr [edi + 0x34]
00303d67  81fb80000000                   cmp ebx, 0x80
00303d6d  dec1                           faddp st(1)
00303d6f  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00303d72  7c1c                           jl 0x303d90
00303d74  8904d6                         mov dword ptr [esi + edx*8], eax
00303d77  8b4710                         mov eax, dword ptr [edi + 0x10]
00303d7a  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00303d7e  42                             inc edx
00303d7f  3bd0                           cmp edx, eax
00303d81  7c05                           jl 0x303d88
00303d83  ba00000000                     mov edx, 0
00303d88  895714                         mov dword ptr [edi + 0x14], edx
00303d8b  bb00000000                     mov ebx, 0
00303d90  895f18                         mov dword ptr [edi + 0x18], ebx
00303d93  db5df0                         fistp dword ptr [ebp - 0x10]
00303d96  668b55e8                       mov dx, word ptr [ebp - 0x18]
00303d9a  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303d9d  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00303da1  668955fe                       mov word ptr [ebp - 2], dx
00303da5  0101                           add dword ptr [ecx], eax
00303da7  8b4508                         mov eax, dword ptr [ebp + 8]
00303daa  8b4810                         mov ecx, dword ptr [eax + 0x10]
00303dad  8b5148                         mov edx, dword ptr [ecx + 0x48]
00303db0  8955ec                         mov dword ptr [ebp - 0x14], edx
00303db3  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00303db6  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00303db9  8b7e04                         mov edi, dword ptr [esi + 4]
00303dbc  8b5e08                         mov ebx, dword ptr [esi + 8]
00303dbf  4f                             dec edi
00303dc0  8b16                           mov edx, dword ptr [esi]
00303dc2  8d43ff                         lea eax, [ebx - 1]
00303dc5  c1e110                         shl ecx, 0x10
00303dc8  23c7                           and eax, edi
00303dca  c1f910                         sar ecx, 0x10
00303dcd  8b0482                         mov eax, dword ptr [edx + eax*4]
00303dd0  03c8                           add ecx, eax
00303dd2  8b4658                         mov eax, dword ptr [esi + 0x58]
00303dd5  890c9a                         mov dword ptr [edx + ebx*4], ecx
00303dd8  8d4b01                         lea ecx, [ebx + 1]
00303ddb  23cf                           and ecx, edi
00303ddd  2bd8                           sub ebx, eax
00303ddf  d94634                         fld dword ptr [esi + 0x34]
00303de2  d84e48                         fmul dword ptr [esi + 0x48]
00303de5  8bc3                           mov eax, ebx
00303de7  23df                           and ebx, edi
00303de9  d95e34                         fstp dword ptr [esi + 0x34]
00303dec  d9463c                         fld dword ptr [esi + 0x3c]
00303def  d84e4c                         fmul dword ptr [esi + 0x4c]
00303df2  894e08                         mov dword ptr [esi + 8], ecx
00303df5  b920000000                     mov ecx, 0x20
00303dfa  d95e3c                         fstp dword ptr [esi + 0x3c]
00303dfd  8d70ff                         lea esi, [eax - 1]
00303e00  2bc1                           sub eax, ecx
00303e02  23f7                           and esi, edi
00303e04  23c7                           and eax, edi
00303e06  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00303e09  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00303e0c  8b34b2                         mov esi, dword ptr [edx + esi*4]
00303e0f  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00303e12  8bc3                           mov eax, ebx
00303e14  2bde                           sub ebx, esi
00303e16  895de0                         mov dword ptr [ebp - 0x20], ebx
00303e19  2bc1                           sub eax, ecx
00303e1b  db45e0                         fild dword ptr [ebp - 0x20]
00303e1e  c1f805                         sar eax, 5
00303e21  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00303e24  43                             inc ebx
00303e25  8945f4                         mov dword ptr [ebp - 0xc], eax
00303e28  d84f34                         fmul dword ptr [edi + 0x34]
00303e2b  db45f4                         fild dword ptr [ebp - 0xc]
00303e2e  d84f3c                         fmul dword ptr [edi + 0x3c]
00303e31  8b770c                         mov esi, dword ptr [edi + 0xc]
00303e34  8b5714                         mov edx, dword ptr [edi + 0x14]
00303e37  8b4734                         mov eax, dword ptr [edi + 0x34]
00303e3a  81fb80000000                   cmp ebx, 0x80
00303e40  dec1                           faddp st(1)
00303e42  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00303e45  7c1c                           jl 0x303e63
00303e47  8904d6                         mov dword ptr [esi + edx*8], eax
00303e4a  8b4710                         mov eax, dword ptr [edi + 0x10]
00303e4d  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00303e51  42                             inc edx
00303e52  3bd0                           cmp edx, eax
00303e54  7c05                           jl 0x303e5b
00303e56  ba00000000                     mov edx, 0
00303e5b  895714                         mov dword ptr [edi + 0x14], edx
00303e5e  bb00000000                     mov ebx, 0
00303e63  895f18                         mov dword ptr [edi + 0x18], ebx
00303e66  db5df4                         fistp dword ptr [ebp - 0xc]
00303e69  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303e6c  8b551c                         mov edx, dword ptr [ebp + 0x1c]
00303e6f  8345f808                       add dword ptr [ebp - 8], 8
00303e73  0fbf45f4                       movsx eax, word ptr [ebp - 0xc]
00303e77  014104                         add dword ptr [ecx + 4], eax
00303e7a  8b0a                           mov ecx, dword ptr [edx]
00303e7c  294d0c                         sub dword ptr [ebp + 0xc], ecx
00303e7f  3b4d10                         cmp ecx, dword ptr [ebp + 0x10]
00303e82  7208                           jb 0x303e8c
00303e84  8b4508                         mov eax, dword ptr [ebp + 8]
00303e87  2b4808                         sub ecx, dword ptr [eax + 8]
00303e8a  890a                           mov dword ptr [edx], ecx
00303e8c  8b4508                         mov eax, dword ptr [ebp + 8]
00303e8f  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303e92  ff00                           inc dword ptr [eax]
00303e94  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00303e97  0f820dfeffff                   jb 0x303caa
00303e9d  8b4514                         mov eax, dword ptr [ebp + 0x14]
00303ea0  8b4df8                         mov ecx, dword ptr [ebp - 8]
00303ea3  5f                             pop edi
00303ea4  5e                             pop esi
00303ea5  5b                             pop ebx
00303ea6  8908                           mov dword ptr [eax], ecx
00303ea8  33c0                           xor eax, eax
00303eaa  8be5                           mov esp, ebp
00303eac  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303eb0  0f9ec0                         setle al
00303eb3  5d                             pop ebp
00303eb4  c3                             ret 
00303eb5  55                             push ebp
00303eb6  8b442414                       mov eax, dword ptr [esp + 0x14]
00303eba  8bec                           mov ebp, esp
00303ebc  83ec2c                         sub esp, 0x2c
00303ebf  8b08                           mov ecx, dword ptr [eax]
00303ec1  53                             push ebx
00303ec2  56                             push esi
00303ec3  894df8                         mov dword ptr [ebp - 8], ecx
00303ec6  57                             push edi
00303ec7  394d18                         cmp dword ptr [ebp + 0x18], ecx
00303eca  0f860d020000                   jbe 0x3040dd
00303ed0  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00303ed4  0f8e03020000                   jle 0x3040dd
00303eda  8b451c                         mov eax, dword ptr [ebp + 0x1c]
00303edd  8b08                           mov ecx, dword ptr [eax]
00303edf  0fbf31                         movsx esi, word ptr [ecx]
00303ee2  0fbf5102                       movsx edx, word ptr [ecx + 2]
00303ee6  014d0c                         add dword ptr [ebp + 0xc], ecx
00303ee9  83c104                         add ecx, 4
00303eec  8908                           mov dword ptr [eax], ecx
00303eee  8b4508                         mov eax, dword ptr [ebp + 8]
00303ef1  8b4838                         mov ecx, dword ptr [eax + 0x38]
00303ef4  8b403c                         mov eax, dword ptr [eax + 0x3c]
00303ef7  0fafce                         imul ecx, esi
00303efa  0fafc2                         imul eax, edx
00303efd  c1f910                         sar ecx, 0x10
00303f00  c1f810                         sar eax, 0x10
00303f03  03c1                           add eax, ecx
00303f05  8b4d08                         mov ecx, dword ptr [ebp + 8]
00303f08  d1f8                           sar eax, 1
00303f0a  8b5110                         mov edx, dword ptr [ecx + 0x10]
00303f0d  668945fc                       mov word ptr [ebp - 4], ax
00303f11  8945e4                         mov dword ptr [ebp - 0x1c], eax
00303f14  8b4244                         mov eax, dword ptr [edx + 0x44]
00303f17  8955e8                         mov dword ptr [ebp - 0x18], edx
00303f1a  8945e0                         mov dword ptr [ebp - 0x20], eax
00303f1d  8b75e0                         mov esi, dword ptr [ebp - 0x20]
00303f20  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00303f23  8b7e04                         mov edi, dword ptr [esi + 4]
00303f26  8b5e08                         mov ebx, dword ptr [esi + 8]
00303f29  4f                             dec edi
00303f2a  8b16                           mov edx, dword ptr [esi]
00303f2c  8d43ff                         lea eax, [ebx - 1]
00303f2f  c1e110                         shl ecx, 0x10
00303f32  23c7                           and eax, edi
00303f34  c1f910                         sar ecx, 0x10
00303f37  8b0482                         mov eax, dword ptr [edx + eax*4]
00303f3a  03c8                           add ecx, eax
00303f3c  8b4658                         mov eax, dword ptr [esi + 0x58]
00303f3f  890c9a                         mov dword ptr [edx + ebx*4], ecx
00303f42  8d4b01                         lea ecx, [ebx + 1]
00303f45  23cf                           and ecx, edi
00303f47  2bd8                           sub ebx, eax
00303f49  d94634                         fld dword ptr [esi + 0x34]
00303f4c  d84e48                         fmul dword ptr [esi + 0x48]
00303f4f  8bc3                           mov eax, ebx
00303f51  23df                           and ebx, edi
00303f53  d95e34                         fstp dword ptr [esi + 0x34]
00303f56  d9463c                         fld dword ptr [esi + 0x3c]
00303f59  d84e4c                         fmul dword ptr [esi + 0x4c]
00303f5c  894e08                         mov dword ptr [esi + 8], ecx
00303f5f  b920000000                     mov ecx, 0x20
00303f64  d95e3c                         fstp dword ptr [esi + 0x3c]
00303f67  8d70ff                         lea esi, [eax - 1]
00303f6a  2bc1                           sub eax, ecx
00303f6c  23f7                           and esi, edi
00303f6e  23c7                           and eax, edi
00303f70  8b7de0                         mov edi, dword ptr [ebp - 0x20]
00303f73  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00303f76  8b34b2                         mov esi, dword ptr [edx + esi*4]
00303f79  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00303f7c  8bc3                           mov eax, ebx
00303f7e  2bde                           sub ebx, esi
00303f80  895dd4                         mov dword ptr [ebp - 0x2c], ebx
00303f83  2bc1                           sub eax, ecx
00303f85  db45d4                         fild dword ptr [ebp - 0x2c]
00303f88  c1f805                         sar eax, 5
00303f8b  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00303f8e  43                             inc ebx
00303f8f  8945f0                         mov dword ptr [ebp - 0x10], eax
00303f92  d84f34                         fmul dword ptr [edi + 0x34]
00303f95  db45f0                         fild dword ptr [ebp - 0x10]
00303f98  d84f3c                         fmul dword ptr [edi + 0x3c]
00303f9b  8b770c                         mov esi, dword ptr [edi + 0xc]
00303f9e  8b5714                         mov edx, dword ptr [edi + 0x14]
00303fa1  8b4734                         mov eax, dword ptr [edi + 0x34]
00303fa4  81fb80000000                   cmp ebx, 0x80
00303faa  dec1                           faddp st(1)
00303fac  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00303faf  7c1c                           jl 0x303fcd
00303fb1  8904d6                         mov dword ptr [esi + edx*8], eax
00303fb4  8b4710                         mov eax, dword ptr [edi + 0x10]
00303fb7  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00303fbb  42                             inc edx
00303fbc  3bd0                           cmp edx, eax
00303fbe  7c05                           jl 0x303fc5
00303fc0  ba00000000                     mov edx, 0
00303fc5  895714                         mov dword ptr [edi + 0x14], edx
00303fc8  bb00000000                     mov ebx, 0
00303fcd  895f18                         mov dword ptr [edi + 0x18], ebx
00303fd0  db5df0                         fistp dword ptr [ebp - 0x10]
00303fd3  668b4de4                       mov cx, word ptr [ebp - 0x1c]
00303fd7  8b55e8                         mov edx, dword ptr [ebp - 0x18]
00303fda  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00303fde  66894dfe                       mov word ptr [ebp - 2], cx
00303fe2  8945dc                         mov dword ptr [ebp - 0x24], eax
00303fe5  8b4248                         mov eax, dword ptr [edx + 0x48]
00303fe8  8945ec                         mov dword ptr [ebp - 0x14], eax
00303feb  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00303fee  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00303ff1  8b7e04                         mov edi, dword ptr [esi + 4]
00303ff4  8b5e08                         mov ebx, dword ptr [esi + 8]
00303ff7  4f                             dec edi
00303ff8  8b16                           mov edx, dword ptr [esi]
00303ffa  8d43ff                         lea eax, [ebx - 1]
00303ffd  c1e110                         shl ecx, 0x10
00304000  23c7                           and eax, edi
00304002  c1f910                         sar ecx, 0x10
00304005  8b0482                         mov eax, dword ptr [edx + eax*4]
00304008  03c8                           add ecx, eax
0030400a  8b4658                         mov eax, dword ptr [esi + 0x58]
0030400d  890c9a                         mov dword ptr [edx + ebx*4], ecx
00304010  8d4b01                         lea ecx, [ebx + 1]
00304013  23cf                           and ecx, edi
00304015  2bd8                           sub ebx, eax
00304017  d94634                         fld dword ptr [esi + 0x34]
0030401a  d84e48                         fmul dword ptr [esi + 0x48]
0030401d  8bc3                           mov eax, ebx
0030401f  23df                           and ebx, edi
00304021  d95e34                         fstp dword ptr [esi + 0x34]
00304024  d9463c                         fld dword ptr [esi + 0x3c]
00304027  d84e4c                         fmul dword ptr [esi + 0x4c]
0030402a  894e08                         mov dword ptr [esi + 8], ecx
0030402d  b920000000                     mov ecx, 0x20
00304032  d95e3c                         fstp dword ptr [esi + 0x3c]
00304035  8d70ff                         lea esi, [eax - 1]
00304038  2bc1                           sub eax, ecx
0030403a  23f7                           and esi, edi
0030403c  23c7                           and eax, edi
0030403e  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00304041  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00304044  8b34b2                         mov esi, dword ptr [edx + esi*4]
00304047  8b0c82                         mov ecx, dword ptr [edx + eax*4]
0030404a  8bc3                           mov eax, ebx
0030404c  2bde                           sub ebx, esi
0030404e  895dd8                         mov dword ptr [ebp - 0x28], ebx
00304051  2bc1                           sub eax, ecx
00304053  db45d8                         fild dword ptr [ebp - 0x28]
00304056  c1f805                         sar eax, 5
00304059  8b5f18                         mov ebx, dword ptr [edi + 0x18]
0030405c  43                             inc ebx
0030405d  8945f4                         mov dword ptr [ebp - 0xc], eax
00304060  d84f34                         fmul dword ptr [edi + 0x34]
00304063  db45f4                         fild dword ptr [ebp - 0xc]
00304066  d84f3c                         fmul dword ptr [edi + 0x3c]
00304069  8b770c                         mov esi, dword ptr [edi + 0xc]
0030406c  8b5714                         mov edx, dword ptr [edi + 0x14]
0030406f  8b4734                         mov eax, dword ptr [edi + 0x34]
00304072  81fb80000000                   cmp ebx, 0x80
00304078  dec1                           faddp st(1)
0030407a  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
0030407d  7c1c                           jl 0x30409b
0030407f  8904d6                         mov dword ptr [esi + edx*8], eax
00304082  8b4710                         mov eax, dword ptr [edi + 0x10]
00304085  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00304089  42                             inc edx
0030408a  3bd0                           cmp edx, eax
0030408c  7c05                           jl 0x304093
0030408e  ba00000000                     mov edx, 0
00304093  895714                         mov dword ptr [edi + 0x14], edx
00304096  bb00000000                     mov ebx, 0
0030409b  895f18                         mov dword ptr [edi + 0x18], ebx
0030409e  db5df4                         fistp dword ptr [ebp - 0xc]
003040a1  8b45dc                         mov eax, dword ptr [ebp - 0x24]
003040a4  8b4df8                         mov ecx, dword ptr [ebp - 8]
003040a7  8345f808                       add dword ptr [ebp - 8], 8
003040ab  0fbf55f4                       movsx edx, word ptr [ebp - 0xc]
003040af  0101                           add dword ptr [ecx], eax
003040b1  8b451c                         mov eax, dword ptr [ebp + 0x1c]
003040b4  015104                         add dword ptr [ecx + 4], edx
003040b7  8b08                           mov ecx, dword ptr [eax]
003040b9  294d0c                         sub dword ptr [ebp + 0xc], ecx
003040bc  394d10                         cmp dword ptr [ebp + 0x10], ecx
003040bf  770b                           ja 0x3040cc
003040c1  8b4508                         mov eax, dword ptr [ebp + 8]
003040c4  8b551c                         mov edx, dword ptr [ebp + 0x1c]
003040c7  2b4808                         sub ecx, dword ptr [eax + 8]
003040ca  890a                           mov dword ptr [edx], ecx
003040cc  8b4508                         mov eax, dword ptr [ebp + 8]
003040cf  8b4df8                         mov ecx, dword ptr [ebp - 8]
003040d2  ff00                           inc dword ptr [eax]
003040d4  394d18                         cmp dword ptr [ebp + 0x18], ecx
003040d7  0f87f3fdffff                   ja 0x303ed0
003040dd  8b4514                         mov eax, dword ptr [ebp + 0x14]
003040e0  8b4df8                         mov ecx, dword ptr [ebp - 8]
003040e3  5f                             pop edi
003040e4  5e                             pop esi
003040e5  5b                             pop ebx
003040e6  8908                           mov dword ptr [eax], ecx
003040e8  33c0                           xor eax, eax
003040ea  8be5                           mov esp, ebp
003040ec  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003040f0  0f9ec0                         setle al
003040f3  5d                             pop ebp
003040f4  c3                             ret 
003040f5  55                             push ebp
003040f6  ba00000080                     mov edx, 0x80000000
003040fb  8bec                           mov ebp, esp
003040fd  83ec04                         sub esp, 4
00304100  53                             push ebx
00304101  8b4514                         mov eax, dword ptr [ebp + 0x14]
00304104  56                             push esi
00304105  57                             push edi
00304106  8b30                           mov esi, dword ptr [eax]
00304108  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030410b  7355                           jae 0x304162
0030410d  8b4d08                         mov ecx, dword ptr [ebp + 8]
00304110  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00304113  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304117  7e49                           jle 0x304162
00304119  8b07                           mov eax, dword ptr [edi]
0030411b  03515c                         add edx, dword ptr [ecx + 0x5c]
0030411e  0fb618                         movzx ebx, byte ptr [eax]
00304121  81eb80000000                   sub ebx, 0x80
00304127  01450c                         add dword ptr [ebp + 0xc], eax
0030412a  c1e308                         shl ebx, 8
0030412d  034160                         add eax, dword ptr [ecx + 0x60]
00304130  895dfc                         mov dword ptr [ebp - 4], ebx
00304133  8907                           mov dword ptr [edi], eax
00304135  39515c                         cmp dword ptr [ecx + 0x5c], edx
00304138  7603                           jbe 0x30413d
0030413a  40                             inc eax
0030413b  8907                           mov dword ptr [edi], eax
0030413d  8b4140                         mov eax, dword ptr [ecx + 0x40]
00304140  0faf45fc                       imul eax, dword ptr [ebp - 4]
00304144  c1f810                         sar eax, 0x10
00304147  0106                           add dword ptr [esi], eax
00304149  83c604                         add esi, 4
0030414c  8b07                           mov eax, dword ptr [edi]
0030414e  29450c                         sub dword ptr [ebp + 0xc], eax
00304151  394510                         cmp dword ptr [ebp + 0x10], eax
00304154  7705                           ja 0x30415b
00304156  2b4108                         sub eax, dword ptr [ecx + 8]
00304159  8907                           mov dword ptr [edi], eax
0030415b  ff01                           inc dword ptr [ecx]
0030415d  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00304160  72b1                           jb 0x304113
00304162  8b4514                         mov eax, dword ptr [ebp + 0x14]
00304165  5f                             pop edi
00304166  8930                           mov dword ptr [eax], esi
00304168  33c0                           xor eax, eax
0030416a  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030416e  5e                             pop esi
0030416f  5b                             pop ebx
00304170  8be5                           mov esp, ebp
00304172  0f9ec0                         setle al
00304175  5d                             pop ebp
00304176  c3                             ret 
00304177  55                             push ebp
00304178  8b542414                       mov edx, dword ptr [esp + 0x14]
0030417c  8bec                           mov ebp, esp
0030417e  83ec0c                         sub esp, 0xc
00304181  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
00304188  53                             push ebx
00304189  56                             push esi
0030418a  57                             push edi
0030418b  8b3a                           mov edi, dword ptr [edx]
0030418d  397d18                         cmp dword ptr [ebp + 0x18], edi
00304190  767a                           jbe 0x30420c
00304192  8b4d08                         mov ecx, dword ptr [ebp + 8]
00304195  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304198  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030419c  7e6e                           jle 0x30420c
0030419e  8b1e                           mov ebx, dword ptr [esi]
003041a0  0fb603                         movzx eax, byte ptr [ebx]
003041a3  2d80000000                     sub eax, 0x80
003041a8  015d0c                         add dword ptr [ebp + 0xc], ebx
003041ab  c1e008                         shl eax, 8
003041ae  8945f4                         mov dword ptr [ebp - 0xc], eax
003041b1  0fb64301                       movzx eax, byte ptr [ebx + 1]
003041b5  2d80000000                     sub eax, 0x80
003041ba  c1e008                         shl eax, 8
003041bd  8945f8                         mov dword ptr [ebp - 8], eax
003041c0  8b415c                         mov eax, dword ptr [ecx + 0x5c]
003041c3  0145fc                         add dword ptr [ebp - 4], eax
003041c6  3b45fc                         cmp eax, dword ptr [ebp - 4]
003041c9  7605                           jbe 0x3041d0
003041cb  8b4164                         mov eax, dword ptr [ecx + 0x64]
003041ce  eb03                           jmp 0x3041d3
003041d0  8b4160                         mov eax, dword ptr [ecx + 0x60]
003041d3  03c3                           add eax, ebx
003041d5  8906                           mov dword ptr [esi], eax
003041d7  8b4138                         mov eax, dword ptr [ecx + 0x38]
003041da  0faf45f4                       imul eax, dword ptr [ebp - 0xc]
003041de  c1f811                         sar eax, 0x11
003041e1  0307                           add eax, dword ptr [edi]
003041e3  8907                           mov dword ptr [edi], eax
003041e5  8b593c                         mov ebx, dword ptr [ecx + 0x3c]
003041e8  0faf5df8                       imul ebx, dword ptr [ebp - 8]
003041ec  c1fb11                         sar ebx, 0x11
003041ef  03d8                           add ebx, eax
003041f1  891f                           mov dword ptr [edi], ebx
003041f3  83c704                         add edi, 4
003041f6  8b06                           mov eax, dword ptr [esi]
003041f8  29450c                         sub dword ptr [ebp + 0xc], eax
003041fb  394510                         cmp dword ptr [ebp + 0x10], eax
003041fe  7705                           ja 0x304205
00304200  2b4108                         sub eax, dword ptr [ecx + 8]
00304203  8906                           mov dword ptr [esi], eax
00304205  ff01                           inc dword ptr [ecx]
00304207  397d18                         cmp dword ptr [ebp + 0x18], edi
0030420a  778c                           ja 0x304198
0030420c  33c0                           xor eax, eax
0030420e  893a                           mov dword ptr [edx], edi
00304210  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304214  5f                             pop edi
00304215  5e                             pop esi
00304216  5b                             pop ebx
00304217  8be5                           mov esp, ebp
00304219  0f9ec0                         setle al
0030421c  5d                             pop ebp
0030421d  c3                             ret 
0030421e  55                             push ebp
0030421f  8b442414                       mov eax, dword ptr [esp + 0x14]
00304223  8bec                           mov ebp, esp
00304225  83ec04                         sub esp, 4
00304228  8b10                           mov edx, dword ptr [eax]
0030422a  53                             push ebx
0030422b  56                             push esi
0030422c  395518                         cmp dword ptr [ebp + 0x18], edx
0030422f  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
00304236  57                             push edi
00304237  764f                           jbe 0x304288
00304239  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030423c  8b751c                         mov esi, dword ptr [ebp + 0x1c]
0030423f  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304243  7e43                           jle 0x304288
00304245  8b1e                           mov ebx, dword ptr [esi]
00304247  8b415c                         mov eax, dword ptr [ecx + 0x5c]
0030424a  015d0c                         add dword ptr [ebp + 0xc], ebx
0030424d  0145fc                         add dword ptr [ebp - 4], eax
00304250  0fbf3b                         movsx edi, word ptr [ebx]
00304253  3945fc                         cmp dword ptr [ebp - 4], eax
00304256  7305                           jae 0x30425d
00304258  8b4164                         mov eax, dword ptr [ecx + 0x64]
0030425b  eb03                           jmp 0x304260
0030425d  8b4160                         mov eax, dword ptr [ecx + 0x60]
00304260  03c3                           add eax, ebx
00304262  8906                           mov dword ptr [esi], eax
00304264  8b4140                         mov eax, dword ptr [ecx + 0x40]
00304267  0fafc7                         imul eax, edi
0030426a  c1f810                         sar eax, 0x10
0030426d  0102                           add dword ptr [edx], eax
0030426f  83c204                         add edx, 4
00304272  8b06                           mov eax, dword ptr [esi]
00304274  29450c                         sub dword ptr [ebp + 0xc], eax
00304277  394510                         cmp dword ptr [ebp + 0x10], eax
0030427a  7705                           ja 0x304281
0030427c  2b4108                         sub eax, dword ptr [ecx + 8]
0030427f  8906                           mov dword ptr [esi], eax
00304281  ff01                           inc dword ptr [ecx]
00304283  395518                         cmp dword ptr [ebp + 0x18], edx
00304286  77b7                           ja 0x30423f
00304288  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030428b  5f                             pop edi
0030428c  5e                             pop esi
0030428d  5b                             pop ebx
0030428e  8910                           mov dword ptr [eax], edx
00304290  33c0                           xor eax, eax
00304292  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304296  8be5                           mov esp, ebp
00304298  0f9ec0                         setle al
0030429b  5d                             pop ebp
0030429c  c3                             ret 
0030429d  55                             push ebp
0030429e  8b442414                       mov eax, dword ptr [esp + 0x14]
003042a2  8bec                           mov ebp, esp
003042a4  83ec08                         sub esp, 8
003042a7  8b10                           mov edx, dword ptr [eax]
003042a9  53                             push ebx
003042aa  56                             push esi
003042ab  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003042ae  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003042b5  57                             push edi
003042b6  7366                           jae 0x30431e
003042b8  8b4d08                         mov ecx, dword ptr [ebp + 8]
003042bb  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003042be  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003042c2  7e5a                           jle 0x30431e
003042c4  8b1e                           mov ebx, dword ptr [esi]
003042c6  0fbf3b                         movsx edi, word ptr [ebx]
003042c9  0fbf4302                       movsx eax, word ptr [ebx + 2]
003042cd  015d0c                         add dword ptr [ebp + 0xc], ebx
003042d0  8945f8                         mov dword ptr [ebp - 8], eax
003042d3  8b415c                         mov eax, dword ptr [ecx + 0x5c]
003042d6  0145fc                         add dword ptr [ebp - 4], eax
003042d9  3945fc                         cmp dword ptr [ebp - 4], eax
003042dc  7305                           jae 0x3042e3
003042de  8b4164                         mov eax, dword ptr [ecx + 0x64]
003042e1  eb03                           jmp 0x3042e6
003042e3  8b4160                         mov eax, dword ptr [ecx + 0x60]
003042e6  03c3                           add eax, ebx
003042e8  8906                           mov dword ptr [esi], eax
003042ea  8b4138                         mov eax, dword ptr [ecx + 0x38]
003042ed  0fafc7                         imul eax, edi
003042f0  c1f811                         sar eax, 0x11
003042f3  0302                           add eax, dword ptr [edx]
003042f5  8902                           mov dword ptr [edx], eax
003042f7  8b793c                         mov edi, dword ptr [ecx + 0x3c]
003042fa  0faf7df8                       imul edi, dword ptr [ebp - 8]
003042fe  c1ff11                         sar edi, 0x11
00304301  03f8                           add edi, eax
00304303  893a                           mov dword ptr [edx], edi
00304305  83c204                         add edx, 4
00304308  8b06                           mov eax, dword ptr [esi]
0030430a  29450c                         sub dword ptr [ebp + 0xc], eax
0030430d  3b4510                         cmp eax, dword ptr [ebp + 0x10]
00304310  7205                           jb 0x304317
00304312  2b4108                         sub eax, dword ptr [ecx + 8]
00304315  8906                           mov dword ptr [esi], eax
00304317  ff01                           inc dword ptr [ecx]
00304319  3b5518                         cmp edx, dword ptr [ebp + 0x18]
0030431c  72a0                           jb 0x3042be
0030431e  8b4514                         mov eax, dword ptr [ebp + 0x14]
00304321  5f                             pop edi
00304322  5e                             pop esi
00304323  5b                             pop ebx
00304324  8910                           mov dword ptr [eax], edx
00304326  33c0                           xor eax, eax
00304328  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030432c  8be5                           mov esp, ebp
0030432e  0f9ec0                         setle al
00304331  5d                             pop ebp
00304332  c3                             ret 
00304333  55                             push ebp
00304334  ba00000080                     mov edx, 0x80000000
00304339  8bec                           mov ebp, esp
0030433b  83ec04                         sub esp, 4
0030433e  53                             push ebx
0030433f  8b4514                         mov eax, dword ptr [ebp + 0x14]
00304342  56                             push esi
00304343  57                             push edi
00304344  8b30                           mov esi, dword ptr [eax]
00304346  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00304349  7355                           jae 0x3043a0
0030434b  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030434e  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
00304351  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304355  7e49                           jle 0x3043a0
00304357  8b07                           mov eax, dword ptr [edi]
00304359  03515c                         add edx, dword ptr [ecx + 0x5c]
0030435c  0fb618                         movzx ebx, byte ptr [eax]
0030435f  81eb80000000                   sub ebx, 0x80
00304365  01450c                         add dword ptr [ebp + 0xc], eax
00304368  c1e308                         shl ebx, 8
0030436b  034160                         add eax, dword ptr [ecx + 0x60]
0030436e  895dfc                         mov dword ptr [ebp - 4], ebx
00304371  8907                           mov dword ptr [edi], eax
00304373  39515c                         cmp dword ptr [ecx + 0x5c], edx
00304376  7603                           jbe 0x30437b
00304378  40                             inc eax
00304379  8907                           mov dword ptr [edi], eax
0030437b  8b4140                         mov eax, dword ptr [ecx + 0x40]
0030437e  0faf45fc                       imul eax, dword ptr [ebp - 4]
00304382  c1f810                         sar eax, 0x10
00304385  0106                           add dword ptr [esi], eax
00304387  83c604                         add esi, 4
0030438a  8b07                           mov eax, dword ptr [edi]
0030438c  29450c                         sub dword ptr [ebp + 0xc], eax
0030438f  394510                         cmp dword ptr [ebp + 0x10], eax
00304392  7705                           ja 0x304399
00304394  2b4108                         sub eax, dword ptr [ecx + 8]
00304397  8907                           mov dword ptr [edi], eax
00304399  ff01                           inc dword ptr [ecx]
0030439b  3b7518                         cmp esi, dword ptr [ebp + 0x18]
0030439e  72b1                           jb 0x304351
003043a0  8b4514                         mov eax, dword ptr [ebp + 0x14]
003043a3  5f                             pop edi
003043a4  8930                           mov dword ptr [eax], esi
003043a6  33c0                           xor eax, eax
003043a8  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003043ac  5e                             pop esi
003043ad  5b                             pop ebx
003043ae  8be5                           mov esp, ebp
003043b0  0f9ec0                         setle al
003043b3  5d                             pop ebp
003043b4  c3                             ret 
003043b5  55                             push ebp
003043b6  8b542414                       mov edx, dword ptr [esp + 0x14]
003043ba  8bec                           mov ebp, esp
003043bc  83ec0c                         sub esp, 0xc
003043bf  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003043c6  53                             push ebx
003043c7  56                             push esi
003043c8  57                             push edi
003043c9  8b3a                           mov edi, dword ptr [edx]
003043cb  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
003043ce  737a                           jae 0x30444a
003043d0  8b4d08                         mov ecx, dword ptr [ebp + 8]
003043d3  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003043d6  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003043da  7e6e                           jle 0x30444a
003043dc  8b1e                           mov ebx, dword ptr [esi]
003043de  0fb603                         movzx eax, byte ptr [ebx]
003043e1  2d80000000                     sub eax, 0x80
003043e6  015d0c                         add dword ptr [ebp + 0xc], ebx
003043e9  c1e008                         shl eax, 8
003043ec  8945f4                         mov dword ptr [ebp - 0xc], eax
003043ef  0fb64301                       movzx eax, byte ptr [ebx + 1]
003043f3  2d80000000                     sub eax, 0x80
003043f8  c1e008                         shl eax, 8
003043fb  8945f8                         mov dword ptr [ebp - 8], eax
003043fe  8b415c                         mov eax, dword ptr [ecx + 0x5c]
00304401  0145fc                         add dword ptr [ebp - 4], eax
00304404  3945fc                         cmp dword ptr [ebp - 4], eax
00304407  7305                           jae 0x30440e
00304409  8b4164                         mov eax, dword ptr [ecx + 0x64]
0030440c  eb03                           jmp 0x304411
0030440e  8b4160                         mov eax, dword ptr [ecx + 0x60]
00304411  03c3                           add eax, ebx
00304413  8906                           mov dword ptr [esi], eax
00304415  8b4138                         mov eax, dword ptr [ecx + 0x38]
00304418  0faf45f4                       imul eax, dword ptr [ebp - 0xc]
0030441c  c1f811                         sar eax, 0x11
0030441f  0307                           add eax, dword ptr [edi]
00304421  8907                           mov dword ptr [edi], eax
00304423  8b593c                         mov ebx, dword ptr [ecx + 0x3c]
00304426  0faf5df8                       imul ebx, dword ptr [ebp - 8]
0030442a  c1fb11                         sar ebx, 0x11
0030442d  03d8                           add ebx, eax
0030442f  891f                           mov dword ptr [edi], ebx
00304431  83c704                         add edi, 4
00304434  8b06                           mov eax, dword ptr [esi]
00304436  29450c                         sub dword ptr [ebp + 0xc], eax
00304439  394510                         cmp dword ptr [ebp + 0x10], eax
0030443c  7705                           ja 0x304443
0030443e  2b4108                         sub eax, dword ptr [ecx + 8]
00304441  8906                           mov dword ptr [esi], eax
00304443  ff01                           inc dword ptr [ecx]
00304445  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
00304448  728c                           jb 0x3043d6
0030444a  33c0                           xor eax, eax
0030444c  893a                           mov dword ptr [edx], edi
0030444e  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304452  5f                             pop edi
00304453  5e                             pop esi
00304454  5b                             pop ebx
00304455  8be5                           mov esp, ebp
00304457  0f9ec0                         setle al
0030445a  5d                             pop ebp
0030445b  c3                             ret 
0030445c  55                             push ebp
0030445d  8b442414                       mov eax, dword ptr [esp + 0x14]
00304461  8bec                           mov ebp, esp
00304463  83ec04                         sub esp, 4
00304466  8b10                           mov edx, dword ptr [eax]
00304468  53                             push ebx
00304469  56                             push esi
0030446a  3b5518                         cmp edx, dword ptr [ebp + 0x18]
0030446d  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
00304474  57                             push edi
00304475  734f                           jae 0x3044c6
00304477  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030447a  8b751c                         mov esi, dword ptr [ebp + 0x1c]
0030447d  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304481  7e43                           jle 0x3044c6
00304483  8b1e                           mov ebx, dword ptr [esi]
00304485  8b415c                         mov eax, dword ptr [ecx + 0x5c]
00304488  015d0c                         add dword ptr [ebp + 0xc], ebx
0030448b  0145fc                         add dword ptr [ebp - 4], eax
0030448e  0fbf3b                         movsx edi, word ptr [ebx]
00304491  3945fc                         cmp dword ptr [ebp - 4], eax
00304494  7305                           jae 0x30449b
00304496  8b4164                         mov eax, dword ptr [ecx + 0x64]
00304499  eb03                           jmp 0x30449e
0030449b  8b4160                         mov eax, dword ptr [ecx + 0x60]
0030449e  03c3                           add eax, ebx
003044a0  8906                           mov dword ptr [esi], eax
003044a2  8b4140                         mov eax, dword ptr [ecx + 0x40]
003044a5  0fafc7                         imul eax, edi
003044a8  c1f810                         sar eax, 0x10
003044ab  0102                           add dword ptr [edx], eax
003044ad  83c204                         add edx, 4
003044b0  8b06                           mov eax, dword ptr [esi]
003044b2  29450c                         sub dword ptr [ebp + 0xc], eax
003044b5  3b4510                         cmp eax, dword ptr [ebp + 0x10]
003044b8  7205                           jb 0x3044bf
003044ba  2b4108                         sub eax, dword ptr [ecx + 8]
003044bd  8906                           mov dword ptr [esi], eax
003044bf  ff01                           inc dword ptr [ecx]
003044c1  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003044c4  72b7                           jb 0x30447d
003044c6  8b4514                         mov eax, dword ptr [ebp + 0x14]
003044c9  5f                             pop edi
003044ca  5e                             pop esi
003044cb  5b                             pop ebx
003044cc  8910                           mov dword ptr [eax], edx
003044ce  33c0                           xor eax, eax
003044d0  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003044d4  8be5                           mov esp, ebp
003044d6  0f9ec0                         setle al
003044d9  5d                             pop ebp
003044da  c3                             ret 
003044db  55                             push ebp
003044dc  8b442414                       mov eax, dword ptr [esp + 0x14]
003044e0  8bec                           mov ebp, esp
003044e2  83ec08                         sub esp, 8
003044e5  8b10                           mov edx, dword ptr [eax]
003044e7  53                             push ebx
003044e8  56                             push esi
003044e9  395518                         cmp dword ptr [ebp + 0x18], edx
003044ec  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003044f3  57                             push edi
003044f4  7666                           jbe 0x30455c
003044f6  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
003044f9  8b7508                         mov esi, dword ptr [ebp + 8]
003044fc  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304500  7e5a                           jle 0x30455c
00304502  8b19                           mov ebx, dword ptr [ecx]
00304504  0fbf3b                         movsx edi, word ptr [ebx]
00304507  0fbf4302                       movsx eax, word ptr [ebx + 2]
0030450b  015d0c                         add dword ptr [ebp + 0xc], ebx
0030450e  8945f8                         mov dword ptr [ebp - 8], eax
00304511  8b465c                         mov eax, dword ptr [esi + 0x5c]
00304514  0145fc                         add dword ptr [ebp - 4], eax
00304517  3b45fc                         cmp eax, dword ptr [ebp - 4]
0030451a  7605                           jbe 0x304521
0030451c  8b4664                         mov eax, dword ptr [esi + 0x64]
0030451f  eb03                           jmp 0x304524
00304521  8b4660                         mov eax, dword ptr [esi + 0x60]
00304524  03c3                           add eax, ebx
00304526  8901                           mov dword ptr [ecx], eax
00304528  8b4638                         mov eax, dword ptr [esi + 0x38]
0030452b  0fafc7                         imul eax, edi
0030452e  c1f811                         sar eax, 0x11
00304531  0302                           add eax, dword ptr [edx]
00304533  8902                           mov dword ptr [edx], eax
00304535  8b7e3c                         mov edi, dword ptr [esi + 0x3c]
00304538  0faf7df8                       imul edi, dword ptr [ebp - 8]
0030453c  c1ff11                         sar edi, 0x11
0030453f  03f8                           add edi, eax
00304541  893a                           mov dword ptr [edx], edi
00304543  83c204                         add edx, 4
00304546  8b01                           mov eax, dword ptr [ecx]
00304548  29450c                         sub dword ptr [ebp + 0xc], eax
0030454b  394510                         cmp dword ptr [ebp + 0x10], eax
0030454e  7705                           ja 0x304555
00304550  2b4608                         sub eax, dword ptr [esi + 8]
00304553  8901                           mov dword ptr [ecx], eax
00304555  ff06                           inc dword ptr [esi]
00304557  395518                         cmp dword ptr [ebp + 0x18], edx
0030455a  77a0                           ja 0x3044fc
0030455c  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030455f  5f                             pop edi
00304560  5e                             pop esi
00304561  5b                             pop ebx
00304562  8910                           mov dword ptr [eax], edx
00304564  33c0                           xor eax, eax
00304566  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030456a  8be5                           mov esp, ebp
0030456c  0f9ec0                         setle al
0030456f  5d                             pop ebp
00304570  c3                             ret 
00304571  55                             push ebp
00304572  ba00000080                     mov edx, 0x80000000
00304577  8bec                           mov ebp, esp
00304579  83ec04                         sub esp, 4
0030457c  53                             push ebx
0030457d  8b4514                         mov eax, dword ptr [ebp + 0x14]
00304580  56                             push esi
00304581  57                             push edi
00304582  8b30                           mov esi, dword ptr [eax]
00304584  3b7518                         cmp esi, dword ptr [ebp + 0x18]
00304587  7362                           jae 0x3045eb
00304589  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030458c  8b7d1c                         mov edi, dword ptr [ebp + 0x1c]
0030458f  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304593  7e56                           jle 0x3045eb
00304595  8b07                           mov eax, dword ptr [edi]
00304597  03515c                         add edx, dword ptr [ecx + 0x5c]
0030459a  0fb618                         movzx ebx, byte ptr [eax]
0030459d  81eb80000000                   sub ebx, 0x80
003045a3  01450c                         add dword ptr [ebp + 0xc], eax
003045a6  c1e308                         shl ebx, 8
003045a9  034160                         add eax, dword ptr [ecx + 0x60]
003045ac  895dfc                         mov dword ptr [ebp - 4], ebx
003045af  8907                           mov dword ptr [edi], eax
003045b1  39515c                         cmp dword ptr [ecx + 0x5c], edx
003045b4  7603                           jbe 0x3045b9
003045b6  40                             inc eax
003045b7  8907                           mov dword ptr [edi], eax
003045b9  8b4138                         mov eax, dword ptr [ecx + 0x38]
003045bc  0faf45fc                       imul eax, dword ptr [ebp - 4]
003045c0  c1f810                         sar eax, 0x10
003045c3  0106                           add dword ptr [esi], eax
003045c5  8b413c                         mov eax, dword ptr [ecx + 0x3c]
003045c8  0faf45fc                       imul eax, dword ptr [ebp - 4]
003045cc  c1f810                         sar eax, 0x10
003045cf  014604                         add dword ptr [esi + 4], eax
003045d2  83c608                         add esi, 8
003045d5  8b07                           mov eax, dword ptr [edi]
003045d7  29450c                         sub dword ptr [ebp + 0xc], eax
003045da  394510                         cmp dword ptr [ebp + 0x10], eax
003045dd  7705                           ja 0x3045e4
003045df  2b4108                         sub eax, dword ptr [ecx + 8]
003045e2  8907                           mov dword ptr [edi], eax
003045e4  ff01                           inc dword ptr [ecx]
003045e6  3b7518                         cmp esi, dword ptr [ebp + 0x18]
003045e9  72a4                           jb 0x30458f
003045eb  8b4514                         mov eax, dword ptr [ebp + 0x14]
003045ee  5f                             pop edi
003045ef  8930                           mov dword ptr [eax], esi
003045f1  33c0                           xor eax, eax
003045f3  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003045f7  5e                             pop esi
003045f8  5b                             pop ebx
003045f9  8be5                           mov esp, ebp
003045fb  0f9ec0                         setle al
003045fe  5d                             pop ebp
003045ff  c3                             ret 
00304600  55                             push ebp
00304601  8b542414                       mov edx, dword ptr [esp + 0x14]
00304605  8bec                           mov ebp, esp
00304607  83ec0c                         sub esp, 0xc
0030460a  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
00304611  53                             push ebx
00304612  56                             push esi
00304613  57                             push edi
00304614  8b3a                           mov edi, dword ptr [edx]
00304616  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
00304619  7377                           jae 0x304692
0030461b  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030461e  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304621  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304625  7e6b                           jle 0x304692
00304627  8b1e                           mov ebx, dword ptr [esi]
00304629  0fb603                         movzx eax, byte ptr [ebx]
0030462c  2d80000000                     sub eax, 0x80
00304631  015d0c                         add dword ptr [ebp + 0xc], ebx
00304634  c1e008                         shl eax, 8
00304637  8945f4                         mov dword ptr [ebp - 0xc], eax
0030463a  0fb64301                       movzx eax, byte ptr [ebx + 1]
0030463e  2d80000000                     sub eax, 0x80
00304643  c1e008                         shl eax, 8
00304646  8945f8                         mov dword ptr [ebp - 8], eax
00304649  8b415c                         mov eax, dword ptr [ecx + 0x5c]
0030464c  0145fc                         add dword ptr [ebp - 4], eax
0030464f  3945fc                         cmp dword ptr [ebp - 4], eax
00304652  7305                           jae 0x304659
00304654  8b4164                         mov eax, dword ptr [ecx + 0x64]
00304657  eb03                           jmp 0x30465c
00304659  8b4160                         mov eax, dword ptr [ecx + 0x60]
0030465c  03c3                           add eax, ebx
0030465e  8906                           mov dword ptr [esi], eax
00304660  8b4138                         mov eax, dword ptr [ecx + 0x38]
00304663  0faf45f4                       imul eax, dword ptr [ebp - 0xc]
00304667  c1f810                         sar eax, 0x10
0030466a  8b593c                         mov ebx, dword ptr [ecx + 0x3c]
0030466d  0faf5df8                       imul ebx, dword ptr [ebp - 8]
00304671  c1fb10                         sar ebx, 0x10
00304674  0107                           add dword ptr [edi], eax
00304676  015f04                         add dword ptr [edi + 4], ebx
00304679  83c708                         add edi, 8
0030467c  8b06                           mov eax, dword ptr [esi]
0030467e  29450c                         sub dword ptr [ebp + 0xc], eax
00304681  3b4510                         cmp eax, dword ptr [ebp + 0x10]
00304684  7205                           jb 0x30468b
00304686  2b4108                         sub eax, dword ptr [ecx + 8]
00304689  8906                           mov dword ptr [esi], eax
0030468b  ff01                           inc dword ptr [ecx]
0030468d  3b7d18                         cmp edi, dword ptr [ebp + 0x18]
00304690  728f                           jb 0x304621
00304692  33c0                           xor eax, eax
00304694  893a                           mov dword ptr [edx], edi
00304696  837d0c00                       cmp dword ptr [ebp + 0xc], 0
0030469a  5f                             pop edi
0030469b  5e                             pop esi
0030469c  5b                             pop ebx
0030469d  8be5                           mov esp, ebp
0030469f  0f9ec0                         setle al
003046a2  5d                             pop ebp
003046a3  c3                             ret 
003046a4  55                             push ebp
003046a5  8b442414                       mov eax, dword ptr [esp + 0x14]
003046a9  8bec                           mov ebp, esp
003046ab  83ec04                         sub esp, 4
003046ae  8b10                           mov edx, dword ptr [eax]
003046b0  53                             push ebx
003046b1  56                             push esi
003046b2  395518                         cmp dword ptr [ebp + 0x18], edx
003046b5  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
003046bc  57                             push edi
003046bd  765b                           jbe 0x30471a
003046bf  8b4d08                         mov ecx, dword ptr [ebp + 8]
003046c2  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003046c5  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003046c9  7e4f                           jle 0x30471a
003046cb  8b1e                           mov ebx, dword ptr [esi]
003046cd  8b415c                         mov eax, dword ptr [ecx + 0x5c]
003046d0  015d0c                         add dword ptr [ebp + 0xc], ebx
003046d3  0145fc                         add dword ptr [ebp - 4], eax
003046d6  0fbf3b                         movsx edi, word ptr [ebx]
003046d9  3b45fc                         cmp eax, dword ptr [ebp - 4]
003046dc  7605                           jbe 0x3046e3
003046de  8b4164                         mov eax, dword ptr [ecx + 0x64]
003046e1  eb03                           jmp 0x3046e6
003046e3  8b4160                         mov eax, dword ptr [ecx + 0x60]
003046e6  03c3                           add eax, ebx
003046e8  8906                           mov dword ptr [esi], eax
003046ea  8b4138                         mov eax, dword ptr [ecx + 0x38]
003046ed  0fafc7                         imul eax, edi
003046f0  c1f810                         sar eax, 0x10
003046f3  0102                           add dword ptr [edx], eax
003046f5  8b413c                         mov eax, dword ptr [ecx + 0x3c]
003046f8  0fafc7                         imul eax, edi
003046fb  c1f810                         sar eax, 0x10
003046fe  014204                         add dword ptr [edx + 4], eax
00304701  83c208                         add edx, 8
00304704  8b06                           mov eax, dword ptr [esi]
00304706  29450c                         sub dword ptr [ebp + 0xc], eax
00304709  394510                         cmp dword ptr [ebp + 0x10], eax
0030470c  7705                           ja 0x304713
0030470e  2b4108                         sub eax, dword ptr [ecx + 8]
00304711  8906                           mov dword ptr [esi], eax
00304713  ff01                           inc dword ptr [ecx]
00304715  395518                         cmp dword ptr [ebp + 0x18], edx
00304718  77ab                           ja 0x3046c5
0030471a  8b4514                         mov eax, dword ptr [ebp + 0x14]
0030471d  5f                             pop edi
0030471e  5e                             pop esi
0030471f  5b                             pop ebx
00304720  8910                           mov dword ptr [eax], edx
00304722  33c0                           xor eax, eax
00304724  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304728  8be5                           mov esp, ebp
0030472a  0f9ec0                         setle al
0030472d  5d                             pop ebp
0030472e  c3                             ret 
0030472f  55                             push ebp
00304730  8b442414                       mov eax, dword ptr [esp + 0x14]
00304734  8bec                           mov ebp, esp
00304736  83ec08                         sub esp, 8
00304739  8b10                           mov edx, dword ptr [eax]
0030473b  53                             push ebx
0030473c  56                             push esi
0030473d  3b5518                         cmp edx, dword ptr [ebp + 0x18]
00304740  c745fc00000080                 mov dword ptr [ebp - 4], 0x80000000
00304747  57                             push edi
00304748  7363                           jae 0x3047ad
0030474a  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030474d  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304750  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304754  7e57                           jle 0x3047ad
00304756  8b3e                           mov edi, dword ptr [esi]
00304758  0fbf1f                         movsx ebx, word ptr [edi]
0030475b  0fbf4702                       movsx eax, word ptr [edi + 2]
0030475f  017d0c                         add dword ptr [ebp + 0xc], edi
00304762  8945f8                         mov dword ptr [ebp - 8], eax
00304765  8b415c                         mov eax, dword ptr [ecx + 0x5c]
00304768  0145fc                         add dword ptr [ebp - 4], eax
0030476b  3945fc                         cmp dword ptr [ebp - 4], eax
0030476e  7305                           jae 0x304775
00304770  8b4164                         mov eax, dword ptr [ecx + 0x64]
00304773  eb03                           jmp 0x304778
00304775  8b4160                         mov eax, dword ptr [ecx + 0x60]
00304778  03c7                           add eax, edi
0030477a  8906                           mov dword ptr [esi], eax
0030477c  8b413c                         mov eax, dword ptr [ecx + 0x3c]
0030477f  0faf45f8                       imul eax, dword ptr [ebp - 8]
00304783  c1f810                         sar eax, 0x10
00304786  8b7938                         mov edi, dword ptr [ecx + 0x38]
00304789  0faffb                         imul edi, ebx
0030478c  c1ff10                         sar edi, 0x10
0030478f  013a                           add dword ptr [edx], edi
00304791  014204                         add dword ptr [edx + 4], eax
00304794  83c208                         add edx, 8
00304797  8b06                           mov eax, dword ptr [esi]
00304799  29450c                         sub dword ptr [ebp + 0xc], eax
0030479c  394510                         cmp dword ptr [ebp + 0x10], eax
0030479f  7705                           ja 0x3047a6
003047a1  2b4108                         sub eax, dword ptr [ecx + 8]
003047a4  8906                           mov dword ptr [esi], eax
003047a6  ff01                           inc dword ptr [ecx]
003047a8  3b5518                         cmp edx, dword ptr [ebp + 0x18]
003047ab  72a3                           jb 0x304750
003047ad  8b4514                         mov eax, dword ptr [ebp + 0x14]
003047b0  5f                             pop edi
003047b1  5e                             pop esi
003047b2  5b                             pop ebx
003047b3  8910                           mov dword ptr [eax], edx
003047b5  33c0                           xor eax, eax
003047b7  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003047bb  8be5                           mov esp, ebp
003047bd  0f9ec0                         setle al
003047c0  5d                             pop ebp
003047c1  c3                             ret 
003047c2  55                             push ebp
003047c3  8b442414                       mov eax, dword ptr [esp + 0x14]
003047c7  8bec                           mov ebp, esp
003047c9  83ec28                         sub esp, 0x28
003047cc  8b08                           mov ecx, dword ptr [eax]
003047ce  53                             push ebx
003047cf  56                             push esi
003047d0  894df8                         mov dword ptr [ebp - 8], ecx
003047d3  57                             push edi
003047d4  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
003047d7  c745ec00000080                 mov dword ptr [ebp - 0x14], 0x80000000
003047de  0f8319020000                   jae 0x3049fd
003047e4  837d0c00                       cmp dword ptr [ebp + 0xc], 0
003047e8  0f8e0f020000                   jle 0x3049fd
003047ee  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
003047f1  8b7508                         mov esi, dword ptr [ebp + 8]
003047f4  8b01                           mov eax, dword ptr [ecx]
003047f6  8b4dec                         mov ecx, dword ptr [ebp - 0x14]
003047f9  034e5c                         add ecx, dword ptr [esi + 0x5c]
003047fc  01450c                         add dword ptr [ebp + 0xc], eax
003047ff  0fb610                         movzx edx, byte ptr [eax]
00304802  81ea80000000                   sub edx, 0x80
00304808  034660                         add eax, dword ptr [esi + 0x60]
0030480b  c1e208                         shl edx, 8
0030480e  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304811  894dec                         mov dword ptr [ebp - 0x14], ecx
00304814  8906                           mov dword ptr [esi], eax
00304816  8b7508                         mov esi, dword ptr [ebp + 8]
00304819  394e5c                         cmp dword ptr [esi + 0x5c], ecx
0030481c  7606                           jbe 0x304824
0030481e  40                             inc eax
0030481f  8b4d1c                         mov ecx, dword ptr [ebp + 0x1c]
00304822  8901                           mov dword ptr [ecx], eax
00304824  8b7508                         mov esi, dword ptr [ebp + 8]
00304827  8b4640                         mov eax, dword ptr [esi + 0x40]
0030482a  8b4e10                         mov ecx, dword ptr [esi + 0x10]
0030482d  0fafc2                         imul eax, edx
00304830  c1f810                         sar eax, 0x10
00304833  668945fc                       mov word ptr [ebp - 4], ax
00304837  8945e4                         mov dword ptr [ebp - 0x1c], eax
0030483a  8b4144                         mov eax, dword ptr [ecx + 0x44]
0030483d  8945e0                         mov dword ptr [ebp - 0x20], eax
00304840  8b75e0                         mov esi, dword ptr [ebp - 0x20]
00304843  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00304846  8b7e04                         mov edi, dword ptr [esi + 4]
00304849  8b5e08                         mov ebx, dword ptr [esi + 8]
0030484c  4f                             dec edi
0030484d  8b16                           mov edx, dword ptr [esi]
0030484f  8d43ff                         lea eax, [ebx - 1]
00304852  c1e110                         shl ecx, 0x10
00304855  23c7                           and eax, edi
00304857  c1f910                         sar ecx, 0x10
0030485a  8b0482                         mov eax, dword ptr [edx + eax*4]
0030485d  03c8                           add ecx, eax
0030485f  8b4658                         mov eax, dword ptr [esi + 0x58]
00304862  890c9a                         mov dword ptr [edx + ebx*4], ecx
00304865  8d4b01                         lea ecx, [ebx + 1]
00304868  23cf                           and ecx, edi
0030486a  2bd8                           sub ebx, eax
0030486c  d94634                         fld dword ptr [esi + 0x34]
0030486f  d84e48                         fmul dword ptr [esi + 0x48]
00304872  8bc3                           mov eax, ebx
00304874  23df                           and ebx, edi
00304876  d95e34                         fstp dword ptr [esi + 0x34]
00304879  d9463c                         fld dword ptr [esi + 0x3c]
0030487c  d84e4c                         fmul dword ptr [esi + 0x4c]
0030487f  894e08                         mov dword ptr [esi + 8], ecx
00304882  b920000000                     mov ecx, 0x20
00304887  d95e3c                         fstp dword ptr [esi + 0x3c]
0030488a  8d70ff                         lea esi, [eax - 1]
0030488d  2bc1                           sub eax, ecx
0030488f  23f7                           and esi, edi
00304891  23c7                           and eax, edi
00304893  8b7de0                         mov edi, dword ptr [ebp - 0x20]
00304896  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00304899  8b34b2                         mov esi, dword ptr [edx + esi*4]
0030489c  8b0c82                         mov ecx, dword ptr [edx + eax*4]
0030489f  8bc3                           mov eax, ebx
003048a1  2bde                           sub ebx, esi
003048a3  895dd8                         mov dword ptr [ebp - 0x28], ebx
003048a6  2bc1                           sub eax, ecx
003048a8  db45d8                         fild dword ptr [ebp - 0x28]
003048ab  c1f805                         sar eax, 5
003048ae  8b5f18                         mov ebx, dword ptr [edi + 0x18]
003048b1  43                             inc ebx
003048b2  8945f0                         mov dword ptr [ebp - 0x10], eax
003048b5  d84f34                         fmul dword ptr [edi + 0x34]
003048b8  db45f0                         fild dword ptr [ebp - 0x10]
003048bb  d84f3c                         fmul dword ptr [edi + 0x3c]
003048be  8b770c                         mov esi, dword ptr [edi + 0xc]
003048c1  8b5714                         mov edx, dword ptr [edi + 0x14]
003048c4  8b4734                         mov eax, dword ptr [edi + 0x34]
003048c7  81fb80000000                   cmp ebx, 0x80
003048cd  dec1                           faddp st(1)
003048cf  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
003048d2  7c1c                           jl 0x3048f0
003048d4  8904d6                         mov dword ptr [esi + edx*8], eax
003048d7  8b4710                         mov eax, dword ptr [edi + 0x10]
003048da  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
003048de  42                             inc edx
003048df  3bd0                           cmp edx, eax
003048e1  7c05                           jl 0x3048e8
003048e3  ba00000000                     mov edx, 0
003048e8  895714                         mov dword ptr [edi + 0x14], edx
003048eb  bb00000000                     mov ebx, 0
003048f0  895f18                         mov dword ptr [edi + 0x18], ebx
003048f3  db5df0                         fistp dword ptr [ebp - 0x10]
003048f6  668b55e4                       mov dx, word ptr [ebp - 0x1c]
003048fa  8b4df8                         mov ecx, dword ptr [ebp - 8]
003048fd  668955fe                       mov word ptr [ebp - 2], dx
00304901  8b7508                         mov esi, dword ptr [ebp + 8]
00304904  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00304908  0101                           add dword ptr [ecx], eax
0030490a  8b4610                         mov eax, dword ptr [esi + 0x10]
0030490d  8b4848                         mov ecx, dword ptr [eax + 0x48]
00304910  894de8                         mov dword ptr [ebp - 0x18], ecx
00304913  8b75e8                         mov esi, dword ptr [ebp - 0x18]
00304916  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00304919  8b7e04                         mov edi, dword ptr [esi + 4]
0030491c  8b5e08                         mov ebx, dword ptr [esi + 8]
0030491f  4f                             dec edi
00304920  8b16                           mov edx, dword ptr [esi]
00304922  8d43ff                         lea eax, [ebx - 1]
00304925  c1e110                         shl ecx, 0x10
00304928  23c7                           and eax, edi
0030492a  c1f910                         sar ecx, 0x10
0030492d  8b0482                         mov eax, dword ptr [edx + eax*4]
00304930  03c8                           add ecx, eax
00304932  8b4658                         mov eax, dword ptr [esi + 0x58]
00304935  890c9a                         mov dword ptr [edx + ebx*4], ecx
00304938  8d4b01                         lea ecx, [ebx + 1]
0030493b  23cf                           and ecx, edi
0030493d  2bd8                           sub ebx, eax
0030493f  d94634                         fld dword ptr [esi + 0x34]
00304942  d84e48                         fmul dword ptr [esi + 0x48]
00304945  8bc3                           mov eax, ebx
00304947  23df                           and ebx, edi
00304949  d95e34                         fstp dword ptr [esi + 0x34]
0030494c  d9463c                         fld dword ptr [esi + 0x3c]
0030494f  d84e4c                         fmul dword ptr [esi + 0x4c]
00304952  894e08                         mov dword ptr [esi + 8], ecx
00304955  b920000000                     mov ecx, 0x20
0030495a  d95e3c                         fstp dword ptr [esi + 0x3c]
0030495d  8d70ff                         lea esi, [eax - 1]
00304960  2bc1                           sub eax, ecx
00304962  23f7                           and esi, edi
00304964  23c7                           and eax, edi
00304966  8b7de8                         mov edi, dword ptr [ebp - 0x18]
00304969  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
0030496c  8b34b2                         mov esi, dword ptr [edx + esi*4]
0030496f  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00304972  8bc3                           mov eax, ebx
00304974  2bde                           sub ebx, esi
00304976  895ddc                         mov dword ptr [ebp - 0x24], ebx
00304979  2bc1                           sub eax, ecx
0030497b  db45dc                         fild dword ptr [ebp - 0x24]
0030497e  c1f805                         sar eax, 5
00304981  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00304984  43                             inc ebx
00304985  8945f4                         mov dword ptr [ebp - 0xc], eax
00304988  d84f34                         fmul dword ptr [edi + 0x34]
0030498b  db45f4                         fild dword ptr [ebp - 0xc]
0030498e  d84f3c                         fmul dword ptr [edi + 0x3c]
00304991  8b770c                         mov esi, dword ptr [edi + 0xc]
00304994  8b5714                         mov edx, dword ptr [edi + 0x14]
00304997  8b4734                         mov eax, dword ptr [edi + 0x34]
0030499a  81fb80000000                   cmp ebx, 0x80
003049a0  dec1                           faddp st(1)
003049a2  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
003049a5  7c1c                           jl 0x3049c3
003049a7  8904d6                         mov dword ptr [esi + edx*8], eax
003049aa  8b4710                         mov eax, dword ptr [edi + 0x10]
003049ad  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
003049b1  42                             inc edx
003049b2  3bd0                           cmp edx, eax
003049b4  7c05                           jl 0x3049bb
003049b6  ba00000000                     mov edx, 0
003049bb  895714                         mov dword ptr [edi + 0x14], edx
003049be  bb00000000                     mov ebx, 0
003049c3  895f18                         mov dword ptr [edi + 0x18], ebx
003049c6  db5df4                         fistp dword ptr [ebp - 0xc]
003049c9  8b4df8                         mov ecx, dword ptr [ebp - 8]
003049cc  8b551c                         mov edx, dword ptr [ebp + 0x1c]
003049cf  8345f808                       add dword ptr [ebp - 8], 8
003049d3  0fbf45f4                       movsx eax, word ptr [ebp - 0xc]
003049d7  014104                         add dword ptr [ecx + 4], eax
003049da  8b02                           mov eax, dword ptr [edx]
003049dc  29450c                         sub dword ptr [ebp + 0xc], eax
003049df  3b4510                         cmp eax, dword ptr [ebp + 0x10]
003049e2  7208                           jb 0x3049ec
003049e4  8b7508                         mov esi, dword ptr [ebp + 8]
003049e7  2b4608                         sub eax, dword ptr [esi + 8]
003049ea  8902                           mov dword ptr [edx], eax
003049ec  8b7508                         mov esi, dword ptr [ebp + 8]
003049ef  8b4df8                         mov ecx, dword ptr [ebp - 8]
003049f2  ff06                           inc dword ptr [esi]
003049f4  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
003049f7  0f82e7fdffff                   jb 0x3047e4
003049fd  8b4514                         mov eax, dword ptr [ebp + 0x14]
00304a00  8b4df8                         mov ecx, dword ptr [ebp - 8]
00304a03  5f                             pop edi
00304a04  5e                             pop esi
00304a05  5b                             pop ebx
00304a06  8908                           mov dword ptr [eax], ecx
00304a08  33c0                           xor eax, eax
00304a0a  8be5                           mov esp, ebp
00304a0c  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304a10  0f9ec0                         setle al
00304a13  5d                             pop ebp
00304a14  c3                             ret 
00304a15  55                             push ebp
00304a16  8b442414                       mov eax, dword ptr [esp + 0x14]
00304a1a  8bec                           mov ebp, esp
00304a1c  83ec30                         sub esp, 0x30
00304a1f  8b08                           mov ecx, dword ptr [eax]
00304a21  53                             push ebx
00304a22  56                             push esi
00304a23  894df8                         mov dword ptr [ebp - 8], ecx
00304a26  57                             push edi
00304a27  394d18                         cmp dword ptr [ebp + 0x18], ecx
00304a2a  c745dc00000080                 mov dword ptr [ebp - 0x24], 0x80000000
00304a31  0f8634020000                   jbe 0x304c6b
00304a37  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304a3b  0f8e2a020000                   jle 0x304c6b
00304a41  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304a44  8b7d08                         mov edi, dword ptr [ebp + 8]
00304a47  8b36                           mov esi, dword ptr [esi]
00304a49  8b475c                         mov eax, dword ptr [edi + 0x5c]
00304a4c  01750c                         add dword ptr [ebp + 0xc], esi
00304a4f  0145dc                         add dword ptr [ebp - 0x24], eax
00304a52  0fb60e                         movzx ecx, byte ptr [esi]
00304a55  0fb65601                       movzx edx, byte ptr [esi + 1]
00304a59  81e980000000                   sub ecx, 0x80
00304a5f  81ea80000000                   sub edx, 0x80
00304a65  c1e108                         shl ecx, 8
00304a68  c1e208                         shl edx, 8
00304a6b  3b45dc                         cmp eax, dword ptr [ebp - 0x24]
00304a6e  7605                           jbe 0x304a75
00304a70  8b4764                         mov eax, dword ptr [edi + 0x64]
00304a73  eb06                           jmp 0x304a7b
00304a75  8b7d08                         mov edi, dword ptr [ebp + 8]
00304a78  8b4760                         mov eax, dword ptr [edi + 0x60]
00304a7b  03c6                           add eax, esi
00304a7d  8b7d08                         mov edi, dword ptr [ebp + 8]
00304a80  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304a83  8906                           mov dword ptr [esi], eax
00304a85  8b4738                         mov eax, dword ptr [edi + 0x38]
00304a88  0fafc1                         imul eax, ecx
00304a8b  c1f810                         sar eax, 0x10
00304a8e  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00304a91  0fafca                         imul ecx, edx
00304a94  c1f910                         sar ecx, 0x10
00304a97  03c1                           add eax, ecx
00304a99  8b4f10                         mov ecx, dword ptr [edi + 0x10]
00304a9c  d1f8                           sar eax, 1
00304a9e  894de8                         mov dword ptr [ebp - 0x18], ecx
00304aa1  668945fc                       mov word ptr [ebp - 4], ax
00304aa5  8945e4                         mov dword ptr [ebp - 0x1c], eax
00304aa8  8b4144                         mov eax, dword ptr [ecx + 0x44]
00304aab  8945e0                         mov dword ptr [ebp - 0x20], eax
00304aae  8b75e0                         mov esi, dword ptr [ebp - 0x20]
00304ab1  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00304ab4  8b7e04                         mov edi, dword ptr [esi + 4]
00304ab7  8b5e08                         mov ebx, dword ptr [esi + 8]
00304aba  4f                             dec edi
00304abb  8b16                           mov edx, dword ptr [esi]
00304abd  8d43ff                         lea eax, [ebx - 1]
00304ac0  c1e110                         shl ecx, 0x10
00304ac3  23c7                           and eax, edi
00304ac5  c1f910                         sar ecx, 0x10
00304ac8  8b0482                         mov eax, dword ptr [edx + eax*4]
00304acb  03c8                           add ecx, eax
00304acd  8b4658                         mov eax, dword ptr [esi + 0x58]
00304ad0  890c9a                         mov dword ptr [edx + ebx*4], ecx
00304ad3  8d4b01                         lea ecx, [ebx + 1]
00304ad6  23cf                           and ecx, edi
00304ad8  2bd8                           sub ebx, eax
00304ada  d94634                         fld dword ptr [esi + 0x34]
00304add  d84e48                         fmul dword ptr [esi + 0x48]
00304ae0  8bc3                           mov eax, ebx
00304ae2  23df                           and ebx, edi
00304ae4  d95e34                         fstp dword ptr [esi + 0x34]
00304ae7  d9463c                         fld dword ptr [esi + 0x3c]
00304aea  d84e4c                         fmul dword ptr [esi + 0x4c]
00304aed  894e08                         mov dword ptr [esi + 8], ecx
00304af0  b920000000                     mov ecx, 0x20
00304af5  d95e3c                         fstp dword ptr [esi + 0x3c]
00304af8  8d70ff                         lea esi, [eax - 1]
00304afb  2bc1                           sub eax, ecx
00304afd  23f7                           and esi, edi
00304aff  23c7                           and eax, edi
00304b01  8b7de0                         mov edi, dword ptr [ebp - 0x20]
00304b04  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00304b07  8b34b2                         mov esi, dword ptr [edx + esi*4]
00304b0a  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00304b0d  8bc3                           mov eax, ebx
00304b0f  2bde                           sub ebx, esi
00304b11  895dd0                         mov dword ptr [ebp - 0x30], ebx
00304b14  2bc1                           sub eax, ecx
00304b16  db45d0                         fild dword ptr [ebp - 0x30]
00304b19  c1f805                         sar eax, 5
00304b1c  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00304b1f  43                             inc ebx
00304b20  8945f0                         mov dword ptr [ebp - 0x10], eax
00304b23  d84f34                         fmul dword ptr [edi + 0x34]
00304b26  db45f0                         fild dword ptr [ebp - 0x10]
00304b29  d84f3c                         fmul dword ptr [edi + 0x3c]
00304b2c  8b770c                         mov esi, dword ptr [edi + 0xc]
00304b2f  8b5714                         mov edx, dword ptr [edi + 0x14]
00304b32  8b4734                         mov eax, dword ptr [edi + 0x34]
00304b35  81fb80000000                   cmp ebx, 0x80
00304b3b  dec1                           faddp st(1)
00304b3d  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00304b40  7c1c                           jl 0x304b5e
00304b42  8904d6                         mov dword ptr [esi + edx*8], eax
00304b45  8b4710                         mov eax, dword ptr [edi + 0x10]
00304b48  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00304b4c  42                             inc edx
00304b4d  3bd0                           cmp edx, eax
00304b4f  7c05                           jl 0x304b56
00304b51  ba00000000                     mov edx, 0
00304b56  895714                         mov dword ptr [edi + 0x14], edx
00304b59  bb00000000                     mov ebx, 0
00304b5e  895f18                         mov dword ptr [edi + 0x18], ebx
00304b61  db5df0                         fistp dword ptr [ebp - 0x10]
00304b64  668b4de4                       mov cx, word ptr [ebp - 0x1c]
00304b68  8b55e8                         mov edx, dword ptr [ebp - 0x18]
00304b6b  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00304b6f  66894dfe                       mov word ptr [ebp - 2], cx
00304b73  8945d8                         mov dword ptr [ebp - 0x28], eax
00304b76  8b4248                         mov eax, dword ptr [edx + 0x48]
00304b79  8945ec                         mov dword ptr [ebp - 0x14], eax
00304b7c  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00304b7f  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00304b82  8b7e04                         mov edi, dword ptr [esi + 4]
00304b85  8b5e08                         mov ebx, dword ptr [esi + 8]
00304b88  4f                             dec edi
00304b89  8b16                           mov edx, dword ptr [esi]
00304b8b  8d43ff                         lea eax, [ebx - 1]
00304b8e  c1e110                         shl ecx, 0x10
00304b91  23c7                           and eax, edi
00304b93  c1f910                         sar ecx, 0x10
00304b96  8b0482                         mov eax, dword ptr [edx + eax*4]
00304b99  03c8                           add ecx, eax
00304b9b  8b4658                         mov eax, dword ptr [esi + 0x58]
00304b9e  890c9a                         mov dword ptr [edx + ebx*4], ecx
00304ba1  8d4b01                         lea ecx, [ebx + 1]
00304ba4  23cf                           and ecx, edi
00304ba6  2bd8                           sub ebx, eax
00304ba8  d94634                         fld dword ptr [esi + 0x34]
00304bab  d84e48                         fmul dword ptr [esi + 0x48]
00304bae  8bc3                           mov eax, ebx
00304bb0  23df                           and ebx, edi
00304bb2  d95e34                         fstp dword ptr [esi + 0x34]
00304bb5  d9463c                         fld dword ptr [esi + 0x3c]
00304bb8  d84e4c                         fmul dword ptr [esi + 0x4c]
00304bbb  894e08                         mov dword ptr [esi + 8], ecx
00304bbe  b920000000                     mov ecx, 0x20
00304bc3  d95e3c                         fstp dword ptr [esi + 0x3c]
00304bc6  8d70ff                         lea esi, [eax - 1]
00304bc9  2bc1                           sub eax, ecx
00304bcb  23f7                           and esi, edi
00304bcd  23c7                           and eax, edi
00304bcf  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00304bd2  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00304bd5  8b34b2                         mov esi, dword ptr [edx + esi*4]
00304bd8  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00304bdb  8bc3                           mov eax, ebx
00304bdd  2bde                           sub ebx, esi
00304bdf  895dd4                         mov dword ptr [ebp - 0x2c], ebx
00304be2  2bc1                           sub eax, ecx
00304be4  db45d4                         fild dword ptr [ebp - 0x2c]
00304be7  c1f805                         sar eax, 5
00304bea  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00304bed  43                             inc ebx
00304bee  8945f4                         mov dword ptr [ebp - 0xc], eax
00304bf1  d84f34                         fmul dword ptr [edi + 0x34]
00304bf4  db45f4                         fild dword ptr [ebp - 0xc]
00304bf7  d84f3c                         fmul dword ptr [edi + 0x3c]
00304bfa  8b770c                         mov esi, dword ptr [edi + 0xc]
00304bfd  8b5714                         mov edx, dword ptr [edi + 0x14]
00304c00  8b4734                         mov eax, dword ptr [edi + 0x34]
00304c03  81fb80000000                   cmp ebx, 0x80
00304c09  dec1                           faddp st(1)
00304c0b  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00304c0e  7c1c                           jl 0x304c2c
00304c10  8904d6                         mov dword ptr [esi + edx*8], eax
00304c13  8b4710                         mov eax, dword ptr [edi + 0x10]
00304c16  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00304c1a  42                             inc edx
00304c1b  3bd0                           cmp edx, eax
00304c1d  7c05                           jl 0x304c24
00304c1f  ba00000000                     mov edx, 0
00304c24  895714                         mov dword ptr [edi + 0x14], edx
00304c27  bb00000000                     mov ebx, 0
00304c2c  895f18                         mov dword ptr [edi + 0x18], ebx
00304c2f  db5df4                         fistp dword ptr [ebp - 0xc]
00304c32  8b45d8                         mov eax, dword ptr [ebp - 0x28]
00304c35  8b4df8                         mov ecx, dword ptr [ebp - 8]
00304c38  8345f808                       add dword ptr [ebp - 8], 8
00304c3c  0fbf55f4                       movsx edx, word ptr [ebp - 0xc]
00304c40  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304c43  0101                           add dword ptr [ecx], eax
00304c45  015104                         add dword ptr [ecx + 4], edx
00304c48  8b06                           mov eax, dword ptr [esi]
00304c4a  29450c                         sub dword ptr [ebp + 0xc], eax
00304c4d  394510                         cmp dword ptr [ebp + 0x10], eax
00304c50  7708                           ja 0x304c5a
00304c52  8b7d08                         mov edi, dword ptr [ebp + 8]
00304c55  2b4708                         sub eax, dword ptr [edi + 8]
00304c58  8906                           mov dword ptr [esi], eax
00304c5a  8b7d08                         mov edi, dword ptr [ebp + 8]
00304c5d  8b4df8                         mov ecx, dword ptr [ebp - 8]
00304c60  ff07                           inc dword ptr [edi]
00304c62  394d18                         cmp dword ptr [ebp + 0x18], ecx
00304c65  0f87ccfdffff                   ja 0x304a37
00304c6b  8b4514                         mov eax, dword ptr [ebp + 0x14]
00304c6e  8b4df8                         mov ecx, dword ptr [ebp - 8]
00304c71  5f                             pop edi
00304c72  5e                             pop esi
00304c73  5b                             pop ebx
00304c74  8908                           mov dword ptr [eax], ecx
00304c76  33c0                           xor eax, eax
00304c78  8be5                           mov esp, ebp
00304c7a  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304c7e  0f9ec0                         setle al
00304c81  5d                             pop ebp
00304c82  c3                             ret 
00304c83  55                             push ebp
00304c84  8b442414                       mov eax, dword ptr [esp + 0x14]
00304c88  8bec                           mov ebp, esp
00304c8a  83ec28                         sub esp, 0x28
00304c8d  8b08                           mov ecx, dword ptr [eax]
00304c8f  53                             push ebx
00304c90  56                             push esi
00304c91  894df8                         mov dword ptr [ebp - 8], ecx
00304c94  57                             push edi
00304c95  394d18                         cmp dword ptr [ebp + 0x18], ecx
00304c98  c745e000000080                 mov dword ptr [ebp - 0x20], 0x80000000
00304c9f  0f8611020000                   jbe 0x304eb6
00304ca5  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304ca9  0f8e07020000                   jle 0x304eb6
00304caf  8b551c                         mov edx, dword ptr [ebp + 0x1c]
00304cb2  8b4508                         mov eax, dword ptr [ebp + 8]
00304cb5  8b12                           mov edx, dword ptr [edx]
00304cb7  8b405c                         mov eax, dword ptr [eax + 0x5c]
00304cba  01550c                         add dword ptr [ebp + 0xc], edx
00304cbd  0145e0                         add dword ptr [ebp - 0x20], eax
00304cc0  0fbf0a                         movsx ecx, word ptr [edx]
00304cc3  3b45e0                         cmp eax, dword ptr [ebp - 0x20]
00304cc6  8b4508                         mov eax, dword ptr [ebp + 8]
00304cc9  7605                           jbe 0x304cd0
00304ccb  8b4064                         mov eax, dword ptr [eax + 0x64]
00304cce  eb03                           jmp 0x304cd3
00304cd0  8b4060                         mov eax, dword ptr [eax + 0x60]
00304cd3  03c2                           add eax, edx
00304cd5  8b551c                         mov edx, dword ptr [ebp + 0x1c]
00304cd8  8902                           mov dword ptr [edx], eax
00304cda  8b4508                         mov eax, dword ptr [ebp + 8]
00304cdd  8b4040                         mov eax, dword ptr [eax + 0x40]
00304ce0  0fafc1                         imul eax, ecx
00304ce3  c1f810                         sar eax, 0x10
00304ce6  8b4d08                         mov ecx, dword ptr [ebp + 8]
00304ce9  8b5110                         mov edx, dword ptr [ecx + 0x10]
00304cec  668945fc                       mov word ptr [ebp - 4], ax
00304cf0  8945e8                         mov dword ptr [ebp - 0x18], eax
00304cf3  8b4244                         mov eax, dword ptr [edx + 0x44]
00304cf6  8945e4                         mov dword ptr [ebp - 0x1c], eax
00304cf9  8b75e4                         mov esi, dword ptr [ebp - 0x1c]
00304cfc  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00304cff  8b7e04                         mov edi, dword ptr [esi + 4]
00304d02  8b5e08                         mov ebx, dword ptr [esi + 8]
00304d05  4f                             dec edi
00304d06  8b16                           mov edx, dword ptr [esi]
00304d08  8d43ff                         lea eax, [ebx - 1]
00304d0b  c1e110                         shl ecx, 0x10
00304d0e  23c7                           and eax, edi
00304d10  c1f910                         sar ecx, 0x10
00304d13  8b0482                         mov eax, dword ptr [edx + eax*4]
00304d16  03c8                           add ecx, eax
00304d18  8b4658                         mov eax, dword ptr [esi + 0x58]
00304d1b  890c9a                         mov dword ptr [edx + ebx*4], ecx
00304d1e  8d4b01                         lea ecx, [ebx + 1]
00304d21  23cf                           and ecx, edi
00304d23  2bd8                           sub ebx, eax
00304d25  d94634                         fld dword ptr [esi + 0x34]
00304d28  d84e48                         fmul dword ptr [esi + 0x48]
00304d2b  8bc3                           mov eax, ebx
00304d2d  23df                           and ebx, edi
00304d2f  d95e34                         fstp dword ptr [esi + 0x34]
00304d32  d9463c                         fld dword ptr [esi + 0x3c]
00304d35  d84e4c                         fmul dword ptr [esi + 0x4c]
00304d38  894e08                         mov dword ptr [esi + 8], ecx
00304d3b  b920000000                     mov ecx, 0x20
00304d40  d95e3c                         fstp dword ptr [esi + 0x3c]
00304d43  8d70ff                         lea esi, [eax - 1]
00304d46  2bc1                           sub eax, ecx
00304d48  23f7                           and esi, edi
00304d4a  23c7                           and eax, edi
00304d4c  8b7de4                         mov edi, dword ptr [ebp - 0x1c]
00304d4f  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00304d52  8b34b2                         mov esi, dword ptr [edx + esi*4]
00304d55  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00304d58  8bc3                           mov eax, ebx
00304d5a  2bde                           sub ebx, esi
00304d5c  895dd8                         mov dword ptr [ebp - 0x28], ebx
00304d5f  2bc1                           sub eax, ecx
00304d61  db45d8                         fild dword ptr [ebp - 0x28]
00304d64  c1f805                         sar eax, 5
00304d67  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00304d6a  43                             inc ebx
00304d6b  8945f0                         mov dword ptr [ebp - 0x10], eax
00304d6e  d84f34                         fmul dword ptr [edi + 0x34]
00304d71  db45f0                         fild dword ptr [ebp - 0x10]
00304d74  d84f3c                         fmul dword ptr [edi + 0x3c]
00304d77  8b770c                         mov esi, dword ptr [edi + 0xc]
00304d7a  8b5714                         mov edx, dword ptr [edi + 0x14]
00304d7d  8b4734                         mov eax, dword ptr [edi + 0x34]
00304d80  81fb80000000                   cmp ebx, 0x80
00304d86  dec1                           faddp st(1)
00304d88  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00304d8b  7c1c                           jl 0x304da9
00304d8d  8904d6                         mov dword ptr [esi + edx*8], eax
00304d90  8b4710                         mov eax, dword ptr [edi + 0x10]
00304d93  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00304d97  42                             inc edx
00304d98  3bd0                           cmp edx, eax
00304d9a  7c05                           jl 0x304da1
00304d9c  ba00000000                     mov edx, 0
00304da1  895714                         mov dword ptr [edi + 0x14], edx
00304da4  bb00000000                     mov ebx, 0
00304da9  895f18                         mov dword ptr [edi + 0x18], ebx
00304dac  db5df0                         fistp dword ptr [ebp - 0x10]
00304daf  668b55e8                       mov dx, word ptr [ebp - 0x18]
00304db3  8b4df8                         mov ecx, dword ptr [ebp - 8]
00304db6  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00304dba  668955fe                       mov word ptr [ebp - 2], dx
00304dbe  0101                           add dword ptr [ecx], eax
00304dc0  8b4508                         mov eax, dword ptr [ebp + 8]
00304dc3  8b4810                         mov ecx, dword ptr [eax + 0x10]
00304dc6  8b5148                         mov edx, dword ptr [ecx + 0x48]
00304dc9  8955ec                         mov dword ptr [ebp - 0x14], edx
00304dcc  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00304dcf  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00304dd2  8b7e04                         mov edi, dword ptr [esi + 4]
00304dd5  8b5e08                         mov ebx, dword ptr [esi + 8]
00304dd8  4f                             dec edi
00304dd9  8b16                           mov edx, dword ptr [esi]
00304ddb  8d43ff                         lea eax, [ebx - 1]
00304dde  c1e110                         shl ecx, 0x10
00304de1  23c7                           and eax, edi
00304de3  c1f910                         sar ecx, 0x10
00304de6  8b0482                         mov eax, dword ptr [edx + eax*4]
00304de9  03c8                           add ecx, eax
00304deb  8b4658                         mov eax, dword ptr [esi + 0x58]
00304dee  890c9a                         mov dword ptr [edx + ebx*4], ecx
00304df1  8d4b01                         lea ecx, [ebx + 1]
00304df4  23cf                           and ecx, edi
00304df6  2bd8                           sub ebx, eax
00304df8  d94634                         fld dword ptr [esi + 0x34]
00304dfb  d84e48                         fmul dword ptr [esi + 0x48]
00304dfe  8bc3                           mov eax, ebx
00304e00  23df                           and ebx, edi
00304e02  d95e34                         fstp dword ptr [esi + 0x34]
00304e05  d9463c                         fld dword ptr [esi + 0x3c]
00304e08  d84e4c                         fmul dword ptr [esi + 0x4c]
00304e0b  894e08                         mov dword ptr [esi + 8], ecx
00304e0e  b920000000                     mov ecx, 0x20
00304e13  d95e3c                         fstp dword ptr [esi + 0x3c]
00304e16  8d70ff                         lea esi, [eax - 1]
00304e19  2bc1                           sub eax, ecx
00304e1b  23f7                           and esi, edi
00304e1d  23c7                           and eax, edi
00304e1f  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00304e22  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00304e25  8b34b2                         mov esi, dword ptr [edx + esi*4]
00304e28  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00304e2b  8bc3                           mov eax, ebx
00304e2d  2bde                           sub ebx, esi
00304e2f  895ddc                         mov dword ptr [ebp - 0x24], ebx
00304e32  2bc1                           sub eax, ecx
00304e34  db45dc                         fild dword ptr [ebp - 0x24]
00304e37  c1f805                         sar eax, 5
00304e3a  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00304e3d  43                             inc ebx
00304e3e  8945f4                         mov dword ptr [ebp - 0xc], eax
00304e41  d84f34                         fmul dword ptr [edi + 0x34]
00304e44  db45f4                         fild dword ptr [ebp - 0xc]
00304e47  d84f3c                         fmul dword ptr [edi + 0x3c]
00304e4a  8b770c                         mov esi, dword ptr [edi + 0xc]
00304e4d  8b5714                         mov edx, dword ptr [edi + 0x14]
00304e50  8b4734                         mov eax, dword ptr [edi + 0x34]
00304e53  81fb80000000                   cmp ebx, 0x80
00304e59  dec1                           faddp st(1)
00304e5b  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00304e5e  7c1c                           jl 0x304e7c
00304e60  8904d6                         mov dword ptr [esi + edx*8], eax
00304e63  8b4710                         mov eax, dword ptr [edi + 0x10]
00304e66  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00304e6a  42                             inc edx
00304e6b  3bd0                           cmp edx, eax
00304e6d  7c05                           jl 0x304e74
00304e6f  ba00000000                     mov edx, 0
00304e74  895714                         mov dword ptr [edi + 0x14], edx
00304e77  bb00000000                     mov ebx, 0
00304e7c  895f18                         mov dword ptr [edi + 0x18], ebx
00304e7f  db5df4                         fistp dword ptr [ebp - 0xc]
00304e82  8b4df8                         mov ecx, dword ptr [ebp - 8]
00304e85  8b551c                         mov edx, dword ptr [ebp + 0x1c]
00304e88  8345f808                       add dword ptr [ebp - 8], 8
00304e8c  0fbf45f4                       movsx eax, word ptr [ebp - 0xc]
00304e90  014104                         add dword ptr [ecx + 4], eax
00304e93  8b0a                           mov ecx, dword ptr [edx]
00304e95  294d0c                         sub dword ptr [ebp + 0xc], ecx
00304e98  394d10                         cmp dword ptr [ebp + 0x10], ecx
00304e9b  7708                           ja 0x304ea5
00304e9d  8b4508                         mov eax, dword ptr [ebp + 8]
00304ea0  2b4808                         sub ecx, dword ptr [eax + 8]
00304ea3  890a                           mov dword ptr [edx], ecx
00304ea5  8b4508                         mov eax, dword ptr [ebp + 8]
00304ea8  8b4df8                         mov ecx, dword ptr [ebp - 8]
00304eab  ff00                           inc dword ptr [eax]
00304ead  394d18                         cmp dword ptr [ebp + 0x18], ecx
00304eb0  0f87effdffff                   ja 0x304ca5
00304eb6  8b4514                         mov eax, dword ptr [ebp + 0x14]
00304eb9  8b4df8                         mov ecx, dword ptr [ebp - 8]
00304ebc  5f                             pop edi
00304ebd  5e                             pop esi
00304ebe  5b                             pop ebx
00304ebf  8908                           mov dword ptr [eax], ecx
00304ec1  33c0                           xor eax, eax
00304ec3  8be5                           mov esp, ebp
00304ec5  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304ec9  0f9ec0                         setle al
00304ecc  5d                             pop ebp
00304ecd  c3                             ret 
00304ece  55                             push ebp
00304ecf  8b442414                       mov eax, dword ptr [esp + 0x14]
00304ed3  8bec                           mov ebp, esp
00304ed5  83ec30                         sub esp, 0x30
00304ed8  8b08                           mov ecx, dword ptr [eax]
00304eda  53                             push ebx
00304edb  56                             push esi
00304edc  894df8                         mov dword ptr [ebp - 8], ecx
00304edf  57                             push edi
00304ee0  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
00304ee3  c745dc00000080                 mov dword ptr [ebp - 0x24], 0x80000000
00304eea  0f8322020000                   jae 0x305112
00304ef0  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00304ef4  0f8e18020000                   jle 0x305112
00304efa  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304efd  8b7d08                         mov edi, dword ptr [ebp + 8]
00304f00  8b36                           mov esi, dword ptr [esi]
00304f02  8b475c                         mov eax, dword ptr [edi + 0x5c]
00304f05  01750c                         add dword ptr [ebp + 0xc], esi
00304f08  0145dc                         add dword ptr [ebp - 0x24], eax
00304f0b  0fbf0e                         movsx ecx, word ptr [esi]
00304f0e  0fbf5602                       movsx edx, word ptr [esi + 2]
00304f12  3945dc                         cmp dword ptr [ebp - 0x24], eax
00304f15  7305                           jae 0x304f1c
00304f17  8b4764                         mov eax, dword ptr [edi + 0x64]
00304f1a  eb06                           jmp 0x304f22
00304f1c  8b7d08                         mov edi, dword ptr [ebp + 8]
00304f1f  8b4760                         mov eax, dword ptr [edi + 0x60]
00304f22  03c6                           add eax, esi
00304f24  8b7d08                         mov edi, dword ptr [ebp + 8]
00304f27  8b751c                         mov esi, dword ptr [ebp + 0x1c]
00304f2a  8906                           mov dword ptr [esi], eax
00304f2c  8b4738                         mov eax, dword ptr [edi + 0x38]
00304f2f  0fafc1                         imul eax, ecx
00304f32  c1f810                         sar eax, 0x10
00304f35  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00304f38  0fafca                         imul ecx, edx
00304f3b  c1f910                         sar ecx, 0x10
00304f3e  03c1                           add eax, ecx
00304f40  8b4f10                         mov ecx, dword ptr [edi + 0x10]
00304f43  d1f8                           sar eax, 1
00304f45  894de8                         mov dword ptr [ebp - 0x18], ecx
00304f48  668945fc                       mov word ptr [ebp - 4], ax
00304f4c  8945e4                         mov dword ptr [ebp - 0x1c], eax
00304f4f  8b4144                         mov eax, dword ptr [ecx + 0x44]
00304f52  8945e0                         mov dword ptr [ebp - 0x20], eax
00304f55  8b75e0                         mov esi, dword ptr [ebp - 0x20]
00304f58  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00304f5b  8b7e04                         mov edi, dword ptr [esi + 4]
00304f5e  8b5e08                         mov ebx, dword ptr [esi + 8]
00304f61  4f                             dec edi
00304f62  8b16                           mov edx, dword ptr [esi]
00304f64  8d43ff                         lea eax, [ebx - 1]
00304f67  c1e110                         shl ecx, 0x10
00304f6a  23c7                           and eax, edi
00304f6c  c1f910                         sar ecx, 0x10
00304f6f  8b0482                         mov eax, dword ptr [edx + eax*4]
00304f72  03c8                           add ecx, eax
00304f74  8b4658                         mov eax, dword ptr [esi + 0x58]
00304f77  890c9a                         mov dword ptr [edx + ebx*4], ecx
00304f7a  8d4b01                         lea ecx, [ebx + 1]
00304f7d  23cf                           and ecx, edi
00304f7f  2bd8                           sub ebx, eax
00304f81  d94634                         fld dword ptr [esi + 0x34]
00304f84  d84e48                         fmul dword ptr [esi + 0x48]
00304f87  8bc3                           mov eax, ebx
00304f89  23df                           and ebx, edi
00304f8b  d95e34                         fstp dword ptr [esi + 0x34]
00304f8e  d9463c                         fld dword ptr [esi + 0x3c]
00304f91  d84e4c                         fmul dword ptr [esi + 0x4c]
00304f94  894e08                         mov dword ptr [esi + 8], ecx
00304f97  b920000000                     mov ecx, 0x20
00304f9c  d95e3c                         fstp dword ptr [esi + 0x3c]
00304f9f  8d70ff                         lea esi, [eax - 1]
00304fa2  2bc1                           sub eax, ecx
00304fa4  23f7                           and esi, edi
00304fa6  23c7                           and eax, edi
00304fa8  8b7de0                         mov edi, dword ptr [ebp - 0x20]
00304fab  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
00304fae  8b34b2                         mov esi, dword ptr [edx + esi*4]
00304fb1  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00304fb4  8bc3                           mov eax, ebx
00304fb6  2bde                           sub ebx, esi
00304fb8  895dd0                         mov dword ptr [ebp - 0x30], ebx
00304fbb  2bc1                           sub eax, ecx
00304fbd  db45d0                         fild dword ptr [ebp - 0x30]
00304fc0  c1f805                         sar eax, 5
00304fc3  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00304fc6  43                             inc ebx
00304fc7  8945f0                         mov dword ptr [ebp - 0x10], eax
00304fca  d84f34                         fmul dword ptr [edi + 0x34]
00304fcd  db45f0                         fild dword ptr [ebp - 0x10]
00304fd0  d84f3c                         fmul dword ptr [edi + 0x3c]
00304fd3  8b770c                         mov esi, dword ptr [edi + 0xc]
00304fd6  8b5714                         mov edx, dword ptr [edi + 0x14]
00304fd9  8b4734                         mov eax, dword ptr [edi + 0x34]
00304fdc  81fb80000000                   cmp ebx, 0x80
00304fe2  dec1                           faddp st(1)
00304fe4  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
00304fe7  7c1c                           jl 0x305005
00304fe9  8904d6                         mov dword ptr [esi + edx*8], eax
00304fec  8b4710                         mov eax, dword ptr [edi + 0x10]
00304fef  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
00304ff3  42                             inc edx
00304ff4  3bd0                           cmp edx, eax
00304ff6  7c05                           jl 0x304ffd
00304ff8  ba00000000                     mov edx, 0
00304ffd  895714                         mov dword ptr [edi + 0x14], edx
00305000  bb00000000                     mov ebx, 0
00305005  895f18                         mov dword ptr [edi + 0x18], ebx
00305008  db5df0                         fistp dword ptr [ebp - 0x10]
0030500b  668b4de4                       mov cx, word ptr [ebp - 0x1c]
0030500f  8b55e8                         mov edx, dword ptr [ebp - 0x18]
00305012  0fbf45f0                       movsx eax, word ptr [ebp - 0x10]
00305016  66894dfe                       mov word ptr [ebp - 2], cx
0030501a  8945d8                         mov dword ptr [ebp - 0x28], eax
0030501d  8b4248                         mov eax, dword ptr [edx + 0x48]
00305020  8945ec                         mov dword ptr [ebp - 0x14], eax
00305023  8b75ec                         mov esi, dword ptr [ebp - 0x14]
00305026  8b4dfe                         mov ecx, dword ptr [ebp - 2]
00305029  8b7e04                         mov edi, dword ptr [esi + 4]
0030502c  8b5e08                         mov ebx, dword ptr [esi + 8]
0030502f  4f                             dec edi
00305030  8b16                           mov edx, dword ptr [esi]
00305032  8d43ff                         lea eax, [ebx - 1]
00305035  c1e110                         shl ecx, 0x10
00305038  23c7                           and eax, edi
0030503a  c1f910                         sar ecx, 0x10
0030503d  8b0482                         mov eax, dword ptr [edx + eax*4]
00305040  03c8                           add ecx, eax
00305042  8b4658                         mov eax, dword ptr [esi + 0x58]
00305045  890c9a                         mov dword ptr [edx + ebx*4], ecx
00305048  8d4b01                         lea ecx, [ebx + 1]
0030504b  23cf                           and ecx, edi
0030504d  2bd8                           sub ebx, eax
0030504f  d94634                         fld dword ptr [esi + 0x34]
00305052  d84e48                         fmul dword ptr [esi + 0x48]
00305055  8bc3                           mov eax, ebx
00305057  23df                           and ebx, edi
00305059  d95e34                         fstp dword ptr [esi + 0x34]
0030505c  d9463c                         fld dword ptr [esi + 0x3c]
0030505f  d84e4c                         fmul dword ptr [esi + 0x4c]
00305062  894e08                         mov dword ptr [esi + 8], ecx
00305065  b920000000                     mov ecx, 0x20
0030506a  d95e3c                         fstp dword ptr [esi + 0x3c]
0030506d  8d70ff                         lea esi, [eax - 1]
00305070  2bc1                           sub eax, ecx
00305072  23f7                           and esi, edi
00305074  23c7                           and eax, edi
00305076  8b7dec                         mov edi, dword ptr [ebp - 0x14]
00305079  8b1c9a                         mov ebx, dword ptr [edx + ebx*4]
0030507c  8b34b2                         mov esi, dword ptr [edx + esi*4]
0030507f  8b0c82                         mov ecx, dword ptr [edx + eax*4]
00305082  8bc3                           mov eax, ebx
00305084  2bde                           sub ebx, esi
00305086  895dd4                         mov dword ptr [ebp - 0x2c], ebx
00305089  2bc1                           sub eax, ecx
0030508b  db45d4                         fild dword ptr [ebp - 0x2c]
0030508e  c1f805                         sar eax, 5
00305091  8b5f18                         mov ebx, dword ptr [edi + 0x18]
00305094  43                             inc ebx
00305095  8945f4                         mov dword ptr [ebp - 0xc], eax
00305098  d84f34                         fmul dword ptr [edi + 0x34]
0030509b  db45f4                         fild dword ptr [ebp - 0xc]
0030509e  d84f3c                         fmul dword ptr [edi + 0x3c]
003050a1  8b770c                         mov esi, dword ptr [edi + 0xc]
003050a4  8b5714                         mov edx, dword ptr [edi + 0x14]
003050a7  8b4734                         mov eax, dword ptr [edi + 0x34]
003050aa  81fb80000000                   cmp ebx, 0x80
003050b0  dec1                           faddp st(1)
003050b2  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
003050b5  7c1c                           jl 0x3050d3
003050b7  8904d6                         mov dword ptr [esi + edx*8], eax
003050ba  8b4710                         mov eax, dword ptr [edi + 0x10]
003050bd  894cd604                       mov dword ptr [esi + edx*8 + 4], ecx
003050c1  42                             inc edx
003050c2  3bd0                           cmp edx, eax
003050c4  7c05                           jl 0x3050cb
003050c6  ba00000000                     mov edx, 0
003050cb  895714                         mov dword ptr [edi + 0x14], edx
003050ce  bb00000000                     mov ebx, 0
003050d3  895f18                         mov dword ptr [edi + 0x18], ebx
003050d6  db5df4                         fistp dword ptr [ebp - 0xc]
003050d9  8b45d8                         mov eax, dword ptr [ebp - 0x28]
003050dc  8b4df8                         mov ecx, dword ptr [ebp - 8]
003050df  8345f808                       add dword ptr [ebp - 8], 8
003050e3  0fbf55f4                       movsx edx, word ptr [ebp - 0xc]
003050e7  8b751c                         mov esi, dword ptr [ebp + 0x1c]
003050ea  0101                           add dword ptr [ecx], eax
003050ec  015104                         add dword ptr [ecx + 4], edx
003050ef  8b06                           mov eax, dword ptr [esi]
003050f1  29450c                         sub dword ptr [ebp + 0xc], eax
003050f4  394510                         cmp dword ptr [ebp + 0x10], eax
003050f7  7708                           ja 0x305101
003050f9  8b7d08                         mov edi, dword ptr [ebp + 8]
003050fc  2b4708                         sub eax, dword ptr [edi + 8]
003050ff  8906                           mov dword ptr [esi], eax
00305101  8b7d08                         mov edi, dword ptr [ebp + 8]
00305104  8b4df8                         mov ecx, dword ptr [ebp - 8]
00305107  ff07                           inc dword ptr [edi]
00305109  3b4d18                         cmp ecx, dword ptr [ebp + 0x18]
0030510c  0f82defdffff                   jb 0x304ef0
00305112  8b4514                         mov eax, dword ptr [ebp + 0x14]
00305115  8b4df8                         mov ecx, dword ptr [ebp - 8]
00305118  5f                             pop edi
00305119  5e                             pop esi
0030511a  5b                             pop ebx
0030511b  8908                           mov dword ptr [eax], ecx
0030511d  33c0                           xor eax, eax
0030511f  8be5                           mov esp, ebp
00305121  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00305125  0f9ec0                         setle al
00305128  5d                             pop ebp
00305129  c3                             ret 
0030512a  55                             push ebp
0030512b  8b4c2410                       mov ecx, dword ptr [esp + 0x10]
0030512f  8bec                           mov ebp, esp
00305131  8b442408                       mov eax, dword ptr [esp + 8]
00305135  39450c                         cmp dword ptr [ebp + 0xc], eax
00305138  761b                           jbe 0x305155
0030513a  8b10                           mov edx, dword ptr [eax]
0030513c  83c004                         add eax, 4
0030513f  81c200800000                   add edx, 0x8000
00305145  8831                           mov byte ptr [ecx], dh
00305147  41                             inc ecx
00305148  3b4d14                         cmp ecx, dword ptr [ebp + 0x14]
0030514b  7203                           jb 0x305150
0030514d  2b4d18                         sub ecx, dword ptr [ebp + 0x18]
00305150  39450c                         cmp dword ptr [ebp + 0xc], eax
00305153  77e5                           ja 0x30513a
00305155  5d                             pop ebp
00305156  c3                             ret 
00305157  55                             push ebp
00305158  8b4c2410                       mov ecx, dword ptr [esp + 0x10]
0030515c  8bec                           mov ebp, esp
0030515e  53                             push ebx
0030515f  8b4508                         mov eax, dword ptr [ebp + 8]
00305162  39450c                         cmp dword ptr [ebp + 0xc], eax
00305165  7629                           jbe 0x305190
00305167  8b10                           mov edx, dword ptr [eax]
00305169  8b5804                         mov ebx, dword ptr [eax + 4]
0030516c  83c008                         add eax, 8
0030516f  81c200800000                   add edx, 0x8000
00305175  81c300800000                   add ebx, 0x8000
0030517b  8831                           mov byte ptr [ecx], dh
0030517d  887901                         mov byte ptr [ecx + 1], bh
00305180  83c102                         add ecx, 2
00305183  3b4d14                         cmp ecx, dword ptr [ebp + 0x14]
00305186  7203                           jb 0x30518b
00305188  2b4d18                         sub ecx, dword ptr [ebp + 0x18]
0030518b  39450c                         cmp dword ptr [ebp + 0xc], eax
0030518e  77d7                           ja 0x305167
00305190  5b                             pop ebx
00305191  5d                             pop ebp
00305192  c3                             ret 
00305193  55                             push ebp
00305194  8b542410                       mov edx, dword ptr [esp + 0x10]
00305198  8bec                           mov ebp, esp
0030519a  8b442408                       mov eax, dword ptr [esp + 8]
0030519e  39450c                         cmp dword ptr [ebp + 0xc], eax
003051a1  7618                           jbe 0x3051bb
003051a3  8b08                           mov ecx, dword ptr [eax]
003051a5  83c004                         add eax, 4
003051a8  66890a                         mov word ptr [edx], cx
003051ab  83c202                         add edx, 2
003051ae  3b5514                         cmp edx, dword ptr [ebp + 0x14]
003051b1  7203                           jb 0x3051b6
003051b3  2b5518                         sub edx, dword ptr [ebp + 0x18]
003051b6  39450c                         cmp dword ptr [ebp + 0xc], eax
003051b9  77e8                           ja 0x3051a3
003051bb  5d                             pop ebp
003051bc  c3                             ret 
003051bd  55                             push ebp
003051be  8b542410                       mov edx, dword ptr [esp + 0x10]
003051c2  8bec                           mov ebp, esp
003051c4  56                             push esi
003051c5  8b7508                         mov esi, dword ptr [ebp + 8]
003051c8  39750c                         cmp dword ptr [ebp + 0xc], esi
003051cb  761f                           jbe 0x3051ec
003051cd  8b06                           mov eax, dword ptr [esi]
003051cf  8b4e04                         mov ecx, dword ptr [esi + 4]
003051d2  668902                         mov word ptr [edx], ax
003051d5  83c608                         add esi, 8
003051d8  66894a02                       mov word ptr [edx + 2], cx
003051dc  83c204                         add edx, 4
003051df  3b5514                         cmp edx, dword ptr [ebp + 0x14]
003051e2  7203                           jb 0x3051e7
003051e4  2b5518                         sub edx, dword ptr [ebp + 0x18]
003051e7  39750c                         cmp dword ptr [ebp + 0xc], esi
003051ea  77e1                           ja 0x3051cd
003051ec  5e                             pop esi
003051ed  5d                             pop ebp
003051ee  c3                             ret 
003051ef  55                             push ebp
003051f0  8b4c2410                       mov ecx, dword ptr [esp + 0x10]
003051f4  8bec                           mov ebp, esp
003051f6  53                             push ebx
003051f7  56                             push esi
003051f8  8b4508                         mov eax, dword ptr [ebp + 8]
003051fb  39450c                         cmp dword ptr [ebp + 0xc], eax
003051fe  7631                           jbe 0x305231
00305200  baff7f0000                     mov edx, 0x7fff
00305205  be0180ffff                     mov esi, 0xffff8001
0030520a  8b18                           mov ebx, dword ptr [eax]
0030520c  83c004                         add eax, 4
0030520f  3bda                           cmp ebx, edx
00305211  7e02                           jle 0x305215
00305213  8bda                           mov ebx, edx
00305215  3bde                           cmp ebx, esi
00305217  7d02                           jge 0x30521b
00305219  8bde                           mov ebx, esi
0030521b  81c300800000                   add ebx, 0x8000
00305221  8839                           mov byte ptr [ecx], bh
00305223  41                             inc ecx
00305224  3b4d14                         cmp ecx, dword ptr [ebp + 0x14]
00305227  7203                           jb 0x30522c
00305229  2b4d18                         sub ecx, dword ptr [ebp + 0x18]
0030522c  39450c                         cmp dword ptr [ebp + 0xc], eax
0030522f  77d9                           ja 0x30520a
00305231  5e                             pop esi
00305232  5b                             pop ebx
00305233  5d                             pop ebp
00305234  c3                             ret 
00305235  55                             push ebp
00305236  8b442410                       mov eax, dword ptr [esp + 0x10]
0030523a  8bec                           mov ebp, esp
0030523c  53                             push ebx
0030523d  56                             push esi
0030523e  57                             push edi
0030523f  8b4d08                         mov ecx, dword ptr [ebp + 8]
00305242  394d0c                         cmp dword ptr [ebp + 0xc], ecx
00305245  764b                           jbe 0x305292
00305247  beff7f0000                     mov esi, 0x7fff
0030524c  bf0180ffff                     mov edi, 0xffff8001
00305251  8b11                           mov edx, dword ptr [ecx]
00305253  8b5904                         mov ebx, dword ptr [ecx + 4]
00305256  83c108                         add ecx, 8
00305259  3bd6                           cmp edx, esi
0030525b  7e02                           jle 0x30525f
0030525d  8bd6                           mov edx, esi
0030525f  3bd7                           cmp edx, edi
00305261  7d02                           jge 0x305265
00305263  8bd7                           mov edx, edi
00305265  3bde                           cmp ebx, esi
00305267  7e02                           jle 0x30526b
00305269  8bde                           mov ebx, esi
0030526b  3bdf                           cmp ebx, edi
0030526d  7d02                           jge 0x305271
0030526f  8bdf                           mov ebx, edi
00305271  81c200800000                   add edx, 0x8000
00305277  81c300800000                   add ebx, 0x8000
0030527d  8830                           mov byte ptr [eax], dh
0030527f  83c002                         add eax, 2
00305282  3b4514                         cmp eax, dword ptr [ebp + 0x14]
00305285  8878ff                         mov byte ptr [eax - 1], bh
00305288  7203                           jb 0x30528d
0030528a  2b4518                         sub eax, dword ptr [ebp + 0x18]
0030528d  394d0c                         cmp dword ptr [ebp + 0xc], ecx
00305290  77bf                           ja 0x305251
00305292  5f                             pop edi
00305293  5e                             pop esi
00305294  5b                             pop ebx
00305295  5d                             pop ebp
00305296  c3                             ret 
00305297  55                             push ebp
00305298  8b542410                       mov edx, dword ptr [esp + 0x10]
0030529c  8bec                           mov ebp, esp
0030529e  56                             push esi
0030529f  57                             push edi
003052a0  8b4508                         mov eax, dword ptr [ebp + 8]
003052a3  39450c                         cmp dword ptr [ebp + 0xc], eax
003052a6  762e                           jbe 0x3052d6
003052a8  beff7f0000                     mov esi, 0x7fff
003052ad  bf0180ffff                     mov edi, 0xffff8001
003052b2  8b08                           mov ecx, dword ptr [eax]
003052b4  83c004                         add eax, 4
003052b7  3bce                           cmp ecx, esi
003052b9  7e02                           jle 0x3052bd
003052bb  8bce                           mov ecx, esi
003052bd  3bcf                           cmp ecx, edi
003052bf  7d02                           jge 0x3052c3
003052c1  8bcf                           mov ecx, edi
003052c3  66890a                         mov word ptr [edx], cx
003052c6  83c202                         add edx, 2
003052c9  395514                         cmp dword ptr [ebp + 0x14], edx
003052cc  7703                           ja 0x3052d1
003052ce  2b5518                         sub edx, dword ptr [ebp + 0x18]
003052d1  39450c                         cmp dword ptr [ebp + 0xc], eax
003052d4  77dc                           ja 0x3052b2
003052d6  5f                             pop edi
003052d7  5e                             pop esi
003052d8  5d                             pop ebp
003052d9  c3                             ret 
003052da  55                             push ebp
003052db  8b442408                       mov eax, dword ptr [esp + 8]
003052df  8bec                           mov ebp, esp
003052e1  53                             push ebx
003052e2  56                             push esi
003052e3  57                             push edi
003052e4  8b7510                         mov esi, dword ptr [ebp + 0x10]
003052e7  39450c                         cmp dword ptr [ebp + 0xc], eax
003052ea  7641                           jbe 0x30532d
003052ec  bfff7f0000                     mov edi, 0x7fff
003052f1  bb0180ffff                     mov ebx, 0xffff8001
003052f6  8b08                           mov ecx, dword ptr [eax]
003052f8  8b5004                         mov edx, dword ptr [eax + 4]
003052fb  83c008                         add eax, 8
003052fe  3bcf                           cmp ecx, edi
00305300  7e02                           jle 0x305304
00305302  8bcf                           mov ecx, edi
00305304  3bcb                           cmp ecx, ebx
00305306  7d02                           jge 0x30530a
00305308  8bcb                           mov ecx, ebx
0030530a  3bd7                           cmp edx, edi
0030530c  7e02                           jle 0x305310
0030530e  8bd7                           mov edx, edi
00305310  3bd3                           cmp edx, ebx
00305312  7d02                           jge 0x305316
00305314  8bd3                           mov edx, ebx
00305316  66890e                         mov word ptr [esi], cx
00305319  83c604                         add esi, 4
0030531c  668956fe                       mov word ptr [esi - 2], dx
00305320  397514                         cmp dword ptr [ebp + 0x14], esi
00305323  7703                           ja 0x305328
00305325  2b7518                         sub esi, dword ptr [ebp + 0x18]
00305328  39450c                         cmp dword ptr [ebp + 0xc], eax
0030532b  77c9                           ja 0x3052f6
0030532d  5f                             pop edi
0030532e  5e                             pop esi
0030532f  5b                             pop ebx
00305330  5d                             pop ebp
00305331  c3                             ret 
00305332  b801000000                     mov eax, 1
00305337  c3                             ret 
00305338  c3                             ret 
00305339  56                             push esi
0030533a  8b4104                         mov eax, dword ptr [ecx + 4]
0030533d  57                             push edi
0030533e  f6401001                       test byte ptr [eax + 0x10], 1
00305342  8b44240c                       mov eax, dword ptr [esp + 0xc]
00305346  7404                           je 0x30534c
00305348  03c0                           add eax, eax
0030534a  eb03                           jmp 0x30534f
0030534c  c1e002                         shl eax, 2
0030534f  8b5114                         mov edx, dword ptr [ecx + 0x14]
00305352  3bc2                           cmp eax, edx
00305354  7e02                           jle 0x305358
00305356  8bc2                           mov eax, edx
00305358  8b5110                         mov edx, dword ptr [ecx + 0x10]
0030535b  03d0                           add edx, eax
0030535d  895118                         mov dword ptr [ecx + 0x18], edx
00305360  99                             cdq 
00305361  83e203                         and edx, 3
00305364  03c2                           add eax, edx
00305366  c1f802                         sar eax, 2
00305369  85c0                           test eax, eax
0030536b  7e10                           jle 0x30537d
0030536d  33d2                           xor edx, edx
0030536f  33f6                           xor esi, esi
00305371  8b7910                         mov edi, dword ptr [ecx + 0x10]
00305374  893417                         mov dword ptr [edi + edx], esi
00305377  83c204                         add edx, 4
0030537a  48                             dec eax
0030537b  75f4                           jne 0x305371
0030537d  c7411c00000000                 mov dword ptr [ecx + 0x1c], 0
00305384  5f                             pop edi
00305385  5e                             pop esi
00305386  c20400                         ret 4
00305389  56                             push esi
0030538a  8b7104                         mov esi, dword ptr [ecx + 4]
0030538d  8b5610                         mov edx, dword ptr [esi + 0x10]
00305390  83e21f                         and edx, 0x1f
00305393  83791c01                       cmp dword ptr [ecx + 0x1c], 1
00305397  7e03                           jle 0x30539c
00305399  80ca20                         or dl, 0x20
0030539c  8b4608                         mov eax, dword ptr [esi + 8]
0030539f  8b760c                         mov esi, dword ptr [esi + 0xc]
003053a2  50                             push eax
003053a3  03c6                           add eax, esi
003053a5  50                             push eax
003053a6  8b442410                       mov eax, dword ptr [esp + 0x10]
003053aa  03c6                           add eax, esi
003053ac  50                             push eax
003053ad  ff7118                         push dword ptr [ecx + 0x18]
003053b0  ff7110                         push dword ptr [ecx + 0x10]
003053b3  ff149500044000                 call dword ptr [edx*4 + 0x400400]
003053ba  83c414                         add esp, 0x14
003053bd  5e                             pop esi
003053be  c20400                         ret 4
003053c1  55                             push ebp
003053c2  8bec                           mov ebp, esp
003053c4  83ec14                         sub esp, 0x14
003053c7  53                             push ebx
003053c8  56                             push esi
003053c9  57                             push edi
003053ca  8b7508                         mov esi, dword ptr [ebp + 8]
003053cd  8b5104                         mov edx, dword ptr [ecx + 4]
003053d0  8bf9                           mov edi, ecx
003053d2  8b4630                         mov eax, dword ptr [esi + 0x30]
003053d5  8b4e28                         mov ecx, dword ptr [esi + 0x28]
003053d8  83e11f                         and ecx, 0x1f
003053db  f6421002                       test byte ptr [edx + 0x10], 2
003053df  894dfc                         mov dword ptr [ebp - 4], ecx
003053e2  7404                           je 0x3053e8
003053e4  804dfc20                       or byte ptr [ebp - 4], 0x20
003053e8  85c0                           test eax, eax
003053ea  7505                           jne 0x3053f1
003053ec  b801000000                     mov eax, 1
003053f1  8b5214                         mov edx, dword ptr [edx + 0x14]
003053f4  8945f4                         mov dword ptr [ebp - 0xc], eax
003053f7  c1e210                         shl edx, 0x10
003053fa  33c0                           xor eax, eax
003053fc  50                             push eax
003053fd  52                             push edx
003053fe  ff75f4                         push dword ptr [ebp - 0xc]
00305401  50                             push eax
00305402  e899addfff                     call 0x1001a0
00305407  8bc8                           mov ecx, eax
00305409  8d800000ffff                   lea eax, [eax - 0x10000]
0030540f  99                             cdq 
00305410  33c2                           xor eax, edx
00305412  2bc2                           sub eax, edx
00305414  85c0                           test eax, eax
00305416  7e36                           jle 0x30544e
00305418  8bc1                           mov eax, ecx
0030541a  8d5664                         lea edx, [esi + 0x64]
0030541d  c1e010                         shl eax, 0x10
00305420  8d5e60                         lea ebx, [esi + 0x60]
00305423  c1e910                         shr ecx, 0x10
00305426  89465c                         mov dword ptr [esi + 0x5c], eax
00305429  890a                           mov dword ptr [edx], ecx
0030542b  890b                           mov dword ptr [ebx], ecx
0030542d  f6462802                       test byte ptr [esi + 0x28], 2
00305431  8d4101                         lea eax, [ecx + 1]
00305434  8902                           mov dword ptr [edx], eax
00305436  7408                           je 0x305440
00305438  03c9                           add ecx, ecx
0030543a  03c0                           add eax, eax
0030543c  890b                           mov dword ptr [ebx], ecx
0030543e  8902                           mov dword ptr [edx], eax
00305440  f6462801                       test byte ptr [esi + 0x28], 1
00305444  7404                           je 0x30544a
00305446  d123                           shl dword ptr [ebx], 1
00305448  d122                           shl dword ptr [edx], 1
0030544a  804dfc40                       or byte ptr [ebp - 4], 0x40
0030544e  b8ffff0000                     mov eax, 0xffff
00305453  394638                         cmp dword ptr [esi + 0x38], eax
00305456  7505                           jne 0x30545d
00305458  39463c                         cmp dword ptr [esi + 0x3c], eax
0030545b  7404                           je 0x305461
0030545d  804dfc80                       or byte ptr [ebp - 4], 0x80
00305461  8b4e0c                         mov ecx, dword ptr [esi + 0xc]
00305464  8b4608                         mov eax, dword ptr [esi + 8]
00305467  03c1                           add eax, ecx
00305469  8b550c                         mov edx, dword ptr [ebp + 0xc]
0030546c  8945f4                         mov dword ptr [ebp - 0xc], eax
0030546f  8b02                           mov eax, dword ptr [edx]
00305471  03c1                           add eax, ecx
00305473  8b4f04                         mov ecx, dword ptr [edi + 4]
00305476  8945ec                         mov dword ptr [ebp - 0x14], eax
00305479  f6411001                       test byte ptr [ecx + 0x10], 1
0030547d  740b                           je 0x30548a
0030547f  8b4f10                         mov ecx, dword ptr [edi + 0x10]
00305482  8b4514                         mov eax, dword ptr [ebp + 0x14]
00305485  8d1c41                         lea ebx, [ecx + eax*2]
00305488  eb09                           jmp 0x305493
0030548a  8b5d14                         mov ebx, dword ptr [ebp + 0x14]
0030548d  c1e302                         shl ebx, 2
00305490  035f10                         add ebx, dword ptr [edi + 0x10]
00305493  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00305496  895df8                         mov dword ptr [ebp - 8], ebx
00305499  f6462901                       test byte ptr [esi + 0x29], 1
0030549d  7405                           je 0x3054a4
0030549f  b9ffffff7f                     mov ecx, 0x7fffffff
003054a4  8d45ec                         lea eax, [ebp - 0x14]
003054a7  50                             push eax
003054a8  8d45f8                         lea eax, [ebp - 8]
003054ab  ff7718                         push dword ptr [edi + 0x18]
003054ae  50                             push eax
003054af  ff75f4                         push dword ptr [ebp - 0xc]
003054b2  51                             push ecx
003054b3  56                             push esi
003054b4  8b45fc                         mov eax, dword ptr [ebp - 4]
003054b7  ff148500004000                 call dword ptr [eax*4 + 0x400000]
003054be  83c418                         add esp, 0x18
003054c1  85c0                           test eax, eax
003054c3  7405                           je 0x3054ca
003054c5  8b45f4                         mov eax, dword ptr [ebp - 0xc]
003054c8  eb03                           jmp 0x3054cd
003054ca  8b45ec                         mov eax, dword ptr [ebp - 0x14]
003054cd  2b460c                         sub eax, dword ptr [esi + 0xc]
003054d0  8b550c                         mov edx, dword ptr [ebp + 0xc]
003054d3  8902                           mov dword ptr [edx], eax
003054d5  8b45f8                         mov eax, dword ptr [ebp - 8]
003054d8  ff471c                         inc dword ptr [edi + 0x1c]
003054db  f645fc20                       test byte ptr [ebp - 4], 0x20
003054df  740c                           je 0x3054ed
003054e1  2bc3                           sub eax, ebx
003054e3  c1f802                         sar eax, 2
003054e6  99                             cdq 
003054e7  2bc2                           sub eax, edx
003054e9  d1f8                           sar eax, 1
003054eb  eb05                           jmp 0x3054f2
003054ed  2bc3                           sub eax, ebx
003054ef  c1f802                         sar eax, 2
003054f2  5f                             pop edi
003054f3  5e                             pop esi
003054f4  5b                             pop ebx
003054f5  8be5                           mov esp, ebp
003054f7  5d                             pop ebp
003054f8  c21000                         ret 0x10
003054fb  c3                             ret 
003054fc  55                             push ebp
003054fd  8b44240c                       mov eax, dword ptr [esp + 0xc]
00305501  8bec                           mov ebp, esp
00305503  83ec04                         sub esp, 4
00305506  c700ffffff7f                   mov dword ptr [eax], 0x7fffffff
0030550c  53                             push ebx
0030550d  56                             push esi
0030550e  57                             push edi
0030550f  83790400                       cmp dword ptr [ecx + 4], 0
00305513  8bf9                           mov edi, ecx
00305515  7473                           je 0x30558a
00305517  c745fc00000000                 mov dword ptr [ebp - 4], 0
0030551e  8b5f14                         mov ebx, dword ptr [edi + 0x14]
00305521  8b75fc                         mov esi, dword ptr [ebp - 4]
00305524  4b                             dec ebx
00305525  8b45fc                         mov eax, dword ptr [ebp - 4]
00305528  8b4f04                         mov ecx, dword ptr [edi + 4]
0030552b  ff45fc                         inc dword ptr [ebp - 4]
0030552e  3bc8                           cmp ecx, eax
00305530  7e3c                           jle 0x30556e
00305532  43                             inc ebx
00305533  3bcb                           cmp ecx, ebx
00305535  7502                           jne 0x305539
00305537  33db                           xor ebx, ebx
00305539  33c9                           xor ecx, ecx
0030553b  8b4708                         mov eax, dword ptr [edi + 8]
0030553e  8b5710                         mov edx, dword ptr [edi + 0x10]
00305541  8d04d8                         lea eax, [eax + ebx*8]
00305544  395508                         cmp dword ptr [ebp + 8], edx
00305547  8b30                           mov esi, dword ptr [eax]
00305549  8b4004                         mov eax, dword ptr [eax + 4]
0030554c  7c06                           jl 0x305554
0030554e  3bf2                           cmp esi, edx
00305550  7c18                           jl 0x30556a
00305552  eb04                           jmp 0x305558
00305554  3bf2                           cmp esi, edx
00305556  7d05                           jge 0x30555d
00305558  3b7508                         cmp esi, dword ptr [ebp + 8]
0030555b  7d0d                           jge 0x30556a
0030555d  50                             push eax
0030555e  8bcf                           mov ecx, edi
00305560  e85b000000                     call 0x3055c0
00305565  b901000000                     mov ecx, 1
0030556a  85c9                           test ecx, ecx
0030556c  75b7                           jne 0x305525
0030556e  8b4508                         mov eax, dword ptr [ebp + 8]
00305571  895f14                         mov dword ptr [edi + 0x14], ebx
00305574  894710                         mov dword ptr [edi + 0x10], eax
00305577  3bf0                           cmp esi, eax
00305579  7c04                           jl 0x30557f
0030557b  2bf0                           sub esi, eax
0030557d  eb06                           jmp 0x305585
0030557f  2b7508                         sub esi, dword ptr [ebp + 8]
00305582  03770c                         add esi, dword ptr [edi + 0xc]
00305585  8b450c                         mov eax, dword ptr [ebp + 0xc]
00305588  8930                           mov dword ptr [eax], esi
0030558a  5f                             pop edi
0030558b  5e                             pop esi
0030558c  5b                             pop ebx
0030558d  8be5                           mov esp, ebp
0030558f  5d                             pop ebp
00305590  c20800                         ret 8
00305593  53                             push ebx
00305594  56                             push esi
00305595  8b5904                         mov ebx, dword ptr [ecx + 4]
00305598  57                             push edi
00305599  3919                           cmp dword ptr [ecx], ebx
0030559b  8bf1                           mov esi, ecx
0030559d  7e1d                           jle 0x3055bc
0030559f  8d3cdd00000000                 lea edi, [ebx*8]
003055a6  8b4608                         mov eax, dword ptr [esi + 8]
003055a9  8bce                           mov ecx, esi
003055ab  ff743804                       push dword ptr [eax + edi + 4]
003055af  83c708                         add edi, 8
003055b2  43                             inc ebx
003055b3  e808000000                     call 0x3055c0
003055b8  391e                           cmp dword ptr [esi], ebx
003055ba  7fea                           jg 0x3055a6
003055bc  5f                             pop edi
003055bd  5e                             pop esi
003055be  5b                             pop ebx
003055bf  c3                             ret 
003055c0  6a00                           push 0
003055c2  ff742408                       push dword ptr [esp + 8]
003055c6  e85eb7dfff                     call 0x100d29
003055cb  83c408                         add esp, 8
003055ce  c20400                         ret 4
003055d1  53                             push ebx
003055d2  56                             push esi
003055d3  8b5c240c                       mov ebx, dword ptr [esp + 0xc]
003055d7  57                             push edi
003055d8  6a08                           push 8
003055da  33f6                           xor esi, esi
003055dc  8b7b18                         mov edi, dword ptr [ebx + 0x18]
003055df  56                             push esi
003055e0  56                             push esi
003055e1  56                             push esi
003055e2  56                             push esi
003055e3  e820aaefff                     call 0x200008
003055e8  50                             push eax
003055e9  56                             push esi
003055ea  6a01                           push 1
003055ec  e80faaefff                     call 0x200000
003055f1  83c420                         add esp, 0x20
003055f4  a338021000                     mov dword ptr [0x100238], eax
003055f9  83f801                         cmp eax, 1
003055fc  1bc0                           sbb eax, eax
003055fe  250e000780                     and eax, 0x8007000e
00305603  8907                           mov dword ptr [edi], eax
00305605  83c704                         add edi, 4
00305608  2b7b18                         sub edi, dword ptr [ebx + 0x18]
0030560b  8b4320                         mov eax, dword ptr [ebx + 0x20]
0030560e  8938                           mov dword ptr [eax], edi
00305610  33c0                           xor eax, eax
00305612  5f                             pop edi
00305613  5e                             pop esi
00305614  5b                             pop ebx
00305615  c3                             ret 
00305616  833d3802100000                 cmp dword ptr [0x100238], 0
0030561d  56                             push esi
0030561e  57                             push edi
0030561f  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305623  8b7718                         mov esi, dword ptr [edi + 0x18]
00305626  7410                           je 0x305638
00305628  6a00                           push 0
0030562a  a138021000                     mov eax, dword ptr [0x100238]
0030562f  50                             push eax
00305630  e8dfa9efff                     call 0x200014
00305635  83c408                         add esp, 8
00305638  c70600000000                   mov dword ptr [esi], 0
0030563e  83c604                         add esi, 4
00305641  2b7718                         sub esi, dword ptr [edi + 0x18]
00305644  8b4720                         mov eax, dword ptr [edi + 0x20]
00305647  5f                             pop edi
00305648  8930                           mov dword ptr [eax], esi
0030564a  33c0                           xor eax, eax
0030564c  5e                             pop esi
0030564d  c3                             ret 
0030564e  56                             push esi
0030564f  57                             push edi
00305650  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305654  8b4710                         mov eax, dword ptr [edi + 0x10]
00305657  8b7718                         mov esi, dword ptr [edi + 0x18]
0030565a  ff7008                         push dword ptr [eax + 8]
0030565d  8b10                           mov edx, dword ptr [eax]
0030565f  83c004                         add eax, 4
00305662  ff30                           push dword ptr [eax]
00305664  52                             push edx
00305665  e847b6dfff                     call 0x100cb1
0030566a  83c40c                         add esp, 0xc
0030566d  2b7718                         sub esi, dword ptr [edi + 0x18]
00305670  8b4720                         mov eax, dword ptr [edi + 0x20]
00305673  5f                             pop edi
00305674  8930                           mov dword ptr [eax], esi
00305676  33c0                           xor eax, eax
00305678  5e                             pop esi
00305679  c3                             ret 
0030567a  56                             push esi
0030567b  57                             push edi
0030567c  8b74240c                       mov esi, dword ptr [esp + 0xc]
00305680  8b7e18                         mov edi, dword ptr [esi + 0x18]
00305683  e81ab6dfff                     call 0x100ca2
00305688  8907                           mov dword ptr [edi], eax
0030568a  83c704                         add edi, 4
0030568d  2b7e18                         sub edi, dword ptr [esi + 0x18]
00305690  8b4620                         mov eax, dword ptr [esi + 0x20]
00305693  8938                           mov dword ptr [eax], edi
00305695  33c0                           xor eax, eax
00305697  5f                             pop edi
00305698  5e                             pop esi
00305699  c3                             ret 
0030569a  56                             push esi
0030569b  57                             push edi
0030569c  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003056a0  8b4710                         mov eax, dword ptr [edi + 0x10]
003056a3  8b7718                         mov esi, dword ptr [edi + 0x18]
003056a6  ff7008                         push dword ptr [eax + 8]
003056a9  8b10                           mov edx, dword ptr [eax]
003056ab  83c004                         add eax, 4
003056ae  ff30                           push dword ptr [eax]
003056b0  52                             push edx
003056b1  e81bb6dfff                     call 0x100cd1
003056b6  83c40c                         add esp, 0xc
003056b9  2b7718                         sub esi, dword ptr [edi + 0x18]
003056bc  8b4720                         mov eax, dword ptr [edi + 0x20]
003056bf  5f                             pop edi
003056c0  8930                           mov dword ptr [eax], esi
003056c2  33c0                           xor eax, eax
003056c4  5e                             pop esi
003056c5  c3                             ret 
003056c6  56                             push esi
003056c7  57                             push edi
003056c8  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003056cc  8b4710                         mov eax, dword ptr [edi + 0x10]
003056cf  8b7718                         mov esi, dword ptr [edi + 0x18]
003056d2  ff7008                         push dword ptr [eax + 8]
003056d5  8b10                           mov edx, dword ptr [eax]
003056d7  83c004                         add eax, 4
003056da  ff30                           push dword ptr [eax]
003056dc  52                             push edx
003056dd  e8f60d0000                     call 0x3064d8
003056e2  83c40c                         add esp, 0xc
003056e5  8906                           mov dword ptr [esi], eax
003056e7  83c604                         add esi, 4
003056ea  8b4720                         mov eax, dword ptr [edi + 0x20]
003056ed  2b7718                         sub esi, dword ptr [edi + 0x18]
003056f0  5f                             pop edi
003056f1  8930                           mov dword ptr [eax], esi
003056f3  33c0                           xor eax, eax
003056f5  5e                             pop esi
003056f6  c3                             ret 
003056f7  56                             push esi
003056f8  57                             push edi
003056f9  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003056fd  8b4710                         mov eax, dword ptr [edi + 0x10]
00305700  8b7718                         mov esi, dword ptr [edi + 0x18]
00305703  ff7008                         push dword ptr [eax + 8]
00305706  8b10                           mov edx, dword ptr [eax]
00305708  83c004                         add eax, 4
0030570b  ff30                           push dword ptr [eax]
0030570d  52                             push edx
0030570e  e8d90d0000                     call 0x3064ec
00305713  83c40c                         add esp, 0xc
00305716  8906                           mov dword ptr [esi], eax
00305718  83c604                         add esi, 4
0030571b  8b4720                         mov eax, dword ptr [edi + 0x20]
0030571e  2b7718                         sub esi, dword ptr [edi + 0x18]
00305721  5f                             pop edi
00305722  8930                           mov dword ptr [eax], esi
00305724  33c0                           xor eax, eax
00305726  5e                             pop esi
00305727  c3                             ret 
00305728  56                             push esi
00305729  57                             push edi
0030572a  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030572e  8b4710                         mov eax, dword ptr [edi + 0x10]
00305731  8b7718                         mov esi, dword ptr [edi + 0x18]
00305734  ff7004                         push dword ptr [eax + 4]
00305737  ff30                           push dword ptr [eax]
00305739  e8030e0000                     call 0x306541
0030573e  83c408                         add esp, 8
00305741  8906                           mov dword ptr [esi], eax
00305743  83c604                         add esi, 4
00305746  8b4720                         mov eax, dword ptr [edi + 0x20]
00305749  2b7718                         sub esi, dword ptr [edi + 0x18]
0030574c  5f                             pop edi
0030574d  8930                           mov dword ptr [eax], esi
0030574f  33c0                           xor eax, eax
00305751  5e                             pop esi
00305752  c3                             ret 
00305753  56                             push esi
00305754  57                             push edi
00305755  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305759  8b4710                         mov eax, dword ptr [edi + 0x10]
0030575c  8b7718                         mov esi, dword ptr [edi + 0x18]
0030575f  ff7004                         push dword ptr [eax + 4]
00305762  ff30                           push dword ptr [eax]
00305764  e80e0e0000                     call 0x306577
00305769  83c408                         add esp, 8
0030576c  8906                           mov dword ptr [esi], eax
0030576e  83c604                         add esi, 4
00305771  8b4720                         mov eax, dword ptr [edi + 0x20]
00305774  2b7718                         sub esi, dword ptr [edi + 0x18]
00305777  5f                             pop edi
00305778  8930                           mov dword ptr [eax], esi
0030577a  33c0                           xor eax, eax
0030577c  5e                             pop esi
0030577d  c3                             ret 
0030577e  56                             push esi
0030577f  57                             push edi
00305780  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305784  8b7718                         mov esi, dword ptr [edi + 0x18]
00305787  8b4710                         mov eax, dword ptr [edi + 0x10]
0030578a  ff30                           push dword ptr [eax]
0030578c  e8230e0000                     call 0x3065b4
00305791  83c404                         add esp, 4
00305794  8906                           mov dword ptr [esi], eax
00305796  83c604                         add esi, 4
00305799  8b4720                         mov eax, dword ptr [edi + 0x20]
0030579c  2b7718                         sub esi, dword ptr [edi + 0x18]
0030579f  5f                             pop edi
003057a0  8930                           mov dword ptr [eax], esi
003057a2  33c0                           xor eax, eax
003057a4  5e                             pop esi
003057a5  c3                             ret 
003057a6  56                             push esi
003057a7  57                             push edi
003057a8  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003057ac  8b4710                         mov eax, dword ptr [edi + 0x10]
003057af  8b7718                         mov esi, dword ptr [edi + 0x18]
003057b2  ff7004                         push dword ptr [eax + 4]
003057b5  ff30                           push dword ptr [eax]
003057b7  e81b0e0000                     call 0x3065d7
003057bc  83c408                         add esp, 8
003057bf  8906                           mov dword ptr [esi], eax
003057c1  83c604                         add esi, 4
003057c4  8b4720                         mov eax, dword ptr [edi + 0x20]
003057c7  2b7718                         sub esi, dword ptr [edi + 0x18]
003057ca  5f                             pop edi
003057cb  8930                           mov dword ptr [eax], esi
003057cd  33c0                           xor eax, eax
003057cf  5e                             pop esi
003057d0  c3                             ret 
003057d1  83ec0c                         sub esp, 0xc
003057d4  53                             push ebx
003057d5  56                             push esi
003057d6  57                             push edi
003057d7  55                             push ebp
003057d8  8b7c2420                       mov edi, dword ptr [esp + 0x20]
003057dc  8b4710                         mov eax, dword ptr [edi + 0x10]
003057df  8b7718                         mov esi, dword ptr [edi + 0x18]
003057e2  8b08                           mov ecx, dword ptr [eax]
003057e4  83c004                         add eax, 4
003057e7  8b10                           mov edx, dword ptr [eax]
003057e9  83c004                         add eax, 4
003057ec  8b18                           mov ebx, dword ptr [eax]
003057ee  83c004                         add eax, 4
003057f1  8b28                           mov ebp, dword ptr [eax]
003057f3  83c004                         add eax, 4
003057f6  896c2418                       mov dword ptr [esp + 0x18], ebp
003057fa  8b28                           mov ebp, dword ptr [eax]
003057fc  83c004                         add eax, 4
003057ff  896c2414                       mov dword ptr [esp + 0x14], ebp
00305803  8b6804                         mov ebp, dword ptr [eax + 4]
00305806  55                             push ebp
00305807  ff30                           push dword ptr [eax]
00305809  8b6c241c                       mov ebp, dword ptr [esp + 0x1c]
0030580d  55                             push ebp
0030580e  ff742424                       push dword ptr [esp + 0x24]
00305812  53                             push ebx
00305813  52                             push edx
00305814  51                             push ecx
00305815  e8ce0d0000                     call 0x3065e8
0030581a  83c41c                         add esp, 0x1c
0030581d  8906                           mov dword ptr [esi], eax
0030581f  83c604                         add esi, 4
00305822  8b4720                         mov eax, dword ptr [edi + 0x20]
00305825  2b7718                         sub esi, dword ptr [edi + 0x18]
00305828  5d                             pop ebp
00305829  5f                             pop edi
0030582a  8930                           mov dword ptr [eax], esi
0030582c  33c0                           xor eax, eax
0030582e  5e                             pop esi
0030582f  5b                             pop ebx
00305830  83c40c                         add esp, 0xc
00305833  c3                             ret 
00305834  56                             push esi
00305835  57                             push edi
00305836  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030583a  8b4710                         mov eax, dword ptr [edi + 0x10]
0030583d  8b7718                         mov esi, dword ptr [edi + 0x18]
00305840  ff7008                         push dword ptr [eax + 8]
00305843  8b10                           mov edx, dword ptr [eax]
00305845  83c004                         add eax, 4
00305848  ff30                           push dword ptr [eax]
0030584a  52                             push edx
0030584b  e8bb0d0000                     call 0x30660b
00305850  83c40c                         add esp, 0xc
00305853  8906                           mov dword ptr [esi], eax
00305855  83c604                         add esi, 4
00305858  8b4720                         mov eax, dword ptr [edi + 0x20]
0030585b  2b7718                         sub esi, dword ptr [edi + 0x18]
0030585e  5f                             pop edi
0030585f  8930                           mov dword ptr [eax], esi
00305861  33c0                           xor eax, eax
00305863  5e                             pop esi
00305864  c3                             ret 
00305865  56                             push esi
00305866  57                             push edi
00305867  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030586b  8b7718                         mov esi, dword ptr [edi + 0x18]
0030586e  8b4710                         mov eax, dword ptr [edi + 0x10]
00305871  8b00                           mov eax, dword ptr [eax]
00305873  50                             push eax
00305874  8b00                           mov eax, dword ptr [eax]
00305876  ff5008                         call dword ptr [eax + 8]
00305879  8906                           mov dword ptr [esi], eax
0030587b  83c604                         add esi, 4
0030587e  2b7718                         sub esi, dword ptr [edi + 0x18]
00305881  8b4720                         mov eax, dword ptr [edi + 0x20]
00305884  5f                             pop edi
00305885  8930                           mov dword ptr [eax], esi
00305887  33c0                           xor eax, eax
00305889  5e                             pop esi
0030588a  c3                             ret 
0030588b  83ec10                         sub esp, 0x10
0030588e  53                             push ebx
0030588f  56                             push esi
00305890  57                             push edi
00305891  55                             push ebp
00305892  8b7c2424                       mov edi, dword ptr [esp + 0x24]
00305896  8b6f10                         mov ebp, dword ptr [edi + 0x10]
00305899  8b7718                         mov esi, dword ptr [edi + 0x18]
0030589c  8b4d00                         mov ecx, dword ptr [ebp]
0030589f  83c504                         add ebp, 4
003058a2  8b5500                         mov edx, dword ptr [ebp]
003058a5  83c504                         add ebp, 4
003058a8  8b5d00                         mov ebx, dword ptr [ebp]
003058ab  83c504                         add ebp, 4
003058ae  8b4500                         mov eax, dword ptr [ebp]
003058b1  83c504                         add ebp, 4
003058b4  8944241c                       mov dword ptr [esp + 0x1c], eax
003058b8  8b4500                         mov eax, dword ptr [ebp]
003058bb  83c504                         add ebp, 4
003058be  89442418                       mov dword ptr [esp + 0x18], eax
003058c2  ff7508                         push dword ptr [ebp + 8]
003058c5  8b4500                         mov eax, dword ptr [ebp]
003058c8  83c504                         add ebp, 4
003058cb  89442418                       mov dword ptr [esp + 0x18], eax
003058cf  8b6d00                         mov ebp, dword ptr [ebp]
003058d2  55                             push ebp
003058d3  ff74241c                       push dword ptr [esp + 0x1c]
003058d7  8b6c2424                       mov ebp, dword ptr [esp + 0x24]
003058db  8b01                           mov eax, dword ptr [ecx]
003058dd  55                             push ebp
003058de  ff74242c                       push dword ptr [esp + 0x2c]
003058e2  53                             push ebx
003058e3  52                             push edx
003058e4  51                             push ecx
003058e5  ff500c                         call dword ptr [eax + 0xc]
003058e8  5d                             pop ebp
003058e9  8906                           mov dword ptr [esi], eax
003058eb  83c604                         add esi, 4
003058ee  8b4720                         mov eax, dword ptr [edi + 0x20]
003058f1  2b7718                         sub esi, dword ptr [edi + 0x18]
003058f4  5f                             pop edi
003058f5  8930                           mov dword ptr [eax], esi
003058f7  33c0                           xor eax, eax
003058f9  5e                             pop esi
003058fa  5b                             pop ebx
003058fb  83c410                         add esp, 0x10
003058fe  c3                             ret 
003058ff  53                             push ebx
00305900  56                             push esi
00305901  57                             push edi
00305902  55                             push ebp
00305903  8b7c2414                       mov edi, dword ptr [esp + 0x14]
00305907  8b4710                         mov eax, dword ptr [edi + 0x10]
0030590a  8b7718                         mov esi, dword ptr [edi + 0x18]
0030590d  8b08                           mov ecx, dword ptr [eax]
0030590f  8b6810                         mov ebp, dword ptr [eax + 0x10]
00305912  83c004                         add eax, 4
00305915  55                             push ebp
00305916  8b10                           mov edx, dword ptr [eax]
00305918  83c004                         add eax, 4
0030591b  8b18                           mov ebx, dword ptr [eax]
0030591d  83c004                         add eax, 4
00305920  ff30                           push dword ptr [eax]
00305922  53                             push ebx
00305923  52                             push edx
00305924  8b01                           mov eax, dword ptr [ecx]
00305926  51                             push ecx
00305927  ff5010                         call dword ptr [eax + 0x10]
0030592a  5d                             pop ebp
0030592b  8906                           mov dword ptr [esi], eax
0030592d  83c604                         add esi, 4
00305930  8b4720                         mov eax, dword ptr [edi + 0x20]
00305933  2b7718                         sub esi, dword ptr [edi + 0x18]
00305936  5f                             pop edi
00305937  8930                           mov dword ptr [eax], esi
00305939  33c0                           xor eax, eax
0030593b  5e                             pop esi
0030593c  5b                             pop ebx
0030593d  c3                             ret 
0030593e  56                             push esi
0030593f  57                             push edi
00305940  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305944  8b4710                         mov eax, dword ptr [edi + 0x10]
00305947  8b7718                         mov esi, dword ptr [edi + 0x18]
0030594a  ff7004                         push dword ptr [eax + 4]
0030594d  8b08                           mov ecx, dword ptr [eax]
0030594f  51                             push ecx
00305950  8b01                           mov eax, dword ptr [ecx]
00305952  ff5014                         call dword ptr [eax + 0x14]
00305955  8906                           mov dword ptr [esi], eax
00305957  83c604                         add esi, 4
0030595a  2b7718                         sub esi, dword ptr [edi + 0x18]
0030595d  8b4720                         mov eax, dword ptr [edi + 0x20]
00305960  5f                             pop edi
00305961  8930                           mov dword ptr [eax], esi
00305963  33c0                           xor eax, eax
00305965  5e                             pop esi
00305966  c3                             ret 
00305967  56                             push esi
00305968  57                             push edi
00305969  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030596d  8b4710                         mov eax, dword ptr [edi + 0x10]
00305970  8b7718                         mov esi, dword ptr [edi + 0x18]
00305973  ff7004                         push dword ptr [eax + 4]
00305976  8b08                           mov ecx, dword ptr [eax]
00305978  51                             push ecx
00305979  8b01                           mov eax, dword ptr [ecx]
0030597b  ff5018                         call dword ptr [eax + 0x18]
0030597e  8906                           mov dword ptr [esi], eax
00305980  83c604                         add esi, 4
00305983  2b7718                         sub esi, dword ptr [edi + 0x18]
00305986  8b4720                         mov eax, dword ptr [edi + 0x20]
00305989  5f                             pop edi
0030598a  8930                           mov dword ptr [eax], esi
0030598c  33c0                           xor eax, eax
0030598e  5e                             pop esi
0030598f  c3                             ret 
00305990  56                             push esi
00305991  57                             push edi
00305992  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305996  8b4710                         mov eax, dword ptr [edi + 0x10]
00305999  8b7718                         mov esi, dword ptr [edi + 0x18]
0030599c  ff7004                         push dword ptr [eax + 4]
0030599f  8b08                           mov ecx, dword ptr [eax]
003059a1  51                             push ecx
003059a2  8b01                           mov eax, dword ptr [ecx]
003059a4  ff501c                         call dword ptr [eax + 0x1c]
003059a7  8906                           mov dword ptr [esi], eax
003059a9  83c604                         add esi, 4
003059ac  2b7718                         sub esi, dword ptr [edi + 0x18]
003059af  8b4720                         mov eax, dword ptr [edi + 0x20]
003059b2  5f                             pop edi
003059b3  8930                           mov dword ptr [eax], esi
003059b5  33c0                           xor eax, eax
003059b7  5e                             pop esi
003059b8  c3                             ret 
003059b9  56                             push esi
003059ba  57                             push edi
003059bb  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003059bf  8b4710                         mov eax, dword ptr [edi + 0x10]
003059c2  8b7718                         mov esi, dword ptr [edi + 0x18]
003059c5  ff7004                         push dword ptr [eax + 4]
003059c8  8b08                           mov ecx, dword ptr [eax]
003059ca  51                             push ecx
003059cb  8b01                           mov eax, dword ptr [ecx]
003059cd  ff5020                         call dword ptr [eax + 0x20]
003059d0  8906                           mov dword ptr [esi], eax
003059d2  83c604                         add esi, 4
003059d5  2b7718                         sub esi, dword ptr [edi + 0x18]
003059d8  8b4720                         mov eax, dword ptr [edi + 0x20]
003059db  5f                             pop edi
003059dc  8930                           mov dword ptr [eax], esi
003059de  33c0                           xor eax, eax
003059e0  5e                             pop esi
003059e1  c3                             ret 
003059e2  56                             push esi
003059e3  57                             push edi
003059e4  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003059e8  8b4710                         mov eax, dword ptr [edi + 0x10]
003059eb  8b7718                         mov esi, dword ptr [edi + 0x18]
003059ee  ff7008                         push dword ptr [eax + 8]
003059f1  8b10                           mov edx, dword ptr [eax]
003059f3  83c004                         add eax, 4
003059f6  ff30                           push dword ptr [eax]
003059f8  52                             push edx
003059f9  8b02                           mov eax, dword ptr [edx]
003059fb  ff5024                         call dword ptr [eax + 0x24]
003059fe  8906                           mov dword ptr [esi], eax
00305a00  83c604                         add esi, 4
00305a03  2b7718                         sub esi, dword ptr [edi + 0x18]
00305a06  8b4720                         mov eax, dword ptr [edi + 0x20]
00305a09  5f                             pop edi
00305a0a  8930                           mov dword ptr [eax], esi
00305a0c  33c0                           xor eax, eax
00305a0e  5e                             pop esi
00305a0f  c3                             ret 
00305a10  53                             push ebx
00305a11  56                             push esi
00305a12  57                             push edi
00305a13  8b7c2410                       mov edi, dword ptr [esp + 0x10]
00305a17  8b4710                         mov eax, dword ptr [edi + 0x10]
00305a1a  8b7718                         mov esi, dword ptr [edi + 0x18]
00305a1d  ff700c                         push dword ptr [eax + 0xc]
00305a20  8b10                           mov edx, dword ptr [eax]
00305a22  83c004                         add eax, 4
00305a25  8b18                           mov ebx, dword ptr [eax]
00305a27  83c004                         add eax, 4
00305a2a  ff30                           push dword ptr [eax]
00305a2c  53                             push ebx
00305a2d  52                             push edx
00305a2e  8b02                           mov eax, dword ptr [edx]
00305a30  ff5028                         call dword ptr [eax + 0x28]
00305a33  8906                           mov dword ptr [esi], eax
00305a35  83c604                         add esi, 4
00305a38  2b7718                         sub esi, dword ptr [edi + 0x18]
00305a3b  8b4720                         mov eax, dword ptr [edi + 0x20]
00305a3e  5f                             pop edi
00305a3f  8930                           mov dword ptr [eax], esi
00305a41  33c0                           xor eax, eax
00305a43  5e                             pop esi
00305a44  5b                             pop ebx
00305a45  c3                             ret 
00305a46  56                             push esi
00305a47  57                             push edi
00305a48  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305a4c  8b7718                         mov esi, dword ptr [edi + 0x18]
00305a4f  8b4710                         mov eax, dword ptr [edi + 0x10]
00305a52  8b00                           mov eax, dword ptr [eax]
00305a54  50                             push eax
00305a55  8b00                           mov eax, dword ptr [eax]
00305a57  ff502c                         call dword ptr [eax + 0x2c]
00305a5a  8906                           mov dword ptr [esi], eax
00305a5c  83c604                         add esi, 4
00305a5f  2b7718                         sub esi, dword ptr [edi + 0x18]
00305a62  8b4720                         mov eax, dword ptr [edi + 0x20]
00305a65  5f                             pop edi
00305a66  8930                           mov dword ptr [eax], esi
00305a68  33c0                           xor eax, eax
00305a6a  5e                             pop esi
00305a6b  c3                             ret 
00305a6c  56                             push esi
00305a6d  57                             push edi
00305a6e  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305a72  8b4710                         mov eax, dword ptr [edi + 0x10]
00305a75  8b7718                         mov esi, dword ptr [edi + 0x18]
00305a78  ff7004                         push dword ptr [eax + 4]
00305a7b  ff30                           push dword ptr [eax]
00305a7d  e8a7b2dfff                     call 0x100d29
00305a82  83c408                         add esp, 8
00305a85  8906                           mov dword ptr [esi], eax
00305a87  83c604                         add esi, 4
00305a8a  8b4720                         mov eax, dword ptr [edi + 0x20]
00305a8d  2b7718                         sub esi, dword ptr [edi + 0x18]
00305a90  5f                             pop edi
00305a91  8930                           mov dword ptr [eax], esi
00305a93  33c0                           xor eax, eax
00305a95  5e                             pop esi
00305a96  c3                             ret 
00305a97  55                             push ebp
00305a98  8bec                           mov ebp, esp
00305a9a  83ec08                         sub esp, 8
00305a9d  56                             push esi
00305a9e  57                             push edi
00305a9f  8b7d08                         mov edi, dword ptr [ebp + 8]
00305aa2  8b7718                         mov esi, dword ptr [edi + 0x18]
00305aa5  8b4710                         mov eax, dword ptr [edi + 0x10]
00305aa8  8b08                           mov ecx, dword ptr [eax]
00305aaa  894df8                         mov dword ptr [ebp - 8], ecx
00305aad  33c9                           xor ecx, ecx
00305aaf  33d2                           xor edx, edx
00305ab1  8b45f8                         mov eax, dword ptr [ebp - 8]
00305ab4  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0014, operand=14002a00
00305aba  8945fc                         mov dword ptr [ebp - 4], eax
00305abd  837dfc01                       cmp dword ptr [ebp - 4], 1
00305ac1  1bc0                           sbb eax, eax
00305ac3  40                             inc eax
00305ac4  8906                           mov dword ptr [esi], eax
00305ac6  83c604                         add esi, 4
00305ac9  2b7718                         sub esi, dword ptr [edi + 0x18]
00305acc  8b4720                         mov eax, dword ptr [edi + 0x20]
00305acf  5f                             pop edi
00305ad0  8930                           mov dword ptr [eax], esi
00305ad2  33c0                           xor eax, eax
00305ad4  5e                             pop esi
00305ad5  8be5                           mov esp, ebp
00305ad7  5d                             pop ebp
00305ad8  c3                             ret 
00305ad9  53                             push ebx
00305ada  56                             push esi
00305adb  8b5c240c                       mov ebx, dword ptr [esp + 0xc]
00305adf  57                             push edi
00305ae0  55                             push ebp
00305ae1  8b4310                         mov eax, dword ptr [ebx + 0x10]
00305ae4  8b7b18                         mov edi, dword ptr [ebx + 0x18]
00305ae7  8b30                           mov esi, dword ptr [eax]
00305ae9  8bee                           mov ebp, esi
00305aeb  8b4004                         mov eax, dword ptr [eax + 4]
00305aee  81e500f0ffff                   and ebp, 0xfffff000
00305af4  6a08                           push 8
00305af6  2bc5                           sub eax, ebp
00305af8  8d8430ff0f0000                 lea eax, [eax + esi + 0xfff]
00305aff  99                             cdq 
00305b00  81e2ff0f0000                   and edx, 0xfff
00305b06  03c2                           add eax, edx
00305b08  c1f80c                         sar eax, 0xc
00305b0b  50                             push eax
00305b0c  6800000680                     push 0x80060000
00305b11  e806a5efff                     call 0x20001c
00305b16  83c40c                         add esp, 0xc
00305b19  83f8ff                         cmp eax, -1
00305b1c  740a                           je 0x305b28
00305b1e  85c0                           test eax, eax
00305b20  7406                           je 0x305b28
00305b22  2bc5                           sub eax, ebp
00305b24  03c6                           add eax, esi
00305b26  eb02                           jmp 0x305b2a
00305b28  33c0                           xor eax, eax
00305b2a  5d                             pop ebp
00305b2b  8907                           mov dword ptr [edi], eax
00305b2d  83c704                         add edi, 4
00305b30  8b4320                         mov eax, dword ptr [ebx + 0x20]
00305b33  2b7b18                         sub edi, dword ptr [ebx + 0x18]
00305b36  8938                           mov dword ptr [eax], edi
00305b38  33c0                           xor eax, eax
00305b3a  5f                             pop edi
00305b3b  5e                             pop esi
00305b3c  5b                             pop ebx
00305b3d  c3                             ret 
00305b3e  55                             push ebp
00305b3f  8bec                           mov ebp, esp
00305b41  83ec18                         sub esp, 0x18
00305b44  53                             push ebx
00305b45  56                             push esi
00305b46  57                             push edi
00305b47  8b7d08                         mov edi, dword ptr [ebp + 8]
00305b4a  8b5710                         mov edx, dword ptr [edi + 0x10]
00305b4d  8b7718                         mov esi, dword ptr [edi + 0x18]
00305b50  8b1a                           mov ebx, dword ptr [edx]
00305b52  83c204                         add edx, 4
00305b55  8b02                           mov eax, dword ptr [edx]
00305b57  8b5204                         mov edx, dword ptr [edx + 4]
00305b5a  8bc8                           mov ecx, eax
00305b5c  81e100f0ffff                   and ecx, 0xfffff000
00305b62  2bd1                           sub edx, ecx
00305b64  c1e90c                         shr ecx, 0xc
00305b67  8d8402ff0f0000                 lea eax, [edx + eax + 0xfff]
00305b6e  99                             cdq 
00305b6f  c1eb0c                         shr ebx, 0xc
00305b72  81e2ff0f0000                   and edx, 0xfff
00305b78  03c2                           add eax, edx
00305b7a  c1f80c                         sar eax, 0xc
00305b7d  8bd0                           mov edx, eax
00305b7f  33c0                           xor eax, eax
00305b81  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0157, operand=57010100
00305b87  8945e8                         mov dword ptr [ebp - 0x18], eax
00305b8a  8b45e8                         mov eax, dword ptr [ebp - 0x18]
00305b8d  8955ec                         mov dword ptr [ebp - 0x14], edx
00305b90  895df0                         mov dword ptr [ebp - 0x10], ebx
00305b93  8945f4                         mov dword ptr [ebp - 0xc], eax
00305b96  894df8                         mov dword ptr [ebp - 8], ecx
00305b99  33c0                           xor eax, eax
00305b9b  33c9                           xor ecx, ecx
00305b9d  33d2                           xor edx, edx
00305b9f  ff75ec                         push dword ptr [ebp - 0x14]
00305ba2  ff75f0                         push dword ptr [ebp - 0x10]
00305ba5  ff75f4                         push dword ptr [ebp - 0xc]
00305ba8  ff75f8                         push dword ptr [ebp - 8]
00305bab  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0125, operand=25010100
00305bb1  83c410                         add esp, 0x10
00305bb4  8945fc                         mov dword ptr [ebp - 4], eax
00305bb7  837dfc01                       cmp dword ptr [ebp - 4], 1
00305bbb  1bc0                           sbb eax, eax
00305bbd  40                             inc eax
00305bbe  8906                           mov dword ptr [esi], eax
00305bc0  83c604                         add esi, 4
00305bc3  2b7718                         sub esi, dword ptr [edi + 0x18]
00305bc6  8b4720                         mov eax, dword ptr [edi + 0x20]
00305bc9  5f                             pop edi
00305bca  8930                           mov dword ptr [eax], esi
00305bcc  33c0                           xor eax, eax
00305bce  5e                             pop esi
00305bcf  5b                             pop ebx
00305bd0  8be5                           mov esp, ebp
00305bd2  5d                             pop ebp
00305bd3  c3                             ret 
00305bd4  56                             push esi
00305bd5  57                             push edi
00305bd6  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305bda  8b4710                         mov eax, dword ptr [edi + 0x10]
00305bdd  8b7718                         mov esi, dword ptr [edi + 0x18]
00305be0  8b10                           mov edx, dword ptr [eax]
00305be2  8b4004                         mov eax, dword ptr [eax + 4]
00305be5  8bca                           mov ecx, edx
00305be7  81e100f0ffff                   and ecx, 0xfffff000
00305bed  2bc1                           sub eax, ecx
00305bef  6a00                           push 0
00305bf1  c1e90c                         shr ecx, 0xc
00305bf4  8d8410ff0f0000                 lea eax, [eax + edx + 0xfff]
00305bfb  99                             cdq 
00305bfc  81e2ff0f0000                   and edx, 0xfff
00305c02  03c2                           add eax, edx
00305c04  c1f80c                         sar eax, 0xc
00305c07  50                             push eax
00305c08  51                             push ecx
00305c09  e816a4efff                     call 0x200024
00305c0e  83c40c                         add esp, 0xc
00305c11  83f801                         cmp eax, 1
00305c14  1bc0                           sbb eax, eax
00305c16  40                             inc eax
00305c17  8906                           mov dword ptr [esi], eax
00305c19  83c604                         add esi, 4
00305c1c  2b7718                         sub esi, dword ptr [edi + 0x18]
00305c1f  8b4720                         mov eax, dword ptr [edi + 0x20]
00305c22  5f                             pop edi
00305c23  8930                           mov dword ptr [eax], esi
00305c25  33c0                           xor eax, eax
00305c27  5e                             pop esi
00305c28  c3                             ret 
00305c29  55                             push ebp
00305c2a  8bec                           mov ebp, esp
00305c2c  83ec24                         sub esp, 0x24
00305c2f  53                             push ebx
00305c30  56                             push esi
00305c31  57                             push edi
00305c32  8b7d08                         mov edi, dword ptr [ebp + 8]
00305c35  8b4710                         mov eax, dword ptr [edi + 0x10]
00305c38  8b7718                         mov esi, dword ptr [edi + 0x18]
00305c3b  8b10                           mov edx, dword ptr [eax]
00305c3d  8b4004                         mov eax, dword ptr [eax + 4]
00305c40  8bca                           mov ecx, edx
00305c42  81e100f0ffff                   and ecx, 0xfffff000
00305c48  2bc1                           sub eax, ecx
00305c4a  c1e90c                         shr ecx, 0xc
00305c4d  8d8410ff0f0000                 lea eax, [eax + edx + 0xfff]
00305c54  99                             cdq 
00305c55  81e2ff0f0000                   and edx, 0xfff
00305c5b  894dfc                         mov dword ptr [ebp - 4], ecx
00305c5e  03c2                           add eax, edx
00305c60  c1f80c                         sar eax, 0xc
00305c63  8945f8                         mov dword ptr [ebp - 8], eax
00305c66  a138021000                     mov eax, dword ptr [0x100238]
00305c6b  c1e80c                         shr eax, 0xc
00305c6e  8945e0                         mov dword ptr [ebp - 0x20], eax
00305c71  33c0                           xor eax, eax
00305c73  33c9                           xor ecx, ecx
00305c75  33d2                           xor edx, edx
00305c77  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0135, operand=35010100
00305c7d  6a00                           push 0
00305c7f  ff75f8                         push dword ptr [ebp - 8]
00305c82  ff75fc                         push dword ptr [ebp - 4]
00305c85  e89aa3efff                     call 0x200024
00305c8a  83c40c                         add esp, 0xc
00305c8d  83f801                         cmp eax, 1
00305c90  1bdb                           sbb ebx, ebx
00305c92  43                             inc ebx
00305c93  7458                           je 0x305ced
00305c95  8b45f8                         mov eax, dword ptr [ebp - 8]
00305c98  ff4df8                         dec dword ptr [ebp - 8]
00305c9b  85c0                           test eax, eax
00305c9d  744e                           je 0x305ced
00305c9f  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00305ca2  ff45fc                         inc dword ptr [ebp - 4]
00305ca5  33c0                           xor eax, eax
00305ca7  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0157, operand=57010100
00305cad  8945dc                         mov dword ptr [ebp - 0x24], eax
00305cb0  8b45dc                         mov eax, dword ptr [ebp - 0x24]
00305cb3  894de8                         mov dword ptr [ebp - 0x18], ecx
00305cb6  8b4de0                         mov ecx, dword ptr [ebp - 0x20]
00305cb9  8945ec                         mov dword ptr [ebp - 0x14], eax
00305cbc  c745e401000000                 mov dword ptr [ebp - 0x1c], 1
00305cc3  894df0                         mov dword ptr [ebp - 0x10], ecx
00305cc6  33c0                           xor eax, eax
00305cc8  33c9                           xor ecx, ecx
00305cca  33d2                           xor edx, edx
00305ccc  ff75e4                         push dword ptr [ebp - 0x1c]
00305ccf  ff75e8                         push dword ptr [ebp - 0x18]
00305cd2  ff75ec                         push dword ptr [ebp - 0x14]
00305cd5  ff75f0                         push dword ptr [ebp - 0x10]
00305cd8  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0125, operand=25010100
00305cde  83c410                         add esp, 0x10
00305ce1  8945f4                         mov dword ptr [ebp - 0xc], eax
00305ce4  837df401                       cmp dword ptr [ebp - 0xc], 1
00305ce8  1bdb                           sbb ebx, ebx
00305cea  43                             inc ebx
00305ceb  75a8                           jne 0x305c95
00305ced  33c0                           xor eax, eax
00305cef  33c9                           xor ecx, ecx
00305cf1  33d2                           xor edx, edx
00305cf3  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0136, operand=36010100
00305cf9  891e                           mov dword ptr [esi], ebx
00305cfb  83c604                         add esi, 4
00305cfe  2b7718                         sub esi, dword ptr [edi + 0x18]
00305d01  8b4720                         mov eax, dword ptr [edi + 0x20]
00305d04  5f                             pop edi
00305d05  8930                           mov dword ptr [eax], esi
00305d07  33c0                           xor eax, eax
00305d09  5e                             pop esi
00305d0a  5b                             pop ebx
00305d0b  8be5                           mov esp, ebp
00305d0d  5d                             pop ebp
00305d0e  c3                             ret 
00305d0f  56                             push esi
00305d10  57                             push edi
00305d11  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00305d15  6a00                           push 0
00305d17  8b7718                         mov esi, dword ptr [edi + 0x18]
00305d1a  8b4710                         mov eax, dword ptr [edi + 0x10]
00305d1d  8b00                           mov eax, dword ptr [eax]
00305d1f  2500f0ffff                     and eax, 0xfffff000
00305d24  50                             push eax
00305d25  e8eaa2efff                     call 0x200014
00305d2a  83c408                         add esp, 8
00305d2d  8906                           mov dword ptr [esi], eax
00305d2f  83c604                         add esi, 4
00305d32  8b4720                         mov eax, dword ptr [edi + 0x20]
00305d35  2b7718                         sub esi, dword ptr [edi + 0x18]
00305d38  5f                             pop edi
00305d39  8930                           mov dword ptr [eax], esi
00305d3b  33c0                           xor eax, eax
00305d3d  5e                             pop esi
00305d3e  c3                             ret 
00305d3f  55                             push ebp
00305d40  8b442408                       mov eax, dword ptr [esp + 8]
00305d44  8bec                           mov ebp, esp
00305d46  83ec14                         sub esp, 0x14
00305d49  8b4810                         mov ecx, dword ptr [eax + 0x10]
00305d4c  8b5018                         mov edx, dword ptr [eax + 0x18]
00305d4f  53                             push ebx
00305d50  8955ec                         mov dword ptr [ebp - 0x14], edx
00305d53  56                             push esi
00305d54  8b01                           mov eax, dword ptr [ecx]
00305d56  57                             push edi
00305d57  83c104                         add ecx, 4
00305d5a  8b11                           mov edx, dword ptr [ecx]
00305d5c  8b790c                         mov edi, dword ptr [ecx + 0xc]
00305d5f  83c104                         add ecx, 4
00305d62  8b31                           mov esi, dword ptr [ecx]
00305d64  83c104                         add ecx, 4
00305d67  8975f0                         mov dword ptr [ebp - 0x10], esi
00305d6a  8b31                           mov esi, dword ptr [ecx]
00305d6c  8bc8                           mov ecx, eax
00305d6e  81e100f0ffff                   and ecx, 0xfffff000
00305d74  2bd1                           sub edx, ecx
00305d76  c1e90c                         shr ecx, 0xc
00305d79  8d8402ff0f0000                 lea eax, [edx + eax + 0xfff]
00305d80  99                             cdq 
00305d81  81e2ff0f0000                   and edx, 0xfff
00305d87  894df4                         mov dword ptr [ebp - 0xc], ecx
00305d8a  03c2                           add eax, edx
00305d8c  c1f80c                         sar eax, 0xc
00305d8f  8945f8                         mov dword ptr [ebp - 8], eax
00305d92  48                             dec eax
00305d93  99                             cdq 
00305d94  81e2ff030000                   and edx, 0x3ff
00305d9a  33db                           xor ebx, ebx
00305d9c  03c2                           add eax, edx
00305d9e  891e                           mov dword ptr [esi], ebx
00305da0  c1f80a                         sar eax, 0xa
00305da3  40                             inc eax
00305da4  8945fc                         mov dword ptr [ebp - 4], eax
00305da7  8b45f0                         mov eax, dword ptr [ebp - 0x10]
00305daa  0c0e                           or al, 0xe
00305dac  50                             push eax
00305dad  56                             push esi
00305dae  68ffffff00                     push 0xffffff
00305db3  53                             push ebx
00305db4  53                             push ebx
00305db5  e84ea2efff                     call 0x200008
00305dba  50                             push eax
00305dbb  6a01                           push 1
00305dbd  ff75fc                         push dword ptr [ebp - 4]
00305dc0  e83ba2efff                     call 0x200000
00305dc5  83c420                         add esp, 0x20
00305dc8  8907                           mov dword ptr [edi], eax
00305dca  8b06                           mov eax, dword ptr [esi]
00305dcc  83f801                         cmp eax, 1
00305dcf  1bc9                           sbb ecx, ecx
00305dd1  41                             inc ecx
00305dd2  894dfc                         mov dword ptr [ebp - 4], ecx
00305dd5  3bcb                           cmp ecx, ebx
00305dd7  742e                           je 0x305e07
00305dd9  ff75f0                         push dword ptr [ebp - 0x10]
00305ddc  ff75f8                         push dword ptr [ebp - 8]
00305ddf  ff75f4                         push dword ptr [ebp - 0xc]
00305de2  2500f0ffff                     and eax, 0xfffff000
00305de7  8906                           mov dword ptr [esi], eax
00305de9  e84ea2efff                     call 0x20003c
00305dee  83c40c                         add esp, 0xc
00305df1  8945fc                         mov dword ptr [ebp - 4], eax
00305df4  3bc3                           cmp eax, ebx
00305df6  750f                           jne 0x305e07
00305df8  53                             push ebx
00305df9  ff37                           push dword ptr [edi]
00305dfb  e814a2efff                     call 0x200014
00305e00  83c408                         add esp, 8
00305e03  891f                           mov dword ptr [edi], ebx
00305e05  891e                           mov dword ptr [esi], ebx
00305e07  33db                           xor ebx, ebx
00305e09  395dfc                         cmp dword ptr [ebp - 4], ebx
00305e0c  7438                           je 0x305e46
00305e0e  53                             push ebx
00305e0f  ff37                           push dword ptr [edi]
00305e11  ff75f8                         push dword ptr [ebp - 8]
00305e14  ff75f4                         push dword ptr [ebp - 0xc]
00305e17  e818a2efff                     call 0x200034
00305e1c  83c410                         add esp, 0x10
00305e1f  8945fc                         mov dword ptr [ebp - 4], eax
00305e22  3bc3                           cmp eax, ebx
00305e24  7520                           jne 0x305e46
00305e26  ff75f0                         push dword ptr [ebp - 0x10]
00305e29  ff75f8                         push dword ptr [ebp - 8]
00305e2c  ff75f4                         push dword ptr [ebp - 0xc]
00305e2f  e8f8a1efff                     call 0x20002c
00305e34  83c40c                         add esp, 0xc
00305e37  53                             push ebx
00305e38  ff37                           push dword ptr [edi]
00305e3a  e8d5a1efff                     call 0x200014
00305e3f  83c408                         add esp, 8
00305e42  891f                           mov dword ptr [edi], ebx
00305e44  891e                           mov dword ptr [esi], ebx
00305e46  8b45ec                         mov eax, dword ptr [ebp - 0x14]
00305e49  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00305e4c  8908                           mov dword ptr [eax], ecx
00305e4e  8d4804                         lea ecx, [eax + 4]
00305e51  8b4508                         mov eax, dword ptr [ebp + 8]
00305e54  5f                             pop edi
00305e55  5e                             pop esi
00305e56  5b                             pop ebx
00305e57  2b4818                         sub ecx, dword ptr [eax + 0x18]
00305e5a  8b5020                         mov edx, dword ptr [eax + 0x20]
00305e5d  33c0                           xor eax, eax
00305e5f  890a                           mov dword ptr [edx], ecx
00305e61  8be5                           mov esp, ebp
00305e63  5d                             pop ebp
00305e64  c3                             ret 
00305e65  53                             push ebx
00305e66  56                             push esi
00305e67  8b74240c                       mov esi, dword ptr [esp + 0xc]
00305e6b  57                             push edi
00305e6c  55                             push ebp
00305e6d  8b6e10                         mov ebp, dword ptr [esi + 0x10]
00305e70  8b7e18                         mov edi, dword ptr [esi + 0x18]
00305e73  8b4500                         mov eax, dword ptr [ebp]
00305e76  8b5d0c                         mov ebx, dword ptr [ebp + 0xc]
00305e79  83c504                         add ebp, 4
00305e7c  8bc8                           mov ecx, eax
00305e7e  8b5500                         mov edx, dword ptr [ebp]
00305e81  83c504                         add ebp, 4
00305e84  81e100f0ffff                   and ecx, 0xfffff000
00305e8a  2bd1                           sub edx, ecx
00305e8c  ff7500                         push dword ptr [ebp]
00305e8f  c1e90c                         shr ecx, 0xc
00305e92  8d8402ff0f0000                 lea eax, [edx + eax + 0xfff]
00305e99  99                             cdq 
00305e9a  81e2ff0f0000                   and edx, 0xfff
00305ea0  03c2                           add eax, edx
00305ea2  c1f80c                         sar eax, 0xc
00305ea5  50                             push eax
00305ea6  51                             push ecx
00305ea7  e880a1efff                     call 0x20002c
00305eac  83c40c                         add esp, 0xc
00305eaf  8be8                           mov ebp, eax
00305eb1  85ed                           test ebp, ebp
00305eb3  740b                           je 0x305ec0
00305eb5  6a00                           push 0
00305eb7  53                             push ebx
00305eb8  e857a1efff                     call 0x200014
00305ebd  83c408                         add esp, 8
00305ec0  892f                           mov dword ptr [edi], ebp
00305ec2  83c704                         add edi, 4
00305ec5  2b7e18                         sub edi, dword ptr [esi + 0x18]
00305ec8  8b4620                         mov eax, dword ptr [esi + 0x20]
00305ecb  5d                             pop ebp
00305ecc  8938                           mov dword ptr [eax], edi
00305ece  33c0                           xor eax, eax
00305ed0  5f                             pop edi
00305ed1  5e                             pop esi
00305ed2  5b                             pop ebx
00305ed3  c3                             ret 
00305ed4  55                             push ebp
00305ed5  8b442408                       mov eax, dword ptr [esp + 8]
00305ed9  8bec                           mov ebp, esp
00305edb  83c018                         add eax, 0x18
00305ede  83ec28                         sub esp, 0x28
00305ee1  8b50f8                         mov edx, dword ptr [eax - 8]
00305ee4  8945fc                         mov dword ptr [ebp - 4], eax
00305ee7  53                             push ebx
00305ee8  56                             push esi
00305ee9  57                             push edi
00305eea  8b30                           mov esi, dword ptr [eax]
00305eec  8b3a                           mov edi, dword ptr [edx]
00305eee  8b4208                         mov eax, dword ptr [edx + 8]
00305ef1  83c204                         add edx, 4
00305ef4  8b1a                           mov ebx, dword ptr [edx]
00305ef6  8bcb                           mov ecx, ebx
00305ef8  81e100f0ffff                   and ecx, 0xfffff000
00305efe  2bc1                           sub eax, ecx
00305f00  c1e90c                         shr ecx, 0xc
00305f03  8d8418ff0f0000                 lea eax, [eax + ebx + 0xfff]
00305f0a  c1ef0c                         shr edi, 0xc
00305f0d  894df8                         mov dword ptr [ebp - 8], ecx
00305f10  99                             cdq 
00305f11  81e2ff0f0000                   and edx, 0xfff
00305f17  03c2                           add eax, edx
00305f19  c1f80c                         sar eax, 0xc
00305f1c  8945f4                         mov dword ptr [ebp - 0xc], eax
00305f1f  33c0                           xor eax, eax
00305f21  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0157, operand=57010100
00305f27  8945d8                         mov dword ptr [ebp - 0x28], eax
00305f2a  8b5df4                         mov ebx, dword ptr [ebp - 0xc]
00305f2d  8b45d8                         mov eax, dword ptr [ebp - 0x28]
00305f30  8b4df8                         mov ecx, dword ptr [ebp - 8]
00305f33  895ddc                         mov dword ptr [ebp - 0x24], ebx
00305f36  897de0                         mov dword ptr [ebp - 0x20], edi
00305f39  8945e4                         mov dword ptr [ebp - 0x1c], eax
00305f3c  894de8                         mov dword ptr [ebp - 0x18], ecx
00305f3f  33c0                           xor eax, eax
00305f41  33c9                           xor ecx, ecx
00305f43  33d2                           xor edx, edx
00305f45  ff75dc                         push dword ptr [ebp - 0x24]
00305f48  ff75e0                         push dword ptr [ebp - 0x20]
00305f4b  ff75e4                         push dword ptr [ebp - 0x1c]
00305f4e  ff75e8                         push dword ptr [ebp - 0x18]
00305f51  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0125, operand=25010100
00305f57  83c410                         add esp, 0x10
00305f5a  8945ec                         mov dword ptr [ebp - 0x14], eax
00305f5d  837dec00                       cmp dword ptr [ebp - 0x14], 0
00305f61  7414                           je 0x305f77
00305f63  6a00                           push 0
00305f65  53                             push ebx
00305f66  57                             push edi
00305f67  e8b8a0efff                     call 0x200024
00305f6c  83c40c                         add esp, 0xc
00305f6f  c70600000000                   mov dword ptr [esi], 0
00305f75  eb66                           jmp 0x305fdd
00305f77  33c0                           xor eax, eax
00305f79  33c9                           xor ecx, ecx
00305f7b  33d2                           xor edx, edx
00305f7d  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0135, operand=35010100
00305f83  bb01000000                     mov ebx, 1
00305f88  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00305f8b  ff4df4                         dec dword ptr [ebp - 0xc]
00305f8e  85c0                           test eax, eax
00305f90  743d                           je 0x305fcf
00305f92  8b45f8                         mov eax, dword ptr [ebp - 8]
00305f95  6a00                           push 0
00305f97  8d4df0                         lea ecx, [ebp - 0x10]
00305f9a  ff45f8                         inc dword ptr [ebp - 8]
00305f9d  51                             push ecx
00305f9e  6a01                           push 1
00305fa0  50                             push eax
00305fa1  e88ea0efff                     call 0x200034
00305fa6  83c410                         add esp, 0x10
00305fa9  8bd8                           mov ebx, eax
00305fab  85db                           test ebx, ebx
00305fad  7420                           je 0x305fcf
00305faf  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
00305fb2  8bc7                           mov eax, edi
00305fb4  c1e90c                         shr ecx, 0xc
00305fb7  47                             inc edi
00305fb8  6800000600                     push 0x60000
00305fbd  51                             push ecx
00305fbe  6a01                           push 1
00305fc0  50                             push eax
00305fc1  e87ea0efff                     call 0x200044
00305fc6  83c410                         add esp, 0x10
00305fc9  8bd8                           mov ebx, eax
00305fcb  85db                           test ebx, ebx
00305fcd  75b9                           jne 0x305f88
00305fcf  33c0                           xor eax, eax
00305fd1  33c9                           xor ecx, ecx
00305fd3  33d2                           xor edx, edx
00305fd5  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0136, operand=36010100
00305fdb  891e                           mov dword ptr [esi], ebx
00305fdd  83c604                         add esi, 4
00305fe0  8b45fc                         mov eax, dword ptr [ebp - 4]
00305fe3  8b4d08                         mov ecx, dword ptr [ebp + 8]
00305fe6  5f                             pop edi
00305fe7  2b30                           sub esi, dword ptr [eax]
00305fe9  8b4120                         mov eax, dword ptr [ecx + 0x20]
00305fec  8930                           mov dword ptr [eax], esi
00305fee  33c0                           xor eax, eax
00305ff0  5e                             pop esi
00305ff1  5b                             pop ebx
00305ff2  8be5                           mov esp, ebp
00305ff4  5d                             pop ebp
00305ff5  c3                             ret 
00305ff6  55                             push ebp
00305ff7  8bec                           mov ebp, esp
00305ff9  83ec0c                         sub esp, 0xc
00305ffc  53                             push ebx
00305ffd  56                             push esi
00305ffe  57                             push edi
00305fff  8b7d08                         mov edi, dword ptr [ebp + 8]
00306002  8b4710                         mov eax, dword ptr [edi + 0x10]
00306005  8b7718                         mov esi, dword ptr [edi + 0x18]
00306008  8b10                           mov edx, dword ptr [eax]
0030600a  8b4004                         mov eax, dword ptr [eax + 4]
0030600d  8bca                           mov ecx, edx
0030600f  81e100f0ffff                   and ecx, 0xfffff000
00306015  2bc1                           sub eax, ecx
00306017  c1e90c                         shr ecx, 0xc
0030601a  8d8410ff0f0000                 lea eax, [eax + edx + 0xfff]
00306021  99                             cdq 
00306022  81e2ff0f0000                   and edx, 0xfff
00306028  894dfc                         mov dword ptr [ebp - 4], ecx
0030602b  03c2                           add eax, edx
0030602d  c1f80c                         sar eax, 0xc
00306030  8945f8                         mov dword ptr [ebp - 8], eax
00306033  e814a0efff                     call 0x20004c
00306038  8945f4                         mov dword ptr [ebp - 0xc], eax
0030603b  33c0                           xor eax, eax
0030603d  33c9                           xor ecx, ecx
0030603f  33d2                           xor edx, edx
00306041  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0135, operand=35010100
00306047  6a00                           push 0
00306049  ff75f8                         push dword ptr [ebp - 8]
0030604c  ff75fc                         push dword ptr [ebp - 4]
0030604f  e8d09fefff                     call 0x200024
00306054  83c40c                         add esp, 0xc
00306057  83f801                         cmp eax, 1
0030605a  1bdb                           sbb ebx, ebx
0030605c  43                             inc ebx
0030605d  7418                           je 0x306077
0030605f  6800000600                     push 0x60000
00306064  ff75f4                         push dword ptr [ebp - 0xc]
00306067  ff75f8                         push dword ptr [ebp - 8]
0030606a  ff75fc                         push dword ptr [ebp - 4]
0030606d  e8d29fefff                     call 0x200044
00306072  83c410                         add esp, 0x10
00306075  8bd8                           mov ebx, eax
00306077  33c0                           xor eax, eax
00306079  33c9                           xor ecx, ecx
0030607b  33d2                           xor edx, edx
0030607d  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0136, operand=36010100
00306083  891e                           mov dword ptr [esi], ebx
00306085  83c604                         add esi, 4
00306088  2b7718                         sub esi, dword ptr [edi + 0x18]
0030608b  8b4720                         mov eax, dword ptr [edi + 0x20]
0030608e  5f                             pop edi
0030608f  8930                           mov dword ptr [eax], esi
00306091  33c0                           xor eax, eax
00306093  5e                             pop esi
00306094  5b                             pop ebx
00306095  8be5                           mov esp, ebp
00306097  5d                             pop ebp
00306098  c3                             ret 
00306099  83ec04                         sub esp, 4
0030609c  53                             push ebx
0030609d  56                             push esi
0030609e  57                             push edi
0030609f  55                             push ebp
003060a0  8b7c2418                       mov edi, dword ptr [esp + 0x18]
003060a4  8b6f10                         mov ebp, dword ptr [edi + 0x10]
003060a7  8b7718                         mov esi, dword ptr [edi + 0x18]
003060aa  33c9                           xor ecx, ecx
003060ac  8b5500                         mov edx, dword ptr [ebp]
003060af  8b450c                         mov eax, dword ptr [ebp + 0xc]
003060b2  83c504                         add ebp, 4
003060b5  8b5d00                         mov ebx, dword ptr [ebp]
003060b8  83c504                         add ebp, 4
003060bb  394d00                         cmp dword ptr [ebp], ecx
003060be  7405                           je 0x3060c5
003060c0  b901000000                     mov ecx, 1
003060c5  85c0                           test eax, eax
003060c7  7403                           je 0x3060cc
003060c9  80c902                         or cl, 2
003060cc  8d442410                       lea eax, [esp + 0x10]
003060d0  51                             push ecx
003060d1  50                             push eax
003060d2  53                             push ebx
003060d3  52                             push edx
003060d4  6a00                           push 0
003060d6  e8799fefff                     call 0x200054
003060db  83c414                         add esp, 0x14
003060de  8906                           mov dword ptr [esi], eax
003060e0  83c604                         add esi, 4
003060e3  8b442410                       mov eax, dword ptr [esp + 0x10]
003060e7  5d                             pop ebp
003060e8  8906                           mov dword ptr [esi], eax
003060ea  83c604                         add esi, 4
003060ed  8b4720                         mov eax, dword ptr [edi + 0x20]
003060f0  2b7718                         sub esi, dword ptr [edi + 0x18]
003060f3  5f                             pop edi
003060f4  8930                           mov dword ptr [eax], esi
003060f6  33c0                           xor eax, eax
003060f8  5e                             pop esi
003060f9  5b                             pop ebx
003060fa  83c404                         add esp, 4
003060fd  c3                             ret 
003060fe  83ec04                         sub esp, 4
00306101  53                             push ebx
00306102  56                             push esi
00306103  57                             push edi
00306104  8b7c2414                       mov edi, dword ptr [esp + 0x14]
00306108  8b5f10                         mov ebx, dword ptr [edi + 0x10]
0030610b  8b7718                         mov esi, dword ptr [edi + 0x18]
0030610e  8d44240c                       lea eax, [esp + 0xc]
00306112  8b0b                           mov ecx, dword ptr [ebx]
00306114  ff730c                         push dword ptr [ebx + 0xc]
00306117  50                             push eax
00306118  83c304                         add ebx, 4
0030611b  8b13                           mov edx, dword ptr [ebx]
0030611d  83c304                         add ebx, 4
00306120  ff33                           push dword ptr [ebx]
00306122  52                             push edx
00306123  51                             push ecx
00306124  e8339fefff                     call 0x20005c
00306129  83c414                         add esp, 0x14
0030612c  8906                           mov dword ptr [esi], eax
0030612e  83c604                         add esi, 4
00306131  8b4c240c                       mov ecx, dword ptr [esp + 0xc]
00306135  890e                           mov dword ptr [esi], ecx
00306137  83c604                         add esi, 4
0030613a  2b7718                         sub esi, dword ptr [edi + 0x18]
0030613d  8b4720                         mov eax, dword ptr [edi + 0x20]
00306140  5f                             pop edi
00306141  8930                           mov dword ptr [eax], esi
00306143  33c0                           xor eax, eax
00306145  5e                             pop esi
00306146  5b                             pop ebx
00306147  83c404                         add esp, 4
0030614a  c3                             ret 
0030614b  56                             push esi
0030614c  57                             push edi
0030614d  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00306151  8b4710                         mov eax, dword ptr [edi + 0x10]
00306154  8b7718                         mov esi, dword ptr [edi + 0x18]
00306157  ff7008                         push dword ptr [eax + 8]
0030615a  8b10                           mov edx, dword ptr [eax]
0030615c  83c004                         add eax, 4
0030615f  ff30                           push dword ptr [eax]
00306161  52                             push edx
00306162  e8fd9eefff                     call 0x200064
00306167  83c40c                         add esp, 0xc
0030616a  c70601000000                   mov dword ptr [esi], 1
00306170  83c604                         add esi, 4
00306173  8b4720                         mov eax, dword ptr [edi + 0x20]
00306176  2b7718                         sub esi, dword ptr [edi + 0x18]
00306179  5f                             pop edi
0030617a  8930                           mov dword ptr [eax], esi
0030617c  33c0                           xor eax, eax
0030617e  5e                             pop esi
0030617f  c3                             ret 
00306180  56                             push esi
00306181  57                             push edi
00306182  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00306186  8b7718                         mov esi, dword ptr [edi + 0x18]
00306189  8b4710                         mov eax, dword ptr [edi + 0x10]
0030618c  ff30                           push dword ptr [eax]
0030618e  e8d99eefff                     call 0x20006c
00306193  83c404                         add esp, 4
00306196  c70601000000                   mov dword ptr [esi], 1
0030619c  83c604                         add esi, 4
0030619f  8b4720                         mov eax, dword ptr [edi + 0x20]
003061a2  2b7718                         sub esi, dword ptr [edi + 0x18]
003061a5  5f                             pop edi
003061a6  8930                           mov dword ptr [eax], esi
003061a8  33c0                           xor eax, eax
003061aa  5e                             pop esi
003061ab  c3                             ret 
003061ac  83ec04                         sub esp, 4
003061af  8d4c2400                       lea ecx, [esp]
003061b3  56                             push esi
003061b4  57                             push edi
003061b5  51                             push ecx
003061b6  8b7c2414                       mov edi, dword ptr [esp + 0x14]
003061ba  8b7718                         mov esi, dword ptr [edi + 0x18]
003061bd  8b4710                         mov eax, dword ptr [edi + 0x10]
003061c0  ff30                           push dword ptr [eax]
003061c2  e8ad9eefff                     call 0x200074
003061c7  8b4c2410                       mov ecx, dword ptr [esp + 0x10]
003061cb  83c408                         add esp, 8
003061ce  890e                           mov dword ptr [esi], ecx
003061d0  83c604                         add esi, 4
003061d3  2b7718                         sub esi, dword ptr [edi + 0x18]
003061d6  8b4720                         mov eax, dword ptr [edi + 0x20]
003061d9  5f                             pop edi
003061da  8930                           mov dword ptr [eax], esi
003061dc  33c0                           xor eax, eax
003061de  5e                             pop esi
003061df  83c404                         add esp, 4
003061e2  c3                             ret 
003061e3  56                             push esi
003061e4  57                             push edi
003061e5  8b7c240c                       mov edi, dword ptr [esp + 0xc]
003061e9  8b4710                         mov eax, dword ptr [edi + 0x10]
003061ec  8b7718                         mov esi, dword ptr [edi + 0x18]
003061ef  ff7008                         push dword ptr [eax + 8]
003061f2  8b10                           mov edx, dword ptr [eax]
003061f4  83c004                         add eax, 4
003061f7  ff30                           push dword ptr [eax]
003061f9  52                             push edx
003061fa  8b02                           mov eax, dword ptr [edx]
003061fc  ff10                           call dword ptr [eax]
003061fe  8906                           mov dword ptr [esi], eax
00306200  83c604                         add esi, 4
00306203  2b7718                         sub esi, dword ptr [edi + 0x18]
00306206  8b4720                         mov eax, dword ptr [edi + 0x20]
00306209  5f                             pop edi
0030620a  8930                           mov dword ptr [eax], esi
0030620c  33c0                           xor eax, eax
0030620e  5e                             pop esi
0030620f  c3                             ret 
00306210  56                             push esi
00306211  57                             push edi
00306212  8b7c240c                       mov edi, dword ptr [esp + 0xc]
00306216  8b7718                         mov esi, dword ptr [edi + 0x18]
00306219  8b4710                         mov eax, dword ptr [edi + 0x10]
0030621c  8b00                           mov eax, dword ptr [eax]
0030621e  50                             push eax
0030621f  8b00                           mov eax, dword ptr [eax]
00306221  ff5004                         call dword ptr [eax + 4]
00306224  8906                           mov dword ptr [esi], eax
00306226  83c604                         add esi, 4
00306229  2b7718                         sub esi, dword ptr [edi + 0x18]
0030622c  8b4720                         mov eax, dword ptr [edi + 0x20]
0030622f  5f                             pop edi
00306230  8930                           mov dword ptr [eax], esi
00306232  33c0                           xor eax, eax
00306234  5e                             pop esi
00306235  c3                             ret 
00306236  56                             push esi
00306237  57                             push edi
00306238  8b7c240c                       mov edi, dword ptr [esp + 0xc]
0030623c  8b7718                         mov esi, dword ptr [edi + 0x18]
0030623f  8b4710                         mov eax, dword ptr [edi + 0x10]
00306242  8b00                           mov eax, dword ptr [eax]
00306244  50                             push eax
00306245  8b00                           mov eax, dword ptr [eax]
00306247  ff5008                         call dword ptr [eax + 8]
0030624a  8906                           mov dword ptr [esi], eax
0030624c  83c604                         add esi, 4
0030624f  2b7718                         sub esi, dword ptr [edi + 0x18]
00306252  8b4720                         mov eax, dword ptr [edi + 0x20]
00306255  5f                             pop edi
00306256  8930                           mov dword ptr [eax], esi
00306258  33c0                           xor eax, eax
0030625a  5e                             pop esi
0030625b  c3                             ret 
0030625c  83ec0c                         sub esp, 0xc
0030625f  53                             push ebx
00306260  56                             push esi
00306261  57                             push edi
00306262  55                             push ebp
00306263  8b7c2420                       mov edi, dword ptr [esp + 0x20]
00306267  8b6f10                         mov ebp, dword ptr [edi + 0x10]
0030626a  8b7718                         mov esi, dword ptr [edi + 0x18]
0030626d  8b4d00                         mov ecx, dword ptr [ebp]
00306270  83c504                         add ebp, 4
00306273  8b5500                         mov edx, dword ptr [ebp]
00306276  83c504                         add ebp, 4
00306279  ff7510                         push dword ptr [ebp + 0x10]
0030627c  8b5d00                         mov ebx, dword ptr [ebp]
0030627f  83c504                         add ebp, 4
00306282  8b4500                         mov eax, dword ptr [ebp]
00306285  83c504                         add ebp, 4
00306288  8944241c                       mov dword ptr [esp + 0x1c], eax
0030628c  8b4500                         mov eax, dword ptr [ebp]
0030628f  83c504                         add ebp, 4
00306292  89442418                       mov dword ptr [esp + 0x18], eax
00306296  8b6d00                         mov ebp, dword ptr [ebp]
00306299  55                             push ebp
0030629a  8b01                           mov eax, dword ptr [ecx]
0030629c  ff74241c                       push dword ptr [esp + 0x1c]
003062a0  8b6c2424                       mov ebp, dword ptr [esp + 0x24]
003062a4  55                             push ebp
003062a5  53                             push ebx
003062a6  52                             push edx
003062a7  51                             push ecx
003062a8  ff500c                         call dword ptr [eax + 0xc]
003062ab  5d                             pop ebp
003062ac  8906                           mov dword ptr [esi], eax
003062ae  83c604                         add esi, 4
003062b1  8b4720                         mov eax, dword ptr [edi + 0x20]
003062b4  2b7718                         sub esi, dword ptr [edi + 0x18]
003062b7  5f                             pop edi
003062b8  8930                           mov dword ptr [eax], esi
003062ba  33c0                           xor eax, eax
003062bc  5e                             pop esi
003062bd  5b                             pop ebx
003062be  83c40c                         add esp, 0xc
003062c1  c3                             ret 
003062c2  83ec08                         sub esp, 8
003062c5  53                             push ebx
003062c6  56                             push esi
003062c7  57                             push edi
003062c8  55                             push ebp
003062c9  8b7c241c                       mov edi, dword ptr [esp + 0x1c]
003062cd  8b6f10                         mov ebp, dword ptr [edi + 0x10]
003062d0  8b7718                         mov esi, dword ptr [edi + 0x18]
003062d3  8b4d00                         mov ecx, dword ptr [ebp]
003062d6  83c504                         add ebp, 4
003062d9  ff7510                         push dword ptr [ebp + 0x10]
003062dc  8b5500                         mov edx, dword ptr [ebp]
003062df  83c504                         add ebp, 4
003062e2  8b5d00                         mov ebx, dword ptr [ebp]
003062e5  83c504                         add ebp, 4
003062e8  8b4500                         mov eax, dword ptr [ebp]
003062eb  83c504                         add ebp, 4
003062ee  89442418                       mov dword ptr [esp + 0x18], eax
003062f2  8b6d00                         mov ebp, dword ptr [ebp]
003062f5  55                             push ebp
003062f6  8b01                           mov eax, dword ptr [ecx]
003062f8  ff74241c                       push dword ptr [esp + 0x1c]
003062fc  53                             push ebx
003062fd  52                             push edx
003062fe  51                             push ecx
003062ff  ff5010                         call dword ptr [eax + 0x10]
00306302  5d                             pop ebp
00306303  8906                           mov dword ptr [esi], eax
00306305  83c604                         add esi, 4
00306308  8b4720                         mov eax, dword ptr [edi + 0x20]
0030630b  2b7718                         sub esi, dword ptr [edi + 0x18]
0030630e  5f                             pop edi
0030630f  8930                           mov dword ptr [eax], esi
00306311  33c0                           xor eax, eax
00306313  5e                             pop esi
00306314  5b                             pop ebx
00306315  83c408                         add esp, 8
00306318  c3                             ret 
00306319  53                             push ebx
0030631a  56                             push esi
0030631b  57                             push edi
0030631c  8b7c2410                       mov edi, dword ptr [esp + 0x10]
00306320  8b4710                         mov eax, dword ptr [edi + 0x10]
00306323  8b7718                         mov esi, dword ptr [edi + 0x18]
00306326  ff700c                         push dword ptr [eax + 0xc]
00306329  8b10                           mov edx, dword ptr [eax]
0030632b  83c004                         add eax, 4
0030632e  8b18                           mov ebx, dword ptr [eax]
00306330  83c004                         add eax, 4
00306333  ff30                           push dword ptr [eax]
00306335  53                             push ebx
00306336  52                             push edx
00306337  8b02                           mov eax, dword ptr [edx]
00306339  ff5014                         call dword ptr [eax + 0x14]
0030633c  8906                           mov dword ptr [esi], eax
0030633e  83c604                         add esi, 4
00306341  2b7718                         sub esi, dword ptr [edi + 0x18]
00306344  8b4720                         mov eax, dword ptr [edi + 0x20]
00306347  5f                             pop edi
00306348  8930                           mov dword ptr [eax], esi
0030634a  33c0                           xor eax, eax
0030634c  5e                             pop esi
0030634d  5b                             pop ebx
0030634e  c3                             ret 
0030634f  55                             push ebp
00306350  8bec                           mov ebp, esp
00306352  83ec04                         sub esp, 4
00306355  56                             push esi
00306356  57                             push edi
00306357  8b7508                         mov esi, dword ptr [ebp + 8]
0030635a  8b7e18                         mov edi, dword ptr [esi + 0x18]
0030635d  33c0                           xor eax, eax
0030635f  33c9                           xor ecx, ecx
00306361  33d2                           xor edx, edx
00306363  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0000, operand=00000100
00306369  668945fe                       mov word ptr [ebp - 2], ax
0030636d  66817dfe0004                   cmp word ptr [ebp - 2], 0x400
00306373  7304                           jae 0x306379
00306375  33c9                           xor ecx, ecx
00306377  eb2d                           jmp 0x3063a6
00306379  66817dfe0a04                   cmp word ptr [ebp - 2], 0x40a
0030637f  7207                           jb 0x306388
00306381  b901000000                     mov ecx, 1
00306386  eb1e                           jmp 0x3063a6
00306388  6a00                           push 0
0030638a  6a01                           push 1
0030638c  e8eb9cefff                     call 0x20007c
00306391  b900000000                     mov ecx, 0
00306396  85c0                           test eax, eax
00306398  740c                           je 0x3063a6
0030639a  33c9                           xor ecx, ecx
0030639c  817834b2010000                 cmp dword ptr [eax + 0x34], 0x1b2
003063a3  0f97c1                         seta cl
003063a6  890f                           mov dword ptr [edi], ecx
003063a8  83c704                         add edi, 4
003063ab  2b7e18                         sub edi, dword ptr [esi + 0x18]
003063ae  8b4620                         mov eax, dword ptr [esi + 0x20]
003063b1  8938                           mov dword ptr [eax], edi
003063b3  33c0                           xor eax, eax
003063b5  5f                             pop edi
003063b6  5e                             pop esi
003063b7  8be5                           mov esp, ebp
003063b9  5d                             pop ebp
003063ba  c3                             ret 
003063bb  53                             push ebx
003063bc  56                             push esi
003063bd  57                             push edi
003063be  33db                           xor ebx, ebx
003063c0  33ff                           xor edi, edi
003063c2  33f6                           xor esi, esi
003063c4  8b0d20001000                   mov ecx, dword ptr [0x100020]
003063ca  03ce                           add ecx, esi
003063cc  83790400                       cmp dword ptr [ecx + 4], 0
003063d0  7511                           jne 0x3063e3
003063d2  8b4108                         mov eax, dword ptr [ecx + 8]
003063d5  3bd8                           cmp ebx, eax
003063d7  8d5001                         lea edx, [eax + 1]
003063da  895108                         mov dword ptr [ecx + 8], edx
003063dd  7704                           ja 0x3063e3
003063df  8bf9                           mov edi, ecx
003063e1  8bda                           mov ebx, edx
003063e3  83c60c                         add esi, 0xc
003063e6  83fe78                         cmp esi, 0x78
003063e9  7cd9                           jl 0x3063c4
003063eb  b800000000                     mov eax, 0
003063f0  85ff                           test edi, edi
003063f2  7409                           je 0x3063fd
003063f4  c7470401000000                 mov dword ptr [edi + 4], 1
003063fb  8b07                           mov eax, dword ptr [edi]
003063fd  5f                             pop edi
003063fe  5e                             pop esi
003063ff  5b                             pop ebx
00306400  c3                             ret 
00306401  53                             push ebx
00306402  ba00000000                     mov edx, 0
00306407  56                             push esi
00306408  bb00000000                     mov ebx, 0
0030640d  57                             push edi
0030640e  55                             push ebp
0030640f  bd00000000                     mov ebp, 0
00306414  a120001000                     mov eax, dword ptr [0x100020]
00306419  b910000000                     mov ecx, 0x10
0030641e  8b7c2414                       mov edi, dword ptr [esp + 0x14]
00306422  8b3428                         mov esi, dword ptr [eax + ebp]
00306425  f3a6                           repe cmpsb byte ptr [esi], byte ptr es:[edi]
00306427  740b                           je 0x306434
00306429  83c50c                         add ebp, 0xc
0030642c  42                             inc edx
0030642d  83fd78                         cmp ebp, 0x78
00306430  7ce2                           jl 0x306414
00306432  eb0b                           jmp 0x30643f
00306434  6bd20c                         imul edx, edx, 0xc
00306437  031520001000                   add edx, dword ptr [0x100020]
0030643d  8bda                           mov ebx, edx
0030643f  33c0                           xor eax, eax
00306441  85db                           test ebx, ebx
00306443  7406                           je 0x30644b
00306445  894304                         mov dword ptr [ebx + 4], eax
00306448  894308                         mov dword ptr [ebx + 8], eax
0030644b  5d                             pop ebp
0030644c  5f                             pop edi
0030644d  5e                             pop esi
0030644e  5b                             pop ebx
0030644f  c3                             ret 
00306450  56                             push esi
00306451  a100054000                     mov eax, dword ptr [0x400500]
00306456  50                             push eax
00306457  e8489cefff                     call 0x2000a4
0030645c  85c0                           test eax, eax
0030645e  7418                           je 0x306478
00306460  8b742408                       mov esi, dword ptr [esp + 8]
00306464  3930                           cmp dword ptr [eax], esi
00306466  7410                           je 0x306478
00306468  50                             push eax
00306469  ff3500054000                   push dword ptr [0x400500]
0030646f  e8209cefff                     call 0x200094
00306474  85c0                           test eax, eax
00306476  75ec                           jne 0x306464
00306478  5e                             pop esi
00306479  c3                             ret 
0030647a  56                             push esi
0030647b  a100054000                     mov eax, dword ptr [0x400500]
00306480  57                             push edi
00306481  50                             push eax
00306482  e81d9cefff                     call 0x2000a4
00306487  85c0                           test eax, eax
00306489  7420                           je 0x3064ab
0030648b  b910000000                     mov ecx, 0x10
00306490  8b74240c                       mov esi, dword ptr [esp + 0xc]
00306494  8b7804                         mov edi, dword ptr [eax + 4]
00306497  f3a6                           repe cmpsb byte ptr [esi], byte ptr es:[edi]
00306499  7410                           je 0x3064ab
0030649b  50                             push eax
0030649c  ff3500054000                   push dword ptr [0x400500]
003064a2  e8ed9befff                     call 0x200094
003064a7  85c0                           test eax, eax
003064a9  75e0                           jne 0x30648b
003064ab  5f                             pop edi
003064ac  5e                             pop esi
003064ad  c3                             ret 
003064ae  56                             push esi
003064af  a100054000                     mov eax, dword ptr [0x400500]
003064b4  8b742408                       mov esi, dword ptr [esp + 8]
003064b8  56                             push esi
003064b9  50                             push eax
003064ba  e8059cefff                     call 0x2000c4
003064bf  ff7604                         push dword ptr [esi + 4]
003064c2  e83affffff                     call 0x306401
003064c7  83c404                         add esp, 4
003064ca  a100054000                     mov eax, dword ptr [0x400500]
003064cf  56                             push esi
003064d0  50                             push eax
003064d1  e8de9befff                     call 0x2000b4
003064d6  5e                             pop esi
003064d7  c3                             ret 
003064d8  ff74240c                       push dword ptr [esp + 0xc]
003064dc  8b442408                       mov eax, dword ptr [esp + 8]
003064e0  ff74240c                       push dword ptr [esp + 0xc]
003064e4  8b08                           mov ecx, dword ptr [eax]
003064e6  51                             push ecx
003064e7  8b01                           mov eax, dword ptr [ecx]
003064e9  ff10                           call dword ptr [eax]
003064eb  c3                             ret 
003064ec  8b442404                       mov eax, dword ptr [esp + 4]
003064f0  56                             push esi
003064f1  57                             push edi
003064f2  85c0                           test eax, eax
003064f4  750d                           jne 0x306503
003064f6  a100054000                     mov eax, dword ptr [0x400500]
003064fb  50                             push eax
003064fc  e8a39befff                     call 0x2000a4
00306501  eb19                           jmp 0x30651c
00306503  50                             push eax
00306504  e871ffffff                     call 0x30647a
00306509  83c404                         add esp, 4
0030650c  85c0                           test eax, eax
0030650e  7410                           je 0x306520
00306510  50                             push eax
00306511  ff3500054000                   push dword ptr [0x400500]
00306517  e8789befff                     call 0x200094
0030651c  85c0                           test eax, eax
0030651e  7507                           jne 0x306527
00306520  b878007888                     mov eax, 0x88780078
00306525  eb17                           jmp 0x30653e
00306527  8b7c2410                       mov edi, dword ptr [esp + 0x10]
0030652b  8b7004                         mov esi, dword ptr [eax + 4]
0030652e  a5                             movsd dword ptr es:[edi], dword ptr [esi]
0030652f  a5                             movsd dword ptr es:[edi], dword ptr [esi]
00306530  a5                             movsd dword ptr es:[edi], dword ptr [esi]
00306531  a5                             movsd dword ptr es:[edi], dword ptr [esi]
00306532  ff742414                       push dword ptr [esp + 0x14]
00306536  8b00                           mov eax, dword ptr [eax]
00306538  50                             push eax
00306539  8b00                           mov eax, dword ptr [eax]
0030653b  ff500c                         call dword ptr [eax + 0xc]
0030653e  5f                             pop edi
0030653f  5e                             pop esi
00306540  c3                             ret 
00306541  8b442404                       mov eax, dword ptr [esp + 4]
00306545  85c0                           test eax, eax
00306547  750d                           jne 0x306556
00306549  a100054000                     mov eax, dword ptr [0x400500]
0030654e  50                             push eax
0030654f  e8509befff                     call 0x2000a4
00306554  eb09                           jmp 0x30655f
00306556  50                             push eax
00306557  e81effffff                     call 0x30647a
0030655c  83c404                         add esp, 4
0030655f  85c0                           test eax, eax
00306561  7507                           jne 0x30656a
00306563  b878007888                     mov eax, 0x88780078
00306568  eb0c                           jmp 0x306576
0030656a  ff742408                       push dword ptr [esp + 8]
0030656e  8b00                           mov eax, dword ptr [eax]
00306570  50                             push eax
00306571  8b00                           mov eax, dword ptr [eax]
00306573  ff500c                         call dword ptr [eax + 0xc]
00306576  c3                             ret 
00306577  53                             push ebx
00306578  56                             push esi
00306579  8b742410                       mov esi, dword ptr [esp + 0x10]
0030657d  57                             push edi
0030657e  ff742410                       push dword ptr [esp + 0x10]
00306582  c70600000000                   mov dword ptr [esi], 0
00306588  e8edfeffff                     call 0x30647a
0030658d  83c404                         add esp, 4
00306590  8bf8                           mov edi, eax
00306592  85ff                           test edi, edi
00306594  7507                           jne 0x30659d
00306596  b878007888                     mov eax, 0x88780078
0030659b  eb13                           jmp 0x3065b0
0030659d  8b07                           mov eax, dword ptr [edi]
0030659f  50                             push eax
003065a0  8b18                           mov ebx, dword ptr [eax]
003065a2  ff5310                         call dword ptr [ebx + 0x10]
003065a5  85c0                           test eax, eax
003065a7  7507                           jne 0x3065b0
003065a9  33c0                           xor eax, eax
003065ab  ff4708                         inc dword ptr [edi + 8]
003065ae  893e                           mov dword ptr [esi], edi
003065b0  5f                             pop edi
003065b1  5e                             pop esi
003065b2  5b                             pop ebx
003065b3  c3                             ret 
003065b4  56                             push esi
003065b5  8b742408                       mov esi, dword ptr [esp + 8]
003065b9  8b06                           mov eax, dword ptr [esi]
003065bb  85c0                           test eax, eax
003065bd  7408                           je 0x3065c7
003065bf  50                             push eax
003065c0  8b00                           mov eax, dword ptr [eax]
003065c2  ff5014                         call dword ptr [eax + 0x14]
003065c5  eb0b                           jmp 0x3065d2
003065c7  56                             push esi
003065c8  e8e1feffff                     call 0x3064ae
003065cd  83c404                         add esp, 4
003065d0  33c0                           xor eax, eax
003065d2  ff4e08                         dec dword ptr [esi + 8]
003065d5  5e                             pop esi
003065d6  c3                             ret 
003065d7  8b442404                       mov eax, dword ptr [esp + 4]
003065db  ff742408                       push dword ptr [esp + 8]
003065df  8b00                           mov eax, dword ptr [eax]
003065e1  50                             push eax
003065e2  8b00                           mov eax, dword ptr [eax]
003065e4  ff5018                         call dword ptr [eax + 0x18]
003065e7  c3                             ret 
003065e8  55                             push ebp
003065e9  8b442408                       mov eax, dword ptr [esp + 8]
003065ed  8bec                           mov ebp, esp
003065ef  8b08                           mov ecx, dword ptr [eax]
003065f1  ff7520                         push dword ptr [ebp + 0x20]
003065f4  ff751c                         push dword ptr [ebp + 0x1c]
003065f7  ff7518                         push dword ptr [ebp + 0x18]
003065fa  ff7514                         push dword ptr [ebp + 0x14]
003065fd  ff7510                         push dword ptr [ebp + 0x10]
00306600  8b01                           mov eax, dword ptr [ecx]
00306602  ff750c                         push dword ptr [ebp + 0xc]
00306605  51                             push ecx
00306606  ff501c                         call dword ptr [eax + 0x1c]
00306609  5d                             pop ebp
0030660a  c3                             ret 
0030660b  ff74240c                       push dword ptr [esp + 0xc]
0030660f  8b442408                       mov eax, dword ptr [esp + 8]
00306613  ff74240c                       push dword ptr [esp + 0xc]
00306617  8b08                           mov ecx, dword ptr [eax]
00306619  51                             push ecx
0030661a  8b01                           mov eax, dword ptr [ecx]
0030661c  ff5020                         call dword ptr [eax + 0x20]
0030661f  c3                             ret 
00306620  56                             push esi
00306621  a100054000                     mov eax, dword ptr [0x400500]
00306626  57                             push edi
00306627  50                             push eax
00306628  e8bb9aefff                     call 0x2000e8
0030662d  8bf0                           mov esi, eax
0030662f  85f6                           test esi, esi
00306631  7507                           jne 0x30663a
00306633  b80e000780                     mov eax, 0x8007000e
00306638  eb3a                           jmp 0x306674
0030663a  8bfe                           mov edi, esi
0030663c  33c0                           xor eax, eax
0030663e  ab                             stosd dword ptr es:[edi], eax
0030663f  ab                             stosd dword ptr es:[edi], eax
00306640  ab                             stosd dword ptr es:[edi], eax
00306641  e875fdffff                     call 0x3063bb
00306646  894604                         mov dword ptr [esi + 4], eax
00306649  85c0                           test eax, eax
0030664b  7513                           jne 0x306660
0030664d  56                             push esi
0030664e  a100054000                     mov eax, dword ptr [0x400500]
00306653  50                             push eax
00306654  e85b9aefff                     call 0x2000b4
00306659  b805400080                     mov eax, 0x80004005
0030665e  eb14                           jmp 0x306674
00306660  8b44240c                       mov eax, dword ptr [esp + 0xc]
00306664  56                             push esi
00306665  8906                           mov dword ptr [esi], eax
00306667  ff3500054000                   push dword ptr [0x400500]
0030666d  e8669aefff                     call 0x2000d8
00306672  33c0                           xor eax, eax
00306674  5f                             pop edi
00306675  5e                             pop esi
00306676  c3                             ret 
00306677  ff742404                       push dword ptr [esp + 4]
0030667b  e8d0fdffff                     call 0x306450
00306680  83c404                         add esp, 4
00306683  85c0                           test eax, eax
00306685  7507                           jne 0x30668e
00306687  b857000780                     mov eax, 0x80070057
0030668c  eb14                           jmp 0x3066a2
0030668e  33c9                           xor ecx, ecx
00306690  8908                           mov dword ptr [eax], ecx
00306692  394808                         cmp dword ptr [eax + 8], ecx
00306695  7509                           jne 0x3066a0
00306697  50                             push eax
00306698  e811feffff                     call 0x3064ae
0030669d  83c404                         add esp, 4
003066a0  33c0                           xor eax, eax
003066a2  c3                             ret 
003066a3  56                             push esi
003066a4  6a0c                           push 0xc
003066a6  6a04                           push 4
003066a8  e8679aefff                     call 0x200114
003066ad  a300054000                     mov dword ptr [0x400500], eax
003066b2  85c0                           test eax, eax
003066b4  7504                           jne 0x3066ba
003066b6  33c0                           xor eax, eax
003066b8  eb4c                           jmp 0x306706
003066ba  6a01                           push 1
003066bc  33f6                           xor esi, esi
003066be  6a78                           push 0x78
003066c0  e8479aefff                     call 0x20010c
003066c5  83c408                         add esp, 8
003066c8  a320001000                     mov dword ptr [0x100020], eax
003066cd  3bc6                           cmp eax, esi
003066cf  7515                           jne 0x3066e6
003066d1  a100054000                     mov eax, dword ptr [0x400500]
003066d6  50                             push eax
003066d7  e8209aefff                     call 0x2000fc
003066dc  33c0                           xor eax, eax
003066de  893500054000                   mov dword ptr [0x400500], esi
003066e4  eb20                           jmp 0x306706
003066e6  b908054000                     mov ecx, 0x400508
003066eb  33c0                           xor eax, eax
003066ed  8b1520001000                   mov edx, dword ptr [0x100020]
003066f3  890c02                         mov dword ptr [edx + eax], ecx
003066f6  83c110                         add ecx, 0x10
003066f9  83c00c                         add eax, 0xc
003066fc  83f878                         cmp eax, 0x78
003066ff  7cec                           jl 0x3066ed
00306701  b801000000                     mov eax, 1
00306706  5e                             pop esi
00306707  c3                             ret 
00306708  56                             push esi
00306709  a120001000                     mov eax, dword ptr [0x100020]
0030670e  33f6                           xor esi, esi
00306710  85c0                           test eax, eax
00306712  7410                           je 0x306724
00306714  56                             push esi
00306715  50                             push eax
00306716  e80d9aefff                     call 0x200128
0030671b  83c408                         add esp, 8
0030671e  893520001000                   mov dword ptr [0x100020], esi
00306724  a100054000                     mov eax, dword ptr [0x400500]
00306729  33f6                           xor esi, esi
0030672b  85c0                           test eax, eax
0030672d  740c                           je 0x30673b
0030672f  50                             push eax
00306730  e8c799efff                     call 0x2000fc
00306735  893500054000                   mov dword ptr [0x400500], esi
0030673b  b801000000                     mov eax, 1
00306740  5e                             pop esi
00306741  c3                             ret 
00306742  55                             push ebp
00306743  8bec                           mov ebp, esp
00306745  53                             push ebx
00306746  56                             push esi
00306747  57                             push edi
00306748  8b7508                         mov esi, dword ptr [ebp + 8]
0030674b  8d7e04                         lea edi, [esi + 4]
0030674e  8b07                           mov eax, dword ptr [edi]
00306750  85c0                           test eax, eax
00306752  740f                           je 0x306763
00306754  3b450c                         cmp eax, dword ptr [ebp + 0xc]
00306757  7c0a                           jl 0x306763
00306759  b801000000                     mov eax, 1
0030675e  e988000000                     jmp 0x3067eb
00306763  8b06                           mov eax, dword ptr [esi]
00306765  85c0                           test eax, eax
00306767  7409                           je 0x306772
00306769  50                             push eax
0030676a  e8dd9dffff                     call 0x30054c
0030676f  83c404                         add esp, 4
00306772  c70701000000                   mov dword ptr [edi], 1
00306778  ff4d0c                         dec dword ptr [ebp + 0xc]
0030677b  837d0c01                       cmp dword ptr [ebp + 0xc], 1
0030677f  7c0b                           jl 0x30678c
00306781  d17d0c                         sar dword ptr [ebp + 0xc], 1
00306784  d127                           shl dword ptr [edi], 1
00306786  837d0c01                       cmp dword ptr [ebp + 0xc], 1
0030678a  7df5                           jge 0x306781
0030678c  833f40                         cmp dword ptr [edi], 0x40
0030678f  7d06                           jge 0x306797
00306791  c70740000000                   mov dword ptr [edi], 0x40
00306797  8b07                           mov eax, dword ptr [edi]
00306799  c1e002                         shl eax, 2
0030679c  50                             push eax
0030679d  e8989dffff                     call 0x30053a
003067a2  83c404                         add esp, 4
003067a5  8906                           mov dword ptr [esi], eax
003067a7  33c0                           xor eax, eax
003067a9  3906                           cmp dword ptr [esi], eax
003067ab  7504                           jne 0x3067b1
003067ad  8907                           mov dword ptr [edi], eax
003067af  eb3a                           jmp 0x3067eb
003067b1  8b07                           mov eax, dword ptr [edi]
003067b3  99                             cdq 
003067b4  83e27f                         and edx, 0x7f
003067b7  03c2                           add eax, edx
003067b9  c1f807                         sar eax, 7
003067bc  40                             inc eax
003067bd  33db                           xor ebx, ebx
003067bf  894610                         mov dword ptr [esi + 0x10], eax
003067c2  c1e003                         shl eax, 3
003067c5  50                             push eax
003067c6  e86f9dffff                     call 0x30053a
003067cb  83c404                         add esp, 4
003067ce  89460c                         mov dword ptr [esi + 0xc], eax
003067d1  3bc3                           cmp eax, ebx
003067d3  b801000000                     mov eax, 1
003067d8  7511                           jne 0x3067eb
003067da  ff36                           push dword ptr [esi]
003067dc  e86b9dffff                     call 0x30054c
003067e1  83c404                         add esp, 4
003067e4  33c0                           xor eax, eax
003067e6  895e10                         mov dword ptr [esi + 0x10], ebx
003067e9  891f                           mov dword ptr [edi], ebx
003067eb  5f                             pop edi
003067ec  5e                             pop esi
003067ed  5b                             pop ebx
003067ee  5d                             pop ebp
003067ef  c3                             ret 
003067f0  56                             push esi
003067f1  8b742408                       mov esi, dword ptr [esp + 8]
003067f5  8b06                           mov eax, dword ptr [esi]
003067f7  85c0                           test eax, eax
003067f9  7409                           je 0x306804
003067fb  50                             push eax
003067fc  e84b9dffff                     call 0x30054c
00306801  83c404                         add esp, 4
00306804  8b460c                         mov eax, dword ptr [esi + 0xc]
00306807  85c0                           test eax, eax
00306809  7409                           je 0x306814
0030680b  50                             push eax
0030680c  e83b9dffff                     call 0x30054c
00306811  83c404                         add esp, 4
00306814  33c0                           xor eax, eax
00306816  8906                           mov dword ptr [esi], eax
00306818  894604                         mov dword ptr [esi + 4], eax
0030681b  89460c                         mov dword ptr [esi + 0xc], eax
0030681e  894610                         mov dword ptr [esi + 0x10], eax
00306821  5e                             pop esi
00306822  c3                             ret 
00306823  8b542404                       mov edx, dword ptr [esp + 4]
00306827  56                             push esi
00306828  57                             push edi
00306829  8b3a                           mov edi, dword ptr [edx]
0030682b  85ff                           test edi, edi
0030682d  740d                           je 0x30683c
0030682f  8b4a04                         mov ecx, dword ptr [edx + 4]
00306832  33c0                           xor eax, eax
00306834  c1e102                         shl ecx, 2
00306837  c1e902                         shr ecx, 2
0030683a  f3ab                           rep stosd dword ptr es:[edi], eax
0030683c  8d720c                         lea esi, [edx + 0xc]
0030683f  8b3e                           mov edi, dword ptr [esi]
00306841  85ff                           test edi, edi
00306843  740d                           je 0x306852
00306845  8b4a10                         mov ecx, dword ptr [edx + 0x10]
00306848  33c0                           xor eax, eax
0030684a  c1e103                         shl ecx, 3
0030684d  c1e902                         shr ecx, 2
00306850  f3ab                           rep stosd dword ptr es:[edi], eax
00306852  8b0e                           mov ecx, dword ptr [esi]
00306854  8b4234                         mov eax, dword ptr [edx + 0x34]
00306857  c7420800000000                 mov dword ptr [edx + 8], 0
0030685e  8901                           mov dword ptr [ecx], eax
00306860  8b4a3c                         mov ecx, dword ptr [edx + 0x3c]
00306863  8b36                           mov esi, dword ptr [esi]
00306865  894e04                         mov dword ptr [esi + 4], ecx
00306868  837a1001                       cmp dword ptr [edx + 0x10], 1
0030686c  7e07                           jle 0x306875
0030686e  c7421401000000                 mov dword ptr [edx + 0x14], 1
00306875  c7421800000000                 mov dword ptr [edx + 0x18], 0
0030687c  5f                             pop edi
0030687d  5e                             pop esi
0030687e  c3                             ret 
0030687f  8b442408                       mov eax, dword ptr [esp + 8]
00306883  56                             push esi
00306884  8b742408                       mov esi, dword ptr [esp + 8]
00306888  83c618                         add esi, 0x18
0030688b  0306                           add eax, dword ptr [esi]
0030688d  99                             cdq 
0030688e  8906                           mov dword ptr [esi], eax
00306890  33c2                           xor eax, edx
00306892  2bc2                           sub eax, edx
00306894  83e07f                         and eax, 0x7f
00306897  33c2                           xor eax, edx
00306899  2bc2                           sub eax, edx
0030689b  8906                           mov dword ptr [esi], eax
0030689d  5e                             pop esi
0030689e  c3                             ret 
0030689f  56                             push esi
003068a0  57                             push edi
003068a1  8b7c2410                       mov edi, dword ptr [esp + 0x10]
003068a5  85ff                           test edi, edi
003068a7  7e53                           jle 0x3068fc
003068a9  8b4c240c                       mov ecx, dword ptr [esp + 0xc]
003068ad  8b7104                         mov esi, dword ptr [ecx + 4]
003068b0  3bfe                           cmp edi, esi
003068b2  7f48                           jg 0x3068fc
003068b4  8b4118                         mov eax, dword ptr [ecx + 0x18]
003068b7  8bd7                           mov edx, edi
003068b9  2bd0                           sub edx, eax
003068bb  f6c27f                         test dl, 0x7f
003068be  753c                           jne 0x3068fc
003068c0  8b5108                         mov edx, dword ptr [ecx + 8]
003068c3  4e                             dec esi
003068c4  2bd7                           sub edx, edi
003068c6  2bc7                           sub eax, edi
003068c8  23d6                           and edx, esi
003068ca  895108                         mov dword ptr [ecx + 8], edx
003068cd  99                             cdq 
003068ce  83e27f                         and edx, 0x7f
003068d1  03c2                           add eax, edx
003068d3  8b5114                         mov edx, dword ptr [ecx + 0x14]
003068d6  c1f807                         sar eax, 7
003068d9  8d4402ff                       lea eax, [edx + eax - 1]
003068dd  85c0                           test eax, eax
003068df  7d03                           jge 0x3068e4
003068e1  034110                         add eax, dword ptr [ecx + 0x10]
003068e4  8b510c                         mov edx, dword ptr [ecx + 0xc]
003068e7  8d04c2                         lea eax, [edx + eax*8]
003068ea  8b30                           mov esi, dword ptr [eax]
003068ec  897134                         mov dword ptr [ecx + 0x34], esi
003068ef  8b5004                         mov edx, dword ptr [eax + 4]
003068f2  c7411800000000                 mov dword ptr [ecx + 0x18], 0
003068f9  89513c                         mov dword ptr [ecx + 0x3c], edx
003068fc  5f                             pop edi
003068fd  5e                             pop esi
003068fe  c3                             ret 
003068ff  55                             push ebp
00306900  8bec                           mov ebp, esp
00306902  83ec14                         sub esp, 0x14
00306905  53                             push ebx
00306906  56                             push esi
00306907  57                             push edi
00306908  8b7508                         mov esi, dword ptr [ebp + 8]
0030690b  8d5630                         lea edx, [esi + 0x30]
0030690e  8d4e34                         lea ecx, [esi + 0x34]
00306911  8d5e38                         lea ebx, [esi + 0x38]
00306914  8d7e3c                         lea edi, [esi + 0x3c]
00306917  d902                           fld dword ptr [edx]
00306919  d821                           fsub dword ptr [ecx]
0030691b  d903                           fld dword ptr [ebx]
0030691d  d827                           fsub dword ptr [edi]
0030691f  d9c9                           fxch st(1)
00306921  d95df8                         fstp dword ptr [ebp - 8]
00306924  d95dfc                         fstp dword ptr [ebp - 4]
00306927  f745f8ffffff7f                 test dword ptr [ebp - 8], 0x7fffffff
0030692e  7416                           je 0x306946
00306930  817df817b7d1b8                 cmp dword ptr [ebp - 8], 0xb8d1b717
00306937  730d                           jae 0x306946
00306939  817df817b7d138                 cmp dword ptr [ebp - 8], 0x38d1b717
00306940  7d04                           jge 0x306946
00306942  8b02                           mov eax, dword ptr [edx]
00306944  8901                           mov dword ptr [ecx], eax
00306946  f745fcffffff7f                 test dword ptr [ebp - 4], 0x7fffffff
0030694d  7416                           je 0x306965
0030694f  817dfc17b7d1b8                 cmp dword ptr [ebp - 4], 0xb8d1b717
00306956  730d                           jae 0x306965
00306958  817dfc17b7d138                 cmp dword ptr [ebp - 4], 0x38d1b717
0030695f  7d04                           jge 0x306965
00306961  8b03                           mov eax, dword ptr [ebx]
00306963  8907                           mov dword ptr [edi], eax
00306965  d902                           fld dword ptr [edx]
00306967  d819                           fcomp dword ptr [ecx]
00306969  dfe0                           fnstsw ax
0030696b  9e                             sahf 
0030696c  7676                           jbe 0x3069e4
0030696e  f701ffffff7f                   test dword ptr [ecx], 0x7fffffff
00306974  7506                           jne 0x30697c
00306976  c70117b7d138                   mov dword ptr [ecx], 0x38d1b717
0030697c  db450c                         fild dword ptr [ebp + 0xc]
0030697f  db4650                         fild dword ptr [esi + 0x50]
00306982  d902                           fld dword ptr [edx]
00306984  d831                           fdiv dword ptr [ecx]
00306986  83ec08                         sub esp, 8
00306989  dd5df4                         fstp qword ptr [ebp - 0xc]
0030698c  d9c9                           fxch st(1)
0030698e  dd5dec                         fstp qword ptr [ebp - 0x14]
00306991  dc7dec                         fdivr qword ptr [ebp - 0x14]
00306994  dc0db0001000                   fmul qword ptr [0x1000b0]
0030699a  dd1c24                         fstp qword ptr [esp]
0030699d  e86698dfff                     call 0x100208
003069a2  dc5df4                         fcomp qword ptr [ebp - 0xc]
003069a5  dfe0                           fnstsw ax
003069a7  9e                             sahf 
003069a8  762f                           jbe 0x3069d9
003069aa  db4650                         fild dword ptr [esi + 0x50]
003069ad  ff75f8                         push dword ptr [ebp - 8]
003069b0  dc75ec                         fdiv qword ptr [ebp - 0x14]
003069b3  ff75f4                         push dword ptr [ebp - 0xc]
003069b6  83ec08                         sub esp, 8
003069b9  dd1c24                         fstp qword ptr [esp]
003069bc  e86398dfff                     call 0x100224
003069c1  db4650                         fild dword ptr [esi + 0x50]
003069c4  83ec08                         sub esp, 8
003069c7  def9                           fdivp st(1)
003069c9  dd1c24                         fstp qword ptr [esp]
003069cc  e83798dfff                     call 0x100208
003069d1  d95e48                         fstp dword ptr [esi + 0x48]
003069d4  e9a0000000                     jmp 0x306a79
003069d9  8b4640                         mov eax, dword ptr [esi + 0x40]
003069dc  894648                         mov dword ptr [esi + 0x48], eax
003069df  e995000000                     jmp 0x306a79
003069e4  d902                           fld dword ptr [edx]
003069e6  d819                           fcomp dword ptr [ecx]
003069e8  dfe0                           fnstsw ax
003069ea  9e                             sahf 
003069eb  0f8381000000                   jae 0x306a72
003069f1  f702ffffff7f                   test dword ptr [edx], 0x7fffffff
003069f7  7409                           je 0x306a02
003069f9  d901                           fld dword ptr [ecx]
003069fb  d832                           fdiv dword ptr [edx]
003069fd  d95dfc                         fstp dword ptr [ebp - 4]
00306a00  eb07                           jmp 0x306a09
00306a02  c745fcf0237449                 mov dword ptr [ebp - 4], 0x497423f0
00306a09  db450c                         fild dword ptr [ebp + 0xc]
00306a0c  db4650                         fild dword ptr [esi + 0x50]
00306a0f  d945fc                         fld dword ptr [ebp - 4]
00306a12  d9ca                           fxch st(2)
00306a14  dd5dec                         fstp qword ptr [ebp - 0x14]
00306a17  dc7dec                         fdivr qword ptr [ebp - 0x14]
00306a1a  83ec08                         sub esp, 8
00306a1d  dc0db0001000                   fmul qword ptr [0x1000b0]
00306a23  d9c9                           fxch st(1)
00306a25  dd5df4                         fstp qword ptr [ebp - 0xc]
00306a28  dd1c24                         fstp qword ptr [esp]
00306a2b  e8d897dfff                     call 0x100208
00306a30  dc5df4                         fcomp qword ptr [ebp - 0xc]
00306a33  dfe0                           fnstsw ax
00306a35  9e                             sahf 
00306a36  7632                           jbe 0x306a6a
00306a38  db4650                         fild dword ptr [esi + 0x50]
00306a3b  ff75f8                         push dword ptr [ebp - 8]
00306a3e  dc75ec                         fdiv qword ptr [ebp - 0x14]
00306a41  ff75f4                         push dword ptr [ebp - 0xc]
00306a44  83ec08                         sub esp, 8
00306a47  dd1c24                         fstp qword ptr [esp]
00306a4a  e8d597dfff                     call 0x100224
00306a4f  db4650                         fild dword ptr [esi + 0x50]
00306a52  83ec08                         sub esp, 8
00306a55  def9                           fdivp st(1)
00306a57  dd1c24                         fstp qword ptr [esp]
00306a5a  e8a997dfff                     call 0x100208
00306a5f  d83dbc001000                   fdivr dword ptr [0x1000bc]
00306a65  d95e48                         fstp dword ptr [esi + 0x48]
00306a68  eb0f                           jmp 0x306a79
00306a6a  8b4644                         mov eax, dword ptr [esi + 0x44]
00306a6d  894648                         mov dword ptr [esi + 0x48], eax
00306a70  eb07                           jmp 0x306a79
00306a72  c746480000803f                 mov dword ptr [esi + 0x48], 0x3f800000
00306a79  d903                           fld dword ptr [ebx]
00306a7b  d81f                           fcomp dword ptr [edi]
00306a7d  dfe0                           fnstsw ax
00306a7f  9e                             sahf 
00306a80  7678                           jbe 0x306afa
00306a82  f707ffffff7f                   test dword ptr [edi], 0x7fffffff
00306a88  7506                           jne 0x306a90
00306a8a  c70717b7d138                   mov dword ptr [edi], 0x38d1b717
00306a90  db450c                         fild dword ptr [ebp + 0xc]
00306a93  d903                           fld dword ptr [ebx]
00306a95  d837                           fdiv dword ptr [edi]
00306a97  8d7e50                         lea edi, [esi + 0x50]
00306a9a  83ec08                         sub esp, 8
00306a9d  db07                           fild dword ptr [edi]
00306a9f  d9c9                           fxch st(1)
00306aa1  dd5df4                         fstp qword ptr [ebp - 0xc]
00306aa4  d9c9                           fxch st(1)
00306aa6  dd5dec                         fstp qword ptr [ebp - 0x14]
00306aa9  dc7dec                         fdivr qword ptr [ebp - 0x14]
00306aac  dc0db0001000                   fmul qword ptr [0x1000b0]
00306ab2  dd1c24                         fstp qword ptr [esp]
00306ab5  e84e97dfff                     call 0x100208
00306aba  dc5df4                         fcomp qword ptr [ebp - 0xc]
00306abd  dfe0                           fnstsw ax
00306abf  9e                             sahf 
00306ac0  762d                           jbe 0x306aef
00306ac2  db07                           fild dword ptr [edi]
00306ac4  ff75f8                         push dword ptr [ebp - 8]
00306ac7  dc75ec                         fdiv qword ptr [ebp - 0x14]
00306aca  ff75f4                         push dword ptr [ebp - 0xc]
00306acd  83ec08                         sub esp, 8
00306ad0  dd1c24                         fstp qword ptr [esp]
00306ad3  e84c97dfff                     call 0x100224
00306ad8  db07                           fild dword ptr [edi]
00306ada  83ec08                         sub esp, 8
00306add  def9                           fdivp st(1)
00306adf  dd1c24                         fstp qword ptr [esp]
00306ae2  e82197dfff                     call 0x100208
00306ae7  d95e4c                         fstp dword ptr [esi + 0x4c]
00306aea  e99a000000                     jmp 0x306b89
00306aef  8b4640                         mov eax, dword ptr [esi + 0x40]
00306af2  89464c                         mov dword ptr [esi + 0x4c], eax
00306af5  e98f000000                     jmp 0x306b89
00306afa  d903                           fld dword ptr [ebx]
00306afc  d81f                           fcomp dword ptr [edi]
00306afe  dfe0                           fnstsw ax
00306b00  9e                             sahf 
00306b01  737f                           jae 0x306b82
00306b03  f703ffffff7f                   test dword ptr [ebx], 0x7fffffff
00306b09  7409                           je 0x306b14
00306b0b  d907                           fld dword ptr [edi]
00306b0d  d833                           fdiv dword ptr [ebx]
00306b0f  d95dfc                         fstp dword ptr [ebp - 4]
00306b12  eb07                           jmp 0x306b1b
00306b14  c745fcf0237449                 mov dword ptr [ebp - 4], 0x497423f0
00306b1b  db450c                         fild dword ptr [ebp + 0xc]
00306b1e  d945fc                         fld dword ptr [ebp - 4]
00306b21  8d7e50                         lea edi, [esi + 0x50]
00306b24  83ec08                         sub esp, 8
00306b27  dd5df4                         fstp qword ptr [ebp - 0xc]
00306b2a  db07                           fild dword ptr [edi]
00306b2c  d9c9                           fxch st(1)
00306b2e  dd5dec                         fstp qword ptr [ebp - 0x14]
00306b31  dc7dec                         fdivr qword ptr [ebp - 0x14]
00306b34  dc0db0001000                   fmul qword ptr [0x1000b0]
00306b3a  dd1c24                         fstp qword ptr [esp]
00306b3d  e8c696dfff                     call 0x100208
00306b42  dc5df4                         fcomp qword ptr [ebp - 0xc]
00306b45  dfe0                           fnstsw ax
00306b47  9e                             sahf 
00306b48  7630                           jbe 0x306b7a
00306b4a  db07                           fild dword ptr [edi]
00306b4c  ff75f8                         push dword ptr [ebp - 8]
00306b4f  dc75ec                         fdiv qword ptr [ebp - 0x14]
00306b52  ff75f4                         push dword ptr [ebp - 0xc]
00306b55  83ec08                         sub esp, 8
00306b58  dd1c24                         fstp qword ptr [esp]
00306b5b  e8c496dfff                     call 0x100224
00306b60  db07                           fild dword ptr [edi]
00306b62  83ec08                         sub esp, 8
00306b65  def9                           fdivp st(1)
00306b67  dd1c24                         fstp qword ptr [esp]
00306b6a  e89996dfff                     call 0x100208
00306b6f  d83dbc001000                   fdivr dword ptr [0x1000bc]
00306b75  d95e4c                         fstp dword ptr [esi + 0x4c]
00306b78  eb0f                           jmp 0x306b89
00306b7a  8b4644                         mov eax, dword ptr [esi + 0x44]
00306b7d  89464c                         mov dword ptr [esi + 0x4c], eax
00306b80  eb07                           jmp 0x306b89
00306b82  c7464c0000803f                 mov dword ptr [esi + 0x4c], 0x3f800000
00306b89  5f                             pop edi
00306b8a  5e                             pop esi
00306b8b  5b                             pop ebx
00306b8c  8be5                           mov esp, ebp
00306b8e  5d                             pop ebp
00306b8f  c3                             ret 
00306b90  83ec04                         sub esp, 4
00306b93  33c9                           xor ecx, ecx
00306b95  8b442418                       mov eax, dword ptr [esp + 0x18]
00306b99  53                             push ebx
00306b9a  837c241068                     cmp dword ptr [esp + 0x10], 0x68
00306b9f  56                             push esi
00306ba0  57                             push edi
00306ba1  8b74241c                       mov esi, dword ptr [esp + 0x1c]
00306ba5  55                             push ebp
00306ba6  894e04                         mov dword ptr [esi + 4], ecx
00306ba9  c70008000000                   mov dword ptr [eax], 8
00306baf  0f857a010000                   jne 0x306d2f
00306bb5  837c242408                     cmp dword ptr [esp + 0x24], 8
00306bba  0f856f010000                   jne 0x306d2f
00306bc0  8b7c2418                       mov edi, dword ptr [esp + 0x18]
00306bc4  3bf9                           cmp edi, ecx
00306bc6  0f8463010000                   je 0x306d2f
00306bcc  8b07                           mov eax, dword ptr [edi]
00306bce  48                             dec eax
00306bcf  89442410                       mov dword ptr [esp + 0x10], eax
00306bd3  83f809                         cmp eax, 9
00306bd6  0f8353010000                   jae 0x306d2f
00306bdc  8b6c2410                       mov ebp, dword ptr [esp + 0x10]
00306be0  6bed78                         imul ebp, ebp, 0x78
00306be3  83bdc0031000ff                 cmp dword ptr [ebp + 0x1003c0], -1
00306bea  7523                           jne 0x306c0f
00306bec  6a74                           push 0x74
00306bee  6a02                           push 2
00306bf0  e893c7dfff                     call 0x103388
00306bf5  8985c0031000                   mov dword ptr [ebp + 0x1003c0], eax
00306bfb  83f8ff                         cmp eax, -1
00306bfe  7404                           je 0x306c04
00306c00  85c0                           test eax, eax
00306c02  750b                           jne 0x306c0f
00306c04  c7060e000780                   mov dword ptr [esi], 0x8007000e
00306c0a  e926010000                     jmp 0x306d35
00306c0f  ffb5c0031000                   push dword ptr [ebp + 0x1003c0]
00306c15  e85ac7dfff                     call 0x103374
00306c1a  8bd8                           mov ebx, eax
00306c1c  85db                           test ebx, ebx
00306c1e  750b                           jne 0x306c2b
00306c20  c7060e000780                   mov dword ptr [esi], 0x8007000e
00306c26  e90a010000                     jmp 0x306d35
00306c2b  53                             push ebx
00306c2c  ffb5c0031000                   push dword ptr [ebp + 0x1003c0]
00306c32  e82dc7dfff                     call 0x103364
00306c37  f6470480                       test byte ptr [edi + 4], 0x80
00306c3b  7424                           je 0x306c61
00306c3d  8b4734                         mov eax, dword ptr [edi + 0x34]
00306c40  83f8ff                         cmp eax, -1
00306c43  741c                           je 0x306c61
00306c45  69c0b4000000                   imul eax, eax, 0xb4
00306c4b  0385c4031000                   add eax, dword ptr [ebp + 0x1003c4]
00306c51  f6471e20                       test byte ptr [edi + 0x1e], 0x20
00306c55  7406                           je 0x306c5d
00306c57  80482420                       or byte ptr [eax + 0x24], 0x20
00306c5b  eb04                           jmp 0x306c61
00306c5d  806024df                       and byte ptr [eax + 0x24], 0xdf
00306c61  c70374000000                   mov dword ptr [ebx], 0x74
00306c67  8b4704                         mov eax, dword ptr [edi + 4]
00306c6a  894304                         mov dword ptr [ebx + 4], eax
00306c6d  8b4f08                         mov ecx, dword ptr [edi + 8]
00306c70  894b08                         mov dword ptr [ebx + 8], ecx
00306c73  8b570c                         mov edx, dword ptr [edi + 0xc]
00306c76  89530c                         mov dword ptr [ebx + 0xc], edx
00306c79  8b4710                         mov eax, dword ptr [edi + 0x10]
00306c7c  894310                         mov dword ptr [ebx + 0x10], eax
00306c7f  8b4f14                         mov ecx, dword ptr [edi + 0x14]
00306c82  894b14                         mov dword ptr [ebx + 0x14], ecx
00306c85  8b5718                         mov edx, dword ptr [edi + 0x18]
00306c88  895318                         mov dword ptr [ebx + 0x18], edx
00306c8b  8b471c                         mov eax, dword ptr [edi + 0x1c]
00306c8e  89431c                         mov dword ptr [ebx + 0x1c], eax
00306c91  8b4f20                         mov ecx, dword ptr [edi + 0x20]
00306c94  894b20                         mov dword ptr [ebx + 0x20], ecx
00306c97  8b5724                         mov edx, dword ptr [edi + 0x24]
00306c9a  895324                         mov dword ptr [ebx + 0x24], edx
00306c9d  8b4728                         mov eax, dword ptr [edi + 0x28]
00306ca0  894328                         mov dword ptr [ebx + 0x28], eax
00306ca3  8b4f2c                         mov ecx, dword ptr [edi + 0x2c]
00306ca6  894b2c                         mov dword ptr [ebx + 0x2c], ecx
00306ca9  8b5730                         mov edx, dword ptr [edi + 0x30]
00306cac  895330                         mov dword ptr [ebx + 0x30], edx
00306caf  8b4734                         mov eax, dword ptr [edi + 0x34]
00306cb2  894334                         mov dword ptr [ebx + 0x34], eax
00306cb5  8b4f5c                         mov ecx, dword ptr [edi + 0x5c]
00306cb8  894b68                         mov dword ptr [ebx + 0x68], ecx
00306cbb  8b5760                         mov edx, dword ptr [edi + 0x60]
00306cbe  89536c                         mov dword ptr [ebx + 0x6c], edx
00306cc1  8b4764                         mov eax, dword ptr [edi + 0x64]
00306cc4  894370                         mov dword ptr [ebx + 0x70], eax
00306cc7  8b4f38                         mov ecx, dword ptr [edi + 0x38]
00306cca  894b38                         mov dword ptr [ebx + 0x38], ecx
00306ccd  8b4c2410                       mov ecx, dword ptr [esp + 0x10]
00306cd1  8b573c                         mov edx, dword ptr [edi + 0x3c]
00306cd4  89533c                         mov dword ptr [ebx + 0x3c], edx
00306cd7  8b4740                         mov eax, dword ptr [edi + 0x40]
00306cda  894340                         mov dword ptr [ebx + 0x40], eax
00306cdd  894b60                         mov dword ptr [ebx + 0x60], ecx
00306ce0  8b5744                         mov edx, dword ptr [edi + 0x44]
00306ce3  895344                         mov dword ptr [ebx + 0x44], edx
00306ce6  8b4748                         mov eax, dword ptr [edi + 0x48]
00306ce9  894348                         mov dword ptr [ebx + 0x48], eax
00306cec  8b4f4c                         mov ecx, dword ptr [edi + 0x4c]
00306cef  894b4c                         mov dword ptr [ebx + 0x4c], ecx
00306cf2  8b5750                         mov edx, dword ptr [edi + 0x50]
00306cf5  895350                         mov dword ptr [ebx + 0x50], edx
00306cf8  8b4754                         mov eax, dword ptr [edi + 0x54]
00306cfb  894354                         mov dword ptr [ebx + 0x54], eax
00306cfe  33c0                           xor eax, eax
00306d00  8b4f58                         mov ecx, dword ptr [edi + 0x58]
00306d03  894b58                         mov dword ptr [ebx + 0x58], ecx
00306d06  89435c                         mov dword ptr [ebx + 0x5c], eax
00306d09  894364                         mov dword ptr [ebx + 0x64], eax
00306d0c  8d85cc031000                   lea eax, [ebp + 0x1003cc]
00306d12  3918                           cmp dword ptr [eax], ebx
00306d14  7602                           jbe 0x306d18
00306d16  8918                           mov dword ptr [eax], ebx
00306d18  8d85c8031000                   lea eax, [ebp + 0x1003c8]
00306d1e  3918                           cmp dword ptr [eax], ebx
00306d20  7302                           jae 0x306d24
00306d22  8918                           mov dword ptr [eax], ebx
00306d24  895e04                         mov dword ptr [esi + 4], ebx
00306d27  c70600000000                   mov dword ptr [esi], 0
00306d2d  eb06                           jmp 0x306d35
00306d2f  c70657000780                   mov dword ptr [esi], 0x80070057
00306d35  33c0                           xor eax, eax
00306d37  5d                             pop ebp
00306d38  5f                             pop edi
00306d39  5e                             pop esi
00306d3a  5b                             pop ebx
00306d3b  83c404                         add esp, 4
00306d3e  c3                             ret 
00306d3f  55                             push ebp
00306d40  8b442418                       mov eax, dword ptr [esp + 0x18]
00306d44  8bec                           mov ebp, esp
00306d46  83ec14                         sub esp, 0x14
00306d49  c70004000000                   mov dword ptr [eax], 4
00306d4f  53                             push ebx
00306d50  837d0c08                       cmp dword ptr [ebp + 0xc], 8
00306d54  56                             push esi
00306d55  57                             push edi
00306d56  0f8551010000                   jne 0x306ead
00306d5c  837d1404                       cmp dword ptr [ebp + 0x14], 4
00306d60  0f8547010000                   jne 0x306ead
00306d66  8b7508                         mov esi, dword ptr [ebp + 8]
00306d69  85f6                           test esi, esi
00306d6b  0f843c010000                   je 0x306ead
00306d71  8b06                           mov eax, dword ptr [esi]
00306d73  48                             dec eax
00306d74  8945fc                         mov dword ptr [ebp - 4], eax
00306d77  83f809                         cmp eax, 9
00306d7a  0f832d010000                   jae 0x306ead
00306d80  8b7dfc                         mov edi, dword ptr [ebp - 4]
00306d83  6bff78                         imul edi, edi, 0x78
00306d86  83bfc0031000ff                 cmp dword ptr [edi + 0x1003c0], -1
00306d8d  0f841a010000                   je 0x306ead
00306d93  ff75fc                         push dword ptr [ebp - 4]
00306d96  ff7604                         push dword ptr [esi + 4]
00306d99  e818a4dfff                     call 0x1011b6
00306d9e  83c408                         add esp, 8
00306da1  85c0                           test eax, eax
00306da3  0f8404010000                   je 0x306ead
00306da9  8b5e04                         mov ebx, dword ptr [esi + 4]
00306dac  f6435c02                       test byte ptr [ebx + 0x5c], 2
00306db0  743b                           je 0x306ded
00306db2  8d87bc031000                   lea eax, [edi + 0x1003bc]
00306db8  8d8f2c041000                   lea ecx, [edi + 0x10042c]
00306dbe  895df0                         mov dword ptr [ebp - 0x10], ebx
00306dc1  8945f4                         mov dword ptr [ebp - 0xc], eax
00306dc4  c745ec08000000                 mov dword ptr [ebp - 0x14], 8
00306dcb  894df8                         mov dword ptr [ebp - 8], ecx
00306dce  6a00                           push 0
00306dd0  8d45ec                         lea eax, [ebp - 0x14]
00306dd3  50                             push eax
00306dd4  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
00306dd7  8b45f8                         mov eax, dword ptr [ebp - 8]
00306dda  ff31                           push dword ptr [ecx]
00306ddc  ff30                           push dword ptr [eax]
00306dde  e801a1dfff                     call 0x100ee4
00306de3  83c410                         add esp, 0x10
00306de6  3d1c027688                     cmp eax, 0x8876021c
00306deb  74e1                           je 0x306dce
00306ded  837b6400                       cmp dword ptr [ebx + 0x64], 0
00306df1  7617                           jbe 0x306e0a
00306df3  8b4604                         mov eax, dword ptr [esi + 4]
00306df6  83c004                         add eax, 4
00306df9  50                             push eax
00306dfa  6800010000                     push 0x100
00306dff  ff75fc                         push dword ptr [ebp - 4]
00306e02  e823a0dfff                     call 0x100e2a
00306e07  83c40c                         add esp, 0xc
00306e0a  c70300000000                   mov dword ptr [ebx], 0
00306e10  ff7604                         push dword ptr [esi + 4]
00306e13  ffb7c0031000                   push dword ptr [edi + 0x1003c0]
00306e19  e89ec5dfff                     call 0x1033bc
00306e1e  ff7604                         push dword ptr [esi + 4]
00306e21  ffb7c0031000                   push dword ptr [edi + 0x1003c0]
00306e27  e880c5dfff                     call 0x1033ac
00306e2c  ffb7c0031000                   push dword ptr [edi + 0x1003c0]
00306e32  e80dc5dfff                     call 0x103344
00306e37  85c0                           test eax, eax
00306e39  7528                           jne 0x306e63
00306e3b  ffb7c0031000                   push dword ptr [edi + 0x1003c0]
00306e41  e856c5dfff                     call 0x10339c
00306e46  b8ffffffff                     mov eax, 0xffffffff
00306e4b  8987c0031000                   mov dword ptr [edi + 0x1003c0], eax
00306e51  c787c803100000000000           mov dword ptr [edi + 0x1003c8], 0
00306e5b  8987cc031000                   mov dword ptr [edi + 0x1003cc], eax
00306e61  eb3f                           jmp 0x306ea2
00306e63  8d9fcc031000                   lea ebx, [edi + 0x1003cc]
00306e69  8b4e04                         mov ecx, dword ptr [esi + 4]
00306e6c  390b                           cmp dword ptr [ebx], ecx
00306e6e  7408                           je 0x306e78
00306e70  398fc8031000                   cmp dword ptr [edi + 0x1003c8], ecx
00306e76  752a                           jne 0x306ea2
00306e78  8db7c8031000                   lea esi, [edi + 0x1003c8]
00306e7e  8903                           mov dword ptr [ebx], eax
00306e80  85c0                           test eax, eax
00306e82  8906                           mov dword ptr [esi], eax
00306e84  741c                           je 0x306ea2
00306e86  3903                           cmp dword ptr [ebx], eax
00306e88  7602                           jbe 0x306e8c
00306e8a  8903                           mov dword ptr [ebx], eax
00306e8c  3906                           cmp dword ptr [esi], eax
00306e8e  7302                           jae 0x306e92
00306e90  8906                           mov dword ptr [esi], eax
00306e92  50                             push eax
00306e93  ffb7c0031000                   push dword ptr [edi + 0x1003c0]
00306e99  e896c4dfff                     call 0x103334
00306e9e  85c0                           test eax, eax
00306ea0  75e4                           jne 0x306e86
00306ea2  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00306ea5  c70100000000                   mov dword ptr [ecx], 0
00306eab  eb09                           jmp 0x306eb6
00306ead  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00306eb0  c70157000780                   mov dword ptr [ecx], 0x80070057
00306eb6  33c0                           xor eax, eax
00306eb8  5f                             pop edi
00306eb9  5e                             pop esi
00306eba  5b                             pop ebx
00306ebb  8be5                           mov esp, ebp
00306ebd  5d                             pop ebp
00306ebe  c3                             ret 
00306ebf  8b442414                       mov eax, dword ptr [esp + 0x14]
00306ec3  83ec0c                         sub esp, 0xc
00306ec6  53                             push ebx
00306ec7  c70004000000                   mov dword ptr [eax], 4
00306ecd  837c241870                     cmp dword ptr [esp + 0x18], 0x70
00306ed2  56                             push esi
00306ed3  57                             push edi
00306ed4  55                             push ebp
00306ed5  0f8535010000                   jne 0x307010
00306edb  837c242c04                     cmp dword ptr [esp + 0x2c], 4
00306ee0  0f852a010000                   jne 0x307010
00306ee6  8b742420                       mov esi, dword ptr [esp + 0x20]
00306eea  85f6                           test esi, esi
00306eec  0f841e010000                   je 0x307010
00306ef2  8b1e                           mov ebx, dword ptr [esi]
00306ef4  4b                             dec ebx
00306ef5  83fb09                         cmp ebx, 9
00306ef8  0f8312010000                   jae 0x307010
00306efe  53                             push ebx
00306eff  ff7604                         push dword ptr [esi + 4]
00306f02  e8afa2dfff                     call 0x1011b6
00306f07  83c408                         add esp, 8
00306f0a  85c0                           test eax, eax
00306f0c  0f84fe000000                   je 0x307010
00306f12  837e4000                       cmp dword ptr [esi + 0x40], 0
00306f16  8b7e04                         mov edi, dword ptr [esi + 4]
00306f19  7546                           jne 0x306f61
00306f1b  f6475c02                       test byte ptr [edi + 0x5c], 2
00306f1f  7440                           je 0x306f61
00306f21  8bc3                           mov eax, ebx
00306f23  897c2418                       mov dword ptr [esp + 0x18], edi
00306f27  6bc078                         imul eax, eax, 0x78
00306f2a  c744241408000000               mov dword ptr [esp + 0x14], 8
00306f32  8d88bc031000                   lea ecx, [eax + 0x1003bc]
00306f38  8da82c041000                   lea ebp, [eax + 0x10042c]
00306f3e  894c2410                       mov dword ptr [esp + 0x10], ecx
00306f42  8d442414                       lea eax, [esp + 0x14]
00306f46  6a00                           push 0
00306f48  8b4c2414                       mov ecx, dword ptr [esp + 0x14]
00306f4c  50                             push eax
00306f4d  ff31                           push dword ptr [ecx]
00306f4f  ff7500                         push dword ptr [ebp]
00306f52  e88d9fdfff                     call 0x100ee4
00306f57  83c410                         add esp, 0x10
00306f5a  3d1c027688                     cmp eax, 0x8876021c
00306f5f  74e1                           je 0x306f42
00306f61  fa                             cli 
00306f62  f6460c80                       test byte ptr [esi + 0xc], 0x80
00306f66  7429                           je 0x306f91
00306f68  8b4e3c                         mov ecx, dword ptr [esi + 0x3c]
00306f6b  83f9ff                         cmp ecx, -1
00306f6e  7421                           je 0x306f91
00306f70  6bdb78                         imul ebx, ebx, 0x78
00306f73  69c9b4000000                   imul ecx, ecx, 0xb4
00306f79  8b83c4031000                   mov eax, dword ptr [ebx + 0x1003c4]
00306f7f  03c1                           add eax, ecx
00306f81  f6462620                       test byte ptr [esi + 0x26], 0x20
00306f85  7406                           je 0x306f8d
00306f87  80482420                       or byte ptr [eax + 0x24], 0x20
00306f8b  eb04                           jmp 0x306f91
00306f8d  806024df                       and byte ptr [eax + 0x24], 0xdf
00306f91  8b460c                         mov eax, dword ptr [esi + 0xc]
00306f94  894704                         mov dword ptr [edi + 4], eax
00306f97  8b4e10                         mov ecx, dword ptr [esi + 0x10]
00306f9a  894f08                         mov dword ptr [edi + 8], ecx
00306f9d  8b5614                         mov edx, dword ptr [esi + 0x14]
00306fa0  89570c                         mov dword ptr [edi + 0xc], edx
00306fa3  8b4618                         mov eax, dword ptr [esi + 0x18]
00306fa6  894710                         mov dword ptr [edi + 0x10], eax
00306fa9  8b4e1c                         mov ecx, dword ptr [esi + 0x1c]
00306fac  894f14                         mov dword ptr [edi + 0x14], ecx
00306faf  8b5620                         mov edx, dword ptr [esi + 0x20]
00306fb2  895718                         mov dword ptr [edi + 0x18], edx
00306fb5  8b4624                         mov eax, dword ptr [esi + 0x24]
00306fb8  89471c                         mov dword ptr [edi + 0x1c], eax
00306fbb  8b4e28                         mov ecx, dword ptr [esi + 0x28]
00306fbe  894f20                         mov dword ptr [edi + 0x20], ecx
00306fc1  8b562c                         mov edx, dword ptr [esi + 0x2c]
00306fc4  895724                         mov dword ptr [edi + 0x24], edx
00306fc7  8b4630                         mov eax, dword ptr [esi + 0x30]
00306fca  894728                         mov dword ptr [edi + 0x28], eax
00306fcd  8b4e34                         mov ecx, dword ptr [esi + 0x34]
00306fd0  894f2c                         mov dword ptr [edi + 0x2c], ecx
00306fd3  8b5638                         mov edx, dword ptr [esi + 0x38]
00306fd6  895730                         mov dword ptr [edi + 0x30], edx
00306fd9  8b463c                         mov eax, dword ptr [esi + 0x3c]
00306fdc  894734                         mov dword ptr [edi + 0x34], eax
00306fdf  8b4e64                         mov ecx, dword ptr [esi + 0x64]
00306fe2  894f68                         mov dword ptr [edi + 0x68], ecx
00306fe5  8b5668                         mov edx, dword ptr [esi + 0x68]
00306fe8  89576c                         mov dword ptr [edi + 0x6c], edx
00306feb  8b466c                         mov eax, dword ptr [esi + 0x6c]
00306fee  894770                         mov dword ptr [edi + 0x70], eax
00306ff1  8b4e40                         mov ecx, dword ptr [esi + 0x40]
00306ff4  894f38                         mov dword ptr [edi + 0x38], ecx
00306ff7  8b5644                         mov edx, dword ptr [esi + 0x44]
00306ffa  89573c                         mov dword ptr [edi + 0x3c], edx
00306ffd  8b4648                         mov eax, dword ptr [esi + 0x48]
00307000  894740                         mov dword ptr [edi + 0x40], eax
00307003  fb                             sti 
00307004  8b442428                       mov eax, dword ptr [esp + 0x28]
00307008  c70000000000                   mov dword ptr [eax], 0
0030700e  eb0a                           jmp 0x30701a
00307010  8b442428                       mov eax, dword ptr [esp + 0x28]
00307014  c70057000780                   mov dword ptr [eax], 0x80070057
0030701a  33c0                           xor eax, eax
0030701c  5d                             pop ebp
0030701d  5f                             pop edi
0030701e  5e                             pop esi
0030701f  5b                             pop ebx
00307020  83c40c                         add esp, 0xc
00307023  c3                             ret 
00307024  55                             push ebp
00307025  8b4c2408                       mov ecx, dword ptr [esp + 8]
00307029  8bec                           mov ebp, esp
0030702b  83ec0c                         sub esp, 0xc
0030702e  6bc978                         imul ecx, ecx, 0x78
00307031  56                             push esi
00307032  8db1d8031000                   lea esi, [ecx + 0x1003d8]
00307038  833e00                         cmp dword ptr [esi], 0
0030703b  7550                           jne 0x30708d
0030703d  c745f40c000000                 mov dword ptr [ebp - 0xc], 0xc
00307044  8d45f4                         lea eax, [ebp - 0xc]
00307047  50                             push eax
00307048  6a00                           push 0
0030704a  ffb1bc031000                   push dword ptr [ecx + 0x1003bc]
00307050  ffb1f4031000                   push dword ptr [ecx + 0x1003f4]
00307056  e8899edfff                     call 0x100ee4
0030705b  83c410                         add esp, 0x10
0030705e  85c0                           test eax, eax
00307060  7407                           je 0x307069
00307062  b801400080                     mov eax, 0x80004001
00307067  eb26                           jmp 0x30708f
00307069  f645f802                       test byte ptr [ebp - 8], 2
0030706d  741e                           je 0x30708d
0030706f  8b45fc                         mov eax, dword ptr [ebp - 4]
00307072  68f0071000                     push 0x1007f0
00307077  66a3f0071000                   mov word ptr [0x1007f0], ax
0030707d  e84ec3dfff                     call 0x1033d0
00307082  8906                           mov dword ptr [esi], eax
00307084  85c0                           test eax, eax
00307086  b801400080                     mov eax, 0x80004001
0030708b  7402                           je 0x30708f
0030708d  33c0                           xor eax, eax
0030708f  5e                             pop esi
00307090  8be5                           mov esp, ebp
00307092  5d                             pop ebp
00307093  c3                             ret 
00307094  8b442414                       mov eax, dword ptr [esp + 0x14]
00307098  83ec0c                         sub esp, 0xc
0030709b  53                             push ebx
0030709c  c70004000000                   mov dword ptr [eax], 4
003070a2  837c24187c                     cmp dword ptr [esp + 0x18], 0x7c
003070a7  56                             push esi
003070a8  57                             push edi
003070a9  55                             push ebp
003070aa  0f852e030000                   jne 0x3073de
003070b0  837c242c04                     cmp dword ptr [esp + 0x2c], 4
003070b5  0f8523030000                   jne 0x3073de
003070bb  8b742420                       mov esi, dword ptr [esp + 0x20]
003070bf  85f6                           test esi, esi
003070c1  0f8417030000                   je 0x3073de
003070c7  8b06                           mov eax, dword ptr [esi]
003070c9  48                             dec eax
003070ca  89442410                       mov dword ptr [esp + 0x10], eax
003070ce  83f809                         cmp eax, 9
003070d1  0f8307030000                   jae 0x3073de
003070d7  8b6c2410                       mov ebp, dword ptr [esp + 0x10]
003070db  8b4604                         mov eax, dword ptr [esi + 4]
003070de  6bed78                         imul ebp, ebp, 0x78
003070e1  8d9dc4031000                   lea ebx, [ebp + 0x1003c4]
003070e7  69c0b4000000                   imul eax, eax, 0xb4
003070ed  8b0b                           mov ecx, dword ptr [ebx]
003070ef  8d3c08                         lea edi, [eax + ecx]
003070f2  8b460c                         mov eax, dword ptr [esi + 0xc]
003070f5  a802                           test al, 2
003070f7  0f84ae000000                   je 0x3071ab
003070fd  837f7c00                       cmp dword ptr [edi + 0x7c], 0
00307101  7620                           jbe 0x307123
00307103  c7477c01000000                 mov dword ptr [edi + 0x7c], 1
0030710a  b804000000                     mov eax, 4
0030710f  8b4e04                         mov ecx, dword ptr [esi + 4]
00307112  02c9                           add cl, cl
00307114  d3e0                           shl eax, cl
00307116  50                             push eax
00307117  ff742414                       push dword ptr [esp + 0x14]
0030711b  e894a2dfff                     call 0x1013b4
00307120  83c408                         add esp, 8
00307123  8d8780000000                   lea eax, [edi + 0x80]
00307129  833800                         cmp dword ptr [eax], 0
0030712c  761f                           jbe 0x30714d
0030712e  c70001000000                   mov dword ptr [eax], 1
00307134  b808000000                     mov eax, 8
00307139  8b4e04                         mov ecx, dword ptr [esi + 4]
0030713c  02c9                           add cl, cl
0030713e  d3e0                           shl eax, cl
00307140  50                             push eax
00307141  ff742414                       push dword ptr [esp + 0x14]
00307145  e86aa2dfff                     call 0x1013b4
0030714a  83c408                         add esp, 8
0030714d  83bfb000000000                 cmp dword ptr [edi + 0xb0], 0
00307154  7621                           jbe 0x307177
00307156  ff742410                       push dword ptr [esp + 0x10]
0030715a  ff7604                         push dword ptr [esi + 4]
0030715d  e85c9cdfff                     call 0x100dbe
00307162  83c408                         add esp, 8
00307165  50                             push eax
00307166  6800020000                     push 0x200
0030716b  ff742418                       push dword ptr [esp + 0x18]
0030716f  e8b69cdfff                     call 0x100e2a
00307174  83c40c                         add esp, 0xc
00307177  be00000000                     mov esi, 0
0030717c  ff8dd4031000                   dec dword ptr [ebp + 0x1003d4]
00307182  750f                           jne 0x307193
00307184  56                             push esi
00307185  ff33                           push dword ptr [ebx]
00307187  e8a0c1dfff                     call 0x10332c
0030718c  83c408                         add esp, 8
0030718f  8933                           mov dword ptr [ebx], esi
00307191  eb09                           jmp 0x30719c
00307193  33c0                           xor eax, eax
00307195  b92d000000                     mov ecx, 0x2d
0030719a  f3ab                           rep stosd dword ptr es:[edi], eax
0030719c  8b4c2428                       mov ecx, dword ptr [esp + 0x28]
003071a0  c70100000000                   mov dword ptr [ecx], 0
003071a6  e93d020000                     jmp 0x3073e8
003071ab  a801                           test al, 1
003071ad  7442                           je 0x3071f1
003071af  85c9                           test ecx, ecx
003071b1  753e                           jne 0x3071f1
003071b3  6a01                           push 1
003071b5  8b85d0031000                   mov eax, dword ptr [ebp + 0x1003d0]
003071bb  69c0b4000000                   imul eax, eax, 0xb4
003071c1  50                             push eax
003071c2  e85dc1dfff                     call 0x103324
003071c7  83c408                         add esp, 8
003071ca  8903                           mov dword ptr [ebx], eax
003071cc  85c0                           test eax, eax
003071ce  750f                           jne 0x3071df
003071d0  8b4c2428                       mov ecx, dword ptr [esp + 0x28]
003071d4  c7010e000780                   mov dword ptr [ecx], 0x8007000e
003071da  e909020000                     jmp 0x3073e8
003071df  8b4e04                         mov ecx, dword ptr [esi + 4]
003071e2  69c9b4000000                   imul ecx, ecx, 0xb4
003071e8  ff85d4031000                   inc dword ptr [ebp + 0x1003d4]
003071ee  8d3c01                         lea edi, [ecx + eax]
003071f1  8b4e0c                         mov ecx, dword ptr [esi + 0xc]
003071f4  f6c104                         test cl, 4
003071f7  0f84d5010000                   je 0x3073d2
003071fd  8b4724                         mov eax, dword ptr [edi + 0x24]
00307200  83e008                         and eax, 8
00307203  7420                           je 0x307225
00307205  f6c108                         test cl, 8
00307208  751b                           jne 0x307225
0030720a  b804000000                     mov eax, 4
0030720f  8b4e04                         mov ecx, dword ptr [esi + 4]
00307212  02c9                           add cl, cl
00307214  d3e0                           shl eax, cl
00307216  50                             push eax
00307217  ff742414                       push dword ptr [esp + 0x14]
0030721b  e894a1dfff                     call 0x1013b4
00307220  83c408                         add esp, 8
00307223  eb24                           jmp 0x307249
00307225  85c0                           test eax, eax
00307227  7520                           jne 0x307249
00307229  f6c108                         test cl, 8
0030722c  741b                           je 0x307249
0030722e  6a00                           push 0
00307230  b804000000                     mov eax, 4
00307235  8b4e04                         mov ecx, dword ptr [esi + 4]
00307238  02c9                           add cl, cl
0030723a  d3e0                           shl eax, cl
0030723c  50                             push eax
0030723d  ff742418                       push dword ptr [esp + 0x18]
00307241  e8a89fdfff                     call 0x1011ee
00307246  83c40c                         add esp, 0xc
00307249  f6460801                       test byte ptr [esi + 8], 1
0030724d  0f8491000000                   je 0x3072e4
00307253  c744241800000000               mov dword ptr [esp + 0x18], 0
0030725b  837e1c00                       cmp dword ptr [esi + 0x1c], 0
0030725f  763b                           jbe 0x30729c
00307261  8d6f2c                         lea ebp, [edi + 0x2c]
00307264  8d5e20                         lea ebx, [esi + 0x20]
00307267  ff742410                       push dword ptr [esp + 0x10]
0030726b  ff33                           push dword ptr [ebx]
0030726d  e8449fdfff                     call 0x1011b6
00307272  83c408                         add esp, 8
00307275  85c0                           test eax, eax
00307277  0f8461010000                   je 0x3073de
0030727d  8b03                           mov eax, dword ptr [ebx]
0030727f  ff442418                       inc dword ptr [esp + 0x18]
00307283  83c304                         add ebx, 4
00307286  894500                         mov dword ptr [ebp], eax
00307289  c7452800000000                 mov dword ptr [ebp + 0x28], 0
00307290  83c504                         add ebp, 4
00307293  8b442418                       mov eax, dword ptr [esp + 0x18]
00307297  39461c                         cmp dword ptr [esi + 0x1c], eax
0030729a  77cb                           ja 0x307267
0030729c  8d5e48                         lea ebx, [esi + 0x48]
0030729f  833b00                         cmp dword ptr [ebx], 0
003072a2  0f8480000000                   je 0x307328
003072a8  33ed                           xor ebp, ebp
003072aa  396e1c                         cmp dword ptr [esi + 0x1c], ebp
003072ad  7679                           jbe 0x307328
003072af  8d4754                         lea eax, [edi + 0x54]
003072b2  89442414                       mov dword ptr [esp + 0x14], eax
003072b6  ff742410                       push dword ptr [esp + 0x10]
003072ba  ff33                           push dword ptr [ebx]
003072bc  e8f59edfff                     call 0x1011b6
003072c1  83c408                         add esp, 8
003072c4  85c0                           test eax, eax
003072c6  0f8412010000                   je 0x3073de
003072cc  8b0b                           mov ecx, dword ptr [ebx]
003072ce  8b442414                       mov eax, dword ptr [esp + 0x14]
003072d2  83c304                         add ebx, 4
003072d5  45                             inc ebp
003072d6  8344241404                     add dword ptr [esp + 0x14], 4
003072db  8908                           mov dword ptr [eax], ecx
003072dd  396e1c                         cmp dword ptr [esi + 0x1c], ebp
003072e0  77d4                           ja 0x3072b6
003072e2  eb44                           jmp 0x307328
003072e4  8b4620                         mov eax, dword ptr [esi + 0x20]
003072e7  85c0                           test eax, eax
003072e9  7415                           je 0x307300
003072eb  ff742410                       push dword ptr [esp + 0x10]
003072ef  50                             push eax
003072f0  e8c19edfff                     call 0x1011b6
003072f5  83c408                         add esp, 8
003072f8  85c0                           test eax, eax
003072fa  0f84de000000                   je 0x3073de
00307300  8b4620                         mov eax, dword ptr [esi + 0x20]
00307303  89472c                         mov dword ptr [edi + 0x2c], eax
00307306  8b4648                         mov eax, dword ptr [esi + 0x48]
00307309  85c0                           test eax, eax
0030730b  7415                           je 0x307322
0030730d  ff742410                       push dword ptr [esp + 0x10]
00307311  50                             push eax
00307312  e89f9edfff                     call 0x1011b6
00307317  83c408                         add esp, 8
0030731a  85c0                           test eax, eax
0030731c  0f84bc000000                   je 0x3073de
00307322  8b4648                         mov eax, dword ptr [esi + 0x48]
00307325  894754                         mov dword ptr [edi + 0x54], eax
00307328  fa                             cli 
00307329  8b4e0c                         mov ecx, dword ptr [esi + 0xc]
0030732c  80e1df                         and cl, 0xdf
0030732f  894f24                         mov dword ptr [edi + 0x24], ecx
00307332  8b472c                         mov eax, dword ptr [edi + 0x2c]
00307335  85c0                           test eax, eax
00307337  7412                           je 0x30734b
00307339  f6400480                       test byte ptr [eax + 4], 0x80
0030733d  740c                           je 0x30734b
0030733f  f6401e20                       test byte ptr [eax + 0x1e], 0x20
00307343  7406                           je 0x30734b
00307345  80c920                         or cl, 0x20
00307348  894f24                         mov dword ptr [edi + 0x24], ecx
0030734b  8b461c                         mov eax, dword ptr [esi + 0x1c]
0030734e  894728                         mov dword ptr [edi + 0x28], eax
00307351  c70724000000                   mov dword ptr [edi], 0x24
00307357  8b4e04                         mov ecx, dword ptr [esi + 4]
0030735a  894f04                         mov dword ptr [edi + 4], ecx
0030735d  8b5608                         mov edx, dword ptr [esi + 8]
00307360  895708                         mov dword ptr [edi + 8], edx
00307363  8b4610                         mov eax, dword ptr [esi + 0x10]
00307366  89470c                         mov dword ptr [edi + 0xc], eax
00307369  8b4e14                         mov ecx, dword ptr [esi + 0x14]
0030736c  894f10                         mov dword ptr [edi + 0x10], ecx
0030736f  8b5618                         mov edx, dword ptr [esi + 0x18]
00307372  895714                         mov dword ptr [edi + 0x14], edx
00307375  8b4670                         mov eax, dword ptr [esi + 0x70]
00307378  894718                         mov dword ptr [edi + 0x18], eax
0030737b  8b4e74                         mov ecx, dword ptr [esi + 0x74]
0030737e  894f1c                         mov dword ptr [edi + 0x1c], ecx
00307381  8b5678                         mov edx, dword ptr [esi + 0x78]
00307384  895720                         mov dword ptr [edi + 0x20], edx
00307387  fb                             sti 
00307388  f6460c01                       test byte ptr [esi + 0xc], 1
0030738c  7444                           je 0x3073d2
0030738e  33c0                           xor eax, eax
00307390  898788000000                   mov dword ptr [edi + 0x88], eax
00307396  89878c000000                   mov dword ptr [edi + 0x8c], eax
0030739c  898790000000                   mov dword ptr [edi + 0x90], eax
003073a2  898794000000                   mov dword ptr [edi + 0x94], eax
003073a8  898798000000                   mov dword ptr [edi + 0x98], eax
003073ae  89879c000000                   mov dword ptr [edi + 0x9c], eax
003073b4  8987a0000000                   mov dword ptr [edi + 0xa0], eax
003073ba  8987a4000000                   mov dword ptr [edi + 0xa4], eax
003073c0  8987a8000000                   mov dword ptr [edi + 0xa8], eax
003073c6  8987ac000000                   mov dword ptr [edi + 0xac], eax
003073cc  8987b0000000                   mov dword ptr [edi + 0xb0], eax
003073d2  8b4c2428                       mov ecx, dword ptr [esp + 0x28]
003073d6  c70100000000                   mov dword ptr [ecx], 0
003073dc  eb0a                           jmp 0x3073e8
003073de  8b4c2428                       mov ecx, dword ptr [esp + 0x28]
003073e2  c70157000780                   mov dword ptr [ecx], 0x80070057
003073e8  33c0                           xor eax, eax
003073ea  5d                             pop ebp
003073eb  5f                             pop edi
003073ec  5e                             pop esi
003073ed  5b                             pop ebx
003073ee  83c40c                         add esp, 0xc
003073f1  c3                             ret 
003073f2  8b4c2404                       mov ecx, dword ptr [esp + 4]
003073f6  83ec14                         sub esp, 0x14
003073f9  49                             dec ecx
003073fa  53                             push ebx
003073fb  56                             push esi
003073fc  33d2                           xor edx, edx
003073fe  57                             push edi
003073ff  55                             push ebp
00307400  8b7c242c                       mov edi, dword ptr [esp + 0x2c]
00307404  8d87a8000000                   lea eax, [edi + 0xa8]
0030740a  8b5f2c                         mov ebx, dword ptr [edi + 0x2c]
0030740d  85db                           test ebx, ebx
0030740f  8b30                           mov esi, dword ptr [eax]
00307411  8910                           mov dword ptr [eax], edx
00307413  0f84f3000000                   je 0x30750c
00307419  f7c601000000                   test esi, 1
0030741f  8b6b1c                         mov ebp, dword ptr [ebx + 0x1c]
00307422  7409                           je 0x30742d
00307424  8bc5                           mov eax, ebp
00307426  0d00002000                     or eax, 0x200000
0030742b  eb0f                           jmp 0x30743c
0030742d  f7c602000000                   test esi, 2
00307433  740a                           je 0x30743f
00307435  8bc5                           mov eax, ebp
00307437  25ffffdfff                     and eax, 0xffdfffff
0030743c  89431c                         mov dword ptr [ebx + 0x1c], eax
0030743f  6bc978                         imul ecx, ecx, 0x78
00307442  8d442418                       lea eax, [esp + 0x18]
00307446  895c2414                       mov dword ptr [esp + 0x14], ebx
0030744a  8d542410                       lea edx, [esp + 0x10]
0030744e  50                             push eax
0030744f  c744241408000000               mov dword ptr [esp + 0x14], 8
00307457  c744241c0c000000               mov dword ptr [esp + 0x1c], 0xc
0030745f  c744242000000000               mov dword ptr [esp + 0x20], 0
00307467  52                             push edx
00307468  ffb1bc031000                   push dword ptr [ecx + 0x1003bc]
0030746e  ffb108041000                   push dword ptr [ecx + 0x100408]
00307474  e86b9adfff                     call 0x100ee4
00307479  83c410                         add esp, 0x10
0030747c  85c0                           test eax, eax
0030747e  7403                           je 0x307483
00307480  896b1c                         mov dword ptr [ebx + 0x1c], ebp
00307483  804b5c01                       or byte ptr [ebx + 0x5c], 1
00307487  85ff                           test edi, edi
00307489  7410                           je 0x30749b
0030748b  f6431e20                       test byte ptr [ebx + 0x1e], 0x20
0030748f  7406                           je 0x307497
00307491  804f2420                       or byte ptr [edi + 0x24], 0x20
00307495  eb04                           jmp 0x30749b
00307497  806724df                       and byte ptr [edi + 0x24], 0xdf
0030749b  837c241c00                     cmp dword ptr [esp + 0x1c], 0
003074a0  7437                           je 0x3074d9
003074a2  85ff                           test edi, edi
003074a4  7433                           je 0x3074d9
003074a6  f6470801                       test byte ptr [edi + 8], 1
003074aa  742d                           je 0x3074d9
003074ac  8b4724                         mov eax, dword ptr [edi + 0x24]
003074af  a810                           test al, 0x10
003074b1  7526                           jne 0x3074d9
003074b3  fa                             cli 
003074b4  0c10                           or al, 0x10
003074b6  8b4c2420                       mov ecx, dword ptr [esp + 0x20]
003074ba  894724                         mov dword ptr [edi + 0x24], eax
003074bd  394f28                         cmp dword ptr [edi + 0x28], ecx
003074c0  770c                           ja 0x3074ce
003074c2  c787a400000000000000           mov dword ptr [edi + 0xa4], 0
003074cc  eb0a                           jmp 0x3074d8
003074ce  8b442420                       mov eax, dword ptr [esp + 0x20]
003074d2  8987a4000000                   mov dword ptr [edi + 0xa4], eax
003074d8  fb                             sti 
003074d9  33d2                           xor edx, edx
003074db  395728                         cmp dword ptr [edi + 0x28], edx
003074de  762c                           jbe 0x30750c
003074e0  8d4f2c                         lea ecx, [edi + 0x2c]
003074e3  f7c601000000                   test esi, 1
003074e9  8b01                           mov eax, dword ptr [ecx]
003074eb  7406                           je 0x3074f3
003074ed  80481e20                       or byte ptr [eax + 0x1e], 0x20
003074f1  eb0c                           jmp 0x3074ff
003074f3  f7c602000000                   test esi, 2
003074f9  7404                           je 0x3074ff
003074fb  80601edf                       and byte ptr [eax + 0x1e], 0xdf
003074ff  83c104                         add ecx, 4
00307502  42                             inc edx
00307503  80485c01                       or byte ptr [eax + 0x5c], 1
00307507  395728                         cmp dword ptr [edi + 0x28], edx
0030750a  77d7                           ja 0x3074e3
0030750c  5d                             pop ebp
0030750d  5f                             pop edi
0030750e  5e                             pop esi
0030750f  5b                             pop ebx
00307510  83c414                         add esp, 0x14
00307513  c3                             ret 
00307514  55                             push ebp
00307515  8b442418                       mov eax, dword ptr [esp + 0x18]
00307519  8bec                           mov ebp, esp
0030751b  56                             push esi
0030751c  57                             push edi
0030751d  c7000c000000                   mov dword ptr [eax], 0xc
00307523  837d0c08                       cmp dword ptr [ebp + 0xc], 8
00307527  7532                           jne 0x30755b
00307529  837d140c                       cmp dword ptr [ebp + 0x14], 0xc
0030752d  752c                           jne 0x30755b
0030752f  8b7d08                         mov edi, dword ptr [ebp + 8]
00307532  85ff                           test edi, edi
00307534  7425                           je 0x30755b
00307536  8b37                           mov esi, dword ptr [edi]
00307538  4e                             dec esi
00307539  83fe09                         cmp esi, 9
0030753c  731d                           jae 0x30755b
0030753e  56                             push esi
0030753f  ff7704                         push dword ptr [edi + 4]
00307542  e84698dfff                     call 0x100d8d
00307547  83c408                         add esp, 8
0030754a  ff7510                         push dword ptr [ebp + 0x10]
0030754d  ff7704                         push dword ptr [edi + 4]
00307550  56                             push esi
00307551  e850a6dfff                     call 0x101ba6
00307556  83c40c                         add esp, 0xc
00307559  eb0b                           jmp 0x307566
0030755b  8b4510                         mov eax, dword ptr [ebp + 0x10]
0030755e  c70057000780                   mov dword ptr [eax], 0x80070057
00307564  33c0                           xor eax, eax
00307566  5f                             pop edi
00307567  5e                             pop esi
00307568  5d                             pop ebp
00307569  c3                             ret 
0030756a  8b442414                       mov eax, dword ptr [esp + 0x14]
0030756e  53                             push ebx
0030756f  837c240c48                     cmp dword ptr [esp + 0xc], 0x48
00307574  56                             push esi
00307575  c70010000000                   mov dword ptr [eax], 0x10
0030757b  57                             push edi
0030757c  55                             push ebp
0030757d  0f854a010000                   jne 0x3076cd
00307583  837c242010                     cmp dword ptr [esp + 0x20], 0x10
00307588  0f853f010000                   jne 0x3076cd
0030758e  8b542414                       mov edx, dword ptr [esp + 0x14]
00307592  85d2                           test edx, edx
00307594  0f8433010000                   je 0x3076cd
0030759a  33db                           xor ebx, ebx
0030759c  b8b8031000                     mov eax, 0x1003b8
003075a1  f60001                         test byte ptr [eax], 1
003075a4  740b                           je 0x3075b1
003075a6  83c078                         add eax, 0x78
003075a9  43                             inc ebx
003075aa  3df0071000                     cmp eax, 0x1007f0
003075af  72f0                           jb 0x3075a1
003075b1  83fb09                         cmp ebx, 9
003075b4  720f                           jb 0x3075c5
003075b6  8b4c241c                       mov ecx, dword ptr [esp + 0x1c]
003075ba  c70168017688                   mov dword ptr [ecx], 0x88760168
003075c0  e912010000                     jmp 0x3076d7
003075c5  8beb                           mov ebp, ebx
003075c7  33c0                           xor eax, eax
003075c9  6bed78                         imul ebp, ebp, 0x78
003075cc  b91e000000                     mov ecx, 0x1e
003075d1  8db5b8031000                   lea esi, [ebp + 0x1003b8]
003075d7  8bfe                           mov edi, esi
003075d9  f3ab                           rep stosd dword ptr es:[edi], eax
003075db  b9ffffffff                     mov ecx, 0xffffffff
003075e0  bf01000000                     mov edi, 1
003075e5  898dcc031000                   mov dword ptr [ebp + 0x1003cc], ecx
003075eb  893e                           mov dword ptr [esi], edi
003075ed  8b02                           mov eax, dword ptr [edx]
003075ef  0bc7                           or eax, edi
003075f1  8906                           mov dword ptr [esi], eax
003075f3  8b7204                         mov esi, dword ptr [edx + 4]
003075f6  89b5d0031000                   mov dword ptr [ebp + 0x1003d0], esi
003075fc  898dc0031000                   mov dword ptr [ebp + 0x1003c0], ecx
00307602  8b4a08                         mov ecx, dword ptr [edx + 8]
00307605  898dbc031000                   mov dword ptr [ebp + 0x1003bc], ecx
0030760b  8b420c                         mov eax, dword ptr [edx + 0xc]
0030760e  8985f4031000                   mov dword ptr [ebp + 0x1003f4], eax
00307614  8b7210                         mov esi, dword ptr [edx + 0x10]
00307617  89b5f8031000                   mov dword ptr [ebp + 0x1003f8], esi
0030761d  8b4a14                         mov ecx, dword ptr [edx + 0x14]
00307620  898dfc031000                   mov dword ptr [ebp + 0x1003fc], ecx
00307626  8b4218                         mov eax, dword ptr [edx + 0x18]
00307629  898500041000                   mov dword ptr [ebp + 0x100400], eax
0030762f  8b721c                         mov esi, dword ptr [edx + 0x1c]
00307632  89b504041000                   mov dword ptr [ebp + 0x100404], esi
00307638  8b4a20                         mov ecx, dword ptr [edx + 0x20]
0030763b  898d08041000                   mov dword ptr [ebp + 0x100408], ecx
00307641  8b4224                         mov eax, dword ptr [edx + 0x24]
00307644  89850c041000                   mov dword ptr [ebp + 0x10040c], eax
0030764a  8b7228                         mov esi, dword ptr [edx + 0x28]
0030764d  89b510041000                   mov dword ptr [ebp + 0x100410], esi
00307653  8b4a2c                         mov ecx, dword ptr [edx + 0x2c]
00307656  898d14041000                   mov dword ptr [ebp + 0x100414], ecx
0030765c  8b4230                         mov eax, dword ptr [edx + 0x30]
0030765f  898518041000                   mov dword ptr [ebp + 0x100418], eax
00307665  8b7234                         mov esi, dword ptr [edx + 0x34]
00307668  89b51c041000                   mov dword ptr [ebp + 0x10041c], esi
0030766e  8b4a38                         mov ecx, dword ptr [edx + 0x38]
00307671  898d20041000                   mov dword ptr [ebp + 0x100420], ecx
00307677  8b423c                         mov eax, dword ptr [edx + 0x3c]
0030767a  898524041000                   mov dword ptr [ebp + 0x100424], eax
00307680  8b7240                         mov esi, dword ptr [edx + 0x40]
00307683  53                             push ebx
00307684  89b528041000                   mov dword ptr [ebp + 0x100428], esi
0030768a  8db5d8031000                   lea esi, [ebp + 0x1003d8]
00307690  8b4a44                         mov ecx, dword ptr [edx + 0x44]
00307693  898d2c041000                   mov dword ptr [ebp + 0x10042c], ecx
00307699  33ed                           xor ebp, ebp
0030769b  03df                           add ebx, edi
0030769d  892e                           mov dword ptr [esi], ebp
0030769f  e880f9ffff                     call 0x307024
003076a4  8b4c2420                       mov ecx, dword ptr [esp + 0x20]
003076a8  83c404                         add esp, 4
003076ab  8929                           mov dword ptr [ecx], ebp
003076ad  895904                         mov dword ptr [ecx + 4], ebx
003076b0  c7410872101000                 mov dword ptr [ecx + 8], 0x101072
003076b7  85c0                           test eax, eax
003076b9  7509                           jne 0x3076c4
003076bb  392e                           cmp dword ptr [esi], ebp
003076bd  7405                           je 0x3076c4
003076bf  89790c                         mov dword ptr [ecx + 0xc], edi
003076c2  eb1a                           jmp 0x3076de
003076c4  c7410c00000000                 mov dword ptr [ecx + 0xc], 0
003076cb  eb11                           jmp 0x3076de
003076cd  8b4c241c                       mov ecx, dword ptr [esp + 0x1c]
003076d1  c70157000780                   mov dword ptr [ecx], 0x80070057
003076d7  c7410400000000                 mov dword ptr [ecx + 4], 0
003076de  33c0                           xor eax, eax
003076e0  5d                             pop ebp
003076e1  5f                             pop edi
003076e2  5e                             pop esi
003076e3  5b                             pop ebx
003076e4  c3                             ret 
003076e5  55                             push ebp
003076e6  8b442408                       mov eax, dword ptr [esp + 8]
003076ea  8bec                           mov ebp, esp
003076ec  83ec28                         sub esp, 0x28
003076ef  8b00                           mov eax, dword ptr [eax]
003076f1  53                             push ebx
003076f2  56                             push esi
003076f3  48                             dec eax
003076f4  57                             push edi
003076f5  8945fc                         mov dword ptr [ebp - 4], eax
003076f8  83f809                         cmp eax, 9
003076fb  0f8301010000                   jae 0x307802
00307701  8b75fc                         mov esi, dword ptr [ebp - 4]
00307704  33db                           xor ebx, ebx
00307706  6bf678                         imul esi, esi, 0x78
00307709  8dbed8031000                   lea edi, [esi + 0x1003d8]
0030770f  8b07                           mov eax, dword ptr [edi]
00307711  85c0                           test eax, eax
00307713  7408                           je 0x30771d
00307715  50                             push eax
00307716  e8c9bcdfff                     call 0x1033e4
0030771b  891f                           mov dword ptr [edi], ebx
0030771d  f686b803100010                 test byte ptr [esi + 0x1003b8], 0x10
00307724  752a                           jne 0x307750
00307726  8d7dd8                         lea edi, [ebp - 0x28]
00307729  33c0                           xor eax, eax
0030772b  ab                             stosd dword ptr es:[edi], eax
0030772c  ab                             stosd dword ptr es:[edi], eax
0030772d  ab                             stosd dword ptr es:[edi], eax
0030772e  ab                             stosd dword ptr es:[edi], eax
0030772f  ab                             stosd dword ptr es:[edi], eax
00307730  c745d814000000                 mov dword ptr [ebp - 0x28], 0x14
00307737  50                             push eax
00307738  8d45d8                         lea eax, [ebp - 0x28]
0030773b  50                             push eax
0030773c  ffb6bc031000                   push dword ptr [esi + 0x1003bc]
00307742  ffb6fc031000                   push dword ptr [esi + 0x1003fc]
00307748  e89797dfff                     call 0x100ee4
0030774d  83c410                         add esp, 0x10
00307750  8d9ec0031000                   lea ebx, [esi + 0x1003c0]
00307756  833bff                         cmp dword ptr [ebx], -1
00307759  7436                           je 0x307791
0030775b  ff33                           push dword ptr [ebx]
0030775d  e8e2bbdfff                     call 0x103344
00307762  85c0                           test eax, eax
00307764  7424                           je 0x30778a
00307766  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00307769  8d55ec                         lea edx, [ebp - 0x14]
0030776c  41                             inc ecx
0030776d  8945f8                         mov dword ptr [ebp - 8], eax
00307770  8d45f0                         lea eax, [ebp - 0x10]
00307773  894df4                         mov dword ptr [ebp - 0xc], ecx
00307776  50                             push eax
00307777  8d4df4                         lea ecx, [ebp - 0xc]
0030777a  6a04                           push 4
0030777c  52                             push edx
0030777d  6a08                           push 8
0030777f  51                             push ecx
00307780  e8baf5ffff                     call 0x306d3f
00307785  83c414                         add esp, 0x14
00307788  ebd1                           jmp 0x30775b
0030778a  ff33                           push dword ptr [ebx]
0030778c  e80bbcdfff                     call 0x10339c
00307791  83beec03100000                 cmp dword ptr [esi + 0x1003ec], 0
00307798  7412                           je 0x3077ac
0030779a  6a00                           push 0
0030779c  6880000000                     push 0x80
003077a1  ff75fc                         push dword ptr [ebp - 4]
003077a4  e88196dfff                     call 0x100e2a
003077a9  83c40c                         add esp, 0xc
003077ac  8b86f0031000                   mov eax, dword ptr [esi + 0x1003f0]
003077b2  85c0                           test eax, eax
003077b4  7414                           je 0x3077ca
003077b6  8b7814                         mov edi, dword ptr [eax + 0x14]
003077b9  6a00                           push 0
003077bb  50                             push eax
003077bc  e86bbbdfff                     call 0x10332c
003077c1  83c408                         add esp, 8
003077c4  8bc7                           mov eax, edi
003077c6  85ff                           test edi, edi
003077c8  75ec                           jne 0x3077b6
003077ca  8b86c4031000                   mov eax, dword ptr [esi + 0x1003c4]
003077d0  33ff                           xor edi, edi
003077d2  85c0                           test eax, eax
003077d4  7410                           je 0x3077e6
003077d6  57                             push edi
003077d7  50                             push eax
003077d8  e84fbbdfff                     call 0x10332c
003077dd  83c408                         add esp, 8
003077e0  89bec4031000                   mov dword ptr [esi + 0x1003c4], edi
003077e6  8dbeb8031000                   lea edi, [esi + 0x1003b8]
003077ec  33c0                           xor eax, eax
003077ee  b91e000000                     mov ecx, 0x1e
003077f3  f3ab                           rep stosd dword ptr es:[edi], eax
003077f5  b8ffffffff                     mov eax, 0xffffffff
003077fa  8986cc031000                   mov dword ptr [esi + 0x1003cc], eax
00307800  8903                           mov dword ptr [ebx], eax
00307802  33c0                           xor eax, eax
00307804  5f                             pop edi
00307805  5e                             pop esi
00307806  5b                             pop ebx
00307807  8be5                           mov esp, ebp
00307809  5d                             pop ebp
0030780a  c3                             ret 
