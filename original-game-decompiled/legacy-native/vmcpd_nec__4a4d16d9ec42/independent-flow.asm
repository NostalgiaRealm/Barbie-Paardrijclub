; Independent Capstone flow traversal. Inferred roots and unresolved indirect edges are in flow-discovery.json.
00100000  83f800                         cmp eax, 0
00100003  0f84f7ff0f00                   je 0x200000
00100009  83f801                         cmp eax, 1
0010000c  0f849b001000                   je 0x2000ad
00100012  83f803                         cmp eax, 3
00100015  0f8459030000                   je 0x100374
0010001b  83f807                         cmp eax, 7
0010001e  0f8450030000                   je 0x100374
00100024  83f81d                         cmp eax, 0x1d
00100027  0f8447030000                   je 0x100374
0010002d  83f81e                         cmp eax, 0x1e
00100030  0f844a030000                   je 0x100380
00100036  83f821                         cmp eax, 0x21
00100039  0f845e030000                   je 0x10039d
0010003f  83f80c                         cmp eax, 0xc
00100042  0f844f030000                   je 0x100397
00100048  83f805                         cmp eax, 5
0010004b  0f848f030000                   je 0x1003e0
00100051  f8                             clc 
00100052  c3                             ret 
00100053  0fb7451c                       movzx eax, word ptr [ebp + 0x1c]
00100057  6683f801                       cmp ax, 1
0010005b  7411                           je 0x10006e
0010005d  6683f800                       cmp ax, 0
00100061  7534                           jne 0x100097
00100063  0fb70560081000                 movzx eax, word ptr [0x100860]
0010006a  86e0                           xchg al, ah
0010006c  eb20                           jmp 0x10008e
0010006e  8b0d84081000                   mov ecx, dword ptr [0x100884]
00100074  b801000000                     mov eax, 1
00100079  f6c101                         test cl, 1
0010007c  7410                           je 0x10008e
0010007e  0c02                           or al, 2
00100080  f6c102                         test cl, 2
00100083  7402                           je 0x100087
00100085  0c04                           or al, 4
00100087  f6c108                         test cl, 8
0010008a  7402                           je 0x10008e
0010008c  0c08                           or al, 8
0010008e  66894518                       mov word ptr [ebp + 0x18], ax
00100092  80652cfe                       and byte ptr [ebp + 0x2c], 0xfe
00100096  c3                             ret 
00100097  804d2c01                       or byte ptr [ebp + 0x2c], 1
0010009b  ebf9                           jmp 0x100096
0010009d  f6058408100010                 test byte ptr [0x100884], 0x10
001000a4  7505                           jne 0x1000ab
001000a6  e8b4001000                     call 0x20015f
001000ab  0fb70560081000                 movzx eax, word ptr [0x100860]
001000b2  86e0                           xchg al, ah
001000b4  2bc9                           sub ecx, ecx
001000b6  f6058408100002                 test byte ptr [0x100884], 2
001000bd  740d                           je 0x1000cc
001000bf  50                             push eax
001000c0  b103                           mov cl, 3
001000c2  0f20c0                         mov eax, cr0
001000c5  a810                           test al, 0x10
001000c7  7502                           jne 0x1000cb
001000c9  fec9                           dec cl
001000cb  58                             pop eax
001000cc  f8                             clc 
001000cd  c3                             ret 
001000ce  57                             push edi
001000cf  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=010d, operand=0d010100
001000d5  cd20                           int 0x20
; +2..+5 native VxD CALL device=0011 service=0003, operand=03001100
001000db  d1e8                           shr eax, 1
001000dd  83e003                         and eax, 3
001000e0  5f                             pop edi
001000e1  c3                             ret 
001000e2  50                             push eax
001000e3  52                             push edx
001000e4  57                             push edi
001000e5  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=010d, operand=0d010100
001000eb  83e003                         and eax, 3
001000ee  d1e0                           shl eax, 1
001000f0  cd20                           int 0x20
; +2..+5 native VxD CALL device=0011 service=0004, operand=04001100
001000f6  5f                             pop edi
001000f7  5a                             pop edx
001000f8  58                             pop eax
001000f9  c3                             ret 
001000fa  57                             push edi
001000fb  8bc7                           mov eax, edi
001000fd  033db4081000                   add edi, dword ptr [0x1008b4]
00100103  8b3f                           mov edi, dword ptr [edi]
00100105  0bff                           or edi, edi
00100107  7507                           jne 0x100110
00100109  8bf8                           mov edi, eax
0010010b  e898060000                     call 0x1007a8
00100110  8b07                           mov eax, dword ptr [edi]
00100112  83e006                         and eax, 6
00100115  8b3da8081000                   mov edi, dword ptr [0x1008a8]
0010011b  0bff                           or edi, edi
0010011d  7408                           je 0x100127
0010011f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0109, operand=09010100
00100125  7402                           je 0x100129
00100127  0c08                           or al, 8
00100129  5f                             pop edi
0010012a  c3                             ret 
0010012b  8bd7                           mov edx, edi
0010012d  0315b4081000                   add edx, dword ptr [0x1008b4]
00100133  8b12                           mov edx, dword ptr [edx]
00100135  0bd2                           or edx, edx
00100137  750b                           jne 0x100144
00100139  57                             push edi
0010013a  50                             push eax
0010013b  e868060000                     call 0x1007a8
00100140  8bd7                           mov edx, edi
00100142  58                             pop eax
00100143  5f                             pop edi
00100144  83e006                         and eax, 6
00100147  8022f9                         and byte ptr [edx], 0xf9
0010014a  0902                           or dword ptr [edx], eax
0010014c  a804                           test al, 4
0010014e  7421                           je 0x100171
00100150  812277ffffff                   and dword ptr [edx], 0xffffff77
00100156  3b3da8081000                   cmp edi, dword ptr [0x1008a8]
0010015c  7513                           jne 0x100171
0010015e  c705a808100000000000           mov dword ptr [0x1008a8], 0
00100168  0f20c0                         mov eax, cr0
0010016b  83c808                         or eax, 8
0010016e  0f22c0                         mov cr0, eax
00100171  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0109, operand=09010100
00100177  7507                           jne 0x100180
00100179  57                             push edi
0010017a  e8dc000000                     call 0x10025b
0010017f  5f                             pop edi
00100180  c3                             ret 
00100181  f6058408100002                 test byte ptr [0x100884], 2
00100188  744e                           je 0x1001d8
0010018a  51                             push ecx
0010018b  56                             push esi
0010018c  57                             push edi
0010018d  8bcf                           mov ecx, edi
0010018f  030db4081000                   add ecx, dword ptr [0x1008b4]
00100195  8b09                           mov ecx, dword ptr [ecx]
00100197  0bc9                           or ecx, ecx
00100199  7509                           jne 0x1001a4
0010019b  57                             push edi
0010019c  e807060000                     call 0x1007a8
001001a1  8bcf                           mov ecx, edi
001001a3  5f                             pop edi
001001a4  f60180                         test byte ptr [ecx], 0x80
001001a7  750a                           jne 0x1001b3
001001a9  e82f010000                     call 0x1002dd
001001ae  e8cd000000                     call 0x100280
001001b3  3b3da8081000                   cmp edi, dword ptr [0x1008a8]
001001b9  750e                           jne 0x1001c9
001001bb  e81d010000                     call 0x1002dd
001001c0  0f20c0                         mov eax, cr0
001001c3  83c808                         or eax, 8
001001c6  0f22c0                         mov cr0, eax
001001c9  8bfe                           mov edi, esi
001001cb  8d7104                         lea esi, [ecx + 4]
001001ce  b91b000000                     mov ecx, 0x1b
001001d3  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
001001d5  5f                             pop edi
001001d6  5e                             pop esi
001001d7  59                             pop ecx
001001d8  c3                             ret 
001001d9  f6058408100002                 test byte ptr [0x100884], 2
001001e0  7448                           je 0x10022a
001001e2  51                             push ecx
001001e3  56                             push esi
001001e4  57                             push edi
001001e5  8bcf                           mov ecx, edi
001001e7  030db4081000                   add ecx, dword ptr [0x1008b4]
001001ed  8b09                           mov ecx, dword ptr [ecx]
001001ef  0bc9                           or ecx, ecx
001001f1  7509                           jne 0x1001fc
001001f3  57                             push edi
001001f4  e8af050000                     call 0x1007a8
001001f9  8bcf                           mov ecx, edi
001001fb  5f                             pop edi
001001fc  8021f7                         and byte ptr [ecx], 0xf7
001001ff  800980                         or byte ptr [ecx], 0x80
00100202  3b3da8081000                   cmp edi, dword ptr [0x1008a8]
00100208  7513                           jne 0x10021d
0010020a  c705a808100000000000           mov dword ptr [0x1008a8], 0
00100214  0f20c0                         mov eax, cr0
00100217  83c808                         or eax, 8
0010021a  0f22c0                         mov cr0, eax
0010021d  8d7904                         lea edi, [ecx + 4]
00100220  b91b000000                     mov ecx, 0x1b
00100225  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00100227  5f                             pop edi
00100228  5e                             pop esi
00100229  59                             pop ecx
0010022a  c3                             ret 
0010022b  f6058408100002                 test byte ptr [0x100884], 2
00100232  7426                           je 0x10025a
00100234  51                             push ecx
00100235  8bcf                           mov ecx, edi
00100237  030db4081000                   add ecx, dword ptr [0x1008b4]
0010023d  8b09                           mov ecx, dword ptr [ecx]
0010023f  0bc9                           or ecx, ecx
00100241  750b                           jne 0x10024e
00100243  57                             push edi
00100244  50                             push eax
00100245  e85e050000                     call 0x1007a8
0010024a  58                             pop eax
0010024b  8bcf                           mov ecx, edi
0010024d  5f                             pop edi
0010024e  83e001                         and eax, 1
00100251  c1e004                         shl eax, 4
00100254  8021ef                         and byte ptr [ecx], 0xef
00100257  0901                           or dword ptr [ecx], eax
00100259  59                             pop ecx
0010025a  c3                             ret 
0010025b  8bd7                           mov edx, edi
0010025d  033db4081000                   add edi, dword ptr [0x1008b4]
00100263  8b3f                           mov edi, dword ptr [edi]
00100265  0bff                           or edi, edi
00100267  7507                           jne 0x100270
00100269  8bfa                           mov edi, edx
0010026b  e838050000                     call 0x1007a8
00100270  8b17                           mov edx, dword ptr [edi]
00100272  80e20e                         and dl, 0xe
00100275  0f20c0                         mov eax, cr0
00100278  24f9                           and al, 0xf9
0010027a  0ac2                           or al, dl
0010027c  0f22c0                         mov cr0, eax
0010027f  c3                             ret 
00100280  893da8081000                   mov dword ptr [0x1008a8], edi
00100286  57                             push edi
00100287  033db4081000                   add edi, dword ptr [0x1008b4]
0010028d  8b3f                           mov edi, dword ptr [edi]
0010028f  0bff                           or edi, edi
00100291  7508                           jne 0x10029b
00100293  8b3c24                         mov edi, dword ptr [esp]
00100296  e80d050000                     call 0x1007a8
0010029b  0f06                           clts 
0010029d  0fba2f07                       bts dword ptr [edi], 7
001002a1  730a                           jae 0x1002ad
001002a3  dd6704                         frstor dword ptr [edi + 4]
001002a6  f60708                         test byte ptr [edi], 8
001002a9  7527                           jne 0x1002d2
001002ab  5f                             pop edi
001002ac  c3                             ret 
001002ad  f6058408100002                 test byte ptr [0x100884], 2
001002b4  7402                           je 0x1002b8
001002b6  dbe3                           fninit 
001002b8  f60710                         test byte ptr [edi], 0x10
001002bb  7412                           je 0x1002cf
001002bd  d97f04                         fnstcw word ptr [edi + 4]
001002c0  66816704fffc                   and word ptr [edi + 4], 0xfcff
001002c6  66814f040002                   or word ptr [edi + 4], 0x200
001002cc  d96f04                         fldcw word ptr [edi + 4]
001002cf  9b                             wait 
001002d0  ebd9                           jmp 0x1002ab
001002d2  0f20c0                         mov eax, cr0
001002d5  83c808                         or eax, 8
001002d8  0f22c0                         mov cr0, eax
001002db  ebce                           jmp 0x1002ab
001002dd  57                             push edi
001002de  8b3da8081000                   mov edi, dword ptr [0x1008a8]
001002e4  85ff                           test edi, edi
001002e6  7423                           je 0x10030b
001002e8  033db4081000                   add edi, dword ptr [0x1008b4]
001002ee  8b3f                           mov edi, dword ptr [edi]
001002f0  0bff                           or edi, edi
001002f2  7508                           jne 0x1002fc
001002f4  8b3c24                         mov edi, dword ptr [esp]
001002f7  e8ac040000                     call 0x1007a8
001002fc  0f06                           clts 
001002fe  dd7704                         fnsave dword ptr [edi + 4]
00100301  c705a808100000000000           mov dword ptr [0x1008a8], 0
0010030b  5f                             pop edi
0010030c  c3                             ret 
0010030d  8b17                           mov edx, dword ptr [edi]
0010030f  81e200000010                   and edx, 0x10000000
00100315  7439                           je 0x100350
00100317  f6058408100001                 test byte ptr [0x100884], 1
0010031e  744e                           je 0x10036e
00100320  57                             push edi
00100321  033db4081000                   add edi, dword ptr [0x1008b4]
00100327  8b3f                           mov edi, dword ptr [edi]
00100329  0bff                           or edi, edi
0010032b  7437                           je 0x100364
0010032d  ff47fc                         inc dword ptr [edi - 4]
00100330  8b57fc                         mov edx, dword ptr [edi - 4]
00100333  5f                             pop edi
00100334  393da8081000                   cmp dword ptr [0x1008a8], edi
0010033a  7424                           je 0x100360
0010033c  81fa00010000                   cmp edx, 0x100
00100342  7f21                           jg 0x100365
00100344  e894ffffff                     call 0x1002dd
00100349  e832ffffff                     call 0x100280
0010034e  eb1e                           jmp 0x10036e
00100350  3b05a8081000                   cmp eax, dword ptr [0x1008a8]
00100356  740d                           je 0x100365
00100358  3b3da8081000                   cmp edi, dword ptr [0x1008a8]
0010035e  750e                           jne 0x10036e
00100360  0f06                           clts 
00100362  eb0a                           jmp 0x10036e
00100364  5f                             pop edi
00100365  0f20c0                         mov eax, cr0
00100368  83c808                         or eax, 8
0010036b  0f22c0                         mov cr0, eax
0010036e  e8e8feffff                     call 0x10025b
00100373  c3                             ret 
00100374  33c0                           xor eax, eax
00100376  033db4081000                   add edi, dword ptr [0x1008b4]
0010037c  8907                           mov dword ptr [edi], eax
0010037e  f8                             clc 
0010037f  c3                             ret 
00100380  033db4081000                   add edi, dword ptr [0x1008b4]
00100386  8b07                           mov eax, dword ptr [edi]
00100388  0bc0                           or eax, eax
0010038a  7509                           jne 0x100395
0010038c  0f20c0                         mov eax, cr0
0010038f  83c808                         or eax, 8
00100392  0f22c0                         mov cr0, eax
00100395  f8                             clc 
00100396  c3                             ret 
00100397  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=010d, operand=0d010100
0010039d  f6058408100002                 test byte ptr [0x100884], 2
001003a4  741b                           je 0x1003c1
001003a6  3b3da8081000                   cmp edi, dword ptr [0x1008a8]
001003ac  7513                           jne 0x1003c1
001003ae  c705a808100000000000           mov dword ptr [0x1008a8], 0
001003b8  0f20c0                         mov eax, cr0
001003bb  83c808                         or eax, 8
001003be  0f22c0                         mov cr0, eax
001003c1  033db4081000                   add edi, dword ptr [0x1008b4]
001003c7  8b07                           mov eax, dword ptr [edi]
001003c9  0bc0                           or eax, eax
001003cb  7411                           je 0x1003de
001003cd  83e804                         sub eax, 4
001003d0  56                             push esi
001003d1  8b35b8081000                   mov esi, dword ptr [0x1008b8]
001003d7  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a2, operand=a2000100
001003dd  5e                             pop esi
001003de  f8                             clc 
001003df  c3                             ret 
001003e0  0f20c0                         mov eax, cr0
001003e3  83e0e1                         and eax, 0xffffffe1
001003e6  0b05ac081000                   or eax, dword ptr [0x1008ac]
001003ec  0f22c0                         mov cr0, eax
001003ef  f8                             clc 
001003f0  c3                             ret 
001003f1  56                             push esi
001003f2  8b35b4081000                   mov esi, dword ptr [0x1008b4]
001003f8  8b343e                         mov esi, dword ptr [esi + edi]
001003fb  55                             push ebp
001003fc  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0008, operand=08002a00
00100402  83c404                         add esp, 4
00100405  83f801                         cmp eax, 1
00100408  7410                           je 0x10041a
0010040a  0f06                           clts 
0010040c  8026f7                         and byte ptr [esi], 0xf7
0010040f  83f802                         cmp eax, 2
00100412  7406                           je 0x10041a
00100414  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0006, operand=06002a00
0010041a  f8                             clc 
0010041b  5e                             pop esi
0010041c  c3                             ret 
0010041d  f9                             stc 
0010041e  ac                             lodsb al, byte ptr [esi]
0010041f  f8                             clc 
00100420  c3                             ret 
00100429  55                             push ebp
0010042a  8bec                           mov ebp, esp
0010042c  53                             push ebx
0010042d  56                             push esi
0010042e  57                             push edi
0010042f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0001, operand=01000100
00100435  8b7508                         mov esi, dword ptr [ebp + 8]
00100438  0fb7450c                       movzx eax, word ptr [ebp + 0xc]
0010043c  f60320                         test byte ptr [ebx], 0x20
0010043f  7511                           jne 0x100452
00100441  c1e004                         shl eax, 4
00100444  03f0                           add esi, eax
00100446  037304                         add esi, dword ptr [ebx + 4]
00100449  8bde                           mov ebx, esi
0010044b  ba01000000                     mov edx, 1
00100450  eb3c                           jmp 0x10048e
00100452  6a00                           push 0
00100454  50                             push eax
00100455  53                             push ebx
00100456  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=006e, operand=6e000100
0010045c  83c40c                         add esp, 0xc
0010045f  83f8ff                         cmp eax, -1
00100462  0f84c5000000                   je 0x10052d
00100468  03f0                           add esi, eax
0010046a  8bde                           mov ebx, esi
0010046c  0f02450c                       lar eax, word ptr [ebp + 0xc]
00100470  0f85b7000000                   jne 0x10052d
00100476  66250018                       and ax, 0x1800
0010047a  663d0018                       cmp ax, 0x1800
0010047e  0f85a9000000                   jne 0x10052d
00100484  2bd2                           sub edx, edx
00100486  a900004000                     test eax, 0x400000
0010048b  7501                           jne 0x10048e
0010048d  42                             inc edx
0010048e  e88affffff                     call 0x10041d
00100493  0f8294000000                   jb 0x10052d
00100499  3c9b                           cmp al, 0x9b
0010049b  0f8483000000                   je 0x100524
001004a1  bf21041000                     mov edi, 0x100421
001004a6  b908000000                     mov ecx, 8
001004ab  fc                             cld 
001004ac  f2ae                           repne scasb al, byte ptr es:[edi]
001004ae  7509                           jne 0x1004b9
001004b0  3c67                           cmp al, 0x67
001004b2  75da                           jne 0x10048e
001004b4  83f201                         xor edx, 1
001004b7  ebd5                           jmp 0x10048e
001004b9  8ae0                           mov ah, al
001004bb  24f8                           and al, 0xf8
001004bd  3cd8                           cmp al, 0xd8
001004bf  756c                           jne 0x10052d
001004c1  e857ffffff                     call 0x10041d
001004c6  7265                           jb 0x10052d
001004c8  663de0df                       cmp ax, 0xdfe0
001004cc  750f                           jne 0x1004dd
001004ce  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
001004d4  8b7f10                         mov edi, dword ptr [edi + 0x10]
001004d7  66c7471cffff                   mov word ptr [edi + 0x1c], 0xffff
001004dd  3cc0                           cmp al, 0xc0
001004df  7343                           jae 0x100524
001004e1  8ac8                           mov cl, al
001004e3  8ae8                           mov ch, al
001004e5  c0e906                         shr cl, 6
001004e8  80e507                         and ch, 7
001004eb  0ad2                           or dl, dl
001004ed  740b                           je 0x1004fa
001004ef  6681f90006                     cmp cx, 0x600
001004f4  7529                           jne 0x10051f
001004f6  b102                           mov cl, 2
001004f8  eb25                           jmp 0x10051f
001004fa  6681f90005                     cmp cx, 0x500
001004ff  741c                           je 0x10051d
00100501  80fd04                         cmp ch, 4
00100504  7512                           jne 0x100518
00100506  e812ffffff                     call 0x10041d
0010050b  7220                           jb 0x10052d
0010050d  2407                           and al, 7
0010050f  8ae8                           mov ch, al
00100511  6681f90005                     cmp cx, 0x500
00100516  7405                           je 0x10051d
00100518  80f902                         cmp cl, 2
0010051b  7502                           jne 0x10051f
0010051d  b104                           mov cl, 4
0010051f  0fb6c9                         movzx ecx, cl
00100522  03f1                           add esi, ecx
00100524  2bf3                           sub esi, ebx
00100526  8bc6                           mov eax, esi
00100528  5f                             pop edi
00100529  5e                             pop esi
0010052a  5b                             pop ebx
0010052b  c9                             leave 
0010052c  c3                             ret 
0010052d  33c0                           xor eax, eax
0010052f  ebf7                           jmp 0x100528
00100531  eb06                           jmp 0x100539
00100533  ff25bc081000                   jmp dword ptr [0x1008bc]
00100539  e855000000                     call 0x100593
0010053e  7201                           jb 0x100541
00100540  c3                             ret 
00100541  ff25bc081000                   jmp dword ptr [0x1008bc]
00100547  eb06                           jmp 0x10054f
00100549  ff25c4081000                   jmp dword ptr [0x1008c4]
0010054f  57                             push edi
00100550  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
00100556  0f20c0                         mov eax, cr0
00100559  50                             push eax
0010055a  24fb                           and al, 0xfb
0010055c  0f22c0                         mov cr0, eax
0010055f  83c9ff                         or ecx, 0xffffffff
00100562  e82c000000                     call 0x100593
00100567  5a                             pop edx
00100568  5f                             pop edi
00100569  720c                           jb 0x100577
0010056b  83e204                         and edx, 4
0010056e  0f20c0                         mov eax, cr0
00100571  0bc2                           or eax, edx
00100573  0f22c0                         mov cr0, eax
00100576  c3                             ret 
00100577  ff25c4081000                   jmp dword ptr [0x1008c4]
0010057d  eb06                           jmp 0x100585
0010057f  ff25c0081000                   jmp dword ptr [0x1008c0]
00100585  e809000000                     call 0x100593
0010058a  7201                           jb 0x10058d
0010058c  c3                             ret 
0010058d  ff25c0081000                   jmp dword ptr [0x1008c0]
00100593  0f20c0                         mov eax, cr0
00100596  0fbae002                       bt eax, 2
0010059a  7260                           jb 0x1005fc
0010059c  0fba258408100000               bt dword ptr [0x100884], 0
001005a4  f5                             cmc 
001005a5  723a                           jb 0x1005e1
001005a7  fb                             sti 
001005a8  0fba258408100001               bt dword ptr [0x100884], 1
001005b0  7330                           jae 0x1005e2
001005b2  3b3da8081000                   cmp edi, dword ptr [0x1008a8]
001005b8  7411                           je 0x1005cb
001005ba  51                             push ecx
001005bb  e859000000                     call 0x100619
001005c0  e818fdffff                     call 0x1002dd
001005c5  59                             pop ecx
001005c6  e8b5fcffff                     call 0x100280
001005cb  57                             push edi
001005cc  033db4081000                   add edi, dword ptr [0x1008b4]
001005d2  8b3f                           mov edi, dword ptr [edi]
001005d4  0bff                           or edi, edi
001005d6  7407                           je 0x1005df
001005d8  c747fc00000000                 mov dword ptr [edi - 4], 0
001005df  5f                             pop edi
001005e0  f8                             clc 
001005e1  c3                             ret 
001005e2  e832000000                     call 0x100619
001005e7  ff7528                         push dword ptr [ebp + 0x28]
001005ea  ff7524                         push dword ptr [ebp + 0x24]
001005ed  cd20                           int 0x20
; +2..+5 native VxD CALL device=0011 service=0007, operand=07001100
001005f3  83c408                         add esp, 8
001005f6  014524                         add dword ptr [ebp + 0x24], eax
001005f9  f8                             clc 
001005fa  ebe5                           jmp 0x1005e1
001005fc  e818000000                     call 0x100619
00100601  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0004, operand=04000100
00100607  f9                             stc 
00100608  75d7                           jne 0x1005e1
0010060a  fb                             sti 
0010060b  57                             push edi
0010060c  55                             push ebp
0010060d  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0007, operand=07002a00
00100613  83c408                         add esp, 8
00100616  f8                             clc 
00100617  ebc8                           jmp 0x1005e1
00100619  57                             push edi
0010061a  50                             push eax
0010061b  83f9ff                         cmp ecx, -1
0010061e  7406                           je 0x100626
00100620  f6470310                       test byte ptr [edi + 3], 0x10
00100624  743a                           je 0x100660
00100626  0f20c0                         mov eax, cr0
00100629  0fbae002                       bt eax, 2
0010062d  7229                           jb 0x100658
0010062f  0fba258408100000               bt dword ptr [0x100884], 0
00100637  7321                           jae 0x10065a
00100639  0fba258408100001               bt dword ptr [0x100884], 1
00100641  7317                           jae 0x10065a
00100643  8bc7                           mov eax, edi
00100645  0305b4081000                   add eax, dword ptr [0x1008b4]
0010064b  8b00                           mov eax, dword ptr [eax]
0010064d  0bc0                           or eax, eax
0010064f  7505                           jne 0x100656
00100651  e852010000                     call 0x1007a8
00100656  eb08                           jmp 0x100660
00100658  eb00                           jmp 0x10065a
0010065a  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0018, operand=18002a00
00100660  58                             pop eax
00100661  5f                             pop edi
00100662  c3                             ret 
00100663  669c                           pushf 
00100665  83f810                         cmp eax, 0x10
00100668  7408                           je 0x100672
0010066a  669d                           popf 
0010066c  ff25d4081000                   jmp dword ptr [0x1008d4]
00100672  669d                           popf 
00100674  53                             push ebx
00100675  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0001, operand=01000100
0010067b  031dc8081000                   add ebx, dword ptr [0x1008c8]
00100681  8913                           mov dword ptr [ebx], edx
00100683  66894b04                       mov word ptr [ebx + 4], cx
00100687  5b                             pop ebx
00100688  c3                             ret 
00100689  669c                           pushf 
0010068b  83f810                         cmp eax, 0x10
0010068e  7408                           je 0x100698
00100690  669d                           popf 
00100692  ff25d8081000                   jmp dword ptr [0x1008d8]
00100698  669d                           popf 
0010069a  c3                             ret 
0010069b  669c                           pushf 
0010069d  83f810                         cmp eax, 0x10
001006a0  7408                           je 0x1006aa
001006a2  669d                           popf 
001006a4  ff25dc081000                   jmp dword ptr [0x1008dc]
001006aa  669d                           popf 
001006ac  53                             push ebx
001006ad  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0001, operand=01000100
001006b3  031dc8081000                   add ebx, dword ptr [0x1008c8]
001006b9  8b13                           mov edx, dword ptr [ebx]
001006bb  668b4b04                       mov cx, word ptr [ebx + 4]
001006bf  5b                             pop ebx
001006c0  c3                             ret 
001006c1  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
001006c7  3b3da8081000                   cmp edi, dword ptr [0x1008a8]
001006cd  750f                           jne 0x1006de
001006cf  dd3de0081000                   fnstsw word ptr [0x1008e0]
001006d5  f605e008100080                 test byte ptr [0x1008e0], 0x80
001006dc  7501                           jne 0x1006df
001006de  c3                             ret 
001006df  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0083, operand=83000100
001006e5  b810000000                     mov eax, 0x10
001006ea  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0084, operand=84000100
001006f0  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0086, operand=86800100
001006f6  a3e2081000                     mov dword ptr [0x1008e2], eax
001006fb  891de6081000                   mov dword ptr [0x1008e6], ebx
00100701  890dea081000                   mov dword ptr [0x1008ea], ecx
00100707  8915ee081000                   mov dword ptr [0x1008ee], edx
0010070d  8935f2081000                   mov dword ptr [0x1008f2], esi
00100713  893df6081000                   mov dword ptr [0x1008f6], edi
00100719  9c                             pushfd 
0010071a  58                             pop eax
0010071b  a3fa081000                     mov dword ptr [0x1008fa], eax
00100720  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
00100726  3b3da8081000                   cmp edi, dword ptr [0x1008a8]
0010072c  752a                           jne 0x100758
0010072e  dd3de0081000                   fnstsw word ptr [0x1008e0]
00100734  f605e008100080                 test byte ptr [0x1008e0], 0x80
0010073b  741b                           je 0x100758
0010073d  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=001b, operand=1b002a00
00100743  0bc0                           or eax, eax
00100745  7412                           je 0x100759
00100747  8b35b4081000                   mov esi, dword ptr [0x1008b4]
0010074d  8b3437                         mov esi, dword ptr [edi + esi]
00100750  800e08                         or byte ptr [esi], 8
00100753  e999fcffff                     jmp 0x1003f1
00100758  c3                             ret 
00100759  031dc8081000                   add ebx, dword ptr [0x1008c8]
0010075f  0fb74b04                       movzx ecx, word ptr [ebx + 4]
00100763  85c9                           test ecx, ecx
00100765  7411                           je 0x100778
00100767  8b13                           mov edx, dword ptr [ebx]
00100769  8b452c                         mov eax, dword ptr [ebp + 0x2c]
0010076c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004d, operand=4d000100
00100772  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0048, operand=48800100
00100778  a1fa081000                     mov eax, dword ptr [0x1008fa]
0010077d  50                             push eax
0010077e  9d                             popfd 
0010077f  a1e2081000                     mov eax, dword ptr [0x1008e2]
00100784  8b1de6081000                   mov ebx, dword ptr [0x1008e6]
0010078a  8b0dea081000                   mov ecx, dword ptr [0x1008ea]
00100790  8b15ee081000                   mov edx, dword ptr [0x1008ee]
00100796  8b35f2081000                   mov esi, dword ptr [0x1008f2]
0010079c  8b3df6081000                   mov edi, dword ptr [0x1008f6]
001007a2  ff25d0081000                   jmp dword ptr [0x1008d0]
001007a8  51                             push ecx
001007a9  57                             push edi
001007aa  033db4081000                   add edi, dword ptr [0x1008b4]
001007b0  8b0f                           mov ecx, dword ptr [edi]
001007b2  0bc9                           or ecx, ecx
001007b4  7406                           je 0x1007bc
001007b6  8b3c24                         mov edi, dword ptr [esp]
001007b9  51                             push ecx
001007ba  eb53                           jmp 0x10080f
001007bc  56                             push esi
001007bd  8b35b8081000                   mov esi, dword ptr [0x1008b8]
001007c3  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009d, operand=9d000100
001007c9  5e                             pop esi
001007ca  7304                           jae 0x1007d0
001007cc  33ff                           xor edi, edi
001007ce  eb53                           jmp 0x100823
001007d0  97                             xchg edi, eax
001007d1  b91d000000                     mov ecx, 0x1d
001007d6  50                             push eax
001007d7  57                             push edi
001007d8  33c0                           xor eax, eax
001007da  f3ab                           rep stosd dword ptr es:[edi], eax
001007dc  5f                             pop edi
001007dd  58                             pop eax
001007de  97                             xchg edi, eax
001007df  83c004                         add eax, 4
001007e2  8907                           mov dword ptr [edi], eax
001007e4  8bf8                           mov edi, eax
001007e6  f6058408100001                 test byte ptr [0x100884], 1
001007ed  7434                           je 0x100823
001007ef  833da808100000                 cmp dword ptr [0x1008a8], 0
001007f6  751f                           jne 0x100817
001007f8  57                             push edi
001007f9  8b7c2404                       mov edi, dword ptr [esp + 4]
001007fd  8b4c2408                       mov ecx, dword ptr [esp + 8]
00100801  83f9ff                         cmp ecx, -1
00100804  7509                           jne 0x10080f
00100806  0f20c0                         mov eax, cr0
00100809  83e0fb                         and eax, 0xfffffffb
0010080c  0f22c0                         mov cr0, eax
0010080f  0f06                           clts 
00100811  e86afaffff                     call 0x100280
00100816  59                             pop ecx
00100817  f8                             clc 
00100818  8b3c24                         mov edi, dword ptr [esp]
0010081b  033db4081000                   add edi, dword ptr [0x1008b4]
00100821  8b3f                           mov edi, dword ptr [edi]
00100823  59                             pop ecx
00100824  59                             pop ecx
00100825  c3                             ret 
00200000  6a00                           push 0
00200002  6a06                           push 6
00200004  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a7, operand=a7000100
0020000a  83c408                         add esp, 8
0020000d  85c0                           test eax, eax
0020000f  7506                           jne 0x200017
00200011  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=00bf, operand=bf800100
00200017  a3c8081000                     mov dword ptr [0x1008c8], eax
0020001c  b845000100                     mov eax, 0x10045
00200021  be63061000                     mov esi, 0x100663
00200026  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0090, operand=90000100
0020002c  8935d4081000                   mov dword ptr [0x1008d4], esi
00200032  b8ce000100                     mov eax, 0x100ce
00200037  be89061000                     mov esi, 0x100689
0020003c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0090, operand=90000100
00200042  8935d8081000                   mov dword ptr [0x1008d8], esi
00200048  b844000100                     mov eax, 0x10044
0020004d  be9b061000                     mov esi, 0x10069b
00200052  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0090, operand=90000100
00200058  8935dc081000                   mov dword ptr [0x1008dc], esi
0020005e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00ff, operand=ff000100
00200064  85c0                           test eax, eax
00200066  7506                           jne 0x20006e
00200068  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=00bf, operand=bf800100
0020006e  a3b4081000                     mov dword ptr [0x1008b4], eax
00200073  b974000000                     mov ecx, 0x74
00200078  b801000000                     mov eax, 1
0020007d  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009b, operand=9b000100
00200083  8935b8081000                   mov dword ptr [0x1008b8], esi
00200089  9c                             pushfd 
0020008a  be0d031000                     mov esi, 0x10030d
0020008f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0104, operand=04010100
00200095  9d                             popfd 
00200096  0f20c0                         mov eax, cr0
00200099  83e01e                         and eax, 0x1e
0020009c  8b0d84081000                   mov ecx, dword ptr [0x100884]
002000a2  83e104                         and ecx, 4
002000a5  0bc1                           or eax, ecx
002000a7  a3ac081000                     mov dword ptr [0x1008ac], eax
002000ac  c3                             ret 
002000ad  0f20c0                         mov eax, cr0
002000b0  83e0f1                         and eax, 0xfffffff1
002000b3  0f22c0                         mov cr0, eax
002000b6  f6058408100001                 test byte ptr [0x100884], 1
002000bd  744e                           je 0x20010d
002000bf  f6058408100010                 test byte ptr [0x100884], 0x10
002000c6  7505                           jne 0x2000cd
002000c8  e892000000                     call 0x20015f
002000cd  b90a000000                     mov ecx, 0xa
002000d2  f6058408100002                 test byte ptr [0x100884], 2
002000d9  7503                           jne 0x2000de
002000db  80e1fd                         and cl, 0xfd
002000de  0f20c0                         mov eax, cr0
002000e1  0bc1                           or eax, ecx
002000e3  0f22c0                         mov cr0, eax
002000e6  b810000000                     mov eax, 0x10
002000eb  bec1061000                     mov esi, 0x1006c1
002000f0  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=007f, operand=7f000100
002000f6  8935cc081000                   mov dword ptr [0x1008cc], esi
002000fc  bef6061000                     mov esi, 0x1006f6
00200101  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0080, operand=80000100
00200107  8935d0081000                   mov dword ptr [0x1008d0], esi
0020010d  be00004000                     mov esi, 0x400000
00200112  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00ef, operand=ef000100
00200118  c705a808100000000000           mov dword ptr [0x1008a8], 0
00200122  b807000000                     mov eax, 7
00200127  be39051000                     mov esi, 0x100539
0020012c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0080, operand=80000100
00200132  be85051000                     mov esi, 0x100585
00200137  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=007f, operand=7f000100
0020013d  b807000000                     mov eax, 7
00200142  be4f051000                     mov esi, 0x10054f
00200147  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0081, operand=81000100
0020014d  800d8408100010                 or byte ptr [0x100884], 0x10
00200154  f8                             clc 
00200155  c3                             ret 
00200156  60                             pushal 
00200157  33f6                           xor esi, esi
00200159  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00be, operand=be000100
0020015f  56                             push esi
00200160  57                             push edi
00200161  2bc0                           sub eax, eax
00200163  be9c012000                     mov esi, 0x20019c
00200168  bfac012000                     mov edi, 0x2001ac
0020016d  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00ab, operand=ab000100
00200173  0bc0                           or eax, eax
00200175  741a                           je 0x200191
00200177  83f802                         cmp eax, 2
0020017a  740e                           je 0x20018a
0020017c  83f801                         cmp eax, 1
0020017f  7510                           jne 0x200191
00200181  f6058408100008                 test byte ptr [0x100884], 8
00200188  7407                           je 0x200191
0020018a  802584081000fd                 and byte ptr [0x100884], 0xfd
00200191  800d8408100010                 or byte ptr [0x100884], 0x10
00200198  5f                             pop edi
00200199  5e                             pop esi
0020019a  c3                             ret 
00300000  55                             push ebp
00300001  8bec                           mov ebp, esp
00300003  57                             push edi
00300004  56                             push esi
00300005  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
0030000b  f6058408100002                 test byte ptr [0x100884], 2
00300012  746a                           je 0x30007e
00300014  57                             push edi
00300015  393da8081000                   cmp dword ptr [0x1008a8], edi
0030001b  742e                           je 0x30004b
0030001d  8bc7                           mov eax, edi
0030001f  0305b4081000                   add eax, dword ptr [0x1008b4]
00300025  8b00                           mov eax, dword ptr [eax]
00300027  0bc0                           or eax, eax
00300029  7516                           jne 0x300041
0030002b  833da808100000                 cmp dword ptr [0x1008a8], 0
00300032  9c                             pushfd 
00300033  83c9ff                         or ecx, 0xffffffff
00300036  e86d07e0ff                     call 0x1007a8
0030003b  9d                             popfd 
0030003c  8b3c24                         mov edi, dword ptr [esp]
0030003f  740a                           je 0x30004b
00300041  e89702e0ff                     call 0x1002dd
00300046  e83502e0ff                     call 0x100280
0030004b  033db4081000                   add edi, dword ptr [0x1008b4]
00300051  8b37                           mov esi, dword ptr [edi]
00300053  dd7604                         fnsave dword ptr [esi + 4]
00300056  83c604                         add esi, 4
00300059  8b7d08                         mov edi, dword ptr [ebp + 8]
0030005c  a5                             movsd dword ptr es:[edi], dword ptr [esi]
0030005d  a5                             movsd dword ptr es:[edi], dword ptr [esi]
0030005e  83c604                         add esi, 4
00300061  b905000000                     mov ecx, 5
00300066  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00300068  5f                             pop edi
00300069  b801000000                     mov eax, 1
0030006e  e8b801e0ff                     call 0x10022b
00300073  9b                             wait 
00300074  dbe3                           fninit 
00300076  9b                             wait 
00300077  b800000000                     mov eax, 0
0030007c  eb05                           jmp 0x300083
0030007e  b84a0100c0                     mov eax, 0xc000014a
00300083  5e                             pop esi
00300084  5f                             pop edi
00300085  c9                             leave 
00300086  c3                             ret 
00300087  55                             push ebp
00300088  8bec                           mov ebp, esp
0030008a  57                             push edi
0030008b  56                             push esi
0030008c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
00300092  f6058408100002                 test byte ptr [0x100884], 2
00300099  7440                           je 0x3000db
0030009b  0f20c0                         mov eax, cr0
0030009e  393da8081000                   cmp dword ptr [0x1008a8], edi
003000a4  7405                           je 0x3000ab
003000a6  e83202e0ff                     call 0x1002dd
003000ab  57                             push edi
003000ac  033db4081000                   add edi, dword ptr [0x1008b4]
003000b2  8b3f                           mov edi, dword ptr [edi]
003000b4  83c704                         add edi, 4
003000b7  8bc7                           mov eax, edi
003000b9  8b7508                         mov esi, dword ptr [ebp + 8]
003000bc  8bd6                           mov edx, esi
003000be  a5                             movsd dword ptr es:[edi], dword ptr [esi]
003000bf  a5                             movsd dword ptr es:[edi], dword ptr [esi]
003000c0  83c704                         add edi, 4
003000c3  b905000000                     mov ecx, 5
003000c8  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
003000ca  c74218ffffffff                 mov dword ptr [edx + 0x18], 0xffffffff
003000d1  c7400cffff0000                 mov dword ptr [eax + 0xc], 0xffff
003000d8  5f                             pop edi
003000d9  eb07                           jmp 0x3000e2
003000db  b8010000c0                     mov eax, 0xc0000001
003000e0  eb05                           jmp 0x3000e7
003000e2  b800000000                     mov eax, 0
003000e7  5e                             pop esi
003000e8  5f                             pop edi
003000e9  c9                             leave 
003000ea  c3                             ret 
00500000  33db                           xor bx, bx
00500002  6633d2                         xor edx, edx
00500005  0f01e0                         smsw ax
00500008  8ad0                           mov dl, al
0050000a  80e204                         and dl, 4
0050000d  a804                           test al, 4
0050000f  7405                           je 0x500016
00500011  24fb                           and al, 0xfb
00500013  0f01f0                         lmsw ax
00500016  e81a00                         call 0x500033
00500019  0ad0                           or dl, al
0050001b  b80000                         mov ax, 0
0050001e  8bf3                           mov si, bx
00500020  c3                             ret 
00500033  dbe3                           fninit 
00500035  be2100                         mov si, 0x21
00500038  c7045a5a                       mov word ptr [si], 0x5a5a
0050003c  dd3c                           fnstsw word ptr [si]
0050003e  803c00                         cmp byte ptr [si], 0
00500041  752c                           jne 0x50006f
00500043  d93c                           fnstcw word ptr [si]
00500045  8b04                           mov ax, word ptr [si]
00500047  253f10                         and ax, 0x103f
0050004a  83f83f                         cmp ax, 0x3f
0050004d  7520                           jne 0x50006f
0050004f  dd062300                       fld qword ptr [0x23]
00500053  dc362b00                       fdiv qword ptr [0x2b]
00500057  dc0e2b00                       fmul qword ptr [0x2b]
0050005b  dc2e2300                       fsubr qword ptr [0x23]
0050005f  d9e8                           fld1 
00500061  ded9                           fcompp 
00500063  dfe0                           fnstsw ax
00500065  dbe3                           fninit 
00500067  9e                             sahf 
00500068  b003                           mov al, 3
0050006a  7302                           jae 0x50006e
0050006c  0c08                           or al, 8
0050006e  c3                             ret 
0050006f  2bc0                           sub ax, ax
00500071  ebfb                           jmp 0x50006e
