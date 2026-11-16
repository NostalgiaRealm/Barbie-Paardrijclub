; Independent Capstone flow traversal. Inferred roots and unresolved indirect edges are in flow-discovery.json.
00100000  83f800                         cmp eax, 0
00100003  0f84f7ff0f00                   je 0x200000
00100009  83f801                         cmp eax, 1
0010000c  0f843d001000                   je 0x20004f
00100012  83f803                         cmp eax, 3
00100015  0f8469030000                   je 0x100384
0010001b  83f807                         cmp eax, 7
0010001e  0f8460030000                   je 0x100384
00100024  83f81d                         cmp eax, 0x1d
00100027  0f8457030000                   je 0x100384
0010002d  83f81e                         cmp eax, 0x1e
00100030  0f845a030000                   je 0x100390
00100036  83f821                         cmp eax, 0x21
00100039  0f846e030000                   je 0x1003ad
0010003f  83f80c                         cmp eax, 0xc
00100042  0f845f030000                   je 0x1003a7
00100048  83f805                         cmp eax, 5
0010004b  0f849f030000                   je 0x1003f0
00100051  f8                             clc 
00100052  c3                             ret 
00100053  0fb7451c                       movzx eax, word ptr [ebp + 0x1c]
00100057  6683f801                       cmp ax, 1
0010005b  7411                           je 0x10006e
0010005d  6683f800                       cmp ax, 0
00100061  7534                           jne 0x100097
00100063  0fb705ec071000                 movzx eax, word ptr [0x1007ec]
0010006a  86e0                           xchg al, ah
0010006c  eb20                           jmp 0x10008e
0010006e  8b0d10081000                   mov ecx, dword ptr [0x100810]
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
0010009d  f6051008100010                 test byte ptr [0x100810], 0x10
001000a4  7505                           jne 0x1000ab
001000a6  e84d001000                     call 0x2000f8
001000ab  0fb705ec071000                 movzx eax, word ptr [0x1007ec]
001000b2  86e0                           xchg al, ah
001000b4  2bc9                           sub ecx, ecx
001000b6  f6051008100002                 test byte ptr [0x100810], 2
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
001000fd  033d40081000                   add edi, dword ptr [0x100840]
00100103  8b3f                           mov edi, dword ptr [edi]
00100105  0bff                           or edi, edi
00100107  7507                           jne 0x100110
00100109  8bf8                           mov edi, eax
0010010b  e824060000                     call 0x100734
00100110  8b07                           mov eax, dword ptr [edi]
00100112  83e006                         and eax, 6
00100115  8b3d34081000                   mov edi, dword ptr [0x100834]
0010011b  0bff                           or edi, edi
0010011d  7408                           je 0x100127
0010011f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0109, operand=09010100
00100125  7402                           je 0x100129
00100127  0c08                           or al, 8
00100129  5f                             pop edi
0010012a  c3                             ret 
0010012b  8bd7                           mov edx, edi
0010012d  031540081000                   add edx, dword ptr [0x100840]
00100133  8b12                           mov edx, dword ptr [edx]
00100135  0bd2                           or edx, edx
00100137  750b                           jne 0x100144
00100139  57                             push edi
0010013a  50                             push eax
0010013b  e8f4050000                     call 0x100734
00100140  8bd7                           mov edx, edi
00100142  58                             pop eax
00100143  5f                             pop edi
00100144  83e006                         and eax, 6
00100147  8022f9                         and byte ptr [edx], 0xf9
0010014a  0902                           or dword ptr [edx], eax
0010014c  a804                           test al, 4
0010014e  7421                           je 0x100171
00100150  812277ffffff                   and dword ptr [edx], 0xffffff77
00100156  3b3d34081000                   cmp edi, dword ptr [0x100834]
0010015c  7513                           jne 0x100171
0010015e  c7053408100000000000           mov dword ptr [0x100834], 0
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
00100181  f6051008100002                 test byte ptr [0x100810], 2
00100188  744e                           je 0x1001d8
0010018a  51                             push ecx
0010018b  56                             push esi
0010018c  57                             push edi
0010018d  8bcf                           mov ecx, edi
0010018f  030d40081000                   add ecx, dword ptr [0x100840]
00100195  8b09                           mov ecx, dword ptr [ecx]
00100197  0bc9                           or ecx, ecx
00100199  7509                           jne 0x1001a4
0010019b  57                             push edi
0010019c  e893050000                     call 0x100734
001001a1  8bcf                           mov ecx, edi
001001a3  5f                             pop edi
001001a4  f60180                         test byte ptr [ecx], 0x80
001001a7  750a                           jne 0x1001b3
001001a9  e837010000                     call 0x1002e5
001001ae  e8cd000000                     call 0x100280
001001b3  3b3d34081000                   cmp edi, dword ptr [0x100834]
001001b9  750e                           jne 0x1001c9
001001bb  e825010000                     call 0x1002e5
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
001001d9  f6051008100002                 test byte ptr [0x100810], 2
001001e0  7448                           je 0x10022a
001001e2  51                             push ecx
001001e3  56                             push esi
001001e4  57                             push edi
001001e5  8bcf                           mov ecx, edi
001001e7  030d40081000                   add ecx, dword ptr [0x100840]
001001ed  8b09                           mov ecx, dword ptr [ecx]
001001ef  0bc9                           or ecx, ecx
001001f1  7509                           jne 0x1001fc
001001f3  57                             push edi
001001f4  e83b050000                     call 0x100734
001001f9  8bcf                           mov ecx, edi
001001fb  5f                             pop edi
001001fc  8021f7                         and byte ptr [ecx], 0xf7
001001ff  800980                         or byte ptr [ecx], 0x80
00100202  3b3d34081000                   cmp edi, dword ptr [0x100834]
00100208  7513                           jne 0x10021d
0010020a  c7053408100000000000           mov dword ptr [0x100834], 0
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
0010022b  f6051008100002                 test byte ptr [0x100810], 2
00100232  7426                           je 0x10025a
00100234  51                             push ecx
00100235  8bcf                           mov ecx, edi
00100237  030d40081000                   add ecx, dword ptr [0x100840]
0010023d  8b09                           mov ecx, dword ptr [ecx]
0010023f  0bc9                           or ecx, ecx
00100241  750b                           jne 0x10024e
00100243  57                             push edi
00100244  50                             push eax
00100245  e8ea040000                     call 0x100734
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
0010025d  033d40081000                   add edi, dword ptr [0x100840]
00100263  8b3f                           mov edi, dword ptr [edi]
00100265  0bff                           or edi, edi
00100267  7507                           jne 0x100270
00100269  8bfa                           mov edi, edx
0010026b  e8c4040000                     call 0x100734
00100270  8b17                           mov edx, dword ptr [edi]
00100272  80e20e                         and dl, 0xe
00100275  0f20c0                         mov eax, cr0
00100278  24f9                           and al, 0xf9
0010027a  0ac2                           or al, dl
0010027c  0f22c0                         mov cr0, eax
0010027f  c3                             ret 
00100280  893d34081000                   mov dword ptr [0x100834], edi
00100286  57                             push edi
00100287  033d40081000                   add edi, dword ptr [0x100840]
0010028d  8b3f                           mov edi, dword ptr [edi]
0010028f  0bff                           or edi, edi
00100291  7508                           jne 0x10029b
00100293  8b3c24                         mov edi, dword ptr [esp]
00100296  e899040000                     call 0x100734
0010029b  0f06                           clts 
0010029d  0fba2f07                       bts dword ptr [edi], 7
001002a1  730a                           jae 0x1002ad
001002a3  dd6704                         frstor dword ptr [edi + 4]
001002a6  f60708                         test byte ptr [edi], 8
001002a9  752f                           jne 0x1002da
001002ab  5f                             pop edi
001002ac  c3                             ret 
001002ad  804f0101                       or byte ptr [edi + 1], 1
001002b1  f6051008100002                 test byte ptr [0x100810], 2
001002b8  7402                           je 0x1002bc
001002ba  dbe3                           fninit 
001002bc  f60710                         test byte ptr [edi], 0x10
001002bf  7412                           je 0x1002d3
001002c1  d97f04                         fnstcw word ptr [edi + 4]
001002c4  66816704fffc                   and word ptr [edi + 4], 0xfcff
001002ca  66814f040002                   or word ptr [edi + 4], 0x200
001002d0  d96f04                         fldcw word ptr [edi + 4]
001002d3  9b                             wait 
001002d4  806701fe                       and byte ptr [edi + 1], 0xfe
001002d8  ebd1                           jmp 0x1002ab
001002da  0f20c0                         mov eax, cr0
001002dd  83c808                         or eax, 8
001002e0  0f22c0                         mov cr0, eax
001002e3  ebc6                           jmp 0x1002ab
001002e5  57                             push edi
001002e6  8b3d34081000                   mov edi, dword ptr [0x100834]
001002ec  85ff                           test edi, edi
001002ee  742b                           je 0x10031b
001002f0  033d40081000                   add edi, dword ptr [0x100840]
001002f6  8b3f                           mov edi, dword ptr [edi]
001002f8  0bff                           or edi, edi
001002fa  7508                           jne 0x100304
001002fc  8b3c24                         mov edi, dword ptr [esp]
001002ff  e830040000                     call 0x100734
00100304  804f0101                       or byte ptr [edi + 1], 1
00100308  0f06                           clts 
0010030a  dd7704                         fnsave dword ptr [edi + 4]
0010030d  c7053408100000000000           mov dword ptr [0x100834], 0
00100317  806701fe                       and byte ptr [edi + 1], 0xfe
0010031b  5f                             pop edi
0010031c  c3                             ret 
0010031d  8b17                           mov edx, dword ptr [edi]
0010031f  81e200000010                   and edx, 0x10000000
00100325  7439                           je 0x100360
00100327  f6051008100001                 test byte ptr [0x100810], 1
0010032e  744e                           je 0x10037e
00100330  57                             push edi
00100331  033d40081000                   add edi, dword ptr [0x100840]
00100337  8b3f                           mov edi, dword ptr [edi]
00100339  0bff                           or edi, edi
0010033b  7437                           je 0x100374
0010033d  ff47fc                         inc dword ptr [edi - 4]
00100340  8b57fc                         mov edx, dword ptr [edi - 4]
00100343  5f                             pop edi
00100344  393d34081000                   cmp dword ptr [0x100834], edi
0010034a  7424                           je 0x100370
0010034c  81fa00010000                   cmp edx, 0x100
00100352  7f21                           jg 0x100375
00100354  e88cffffff                     call 0x1002e5
00100359  e822ffffff                     call 0x100280
0010035e  eb1e                           jmp 0x10037e
00100360  3b0534081000                   cmp eax, dword ptr [0x100834]
00100366  740d                           je 0x100375
00100368  3b3d34081000                   cmp edi, dword ptr [0x100834]
0010036e  750e                           jne 0x10037e
00100370  0f06                           clts 
00100372  eb0a                           jmp 0x10037e
00100374  5f                             pop edi
00100375  0f20c0                         mov eax, cr0
00100378  83c808                         or eax, 8
0010037b  0f22c0                         mov cr0, eax
0010037e  e8d8feffff                     call 0x10025b
00100383  c3                             ret 
00100384  33c0                           xor eax, eax
00100386  033d40081000                   add edi, dword ptr [0x100840]
0010038c  8907                           mov dword ptr [edi], eax
0010038e  f8                             clc 
0010038f  c3                             ret 
00100390  033d40081000                   add edi, dword ptr [0x100840]
00100396  8b07                           mov eax, dword ptr [edi]
00100398  0bc0                           or eax, eax
0010039a  7509                           jne 0x1003a5
0010039c  0f20c0                         mov eax, cr0
0010039f  83c808                         or eax, 8
001003a2  0f22c0                         mov cr0, eax
001003a5  f8                             clc 
001003a6  c3                             ret 
001003a7  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=010d, operand=0d010100
001003ad  f6051008100002                 test byte ptr [0x100810], 2
001003b4  741b                           je 0x1003d1
001003b6  3b3d34081000                   cmp edi, dword ptr [0x100834]
001003bc  7513                           jne 0x1003d1
001003be  c7053408100000000000           mov dword ptr [0x100834], 0
001003c8  0f20c0                         mov eax, cr0
001003cb  83c808                         or eax, 8
001003ce  0f22c0                         mov cr0, eax
001003d1  033d40081000                   add edi, dword ptr [0x100840]
001003d7  8b07                           mov eax, dword ptr [edi]
001003d9  0bc0                           or eax, eax
001003db  7411                           je 0x1003ee
001003dd  83e804                         sub eax, 4
001003e0  56                             push esi
001003e1  8b3544081000                   mov esi, dword ptr [0x100844]
001003e7  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a2, operand=a2000100
001003ed  5e                             pop esi
001003ee  f8                             clc 
001003ef  c3                             ret 
001003f0  0f20c0                         mov eax, cr0
001003f3  83e0e1                         and eax, 0xffffffe1
001003f6  0b0538081000                   or eax, dword ptr [0x100838]
001003fc  0f22c0                         mov cr0, eax
001003ff  66a110004000                   mov ax, word ptr [0x400010]
00100405  2402                           and al, 2
00100407  080510040000                   or byte ptr [0x410], al
0010040d  f8                             clc 
0010040e  c3                             ret 
0010040f  56                             push esi
00100410  8b3540081000                   mov esi, dword ptr [0x100840]
00100416  8b343e                         mov esi, dword ptr [esi + edi]
00100419  55                             push ebp
0010041a  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0008, operand=08002a00
00100420  83c404                         add esp, 4
00100423  83f801                         cmp eax, 1
00100426  7410                           je 0x100438
00100428  0f06                           clts 
0010042a  8026f7                         and byte ptr [esi], 0xf7
0010042d  83f802                         cmp eax, 2
00100430  7406                           je 0x100438
00100432  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0006, operand=06002a00
00100438  f8                             clc 
00100439  5e                             pop esi
0010043a  c3                             ret 
0010043b  f9                             stc 
0010043c  ac                             lodsb al, byte ptr [esi]
0010043d  f8                             clc 
0010043e  c3                             ret 
00100447  55                             push ebp
00100448  8bec                           mov ebp, esp
0010044a  53                             push ebx
0010044b  56                             push esi
0010044c  57                             push edi
0010044d  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0001, operand=01000100
00100453  8b7508                         mov esi, dword ptr [ebp + 8]
00100456  0fb7450c                       movzx eax, word ptr [ebp + 0xc]
0010045a  f60320                         test byte ptr [ebx], 0x20
0010045d  7511                           jne 0x100470
0010045f  c1e004                         shl eax, 4
00100462  03f0                           add esi, eax
00100464  037304                         add esi, dword ptr [ebx + 4]
00100467  8bde                           mov ebx, esi
00100469  ba01000000                     mov edx, 1
0010046e  eb3c                           jmp 0x1004ac
00100470  6a00                           push 0
00100472  50                             push eax
00100473  53                             push ebx
00100474  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=006e, operand=6e000100
0010047a  83c40c                         add esp, 0xc
0010047d  83f8ff                         cmp eax, -1
00100480  0f84c5000000                   je 0x10054b
00100486  03f0                           add esi, eax
00100488  8bde                           mov ebx, esi
0010048a  0f02450c                       lar eax, word ptr [ebp + 0xc]
0010048e  0f85b7000000                   jne 0x10054b
00100494  66250018                       and ax, 0x1800
00100498  663d0018                       cmp ax, 0x1800
0010049c  0f85a9000000                   jne 0x10054b
001004a2  2bd2                           sub edx, edx
001004a4  a900004000                     test eax, 0x400000
001004a9  7501                           jne 0x1004ac
001004ab  42                             inc edx
001004ac  e88affffff                     call 0x10043b
001004b1  0f8294000000                   jb 0x10054b
001004b7  3c9b                           cmp al, 0x9b
001004b9  0f8483000000                   je 0x100542
001004bf  bf3f041000                     mov edi, 0x10043f
001004c4  b908000000                     mov ecx, 8
001004c9  fc                             cld 
001004ca  f2ae                           repne scasb al, byte ptr es:[edi]
001004cc  7509                           jne 0x1004d7
001004ce  3c67                           cmp al, 0x67
001004d0  75da                           jne 0x1004ac
001004d2  83f201                         xor edx, 1
001004d5  ebd5                           jmp 0x1004ac
001004d7  8ae0                           mov ah, al
001004d9  24f8                           and al, 0xf8
001004db  3cd8                           cmp al, 0xd8
001004dd  756c                           jne 0x10054b
001004df  e857ffffff                     call 0x10043b
001004e4  7265                           jb 0x10054b
001004e6  663de0df                       cmp ax, 0xdfe0
001004ea  750f                           jne 0x1004fb
001004ec  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
001004f2  8b7f10                         mov edi, dword ptr [edi + 0x10]
001004f5  66c7471cffff                   mov word ptr [edi + 0x1c], 0xffff
001004fb  3cc0                           cmp al, 0xc0
001004fd  7343                           jae 0x100542
001004ff  8ac8                           mov cl, al
00100501  8ae8                           mov ch, al
00100503  c0e906                         shr cl, 6
00100506  80e507                         and ch, 7
00100509  0ad2                           or dl, dl
0010050b  740b                           je 0x100518
0010050d  6681f90006                     cmp cx, 0x600
00100512  7529                           jne 0x10053d
00100514  b102                           mov cl, 2
00100516  eb25                           jmp 0x10053d
00100518  6681f90005                     cmp cx, 0x500
0010051d  741c                           je 0x10053b
0010051f  80fd04                         cmp ch, 4
00100522  7512                           jne 0x100536
00100524  e812ffffff                     call 0x10043b
00100529  7220                           jb 0x10054b
0010052b  2407                           and al, 7
0010052d  8ae8                           mov ch, al
0010052f  6681f90005                     cmp cx, 0x500
00100534  7405                           je 0x10053b
00100536  80f902                         cmp cl, 2
00100539  7502                           jne 0x10053d
0010053b  b104                           mov cl, 4
0010053d  0fb6c9                         movzx ecx, cl
00100540  03f1                           add esi, ecx
00100542  2bf3                           sub esi, ebx
00100544  8bc6                           mov eax, esi
00100546  5f                             pop edi
00100547  5e                             pop esi
00100548  5b                             pop ebx
00100549  c9                             leave 
0010054a  c3                             ret 
0010054b  33c0                           xor eax, eax
0010054d  ebf7                           jmp 0x100546
0010054f  eb06                           jmp 0x100557
00100551  ff2548081000                   jmp dword ptr [0x100848]
00100557  e855000000                     call 0x1005b1
0010055c  7201                           jb 0x10055f
0010055e  c3                             ret 
0010055f  ff2548081000                   jmp dword ptr [0x100848]
00100565  eb06                           jmp 0x10056d
00100567  ff2550081000                   jmp dword ptr [0x100850]
0010056d  57                             push edi
0010056e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
00100574  0f20c0                         mov eax, cr0
00100577  50                             push eax
00100578  24fb                           and al, 0xfb
0010057a  0f22c0                         mov cr0, eax
0010057d  83c9ff                         or ecx, 0xffffffff
00100580  e82c000000                     call 0x1005b1
00100585  5a                             pop edx
00100586  5f                             pop edi
00100587  720c                           jb 0x100595
00100589  83e204                         and edx, 4
0010058c  0f20c0                         mov eax, cr0
0010058f  0bc2                           or eax, edx
00100591  0f22c0                         mov cr0, eax
00100594  c3                             ret 
00100595  ff2550081000                   jmp dword ptr [0x100850]
0010059b  eb06                           jmp 0x1005a3
0010059d  ff254c081000                   jmp dword ptr [0x10084c]
001005a3  e809000000                     call 0x1005b1
001005a8  7201                           jb 0x1005ab
001005aa  c3                             ret 
001005ab  ff254c081000                   jmp dword ptr [0x10084c]
001005b1  0f20c0                         mov eax, cr0
001005b4  0fbae002                       bt eax, 2
001005b8  7276                           jb 0x100630
001005ba  0fba251008100000               bt dword ptr [0x100810], 0
001005c2  f5                             cmc 
001005c3  7247                           jb 0x10060c
001005c5  fb                             sti 
001005c6  0fba251008100001               bt dword ptr [0x100810], 1
001005ce  7346                           jae 0x100616
001005d0  3b3d34081000                   cmp edi, dword ptr [0x100834]
001005d6  7411                           je 0x1005e9
001005d8  51                             push ecx
001005d9  e86f000000                     call 0x10064d
001005de  e802fdffff                     call 0x1002e5
001005e3  59                             pop ecx
001005e4  e897fcffff                     call 0x100280
001005e9  a140081000                     mov eax, dword ptr [0x100840]
001005ee  8b0407                         mov eax, dword ptr [edi + eax]
001005f1  f60008                         test byte ptr [eax], 8
001005f4  7517                           jne 0x10060d
001005f6  57                             push edi
001005f7  033d40081000                   add edi, dword ptr [0x100840]
001005fd  8b3f                           mov edi, dword ptr [edi]
001005ff  0bff                           or edi, edi
00100601  7407                           je 0x10060a
00100603  c747fc00000000                 mov dword ptr [edi - 4], 0
0010060a  5f                             pop edi
0010060b  f8                             clc 
0010060c  c3                             ret 
0010060d  57                             push edi
0010060e  e8fcfdffff                     call 0x10040f
00100613  5f                             pop edi
00100614  ebe0                           jmp 0x1005f6
00100616  e832000000                     call 0x10064d
0010061b  ff7528                         push dword ptr [ebp + 0x28]
0010061e  ff7524                         push dword ptr [ebp + 0x24]
00100621  cd20                           int 0x20
; +2..+5 native VxD CALL device=0011 service=0007, operand=07001100
00100627  83c408                         add esp, 8
0010062a  014524                         add dword ptr [ebp + 0x24], eax
0010062d  f8                             clc 
0010062e  ebdc                           jmp 0x10060c
00100630  e818000000                     call 0x10064d
00100635  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0004, operand=04000100
0010063b  f9                             stc 
0010063c  75ce                           jne 0x10060c
0010063e  fb                             sti 
0010063f  57                             push edi
00100640  55                             push ebp
00100641  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0007, operand=07002a00
00100647  83c408                         add esp, 8
0010064a  f8                             clc 
0010064b  ebbf                           jmp 0x10060c
0010064d  57                             push edi
0010064e  50                             push eax
0010064f  83f9ff                         cmp ecx, -1
00100652  7406                           je 0x10065a
00100654  f6470310                       test byte ptr [edi + 3], 0x10
00100658  743a                           je 0x100694
0010065a  0f20c0                         mov eax, cr0
0010065d  0fbae002                       bt eax, 2
00100661  7229                           jb 0x10068c
00100663  0fba251008100000               bt dword ptr [0x100810], 0
0010066b  7321                           jae 0x10068e
0010066d  0fba251008100001               bt dword ptr [0x100810], 1
00100675  7317                           jae 0x10068e
00100677  8bc7                           mov eax, edi
00100679  030540081000                   add eax, dword ptr [0x100840]
0010067f  8b00                           mov eax, dword ptr [eax]
00100681  0bc0                           or eax, eax
00100683  7505                           jne 0x10068a
00100685  e8aa000000                     call 0x100734
0010068a  eb08                           jmp 0x100694
0010068c  eb00                           jmp 0x10068e
0010068e  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0018, operand=18002a00
00100694  58                             pop eax
00100695  5f                             pop edi
00100696  c3                             ret 
00100697  57                             push edi
00100698  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
0010069e  8bd8                           mov ebx, eax
001006a0  2ac0                           sub al, al
001006a2  e6f0                           out 0xf0, al
001006a4  8bc3                           mov eax, ebx
001006a6  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0004, operand=04000300
001006ac  3b3d34081000                   cmp edi, dword ptr [0x100834]
001006b2  7548                           jne 0x1006fc
001006b4  8b3540081000                   mov esi, dword ptr [0x100840]
001006ba  8b3437                         mov esi, dword ptr [edi + esi]
001006bd  f70648010000                   test dword ptr [esi], 0x148
001006c3  7537                           jne 0x1006fc
001006c5  0fba3605                       btr dword ptr [esi], 5
001006c9  7231                           jb 0x1006fc
001006cb  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=001b, operand=1b002a00
001006d1  0bc0                           or eax, eax
001006d3  740e                           je 0x1006e3
001006d5  0f20c0                         mov eax, cr0
001006d8  83c808                         or eax, 8
001006db  0f22c0                         mov cr0, eax
001006de  830e28                         or dword ptr [esi], 0x28
001006e1  eb19                           jmp 0x1006fc
001006e3  800e40                         or byte ptr [esi], 0x40
001006e6  8bd3                           mov edx, ebx
001006e8  8bdf                           mov ebx, edi
001006ea  2bc0                           sub eax, eax
001006ec  b948010000                     mov ecx, 0x148
001006f1  beff061000                     mov esi, 0x1006ff
001006f6  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=015a, operand=5a010100
001006fc  5f                             pop edi
001006fd  f8                             clc 
001006fe  c3                             ret 
001006ff  b901000000                     mov ecx, 1
00100704  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=001f, operand=1f000100
0010070a  8bc2                           mov eax, edx
0010070c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0002, operand=02000300
00100712  c3                             ret 
00100713  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0020, operand=20000100
00100719  c3                             ret 
0010071a  57                             push edi
0010071b  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0003, operand=03000300
00100721  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
00100727  033d40081000                   add edi, dword ptr [0x100840]
0010072d  8b3f                           mov edi, dword ptr [edi]
0010072f  8027bf                         and byte ptr [edi], 0xbf
00100732  5f                             pop edi
00100733  c3                             ret 
00100734  51                             push ecx
00100735  57                             push edi
00100736  033d40081000                   add edi, dword ptr [0x100840]
0010073c  8b0f                           mov ecx, dword ptr [edi]
0010073e  0bc9                           or ecx, ecx
00100740  7406                           je 0x100748
00100742  8b3c24                         mov edi, dword ptr [esp]
00100745  51                             push ecx
00100746  eb53                           jmp 0x10079b
00100748  56                             push esi
00100749  8b3544081000                   mov esi, dword ptr [0x100844]
0010074f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009d, operand=9d000100
00100755  5e                             pop esi
00100756  7304                           jae 0x10075c
00100758  33ff                           xor edi, edi
0010075a  eb53                           jmp 0x1007af
0010075c  97                             xchg edi, eax
0010075d  b91d000000                     mov ecx, 0x1d
00100762  50                             push eax
00100763  57                             push edi
00100764  33c0                           xor eax, eax
00100766  f3ab                           rep stosd dword ptr es:[edi], eax
00100768  5f                             pop edi
00100769  58                             pop eax
0010076a  97                             xchg edi, eax
0010076b  83c004                         add eax, 4
0010076e  8907                           mov dword ptr [edi], eax
00100770  8bf8                           mov edi, eax
00100772  f6051008100001                 test byte ptr [0x100810], 1
00100779  7434                           je 0x1007af
0010077b  833d3408100000                 cmp dword ptr [0x100834], 0
00100782  751f                           jne 0x1007a3
00100784  57                             push edi
00100785  8b7c2404                       mov edi, dword ptr [esp + 4]
00100789  8b4c2408                       mov ecx, dword ptr [esp + 8]
0010078d  83f9ff                         cmp ecx, -1
00100790  7509                           jne 0x10079b
00100792  0f20c0                         mov eax, cr0
00100795  83e0fb                         and eax, 0xfffffffb
00100798  0f22c0                         mov cr0, eax
0010079b  0f06                           clts 
0010079d  e8defaffff                     call 0x100280
001007a2  59                             pop ecx
001007a3  f8                             clc 
001007a4  8b3c24                         mov edi, dword ptr [esp]
001007a7  033d40081000                   add edi, dword ptr [0x100840]
001007ad  8b3f                           mov edi, dword ptr [edi]
001007af  59                             pop ecx
001007b0  59                             pop ecx
001007b1  c3                             ret 
00200000  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00ff, operand=ff000100
00200006  85c0                           test eax, eax
00200008  7506                           jne 0x200010
0020000a  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=00bf, operand=bf800100
00200010  a340081000                     mov dword ptr [0x100840], eax
00200015  b974000000                     mov ecx, 0x74
0020001a  b801000000                     mov eax, 1
0020001f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009b, operand=9b000100
00200025  893544081000                   mov dword ptr [0x100844], esi
0020002b  9c                             pushfd 
0020002c  be1d031000                     mov esi, 0x10031d
00200031  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0104, operand=04010100
00200037  9d                             popfd 
00200038  0f20c0                         mov eax, cr0
0020003b  83e01e                         and eax, 0x1e
0020003e  8b0d10081000                   mov ecx, dword ptr [0x100810]
00200044  83e104                         and ecx, 4
00200047  0bc1                           or eax, ecx
00200049  a338081000                     mov dword ptr [0x100838], eax
0020004e  c3                             ret 
0020004f  0f20c0                         mov eax, cr0
00200052  83e0f1                         and eax, 0xfffffff1
00200055  0f22c0                         mov cr0, eax
00200058  66a110040000                   mov ax, word ptr [0x410]
0020005e  66a310004000                   mov word ptr [0x400010], ax
00200064  f6051008100001                 test byte ptr [0x100810], 1
0020006b  7439                           je 0x2000a6
0020006d  f6051008100010                 test byte ptr [0x100810], 0x10
00200074  7505                           jne 0x20007b
00200076  e87d000000                     call 0x2000f8
0020007b  b90a000000                     mov ecx, 0xa
00200080  f6051008100002                 test byte ptr [0x100810], 2
00200087  7503                           jne 0x20008c
00200089  80e1fd                         and cl, 0xfd
0020008c  0f20c0                         mov eax, cr0
0020008f  0bc1                           or eax, ecx
00200091  0f22c0                         mov cr0, eax
00200094  bf48012000                     mov edi, 0x200148
00200099  cd20                           int 0x20
; +2..+5 native VxD CALL device=0003 service=0001, operand=01000300
0020009f  724e                           jb 0x2000ef
002000a1  a33c081000                     mov dword ptr [0x10083c], eax
002000a6  be00004000                     mov esi, 0x400000
002000ab  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00ef, operand=ef000100
002000b1  c7053408100000000000           mov dword ptr [0x100834], 0
002000bb  b807000000                     mov eax, 7
002000c0  be57051000                     mov esi, 0x100557
002000c5  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0080, operand=80000100
002000cb  bea3051000                     mov esi, 0x1005a3
002000d0  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=007f, operand=7f000100
002000d6  b807000000                     mov eax, 7
002000db  be6d051000                     mov esi, 0x10056d
002000e0  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0081, operand=81000100
002000e6  800d1008100010                 or byte ptr [0x100810], 0x10
002000ed  f8                             clc 
002000ee  c3                             ret 
002000ef  60                             pushal 
002000f0  33f6                           xor esi, esi
002000f2  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00be, operand=be000100
002000f8  56                             push esi
002000f9  57                             push edi
002000fa  66a110040000                   mov ax, word ptr [0x410]
00200100  66a310004000                   mov word ptr [0x400010], ax
00200106  2bc0                           sub eax, eax
00200108  be68012000                     mov esi, 0x200168
0020010d  bf78012000                     mov edi, 0x200178
00200112  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00ab, operand=ab000100
00200118  0bc0                           or eax, eax
0020011a  7421                           je 0x20013d
0020011c  83f802                         cmp eax, 2
0020011f  740e                           je 0x20012f
00200121  83f801                         cmp eax, 1
00200124  7517                           jne 0x20013d
00200126  f6051008100008                 test byte ptr [0x100810], 8
0020012d  740e                           je 0x20013d
0020012f  802510081000fd                 and byte ptr [0x100810], 0xfd
00200136  802510040000fd                 and byte ptr [0x410], 0xfd
0020013d  800d1008100010                 or byte ptr [0x100810], 0x10
00200144  5f                             pop edi
00200145  5e                             pop esi
00200146  c3                             ret 
00300000  55                             push ebp
00300001  8bec                           mov ebp, esp
00300003  57                             push edi
00300004  56                             push esi
00300005  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0108, operand=08010100
0030000b  f6051008100002                 test byte ptr [0x100810], 2
00300012  746a                           je 0x30007e
00300014  57                             push edi
00300015  393d34081000                   cmp dword ptr [0x100834], edi
0030001b  742e                           je 0x30004b
0030001d  8bc7                           mov eax, edi
0030001f  030540081000                   add eax, dword ptr [0x100840]
00300025  8b00                           mov eax, dword ptr [eax]
00300027  0bc0                           or eax, eax
00300029  7516                           jne 0x300041
0030002b  833d3408100000                 cmp dword ptr [0x100834], 0
00300032  9c                             pushfd 
00300033  83c9ff                         or ecx, 0xffffffff
00300036  e8f906e0ff                     call 0x100734
0030003b  9d                             popfd 
0030003c  8b3c24                         mov edi, dword ptr [esp]
0030003f  740a                           je 0x30004b
00300041  e89f02e0ff                     call 0x1002e5
00300046  e83502e0ff                     call 0x100280
0030004b  033d40081000                   add edi, dword ptr [0x100840]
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
00300092  f6051008100002                 test byte ptr [0x100810], 2
00300099  7440                           je 0x3000db
0030009b  0f20c0                         mov eax, cr0
0030009e  393d34081000                   cmp dword ptr [0x100834], edi
003000a4  7405                           je 0x3000ab
003000a6  e83a02e0ff                     call 0x1002e5
003000ab  57                             push edi
003000ac  033d40081000                   add edi, dword ptr [0x100840]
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
