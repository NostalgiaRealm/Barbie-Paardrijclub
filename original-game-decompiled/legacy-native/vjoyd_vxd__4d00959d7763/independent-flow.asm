; Independent Capstone flow traversal. Inferred roots and unresolved indirect edges are in flow-discovery.json.
001010dc  83f823                         cmp eax, 0x23
001010df  0f84b9f21f00                   je 0x30039e
001010e5  83f81b                         cmp eax, 0x1b
001010e8  0f842aef3f00                   je 0x500018
001010ee  83f81c                         cmp eax, 0x1c
001010f1  740b                           je 0x1010fe
001010f3  83f822                         cmp eax, 0x22
001010f6  0f840df01f00                   je 0x300109
001010fc  f8                             clc 
001010fd  c3                             ret 
001010fe  e852182000                     call 0x302955
00101103  f8                             clc 
00101104  c3                             ret 
00101105  c3                             ret 
00200000  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=004f, operand=4f800100
00200008  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0051, operand=51800100
00200010  59                             pop ecx
00200011  58                             pop eax
00200012  5a                             pop edx
00200013  53                             push ebx
00200014  8bd8                           mov ebx, eax
00200016  cd20                           int 0x20
; +2..+5 native VxD CALL device=0027 service=0002, operand=02002700
0020001c  1bd2                           sbb edx, edx
0020001e  23c2                           and eax, edx
00200020  5b                             pop ebx
00200021  ffe1                           jmp ecx
00200024  53                             push ebx
00200025  56                             push esi
00200026  57                             push edi
00200027  8b7c2424                       mov edi, dword ptr [esp + 0x24]
0020002b  8b742420                       mov esi, dword ptr [esp + 0x20]
0020002f  8b54241c                       mov edx, dword ptr [esp + 0x1c]
00200033  8b5c2418                       mov ebx, dword ptr [esp + 0x18]
00200037  8b442414                       mov eax, dword ptr [esp + 0x14]
0020003b  8b4c2410                       mov ecx, dword ptr [esp + 0x10]
0020003f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0147, operand=47010100
00200045  1bdb                           sbb ebx, ebx
00200047  23c3                           and eax, ebx
00200049  5f                             pop edi
0020004a  5e                             pop esi
0020004b  5b                             pop ebx
0020004c  c21800                         ret 0x18
00200050  8b442410                       mov eax, dword ptr [esp + 0x10]
00200054  8b54240c                       mov edx, dword ptr [esp + 0xc]
00200058  cd20                           int 0x20
; +2..+5 native VxD CALL device=0027 service=0001, operand=01002700
0020005e  720e                           jb 0x20006e
00200060  8b4c2404                       mov ecx, dword ptr [esp + 4]
00200064  8901                           mov dword ptr [ecx], eax
00200066  8b4c2408                       mov ecx, dword ptr [esp + 8]
0020006a  8911                           mov dword ptr [ecx], edx
0020006c  33c0                           xor eax, eax
0020006e  c21000                         ret 0x10
00200074  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0151, operand=51810100
0020007c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0174, operand=74810100
00200084  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0152, operand=52810100
0020008c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0149, operand=49810100
00200094  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0148, operand=48810100
0020009c  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=014a, operand=4a810100
002000a4  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=014c, operand=4c810100
002000ac  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=015e, operand=5e810100
002000b4  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0150, operand=50810100
002000bc  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=014f, operand=4f810100
002000c4  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=014b, operand=4b810100
002000cc  cd20                           int 0x20
; +2..+5 native VxD JMP device=0017 service=000f, operand=0f801700
002000d4  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=017d, operand=7d810100
002000dc  cd20                           int 0x20
; +2..+5 native VxD JMP device=0033 service=003e, operand=3e803300
002000e4  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=017b, operand=7b810100
002000ec  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=017c, operand=7c810100
002000f4  cd20                           int 0x20
; +2..+5 native VxD JMP device=0033 service=003b, operand=3b803300
00300000  ff742414                       push dword ptr [esp + 0x14]
00300004  ff742414                       push dword ptr [esp + 0x14]
00300008  ff742414                       push dword ptr [esp + 0x14]
0030000c  ff742414                       push dword ptr [esp + 0x14]
00300010  ff742414                       push dword ptr [esp + 0x14]
00300014  e8b7330000                     call 0x3033d0
00300019  83c414                         add esp, 0x14
0030001c  f8                             clc 
0030001d  c3                             ret 
0030001e  83ec0c                         sub esp, 0xc
00300021  53                             push ebx
00300022  56                             push esi
00300023  57                             push edi
00300024  c744241400000000               mov dword ptr [esp + 0x14], 0
0030002c  c744241000000000               mov dword ptr [esp + 0x10], 0
00300034  b8003d0000                     mov eax, 0x3d00
00300039  8b54241c                       mov edx, dword ptr [esp + 0x1c]
0030003d  6a21                           push 0x21
0030003f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=008f, operand=8f000100
00300045  727c                           jb 0x3000c3
00300047  89442410                       mov dword ptr [esp + 0x10], eax
0030004b  8bd8                           mov ebx, eax
0030004d  b802420000                     mov eax, 0x4202
00300052  8b5c2410                       mov ebx, dword ptr [esp + 0x10]
00300056  2bc9                           sub ecx, ecx
00300058  2bd2                           sub edx, edx
0030005a  6a21                           push 0x21
0030005c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=008f, operand=8f000100
00300062  725f                           jb 0x3000c3
00300064  c1e210                         shl edx, 0x10
00300067  0bc2                           or eax, edx
00300069  0f8493000000                   je 0x300102
0030006f  8944240c                       mov dword ptr [esp + 0xc], eax
00300073  b800420000                     mov eax, 0x4200
00300078  8b5c2410                       mov ebx, dword ptr [esp + 0x10]
0030007c  2bc9                           sub ecx, ecx
0030007e  2bd2                           sub edx, edx
00300080  6a21                           push 0x21
00300082  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=008f, operand=8f000100
00300088  7239                           jb 0x3000c3
0030008a  8b5c240c                       mov ebx, dword ptr [esp + 0xc]
0030008e  8bd3                           mov edx, ebx
00300090  42                             inc edx
00300091  6a00                           push 0
00300093  52                             push edx
00300094  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
0030009a  83c408                         add esp, 8
0030009d  85c0                           test eax, eax
0030009f  745a                           je 0x3000fb
003000a1  03d8                           add ebx, eax
003000a3  c60300                         mov byte ptr [ebx], 0
003000a6  89442414                       mov dword ptr [esp + 0x14], eax
003000aa  8b4c240c                       mov ecx, dword ptr [esp + 0xc]
003000ae  8b5c2410                       mov ebx, dword ptr [esp + 0x10]
003000b2  8bd0                           mov edx, eax
003000b4  b8003f0000                     mov eax, 0x3f00
003000b9  6a21                           push 0x21
003000bb  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=008f, operand=8f000100
003000c1  7316                           jae 0x3000d9
003000c3  8b4c2414                       mov ecx, dword ptr [esp + 0x14]
003000c7  0bc9                           or ecx, ecx
003000c9  740e                           je 0x3000d9
003000cb  50                             push eax
003000cc  6a00                           push 0
003000ce  51                             push ecx
003000cf  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0051, operand=51000100
003000d5  83c408                         add esp, 8
003000d8  58                             pop eax
003000d9  8b5c2410                       mov ebx, dword ptr [esp + 0x10]
003000dd  0bdb                           or ebx, ebx
003000df  740d                           je 0x3000ee
003000e1  b8003e0000                     mov eax, 0x3e00
003000e6  6a21                           push 0x21
003000e8  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=008f, operand=8f000100
003000ee  5f                             pop edi
003000ef  5e                             pop esi
003000f0  5b                             pop ebx
003000f1  8b442408                       mov eax, dword ptr [esp + 8]
003000f5  83c40c                         add esp, 0xc
003000f8  c20400                         ret 4
003000fb  b808000000                     mov eax, 8
00300100  ebd7                           jmp 0x3000d9
00300102  b812000000                     mov eax, 0x12
00300107  ebd0                           jmp 0x3000d9
00300109  ff0524014000                   inc dword ptr [0x400124]
0030010f  53                             push ebx
00300110  b801000000                     mov eax, 1
00300115  ba24000000                     mov edx, 0x24
0030011a  50                             push eax
0030011b  52                             push edx
0030011c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
00300122  83c408                         add esp, 8
00300125  85c0                           test eax, eax
00300127  7454                           je 0x30017d
00300129  50                             push eax
0030012a  33d2                           xor edx, edx
0030012c  895804                         mov dword ptr [eax + 4], ebx
0030012f  52                             push edx
00300130  b950323000                     mov ecx, 0x303250
00300135  52                             push edx
00300136  50                             push eax
00300137  51                             push ecx
00300138  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=000e, operand=0e001700
0030013e  83c410                         add esp, 0x10
00300141  5a                             pop edx
00300142  89420c                         mov dword ptr [edx + 0xc], eax
00300145  85c0                           test eax, eax
00300147  7427                           je 0x300170
00300149  9c                             pushfd 
0030014a  fa                             cli 
0030014b  8b0d28014000                   mov ecx, dword ptr [0x400128]
00300151  890a                           mov dword ptr [edx], ecx
00300153  891528014000                   mov dword ptr [0x400128], edx
00300159  9d                             popfd 
0030015a  8b0424                         mov eax, dword ptr [esp]
0030015d  bb00003000                     mov ebx, 0x300000
00300162  cd20                           int 0x20
; +2..+5 native VxD CALL device=044a service=0000, operand=00004a04
00300168  5b                             pop ebx
00300169  b800000000                     mov eax, 0
0030016e  f8                             clc 
0030016f  c3                             ret 
00300170  50                             push eax
00300171  52                             push edx
00300172  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0051, operand=51000100
00300178  83c408                         add esp, 8
0030017b  eb06                           jmp 0x300183
0030017d  ff0d24014000                   dec dword ptr [0x400124]
00300183  5b                             pop ebx
00300184  b802000000                     mov eax, 2
00300189  f9                             stc 
0030018a  c3                             ret 
0030018b  ff0524014000                   inc dword ptr [0x400124]
00300191  b801000000                     mov eax, 1
00300196  ba24000000                     mov edx, 0x24
0030019b  50                             push eax
0030019c  52                             push edx
0030019d  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
003001a3  83c408                         add esp, 8
003001a6  85c0                           test eax, eax
003001a8  7437                           je 0x3001e1
003001aa  895804                         mov dword ptr [eax + 4], ebx
003001ad  9c                             pushfd 
003001ae  fa                             cli 
003001af  8b1528014000                   mov edx, dword ptr [0x400128]
003001b5  8910                           mov dword ptr [eax], edx
003001b7  a328014000                     mov dword ptr [0x400128], eax
003001bc  9d                             popfd 
003001bd  b803000000                     mov eax, 3
003001c2  ba00003000                     mov edx, 0x300000
003001c7  50                             push eax
003001c8  50                             push eax
003001c9  52                             push edx
003001ca  53                             push ebx
003001cb  cd20                           int 0x20
; +2..+5 native VxD CALL device=0033 service=000e, operand=0e003300
003001d1  83c410                         add esp, 0x10
003001d4  ff0d24014000                   dec dword ptr [0x400124]
003001da  b800000000                     mov eax, 0
003001df  f8                             clc 
003001e0  c3                             ret 
003001e1  ff0d24014000                   dec dword ptr [0x400124]
003001e7  5b                             pop ebx
003001e8  b802000000                     mov eax, 2
003001ed  f9                             stc 
003001ee  c3                             ret 
003001ef  52                             push edx
003001f0  51                             push ecx
003001f1  53                             push ebx
003001f2  50                             push eax
003001f3  e8eb0a0000                     call 0x300ce3
003001f8  f8                             clc 
003001f9  c3                             ret 
003001fa  83ec08                         sub esp, 8
003001fd  51                             push ecx
003001fe  50                             push eax
003001ff  50                             push eax
00300200  54                             push esp
00300201  6820004000                     push 0x400020
00300206  6802000080                     push 0x80000002
0030020b  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0148, operand=48010100
00300211  83c40c                         add esp, 0xc
00300214  85c0                           test eax, eax
00300216  7524                           jne 0x30023c
00300218  8b0424                         mov eax, dword ptr [esp]
0030021b  8944240c                       mov dword ptr [esp + 0xc], eax
0030021f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0148, operand=48010100
00300225  83c40c                         add esp, 0xc
00300228  89442404                       mov dword ptr [esp + 4], eax
0030022c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0149, operand=49010100
00300232  83c404                         add esp, 4
00300235  58                             pop eax
00300236  85c0                           test eax, eax
00300238  7505                           jne 0x30023f
0030023a  f8                             clc 
0030023b  c3                             ret 
0030023c  83c414                         add esp, 0x14
0030023f  f9                             stc 
00300240  c3                             ret 
00300241  8b151c014000                   mov edx, dword ptr [0x40011c]
00300247  85d2                           test edx, edx
00300249  7416                           je 0x300261
0030024b  51                             push ecx
0030024c  52                             push edx
0030024d  6802000080                     push 0x80000002
00300252  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0148, operand=48010100
00300258  83c40c                         add esp, 0xc
0030025b  85c0                           test eax, eax
0030025d  7509                           jne 0x300268
0030025f  f8                             clc 
00300260  c3                             ret 
00300261  b8f3030000                     mov eax, 0x3f3
00300266  f9                             stc 
00300267  c3                             ret 
00300268  f9                             stc 
00300269  c3                             ret 
0030026a  50                             push eax
0030026b  53                             push ebx
0030026c  e856350000                     call 0x3037c7
00300271  f8                             clc 
00300272  c3                             ret 
00300273  52                             push edx
00300274  51                             push ecx
00300275  50                             push eax
00300276  e893330000                     call 0x30360e
0030027b  f8                             clc 
0030027c  c3                             ret 
0030027d  56                             push esi
0030027e  8d1440                         lea edx, [eax + eax*2]
00300281  8d34d5c00e1000                 lea esi, [edx*8 + 0x100ec0]
00300288  8b5608                         mov edx, dword ptr [esi + 8]
0030028b  85d2                           test edx, edx
0030028d  742e                           je 0x3002bd
0030028f  8b01                           mov eax, dword ptr [ecx]
00300291  83f818                         cmp eax, 0x18
00300294  7527                           jne 0x3002bd
00300296  8b06                           mov eax, dword ptr [esi]
00300298  83e007                         and eax, 7
0030029b  894104                         mov dword ptr [ecx + 4], eax
0030029e  8b02                           mov eax, dword ptr [edx]
003002a0  894108                         mov dword ptr [ecx + 8], eax
003002a3  8b4228                         mov eax, dword ptr [edx + 0x28]
003002a6  89410c                         mov dword ptr [ecx + 0xc], eax
003002a9  8b422c                         mov eax, dword ptr [edx + 0x2c]
003002ac  894110                         mov dword ptr [ecx + 0x10], eax
003002af  8b4230                         mov eax, dword ptr [edx + 0x30]
003002b2  894114                         mov dword ptr [ecx + 0x14], eax
003002b5  b800000000                     mov eax, 0
003002ba  5e                             pop esi
003002bb  f8                             clc 
003002bc  c3                             ret 
003002bd  b857000780                     mov eax, 0x80070057
003002c2  ebf6                           jmp 0x3002ba
003002c4  52                             push edx
003002c5  51                             push ecx
003002c6  50                             push eax
003002c7  8d0c40                         lea ecx, [eax + eax*2]
003002ca  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
003002d1  8b480c                         mov ecx, dword ptr [eax + 0xc]
003002d4  8b410c                         mov eax, dword ptr [ecx + 0xc]
003002d7  ffd0                           call eax
003002d9  f8                             clc 
003002da  c3                             ret 
003002db  52                             push edx
003002dc  51                             push ecx
003002dd  50                             push eax
003002de  8b480c                         mov ecx, dword ptr [eax + 0xc]
003002e1  8b4110                         mov eax, dword ptr [ecx + 0x10]
003002e4  ffd0                           call eax
003002e6  f8                             clc 
003002e7  c3                             ret 
003002e8  51                             push ecx
003002e9  50                             push eax
003002ea  8d0c40                         lea ecx, [eax + eax*2]
003002ed  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
003002f4  8b4810                         mov ecx, dword ptr [eax + 0x10]
003002f7  8b01                           mov eax, dword ptr [ecx]
003002f9  ffd0                           call eax
003002fb  f8                             clc 
003002fc  c3                             ret 
003002fd  51                             push ecx
003002fe  50                             push eax
003002ff  8d0c40                         lea ecx, [eax + eax*2]
00300302  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
00300309  8b4810                         mov ecx, dword ptr [eax + 0x10]
0030030c  8b4108                         mov eax, dword ptr [ecx + 8]
0030030f  ffd0                           call eax
00300311  f8                             clc 
00300312  c3                             ret 
00300313  51                             push ecx
00300314  50                             push eax
00300315  8d0c40                         lea ecx, [eax + eax*2]
00300318  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
0030031f  8b4810                         mov ecx, dword ptr [eax + 0x10]
00300322  8b4104                         mov eax, dword ptr [ecx + 4]
00300325  ffd0                           call eax
00300327  f8                             clc 
00300328  c3                             ret 
00300329  57                             push edi
0030032a  56                             push esi
0030032b  52                             push edx
0030032c  51                             push ecx
0030032d  50                             push eax
0030032e  8d0c40                         lea ecx, [eax + eax*2]
00300331  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
00300338  8b4810                         mov ecx, dword ptr [eax + 0x10]
0030033b  8b410c                         mov eax, dword ptr [ecx + 0xc]
0030033e  ffd0                           call eax
00300340  f8                             clc 
00300341  c3                             ret 
00300342  51                             push ecx
00300343  50                             push eax
00300344  8d0c40                         lea ecx, [eax + eax*2]
00300347  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
0030034e  8b4810                         mov ecx, dword ptr [eax + 0x10]
00300351  8b4110                         mov eax, dword ptr [ecx + 0x10]
00300354  ffd0                           call eax
00300356  f8                             clc 
00300357  c3                             ret 
00300358  56                             push esi
00300359  52                             push edx
0030035a  51                             push ecx
0030035b  50                             push eax
0030035c  8d0c40                         lea ecx, [eax + eax*2]
0030035f  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
00300366  8b4810                         mov ecx, dword ptr [eax + 0x10]
00300369  8b4114                         mov eax, dword ptr [ecx + 0x14]
0030036c  ffd0                           call eax
0030036e  f8                             clc 
0030036f  c3                             ret 
00300370  51                             push ecx
00300371  50                             push eax
00300372  8d0c40                         lea ecx, [eax + eax*2]
00300375  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
0030037c  8b4810                         mov ecx, dword ptr [eax + 0x10]
0030037f  8b4118                         mov eax, dword ptr [ecx + 0x18]
00300382  ffd0                           call eax
00300384  f8                             clc 
00300385  c3                             ret 
00300386  52                             push edx
00300387  51                             push ecx
00300388  50                             push eax
00300389  8d0c40                         lea ecx, [eax + eax*2]
0030038c  8d04cdc00e1000                 lea eax, [ecx*8 + 0x100ec0]
00300393  8b4810                         mov ecx, dword ptr [eax + 0x10]
00300396  8b411c                         mov eax, dword ptr [ecx + 0x1c]
00300399  ffd0                           call eax
0030039b  f8                             clc 
0030039c  c3                             ret 
0030039d  c3                             ret 
0030039e  81f903000000                   cmp ecx, 3
003003a4  7206                           jb 0x3003ac
003003a6  b8ffffffff                     mov eax, 0xffffffff
003003ab  c3                             ret 
003003ac  57                             push edi
003003ad  56                             push esi
003003ae  ff248d14004000                 jmp dword ptr [ecx*4 + 0x400014]
003003b5  8b7e20                         mov edi, dword ptr [esi + 0x20]
003003b8  8b7618                         mov esi, dword ptr [esi + 0x18]
003003bb  c70602010000                   mov dword ptr [esi], 0x102
003003c1  0bff                           or edi, edi
003003c3  7406                           je 0x3003cb
003003c5  c70704000000                   mov dword ptr [edi], 4
003003cb  5e                             pop esi
003003cc  5f                             pop edi
003003cd  33c0                           xor eax, eax
003003cf  c3                             ret 
003003d0  8b7e18                         mov edi, dword ptr [esi + 0x18]
003003d3  57                             push edi
003003d4  ff772c                         push dword ptr [edi + 0x2c]
003003d7  e8eb330000                     call 0x3037c7
003003dc  89472c                         mov dword ptr [edi + 0x2c], eax
003003df  ebea                           jmp 0x3003cb
003003e1  8b4610                         mov eax, dword ptr [esi + 0x10]
003003e4  8b4e18                         mov ecx, dword ptr [esi + 0x18]
003003e7  51                             push ecx
003003e8  ff30                           push dword ptr [eax]
003003ea  e879420000                     call 0x304668
003003ef  8b7e20                         mov edi, dword ptr [esi + 0x20]
003003f2  8907                           mov dword ptr [edi], eax
003003f4  ebd5                           jmp 0x3003cb
003003f6  0fb7451c                       movzx eax, word ptr [ebp + 0x1c]
003003fa  3d05000000                     cmp eax, 5
003003ff  7708                           ja 0x300409
00300401  ff148500004000                 call dword ptr [eax*4 + 0x400000]
00300408  c3                             ret 
00300409  33c0                           xor eax, eax
0030040b  89451c                         mov dword ptr [ebp + 0x1c], eax
0030040e  c3                             ret 
0030040f  b401                           mov ah, 1
00300411  b002                           mov al, 2
00300413  6689451c                       mov word ptr [ebp + 0x1c], ax
00300417  c3                             ret 
00300418  66b81038                       mov ax, 0x3810
0030041c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=001c, operand=1c000100
00300422  97                             xchg edi, eax
00300423  0fb75514                       movzx edx, word ptr [ebp + 0x14]
00300427  57                             push edi
00300428  52                             push edx
00300429  e899330000                     call 0x3037c7
0030042e  89472c                         mov dword ptr [edi + 0x2c], eax
00300431  6689451c                       mov word ptr [ebp + 0x1c], ax
00300435  c1e810                         shr eax, 0x10
00300438  66894514                       mov word ptr [ebp + 0x14], ax
0030043c  c3                             ret 
0030043d  66b81038                       mov ax, 0x3810
00300441  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=001c, operand=1c000100
00300447  97                             xchg edi, eax
00300448  0fb75514                       movzx edx, word ptr [ebp + 0x14]
0030044c  57                             push edi
0030044d  52                             push edx
0030044e  e86f440000                     call 0x3048c2
00300453  6689451c                       mov word ptr [ebp + 0x1c], ax
00300457  c1e810                         shr eax, 0x10
0030045a  66894514                       mov word ptr [ebp + 0x14], ax
0030045e  c3                             ret 
0030045f  66b81038                       mov ax, 0x3810
00300463  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=001c, operand=1c000100
00300469  97                             xchg edi, eax
0030046a  0fb75514                       movzx edx, word ptr [ebp + 0x14]
0030046e  57                             push edi
0030046f  52                             push edx
00300470  e8f3410000                     call 0x304668
00300475  6689451c                       mov word ptr [ebp + 0x1c], ax
00300479  c1e810                         shr eax, 0x10
0030047c  66894514                       mov word ptr [ebp + 0x14], ax
00300480  c3                             ret 
00300481  66b81038                       mov ax, 0x3810
00300485  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=001c, operand=1c000100
0030048b  97                             xchg edi, eax
0030048c  57                             push edi
0030048d  e8931c0000                     call 0x302125
00300492  66c7451c0100                   mov word ptr [ebp + 0x1c], 1
00300498  c3                             ret 
00300499  b805400080                     mov eax, 0x80004005
0030049e  c20800                         ret 8
003004a1  b805400080                     mov eax, 0x80004005
003004a6  c20c00                         ret 0xc
003004a9  b805400080                     mov eax, 0x80004005
003004ae  c21000                         ret 0x10
003004b1  b805400080                     mov eax, 0x80004005
003004b6  c21400                         ret 0x14
003004b9  b801000000                     mov eax, 1
003004be  c3                             ret 
003004bf  8b542404                       mov edx, dword ptr [esp + 4]
003004c3  83ec04                         sub esp, 4
003004c6  6bd218                         imul edx, edx, 0x18
003004c9  53                             push ebx
003004ca  56                             push esi
003004cb  57                             push edi
003004cc  8b8ac80e1000                   mov ecx, dword ptr [edx + 0x100ec8]
003004d2  55                             push ebp
003004d3  33ff                           xor edi, edi
003004d5  c7411801000000                 mov dword ptr [ecx + 0x18], 1
003004dc  8d7104                         lea esi, [ecx + 4]
003004df  89791c                         mov dword ptr [ecx + 0x1c], edi
003004e2  897920                         mov dword ptr [ecx + 0x20], edi
003004e5  8b06                           mov eax, dword ptr [esi]
003004e7  2500000004                     and eax, 0x4000000
003004ec  0f8579010000                   jne 0x30066b
003004f2  8b590c                         mov ebx, dword ptr [ecx + 0xc]
003004f5  85db                           test ebx, ebx
003004f7  7516                           jne 0x30050f
003004f9  397910                         cmp dword ptr [ecx + 0x10], edi
003004fc  7511                           jne 0x30050f
003004fe  397908                         cmp dword ptr [ecx + 8], edi
00300501  0f8564010000                   jne 0x30066b
00300507  393e                           cmp dword ptr [esi], edi
00300509  0f855c010000                   jne 0x30066b
0030050f  33ed                           xor ebp, ebp
00300511  85db                           test ebx, ebx
00300513  7540                           jne 0x300555
00300515  8d7910                         lea edi, [ecx + 0x10]
00300518  392f                           cmp dword ptr [edi], ebp
0030051a  7539                           jne 0x300555
0030051c  396908                         cmp dword ptr [ecx + 8], ebp
0030051f  7534                           jne 0x300555
00300521  392e                           cmp dword ptr [esi], ebp
00300523  7530                           jne 0x300555
00300525  f682c00e100080                 test byte ptr [edx + 0x100ec0], 0x80
0030052c  741b                           je 0x300549
0030052e  8b82cc0e1000                   mov eax, dword ptr [edx + 0x100ecc]
00300534  8b1d34014000                   mov ebx, dword ptr [0x400134]
0030053a  395804                         cmp dword ptr [eax + 4], ebx
0030053d  740a                           je 0x300549
0030053f  896914                         mov dword ptr [ecx + 0x14], ebp
00300542  892f                           mov dword ptr [edi], ebp
00300544  89690c                         mov dword ptr [ecx + 0xc], ebp
00300547  eb15                           jmp 0x30055e
00300549  b802000000                     mov eax, 2
0030054e  8907                           mov dword ptr [edi], eax
00300550  89410c                         mov dword ptr [ecx + 0xc], eax
00300553  eb09                           jmp 0x30055e
00300555  8d7910                         lea edi, [ecx + 0x10]
00300558  391f                           cmp dword ptr [edi], ebx
0030055a  7302                           jae 0x30055e
0030055c  891f                           mov dword ptr [edi], ebx
0030055e  8b590c                         mov ebx, dword ptr [ecx + 0xc]
00300561  83fb01                         cmp ebx, 1
00300564  730c                           jae 0x300572
00300566  c7411806000000                 mov dword ptr [ecx + 0x18], 6
0030056d  e96d030000                     jmp 0x3008df
00300572  750c                           jne 0x300580
00300574  c7411800000000                 mov dword ptr [ecx + 0x18], 0
0030057b  e95f030000                     jmp 0x3008df
00300580  83fb06                         cmp ebx, 6
00300583  7609                           jbe 0x30058e
00300585  c7411805000000                 mov dword ptr [ecx + 0x18], 5
0030058c  eb14                           jmp 0x3005a2
0030058e  33c0                           xor eax, eax
00300590  2b1f                           sub ebx, dword ptr [edi]
00300592  83fbff                         cmp ebx, -1
00300595  0f94c0                         sete al
00300598  89411c                         mov dword ptr [ecx + 0x1c], eax
0030059b  8b410c                         mov eax, dword ptr [ecx + 0xc]
0030059e  48                             dec eax
0030059f  894118                         mov dword ptr [ecx + 0x18], eax
003005a2  8b4118                         mov eax, dword ptr [ecx + 0x18]
003005a5  83f801                         cmp eax, 1
003005a8  741d                           je 0x3005c7
003005aa  83f802                         cmp eax, 2
003005ad  7424                           je 0x3005d3
003005af  83f803                         cmp eax, 3
003005b2  7458                           je 0x30060c
003005b4  83f804                         cmp eax, 4
003005b7  7466                           je 0x30061f
003005b9  83f805                         cmp eax, 5
003005bc  0f8496000000                   je 0x300658
003005c2  e918030000                     jmp 0x3008df
003005c7  c7411403040100                 mov dword ptr [ecx + 0x14], 0x10403
003005ce  e90c030000                     jmp 0x3008df
003005d3  f6460208                       test byte ptr [esi + 2], 8
003005d7  7507                           jne 0x3005e0
003005d9  c7411c00000000                 mov dword ptr [ecx + 0x1c], 0
003005e0  83791c00                       cmp dword ptr [ecx + 0x1c], 0
003005e4  7413                           je 0x3005f9
003005e6  c7412000000800                 mov dword ptr [ecx + 0x20], 0x80000
003005ed  c741140b040100                 mov dword ptr [ecx + 0x14], 0x1040b
003005f4  e9e6020000                     jmp 0x3008df
003005f9  c7412000000400                 mov dword ptr [ecx + 0x20], 0x40000
00300600  c7411407040100                 mov dword ptr [ecx + 0x14], 0x10407
00300607  e9d3020000                     jmp 0x3008df
0030060c  c7412000000c00                 mov dword ptr [ecx + 0x20], 0xc0000
00300613  c741140f040100                 mov dword ptr [ecx + 0x14], 0x1040f
0030061a  e9c0020000                     jmp 0x3008df
0030061f  f6460280                       test byte ptr [esi + 2], 0x80
00300623  7507                           jne 0x30062c
00300625  c7411c00000000                 mov dword ptr [ecx + 0x1c], 0
0030062c  83791c00                       cmp dword ptr [ecx + 0x1c], 0
00300630  7413                           je 0x300645
00300632  c7412000008c00                 mov dword ptr [ecx + 0x20], 0x8c0000
00300639  c741142f040100                 mov dword ptr [ecx + 0x14], 0x1042f
00300640  e99a020000                     jmp 0x3008df
00300645  c7412000004c00                 mov dword ptr [ecx + 0x20], 0x4c0000
0030064c  c741141f040100                 mov dword ptr [ecx + 0x14], 0x1041f
00300653  e987020000                     jmp 0x3008df
00300658  c741200000cc00                 mov dword ptr [ecx + 0x20], 0xcc0000
0030065f  c741143f040100                 mov dword ptr [ecx + 0x14], 0x1043f
00300666  e974020000                     jmp 0x3008df
0030066b  85c0                           test eax, eax
0030066d  0f8466010000                   je 0x3007d9
00300673  f682c00e100080                 test byte ptr [edx + 0x100ec0], 0x80
0030067a  0f8559010000                   jne 0x3007d9
00300680  83790800                       cmp dword ptr [ecx + 8], 0
00300684  8d7914                         lea edi, [ecx + 0x14]
00300687  7408                           je 0x300691
00300689  c70703040100                   mov dword ptr [edi], 0x10403
0030068f  eb06                           jmp 0x300697
00300691  c70703000100                   mov dword ptr [edi], 0x10003
00300697  f60601                         test byte ptr [esi], 1
0030069a  7403                           je 0x30069f
0030069c  800f04                         or byte ptr [edi], 4
0030069f  f6460208                       test byte ptr [esi + 2], 8
003006a3  7403                           je 0x3006a8
003006a5  800f08                         or byte ptr [edi], 8
003006a8  f6460280                       test byte ptr [esi + 2], 0x80
003006ac  7403                           je 0x3006b1
003006ae  800f10                         or byte ptr [edi], 0x10
003006b1  f6460301                       test byte ptr [esi + 3], 1
003006b5  7403                           je 0x3006ba
003006b7  800f20                         or byte ptr [edi], 0x20
003006ba  8b06                           mov eax, dword ptr [esi]
003006bc  a802                           test al, 2
003006be  7410                           je 0x3006d0
003006c0  a808                           test al, 8
003006c2  740c                           je 0x3006d0
003006c4  a801                           test al, 1
003006c6  7505                           jne 0x3006cd
003006c8  800f04                         or byte ptr [edi], 4
003006cb  eb03                           jmp 0x3006d0
003006cd  800f08                         or byte ptr [edi], 8
003006d0  8b410c                         mov eax, dword ptr [ecx + 0xc]
003006d3  85c0                           test eax, eax
003006d5  751f                           jne 0x3006f6
003006d7  8d5910                         lea ebx, [ecx + 0x10]
003006da  833b00                         cmp dword ptr [ebx], 0
003006dd  7517                           jne 0x3006f6
003006df  83790800                       cmp dword ptr [ecx + 8], 0
003006e3  7511                           jne 0x3006f6
003006e5  833e00                         cmp dword ptr [esi], 0
003006e8  750c                           jne 0x3006f6
003006ea  b802000000                     mov eax, 2
003006ef  8903                           mov dword ptr [ebx], eax
003006f1  89410c                         mov dword ptr [ecx + 0xc], eax
003006f4  eb09                           jmp 0x3006ff
003006f6  8d5910                         lea ebx, [ecx + 0x10]
003006f9  3903                           cmp dword ptr [ebx], eax
003006fb  7302                           jae 0x3006ff
003006fd  8903                           mov dword ptr [ebx], eax
003006ff  8b690c                         mov ebp, dword ptr [ecx + 0xc]
00300702  83fd01                         cmp ebp, 1
00300705  730c                           jae 0x300713
00300707  c7411806000000                 mov dword ptr [ecx + 0x18], 6
0030070e  e9cc010000                     jmp 0x3008df
00300713  750c                           jne 0x300721
00300715  c7411800000000                 mov dword ptr [ecx + 0x18], 0
0030071c  e9be010000                     jmp 0x3008df
00300721  83fd06                         cmp ebp, 6
00300724  7609                           jbe 0x30072f
00300726  c7411805000000                 mov dword ptr [ecx + 0x18], 5
0030072d  eb14                           jmp 0x300743
0030072f  33c0                           xor eax, eax
00300731  2b2b                           sub ebp, dword ptr [ebx]
00300733  83fdff                         cmp ebp, -1
00300736  0f94c0                         sete al
00300739  89411c                         mov dword ptr [ecx + 0x1c], eax
0030073c  8b410c                         mov eax, dword ptr [ecx + 0xc]
0030073f  48                             dec eax
00300740  894118                         mov dword ptr [ecx + 0x18], eax
00300743  8b4118                         mov eax, dword ptr [ecx + 0x18]
00300746  83f802                         cmp eax, 2
00300749  7414                           je 0x30075f
0030074b  83f803                         cmp eax, 3
0030074e  7446                           je 0x300796
00300750  83f804                         cmp eax, 4
00300753  744d                           je 0x3007a2
00300755  83f805                         cmp eax, 5
00300758  7473                           je 0x3007cd
0030075a  e980010000                     jmp 0x3008df
0030075f  f6460208                       test byte ptr [esi + 2], 8
00300763  7507                           jne 0x30076c
00300765  c7411c00000000                 mov dword ptr [ecx + 0x1c], 0
0030076c  83791c00                       cmp dword ptr [ecx + 0x1c], 0
00300770  7412                           je 0x300784
00300772  c7412000000800                 mov dword ptr [ecx + 0x20], 0x80000
00300779  c7070b040100                   mov dword ptr [edi], 0x1040b
0030077f  e95b010000                     jmp 0x3008df
00300784  c7412000000400                 mov dword ptr [ecx + 0x20], 0x40000
0030078b  c70707040100                   mov dword ptr [edi], 0x10407
00300791  e949010000                     jmp 0x3008df
00300796  c7412000000c00                 mov dword ptr [ecx + 0x20], 0xc0000
0030079d  e93d010000                     jmp 0x3008df
003007a2  f6460280                       test byte ptr [esi + 2], 0x80
003007a6  7507                           jne 0x3007af
003007a8  c7411c00000000                 mov dword ptr [ecx + 0x1c], 0
003007af  83791c00                       cmp dword ptr [ecx + 0x1c], 0
003007b3  740c                           je 0x3007c1
003007b5  c7412000008c00                 mov dword ptr [ecx + 0x20], 0x8c0000
003007bc  e91e010000                     jmp 0x3008df
003007c1  c7412000004c00                 mov dword ptr [ecx + 0x20], 0x4c0000
003007c8  e912010000                     jmp 0x3008df
003007cd  c741200000cc00                 mov dword ptr [ecx + 0x20], 0xcc0000
003007d4  e906010000                     jmp 0x3008df
003007d9  83790800                       cmp dword ptr [ecx + 8], 0
003007dd  8d5914                         lea ebx, [ecx + 0x14]
003007e0  7408                           je 0x3007ea
003007e2  c70303040100                   mov dword ptr [ebx], 0x10403
003007e8  eb06                           jmp 0x3007f0
003007ea  c70303000100                   mov dword ptr [ebx], 0x10003
003007f0  8d4110                         lea eax, [ecx + 0x10]
003007f3  bd02000000                     mov ebp, 2
003007f8  8d790c                         lea edi, [ecx + 0xc]
003007fb  8928                           mov dword ptr [eax], ebp
003007fd  892f                           mov dword ptr [edi], ebp
003007ff  f60601                         test byte ptr [esi], 1
00300802  7412                           je 0x300816
00300804  c70703000000                   mov dword ptr [edi], 3
0030080a  c70003000000                   mov dword ptr [eax], 3
00300810  800b04                         or byte ptr [ebx], 4
00300813  096920                         or dword ptr [ecx + 0x20], ebp
00300816  f6460208                       test byte ptr [esi + 2], 8
0030081a  740f                           je 0x30082b
0030081c  ff07                           inc dword ptr [edi]
0030081e  c70004000000                   mov dword ptr [eax], 4
00300824  800b08                         or byte ptr [ebx], 8
00300827  80492003                       or byte ptr [ecx + 0x20], 3
0030082b  f6460280                       test byte ptr [esi + 2], 0x80
0030082f  740f                           je 0x300840
00300831  ff07                           inc dword ptr [edi]
00300833  c70005000000                   mov dword ptr [eax], 5
00300839  800b10                         or byte ptr [ebx], 0x10
0030083c  80492004                       or byte ptr [ecx + 0x20], 4
00300840  8b2e                           mov ebp, dword ptr [esi]
00300842  f7c500000001                   test ebp, 0x1000000
00300848  741e                           je 0x300868
0030084a  f7c500008000                   test ebp, 0x800000
00300850  7407                           je 0x300859
00300852  c7411c01000000                 mov dword ptr [ecx + 0x1c], 1
00300859  ff07                           inc dword ptr [edi]
0030085b  c70006000000                   mov dword ptr [eax], 6
00300861  800b20                         or byte ptr [ebx], 0x20
00300864  80492005                       or byte ptr [ecx + 0x20], 5
00300868  f6460304                       test byte ptr [esi + 3], 4
0030086c  740d                           je 0x30087b
0030086e  c70004000000                   mov dword ptr [eax], 4
00300874  c7412000000c00                 mov dword ptr [ecx + 0x20], 0xc0000
0030087b  833804                         cmp dword ptr [eax], 4
0030087e  7511                           jne 0x300891
00300880  833f03                         cmp dword ptr [edi], 3
00300883  750c                           jne 0x300891
00300885  f60601                         test byte ptr [esi], 1
00300888  7507                           jne 0x300891
0030088a  c7411c01000000                 mov dword ptr [ecx + 0x1c], 1
00300891  8b06                           mov eax, dword ptr [esi]
00300893  a802                           test al, 2
00300895  743c                           je 0x3008d3
00300897  a808                           test al, 8
00300899  742e                           je 0x3008c9
0030089b  ff07                           inc dword ptr [edi]
0030089d  f60601                         test byte ptr [esi], 1
003008a0  751b                           jne 0x3008bd
003008a2  800b04                         or byte ptr [ebx], 4
003008a5  f6460208                       test byte ptr [esi + 2], 8
003008a9  7409                           je 0x3008b4
003008ab  c7411803000000                 mov dword ptr [ecx + 0x18], 3
003008b2  eb1f                           jmp 0x3008d3
003008b4  c7411802000000                 mov dword ptr [ecx + 0x18], 2
003008bb  eb16                           jmp 0x3008d3
003008bd  800b08                         or byte ptr [ebx], 8
003008c0  c7411803000000                 mov dword ptr [ecx + 0x18], 3
003008c7  eb0a                           jmp 0x3008d3
003008c9  a900000004                     test eax, 0x4000000
003008ce  7503                           jne 0x3008d3
003008d0  800b40                         or byte ptr [ebx], 0x40
003008d3  83791801                       cmp dword ptr [ecx + 0x18], 1
003008d7  7506                           jne 0x3008df
003008d9  8b07                           mov eax, dword ptr [edi]
003008db  48                             dec eax
003008dc  894118                         mov dword ptr [ecx + 0x18], eax
003008df  837c241810                     cmp dword ptr [esp + 0x18], 0x10
003008e4  0f83c1000000                   jae 0x3009ab
003008ea  8b35ac001000                   mov esi, dword ptr [0x1000ac]
003008f0  8b1db0001000                   mov ebx, dword ptr [0x1000b0]
003008f6  33ff                           xor edi, edi
003008f8  3bf7                           cmp esi, edi
003008fa  7525                           jne 0x300921
003008fc  3bdf                           cmp ebx, edi
003008fe  7521                           jne 0x300921
00300900  8db2d40e1000                   lea esi, [edx + 0x100ed4]
00300906  8b06                           mov eax, dword ptr [esi]
00300908  85c0                           test eax, eax
0030090a  0f849b000000                   je 0x3009ab
00300910  57                             push edi
00300911  50                             push eax
00300912  e8f1f6efff                     call 0x200008
00300917  83c408                         add esp, 8
0030091a  893e                           mov dword ptr [esi], edi
0030091c  e98a000000                     jmp 0x3009ab
00300921  8dbad40e1000                   lea edi, [edx + 0x100ed4]
00300927  833f00                         cmp dword ptr [edi], 0
0030092a  7515                           jne 0x300941
0030092c  6800020000                     push 0x200
00300931  6a10                           push 0x10
00300933  e8c8f6efff                     call 0x200000
00300938  83c408                         add esp, 8
0030093b  8907                           mov dword ptr [edi], eax
0030093d  85c0                           test eax, eax
0030093f  746a                           je 0x3009ab
00300941  8b4c2418                       mov ecx, dword ptr [esp + 0x18]
00300945  2bd2                           sub edx, edx
00300947  69c9c8000000                   imul ecx, ecx, 0xc8
0030094d  8b8100011000                   mov eax, dword ptr [ecx + 0x100100]
00300953  2b81e8001000                   sub eax, dword ptr [ecx + 0x1000e8]
00300959  8b2f                           mov ebp, dword ptr [edi]
0030095b  0fafc6                         imul eax, esi
0030095e  be64000000                     mov esi, 0x64
00300963  f7f6                           div esi
00300965  8d9118011000                   lea edx, [ecx + 0x100118]
0030096b  8b32                           mov esi, dword ptr [edx]
0030096d  2bf0                           sub esi, eax
0030096f  897500                         mov dword ptr [ebp], esi
00300972  8b2f                           mov ebp, dword ptr [edi]
00300974  8b12                           mov edx, dword ptr [edx]
00300976  be64000000                     mov esi, 0x64
0030097b  03d0                           add edx, eax
0030097d  895504                         mov dword ptr [ebp + 4], edx
00300980  2bd2                           sub edx, edx
00300982  8b8104011000                   mov eax, dword ptr [ecx + 0x100104]
00300988  8b2f                           mov ebp, dword ptr [edi]
0030098a  2b81ec001000                   sub eax, dword ptr [ecx + 0x1000ec]
00300990  81c11c011000                   add ecx, 0x10011c
00300996  0fafc3                         imul eax, ebx
00300999  f7f6                           div esi
0030099b  8b11                           mov edx, dword ptr [ecx]
0030099d  2bd0                           sub edx, eax
0030099f  895508                         mov dword ptr [ebp + 8], edx
003009a2  8b2f                           mov ebp, dword ptr [edi]
003009a4  8b09                           mov ecx, dword ptr [ecx]
003009a6  03c8                           add ecx, eax
003009a8  894d0c                         mov dword ptr [ebp + 0xc], ecx
003009ab  5d                             pop ebp
003009ac  5f                             pop edi
003009ad  5e                             pop esi
003009ae  5b                             pop ebx
003009af  83c404                         add esp, 4
003009b2  c3                             ret 
003009b3  56                             push esi
003009b4  a12c014000                     mov eax, dword ptr [0x40012c]
003009b9  8b742408                       mov esi, dword ptr [esp + 8]
003009bd  57                             push edi
003009be  8b08                           mov ecx, dword ptr [eax]
003009c0  bf01000000                     mov edi, 1
003009c5  897904                         mov dword ptr [ecx + 4], edi
003009c8  8b4e08                         mov ecx, dword ptr [esi + 8]
003009cb  81e106030700                   and ecx, 0x70306
003009d1  a12c014000                     mov eax, dword ptr [0x40012c]
003009d6  80c980                         or cl, 0x80
003009d9  6801020000                     push 0x201
003009de  8b10                           mov edx, dword ptr [eax]
003009e0  6a38                           push 0x38
003009e2  890a                           mov dword ptr [edx], ecx
003009e4  e817f6efff                     call 0x200000
003009e9  83c408                         add esp, 8
003009ec  8b0d00001000                   mov ecx, dword ptr [0x100000]
003009f2  6bc918                         imul ecx, ecx, 0x18
003009f5  8981c80e1000                   mov dword ptr [ecx + 0x100ec8], eax
003009fb  a100001000                     mov eax, dword ptr [0x100000]
00300a00  6bc018                         imul eax, eax, 0x18
00300a03  8b80c80e1000                   mov eax, dword ptr [eax + 0x100ec8]
00300a09  85c0                           test eax, eax
00300a0b  0f84cd020000                   je 0x300cde
00300a11  8b4e10                         mov ecx, dword ptr [esi + 0x10]
00300a14  894828                         mov dword ptr [eax + 0x28], ecx
00300a17  a100001000                     mov eax, dword ptr [0x100000]
00300a1c  6bc018                         imul eax, eax, 0x18
00300a1f  8b5614                         mov edx, dword ptr [esi + 0x14]
00300a22  8b88c80e1000                   mov ecx, dword ptr [eax + 0x100ec8]
00300a28  89512c                         mov dword ptr [ecx + 0x2c], edx
00300a2b  8b5618                         mov edx, dword ptr [esi + 0x18]
00300a2e  a100001000                     mov eax, dword ptr [0x100000]
00300a33  6bc018                         imul eax, eax, 0x18
00300a36  8b88c80e1000                   mov ecx, dword ptr [eax + 0x100ec8]
00300a3c  895130                         mov dword ptr [ecx + 0x30], edx
00300a3f  8d4e1c                         lea ecx, [esi + 0x1c]
00300a42  8b01                           mov eax, dword ptr [ecx]
00300a44  85c0                           test eax, eax
00300a46  0f848e000000                   je 0x300ada
00300a4c  833814                         cmp dword ptr [eax], 0x14
00300a4f  0f8585000000                   jne 0x300ada
00300a55  857e08                         test dword ptr [esi + 8], edi
00300a58  741e                           je 0x300a78
00300a5a  8b1500001000                   mov edx, dword ptr [0x100000]
00300a60  6bd218                         imul edx, edx, 0x18
00300a63  09bac00e1000                   or dword ptr [edx + 0x100ec0], edi
00300a69  8b92c80e1000                   mov edx, dword ptr [edx + 0x100ec8]
00300a6f  8b01                           mov eax, dword ptr [ecx]
00300a71  8b7808                         mov edi, dword ptr [eax + 8]
00300a74  893a                           mov dword ptr [edx], edi
00300a76  eb14                           jmp 0x300a8c
00300a78  a100001000                     mov eax, dword ptr [0x100000]
00300a7d  6bc018                         imul eax, eax, 0x18
00300a80  8b90c80e1000                   mov edx, dword ptr [eax + 0x100ec8]
00300a86  c70200000000                   mov dword ptr [edx], 0
00300a8c  8b01                           mov eax, dword ptr [ecx]
00300a8e  8b400c                         mov eax, dword ptr [eax + 0xc]
00300a91  85c0                           test eax, eax
00300a93  7445                           je 0x300ada
00300a95  8b5008                         mov edx, dword ptr [eax + 8]
00300a98  a100001000                     mov eax, dword ptr [0x100000]
00300a9d  6bc018                         imul eax, eax, 0x18
00300aa0  8bb8c80e1000                   mov edi, dword ptr [eax + 0x100ec8]
00300aa6  89570c                         mov dword ptr [edi + 0xc], edx
00300aa9  8b11                           mov edx, dword ptr [ecx]
00300aab  8b420c                         mov eax, dword ptr [edx + 0xc]
00300aae  8b7804                         mov edi, dword ptr [eax + 4]
00300ab1  a100001000                     mov eax, dword ptr [0x100000]
00300ab6  6bc018                         imul eax, eax, 0x18
00300ab9  8b90c80e1000                   mov edx, dword ptr [eax + 0x100ec8]
00300abf  897a10                         mov dword ptr [edx + 0x10], edi
00300ac2  8b09                           mov ecx, dword ptr [ecx]
00300ac4  8b410c                         mov eax, dword ptr [ecx + 0xc]
00300ac7  8b10                           mov edx, dword ptr [eax]
00300ac9  a100001000                     mov eax, dword ptr [0x100000]
00300ace  6bc018                         imul eax, eax, 0x18
00300ad1  8b88c80e1000                   mov ecx, dword ptr [eax + 0x100ec8]
00300ad7  895108                         mov dword ptr [ecx + 8], edx
00300ada  8d7e20                         lea edi, [esi + 0x20]
00300add  8b07                           mov eax, dword ptr [edi]
00300adf  85c0                           test eax, eax
00300ae1  0f84c2000000                   je 0x300ba9
00300ae7  833818                         cmp dword ptr [eax], 0x18
00300aea  0f85b9000000                   jne 0x300ba9
00300af0  6800020000                     push 0x200
00300af5  6a14                           push 0x14
00300af7  e804f5efff                     call 0x200000
00300afc  83c408                         add esp, 8
00300aff  8b0d2c014000                   mov ecx, dword ptr [0x40012c]
00300b05  894104                         mov dword ptr [ecx + 4], eax
00300b08  a12c014000                     mov eax, dword ptr [0x40012c]
00300b0d  83c004                         add eax, 4
00300b10  8b08                           mov ecx, dword ptr [eax]
00300b12  85c9                           test ecx, ecx
00300b14  0f8487000000                   je 0x300ba1
00300b1a  8b07                           mov eax, dword ptr [edi]
00300b1c  8b4004                         mov eax, dword ptr [eax + 4]
00300b1f  85c0                           test eax, eax
00300b21  7505                           jne 0x300b28
00300b23  a134014000                     mov eax, dword ptr [0x400134]
00300b28  894104                         mov dword ptr [ecx + 4], eax
00300b2b  8b07                           mov eax, dword ptr [edi]
00300b2d  8b4808                         mov ecx, dword ptr [eax + 8]
00300b30  85c9                           test ecx, ecx
00300b32  7506                           jne 0x300b3a
00300b34  8b0d30014000                   mov ecx, dword ptr [0x400130]
00300b3a  a12c014000                     mov eax, dword ptr [0x40012c]
00300b3f  8b5004                         mov edx, dword ptr [eax + 4]
00300b42  890a                           mov dword ptr [edx], ecx
00300b44  8b07                           mov eax, dword ptr [edi]
00300b46  8b480c                         mov ecx, dword ptr [eax + 0xc]
00300b49  85c9                           test ecx, ecx
00300b4b  7506                           jne 0x300b53
00300b4d  8b0d38014000                   mov ecx, dword ptr [0x400138]
00300b53  a12c014000                     mov eax, dword ptr [0x40012c]
00300b58  8b5004                         mov edx, dword ptr [eax + 4]
00300b5b  894a08                         mov dword ptr [edx + 8], ecx
00300b5e  8b07                           mov eax, dword ptr [edi]
00300b60  8b4810                         mov ecx, dword ptr [eax + 0x10]
00300b63  85c9                           test ecx, ecx
00300b65  7506                           jne 0x300b6d
00300b67  8b0d3c014000                   mov ecx, dword ptr [0x40013c]
00300b6d  a12c014000                     mov eax, dword ptr [0x40012c]
00300b72  8b5004                         mov edx, dword ptr [eax + 4]
00300b75  894a0c                         mov dword ptr [edx + 0xc], ecx
00300b78  8b07                           mov eax, dword ptr [edi]
00300b7a  8b4814                         mov ecx, dword ptr [eax + 0x14]
00300b7d  85c9                           test ecx, ecx
00300b7f  740d                           je 0x300b8e
00300b81  a12c014000                     mov eax, dword ptr [0x40012c]
00300b86  8b5004                         mov edx, dword ptr [eax + 4]
00300b89  894a10                         mov dword ptr [edx + 0x10], ecx
00300b8c  eb27                           jmp 0x300bb5
00300b8e  8b0d40014000                   mov ecx, dword ptr [0x400140]
00300b94  a12c014000                     mov eax, dword ptr [0x40012c]
00300b99  8b5004                         mov edx, dword ptr [eax + 4]
00300b9c  894a10                         mov dword ptr [edx + 0x10], ecx
00300b9f  eb14                           jmp 0x300bb5
00300ba1  c70030014000                   mov dword ptr [eax], 0x400130
00300ba7  eb0c                           jmp 0x300bb5
00300ba9  a12c014000                     mov eax, dword ptr [0x40012c]
00300bae  c7400430014000                 mov dword ptr [eax + 4], 0x400130
00300bb5  83c624                         add esi, 0x24
00300bb8  8b06                           mov eax, dword ptr [esi]
00300bba  85c0                           test eax, eax
00300bbc  0f8410010000                   je 0x300cd2
00300bc2  833824                         cmp dword ptr [eax], 0x24
00300bc5  0f8507010000                   jne 0x300cd2
00300bcb  6800020000                     push 0x200
00300bd0  6a20                           push 0x20
00300bd2  e829f4efff                     call 0x200000
00300bd7  83c408                         add esp, 8
00300bda  8b0d2c014000                   mov ecx, dword ptr [0x40012c]
00300be0  894108                         mov dword ptr [ecx + 8], eax
00300be3  a12c014000                     mov eax, dword ptr [0x40012c]
00300be8  83c008                         add eax, 8
00300beb  8b08                           mov ecx, dword ptr [eax]
00300bed  85c9                           test ecx, ecx
00300bef  0f84d5000000                   je 0x300cca
00300bf5  8b06                           mov eax, dword ptr [esi]
00300bf7  8b4004                         mov eax, dword ptr [eax + 4]
00300bfa  85c0                           test eax, eax
00300bfc  7505                           jne 0x300c03
00300bfe  a160014000                     mov eax, dword ptr [0x400160]
00300c03  8901                           mov dword ptr [ecx], eax
00300c05  8b06                           mov eax, dword ptr [esi]
00300c07  8b4808                         mov ecx, dword ptr [eax + 8]
00300c0a  85c9                           test ecx, ecx
00300c0c  7506                           jne 0x300c14
00300c0e  8b0d64014000                   mov ecx, dword ptr [0x400164]
00300c14  a12c014000                     mov eax, dword ptr [0x40012c]
00300c19  8b5008                         mov edx, dword ptr [eax + 8]
00300c1c  894a04                         mov dword ptr [edx + 4], ecx
00300c1f  8b06                           mov eax, dword ptr [esi]
00300c21  8b480c                         mov ecx, dword ptr [eax + 0xc]
00300c24  85c9                           test ecx, ecx
00300c26  7506                           jne 0x300c2e
00300c28  8b0d68014000                   mov ecx, dword ptr [0x400168]
00300c2e  a12c014000                     mov eax, dword ptr [0x40012c]
00300c33  8b5008                         mov edx, dword ptr [eax + 8]
00300c36  894a08                         mov dword ptr [edx + 8], ecx
00300c39  8b06                           mov eax, dword ptr [esi]
00300c3b  8b4810                         mov ecx, dword ptr [eax + 0x10]
00300c3e  85c9                           test ecx, ecx
00300c40  7506                           jne 0x300c48
00300c42  8b0d6c014000                   mov ecx, dword ptr [0x40016c]
00300c48  a12c014000                     mov eax, dword ptr [0x40012c]
00300c4d  8b5008                         mov edx, dword ptr [eax + 8]
00300c50  894a0c                         mov dword ptr [edx + 0xc], ecx
00300c53  8b06                           mov eax, dword ptr [esi]
00300c55  8b4814                         mov ecx, dword ptr [eax + 0x14]
00300c58  85c9                           test ecx, ecx
00300c5a  7506                           jne 0x300c62
00300c5c  8b0d70014000                   mov ecx, dword ptr [0x400170]
00300c62  a12c014000                     mov eax, dword ptr [0x40012c]
00300c67  8b5008                         mov edx, dword ptr [eax + 8]
00300c6a  894a10                         mov dword ptr [edx + 0x10], ecx
00300c6d  8b06                           mov eax, dword ptr [esi]
00300c6f  8b4818                         mov ecx, dword ptr [eax + 0x18]
00300c72  85c9                           test ecx, ecx
00300c74  7506                           jne 0x300c7c
00300c76  8b0d74014000                   mov ecx, dword ptr [0x400174]
00300c7c  a12c014000                     mov eax, dword ptr [0x40012c]
00300c81  8b5008                         mov edx, dword ptr [eax + 8]
00300c84  894a14                         mov dword ptr [edx + 0x14], ecx
00300c87  8b06                           mov eax, dword ptr [esi]
00300c89  8b481c                         mov ecx, dword ptr [eax + 0x1c]
00300c8c  85c9                           test ecx, ecx
00300c8e  7506                           jne 0x300c96
00300c90  8b0d78014000                   mov ecx, dword ptr [0x400178]
00300c96  a12c014000                     mov eax, dword ptr [0x40012c]
00300c9b  8b5008                         mov edx, dword ptr [eax + 8]
00300c9e  894a18                         mov dword ptr [edx + 0x18], ecx
00300ca1  8b06                           mov eax, dword ptr [esi]
00300ca3  8b4820                         mov ecx, dword ptr [eax + 0x20]
00300ca6  85c9                           test ecx, ecx
00300ca8  740d                           je 0x300cb7
00300caa  a12c014000                     mov eax, dword ptr [0x40012c]
00300caf  8b5008                         mov edx, dword ptr [eax + 8]
00300cb2  894a1c                         mov dword ptr [edx + 0x1c], ecx
00300cb5  eb27                           jmp 0x300cde
00300cb7  8b0d7c014000                   mov ecx, dword ptr [0x40017c]
00300cbd  a12c014000                     mov eax, dword ptr [0x40012c]
00300cc2  8b5008                         mov edx, dword ptr [eax + 8]
00300cc5  894a1c                         mov dword ptr [edx + 0x1c], ecx
00300cc8  eb14                           jmp 0x300cde
00300cca  c70060014000                   mov dword ptr [eax], 0x400160
00300cd0  eb0c                           jmp 0x300cde
00300cd2  a12c014000                     mov eax, dword ptr [0x40012c]
00300cd7  c7400860014000                 mov dword ptr [eax + 8], 0x400160
00300cde  33c0                           xor eax, eax
00300ce0  5f                             pop edi
00300ce1  5e                             pop esi
00300ce2  c3                             ret 
00300ce3  55                             push ebp
00300ce4  8bec                           mov ebp, esp
00300ce6  83ec0c                         sub esp, 0xc
00300ce9  53                             push ebx
00300cea  56                             push esi
00300ceb  57                             push edi
00300cec  8b7d08                         mov edi, dword ptr [ebp + 8]
00300cef  83ffff                         cmp edi, -1
00300cf2  753e                           jne 0x300d32
00300cf4  8b7514                         mov esi, dword ptr [ebp + 0x14]
00300cf7  85f6                           test esi, esi
00300cf9  750a                           jne 0x300d05
00300cfb  b805400080                     mov eax, 0x80004005
00300d00  e966010000                     jmp 0x300e6b
00300d05  833e2c                         cmp dword ptr [esi], 0x2c
00300d08  740a                           je 0x300d14
00300d0a  b805400080                     mov eax, 0x80004005
00300d0f  e957010000                     jmp 0x300e6b
00300d14  837e0401                       cmp dword ptr [esi + 4], 1
00300d18  750e                           jne 0x300d28
00300d1a  56                             push esi
00300d1b  e893fcffff                     call 0x3009b3
00300d20  83c404                         add esp, 4
00300d23  e941010000                     jmp 0x300e69
00300d28  b805400080                     mov eax, 0x80004005
00300d2d  e939010000                     jmp 0x300e6b
00300d32  833d2c01400000                 cmp dword ptr [0x40012c], 0
00300d39  0f842a010000                   je 0x300e69
00300d3f  8b4510                         mov eax, dword ptr [ebp + 0x10]
00300d42  8b7514                         mov esi, dword ptr [ebp + 0x14]
00300d45  23450c                         and eax, dword ptr [ebp + 0xc]
00300d48  23c7                           and eax, edi
00300d4a  85c6                           test esi, eax
00300d4c  0f8417010000                   je 0x300e69
00300d52  6800020000                     push 0x200
00300d57  6a14                           push 0x14
00300d59  e8a2f2efff                     call 0x200000
00300d5e  83c408                         add esp, 8
00300d61  8b0d2c014000                   mov ecx, dword ptr [0x40012c]
00300d67  894104                         mov dword ptr [ecx + 4], eax
00300d6a  8b0d2c014000                   mov ecx, dword ptr [0x40012c]
00300d70  83790400                       cmp dword ptr [ecx + 4], 0
00300d74  0f84cc000000                   je 0x300e46
00300d7a  6801020000                     push 0x201
00300d7f  6a38                           push 0x38
00300d81  e87af2efff                     call 0x200000
00300d86  83c408                         add esp, 8
00300d89  8b0d00001000                   mov ecx, dword ptr [0x100000]
00300d8f  6bc918                         imul ecx, ecx, 0x18
00300d92  8981c80e1000                   mov dword ptr [ecx + 0x100ec8], eax
00300d98  a100001000                     mov eax, dword ptr [0x100000]
00300d9d  6bc018                         imul eax, eax, 0x18
00300da0  83b8c80e100000                 cmp dword ptr [eax + 0x100ec8], 0
00300da7  0f8499000000                   je 0x300e46
00300dad  a12c014000                     mov eax, dword ptr [0x40012c]
00300db2  8b08                           mov ecx, dword ptr [eax]
00300db4  c7410401000000                 mov dword ptr [ecx + 4], 1
00300dbb  a12c014000                     mov eax, dword ptr [0x40012c]
00300dc0  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00300dc3  8b5004                         mov edx, dword ptr [eax + 4]
00300dc6  897a04                         mov dword ptr [edx + 4], edi
00300dc9  a12c014000                     mov eax, dword ptr [0x40012c]
00300dce  8b5004                         mov edx, dword ptr [eax + 4]
00300dd1  894a08                         mov dword ptr [edx + 8], ecx
00300dd4  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00300dd7  a12c014000                     mov eax, dword ptr [0x40012c]
00300ddc  8b5004                         mov edx, dword ptr [eax + 4]
00300ddf  890a                           mov dword ptr [edx], ecx
00300de1  8d4df4                         lea ecx, [ebp - 0xc]
00300de4  a12c014000                     mov eax, dword ptr [0x40012c]
00300de9  51                             push ecx
00300dea  8b5004                         mov edx, dword ptr [eax + 4]
00300ded  89720c                         mov dword ptr [edx + 0xc], esi
00300df0  8b152c014000                   mov edx, dword ptr [0x40012c]
00300df6  a100001000                     mov eax, dword ptr [0x100000]
00300dfb  8b7a04                         mov edi, dword ptr [edx + 4]
00300dfe  50                             push eax
00300dff  ff5708                         call dword ptr [edi + 8]
00300e02  33db                           xor ebx, ebx
00300e04  85c0                           test eax, eax
00300e06  7461                           je 0x300e69
00300e08  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
00300e0b  a100001000                     mov eax, dword ptr [0x100000]
00300e10  6bc018                         imul eax, eax, 0x18
00300e13  8b90c80e1000                   mov edx, dword ptr [eax + 0x100ec8]
00300e19  894a08                         mov dword ptr [edx + 8], ecx
00300e1c  8b4df8                         mov ecx, dword ptr [ebp - 8]
00300e1f  a100001000                     mov eax, dword ptr [0x100000]
00300e24  6bc018                         imul eax, eax, 0x18
00300e27  8b90c80e1000                   mov edx, dword ptr [eax + 0x100ec8]
00300e2d  894a10                         mov dword ptr [edx + 0x10], ecx
00300e30  8b4df8                         mov ecx, dword ptr [ebp - 8]
00300e33  a100001000                     mov eax, dword ptr [0x100000]
00300e38  6bc018                         imul eax, eax, 0x18
00300e3b  8b90c80e1000                   mov edx, dword ptr [eax + 0x100ec8]
00300e41  894a10                         mov dword ptr [edx + 0x10], ecx
00300e44  eb23                           jmp 0x300e69
00300e46  a12c014000                     mov eax, dword ptr [0x40012c]
00300e4b  8b4004                         mov eax, dword ptr [eax + 4]
00300e4e  85c0                           test eax, eax
00300e50  740b                           je 0x300e5d
00300e52  6a00                           push 0
00300e54  50                             push eax
00300e55  e8aef1efff                     call 0x200008
00300e5a  83c408                         add esp, 8
00300e5d  a12c014000                     mov eax, dword ptr [0x40012c]
00300e62  c7400430014000                 mov dword ptr [eax + 4], 0x400130
00300e69  33c0                           xor eax, eax
00300e6b  5f                             pop edi
00300e6c  5e                             pop esi
00300e6d  5b                             pop ebx
00300e6e  8be5                           mov esp, ebp
00300e70  5d                             pop ebp
00300e71  c21000                         ret 0x10
00300e74  ff742408                       push dword ptr [esp + 8]
00300e78  8b442408                       mov eax, dword ptr [esp + 8]
00300e7c  6bc018                         imul eax, eax, 0x18
00300e7f  ff742408                       push dword ptr [esp + 8]
00300e83  8b80cc0e1000                   mov eax, dword ptr [eax + 0x100ecc]
00300e89  ff5010                         call dword ptr [eax + 0x10]
00300e8c  b801000000                     mov eax, 1
00300e91  c20800                         ret 8
00300e94  55                             push ebp
00300e95  8bec                           mov ebp, esp
00300e97  83ec10                         sub esp, 0x10
00300e9a  53                             push ebx
00300e9b  56                             push esi
00300e9c  57                             push edi
00300e9d  be600d1000                     mov esi, 0x100d60
00300ea2  33ff                           xor edi, edi
00300ea4  897df8                         mov dword ptr [ebp - 8], edi
00300ea7  897dfc                         mov dword ptr [ebp - 4], edi
00300eaa  8b06                           mov eax, dword ptr [esi]
00300eac  85c0                           test eax, eax
00300eae  7412                           je 0x300ec2
00300eb0  ff700c                         push dword ptr [eax + 0xc]
00300eb3  ff7508                         push dword ptr [ebp + 8]
00300eb6  e8e01b0000                     call 0x302a9b
00300ebb  83c408                         add esp, 8
00300ebe  85c0                           test eax, eax
00300ec0  750b                           jne 0x300ecd
00300ec2  83c614                         add esi, 0x14
00300ec5  81feb40e1000                   cmp esi, 0x100eb4
00300ecb  72dd                           jb 0x300eaa
00300ecd  81feb40e1000                   cmp esi, 0x100eb4
00300ed3  734e                           jae 0x300f23
00300ed5  8b06                           mov eax, dword ptr [esi]
00300ed7  ff4004                         inc dword ptr [eax + 4]
00300eda  8b0e                           mov ecx, dword ptr [esi]
00300edc  8b01                           mov eax, dword ptr [ecx]
00300ede  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00300ee1  0d00000040                     or eax, 0x40000000
00300ee6  897104                         mov dword ptr [ecx + 4], esi
00300ee9  837d1001                       cmp dword ptr [ebp + 0x10], 1
00300eed  8901                           mov dword ptr [ecx], eax
00300eef  0f8599020000                   jne 0x30118e
00300ef5  6801020000                     push 0x201
00300efa  6a38                           push 0x38
00300efc  e8fff0efff                     call 0x200000
00300f01  83c408                         add esp, 8
00300f04  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00300f07  85c0                           test eax, eax
00300f09  894108                         mov dword ptr [ecx + 8], eax
00300f0c  0f847c020000                   je 0x30118e
00300f12  8b4604                         mov eax, dword ptr [esi + 4]
00300f15  89410c                         mov dword ptr [ecx + 0xc], eax
00300f18  8b5608                         mov edx, dword ptr [esi + 8]
00300f1b  895110                         mov dword ptr [ecx + 0x10], edx
00300f1e  e972020000                     jmp 0x301195
00300f23  bb600d1000                     mov ebx, 0x100d60
00300f28  833b00                         cmp dword ptr [ebx], 0
00300f2b  740b                           je 0x300f38
00300f2d  83c314                         add ebx, 0x14
00300f30  81fbb40e1000                   cmp ebx, 0x100eb4
00300f36  72f0                           jb 0x300f28
00300f38  81fbb40e1000                   cmp ebx, 0x100eb4
00300f3e  0f834a020000                   jae 0x30118e
00300f44  6801020000                     push 0x201
00300f49  33f6                           xor esi, esi
00300f4b  6a10                           push 0x10
00300f4d  e8aef0efff                     call 0x200000
00300f52  83c408                         add esp, 8
00300f55  8903                           mov dword ptr [ebx], eax
00300f57  3bc6                           cmp eax, esi
00300f59  0f8426020000                   je 0x301185
00300f5f  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00300f62  6a01                           push 1
00300f64  ff7508                         push dword ptr [ebp + 8]
00300f67  8d55f4                         lea edx, [ebp - 0xc]
00300f6a  8931                           mov dword ptr [ecx], esi
00300f6c  52                             push edx
00300f6d  8d4df0                         lea ecx, [ebp - 0x10]
00300f70  51                             push ecx
00300f71  891d2c014000                   mov dword ptr [0x40012c], ebx
00300f77  e8d4f0efff                     call 0x200050
00300f7c  89352c014000                   mov dword ptr [0x40012c], esi
00300f82  85c0                           test eax, eax
00300f84  0f85d9010000                   jne 0x301163
00300f8a  8b03                           mov eax, dword ptr [ebx]
00300f8c  397004                         cmp dword ptr [eax + 4], esi
00300f8f  752b                           jne 0x300fbc
00300f91  56                             push esi
00300f92  891d2c014000                   mov dword ptr [0x40012c], ebx
00300f98  56                             push esi
00300f99  56                             push esi
00300f9a  56                             push esi
00300f9b  6800000070                     push 0x70000000
00300fa0  ff75f0                         push dword ptr [ebp - 0x10]
00300fa3  e87cf0efff                     call 0x200024
00300fa8  89352c014000                   mov dword ptr [0x40012c], esi
00300fae  8b03                           mov eax, dword ptr [ebx]
00300fb0  397004                         cmp dword ptr [eax + 4], esi
00300fb3  7507                           jne 0x300fbc
00300fb5  c745fc05400080                 mov dword ptr [ebp - 4], 0x80004005
00300fbc  8b03                           mov eax, dword ptr [ebx]
00300fbe  83780400                       cmp dword ptr [eax + 4], 0
00300fc2  0f845f010000                   je 0x301127
00300fc8  6801020000                     push 0x201
00300fcd  8b7d08                         mov edi, dword ptr [ebp + 8]
00300fd0  b9ffffffff                     mov ecx, 0xffffffff
00300fd5  2bc0                           sub eax, eax
00300fd7  f2ae                           repne scasb al, byte ptr es:[edi]
00300fd9  f7d1                           not ecx
00300fdb  51                             push ecx
00300fdc  e81ff0efff                     call 0x200000
00300fe1  83c408                         add esp, 8
00300fe4  8945f8                         mov dword ptr [ebp - 8], eax
00300fe7  85c0                           test eax, eax
00300fe9  0f8431010000                   je 0x301120
00300fef  8b7d08                         mov edi, dword ptr [ebp + 8]
00300ff2  b9ffffffff                     mov ecx, 0xffffffff
00300ff7  2bc0                           sub eax, eax
00300ff9  f2ae                           repne scasb al, byte ptr es:[edi]
00300ffb  f7d1                           not ecx
00300ffd  2bf9                           sub edi, ecx
00300fff  8bc1                           mov eax, ecx
00301001  c1e902                         shr ecx, 2
00301004  8bf7                           mov esi, edi
00301006  8b7df8                         mov edi, dword ptr [ebp - 8]
00301009  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
0030100b  8bc8                           mov ecx, eax
0030100d  6801020000                     push 0x201
00301012  83e103                         and ecx, 3
00301015  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
00301017  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
0030101a  2bc0                           sub eax, eax
0030101c  8b790b                         mov edi, dword ptr [ecx + 0xb]
0030101f  b9ffffffff                     mov ecx, 0xffffffff
00301024  f2ae                           repne scasb al, byte ptr es:[edi]
00301026  f7d1                           not ecx
00301028  51                             push ecx
00301029  e8d2efefff                     call 0x200000
0030102e  83c408                         add esp, 8
00301031  8bd0                           mov edx, eax
00301033  85d2                           test edx, edx
00301035  0f84d4000000                   je 0x30110f
0030103b  8b45f4                         mov eax, dword ptr [ebp - 0xc]
0030103e  b9ffffffff                     mov ecx, 0xffffffff
00301043  8b780b                         mov edi, dword ptr [eax + 0xb]
00301046  2bc0                           sub eax, eax
00301048  f2ae                           repne scasb al, byte ptr es:[edi]
0030104a  f7d1                           not ecx
0030104c  2bf9                           sub edi, ecx
0030104e  8bc1                           mov eax, ecx
00301050  c1e902                         shr ecx, 2
00301053  8bf7                           mov esi, edi
00301055  8bfa                           mov edi, edx
00301057  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00301059  8bc8                           mov ecx, eax
0030105b  83e103                         and ecx, 3
0030105e  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
00301060  8b0b                           mov ecx, dword ptr [ebx]
00301062  8b45f8                         mov eax, dword ptr [ebp - 8]
00301065  8b750c                         mov esi, dword ptr [ebp + 0xc]
00301068  89410c                         mov dword ptr [ecx + 0xc], eax
0030106b  8b0b                           mov ecx, dword ptr [ebx]
0030106d  895108                         mov dword ptr [ecx + 8], edx
00301070  895e04                         mov dword ptr [esi + 4], ebx
00301073  8b0b                           mov ecx, dword ptr [ebx]
00301075  8b01                           mov eax, dword ptr [ecx]
00301077  0d00000040                     or eax, 0x40000000
0030107c  0906                           or dword ptr [esi], eax
0030107e  837d1001                       cmp dword ptr [ebp + 0x10], 1
00301082  7428                           je 0x3010ac
00301084  6a00                           push 0
00301086  52                             push edx
00301087  e87cefefff                     call 0x200008
0030108c  83c408                         add esp, 8
0030108f  6a00                           push 0
00301091  ff75f8                         push dword ptr [ebp - 8]
00301094  e86fefefff                     call 0x200008
00301099  c745f800000000                 mov dword ptr [ebp - 8], 0
003010a0  c745fc05400080                 mov dword ptr [ebp - 4], 0x80004005
003010a7  83c408                         add esp, 8
003010aa  eb7b                           jmp 0x301127
003010ac  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
003010af  83790800                       cmp dword ptr [ecx + 8], 0
003010b3  743d                           je 0x3010f2
003010b5  8d710c                         lea esi, [ecx + 0xc]
003010b8  8b4304                         mov eax, dword ptr [ebx + 4]
003010bb  68d0014000                     push 0x4001d0
003010c0  8906                           mov dword ptr [esi], eax
003010c2  ff7508                         push dword ptr [ebp + 8]
003010c5  8b5308                         mov edx, dword ptr [ebx + 8]
003010c8  895110                         mov dword ptr [ecx + 0x10], edx
003010cb  e8cb190000                     call 0x302a9b
003010d0  83c408                         add esp, 8
003010d3  85c0                           test eax, eax
003010d5  7450                           je 0x301127
003010d7  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
003010da  f60180                         test byte ptr [ecx], 0x80
003010dd  7548                           jne 0x301127
003010df  8b06                           mov eax, dword ptr [esi]
003010e1  8b480c                         mov ecx, dword ptr [eax + 0xc]
003010e4  894810                         mov dword ptr [eax + 0x10], ecx
003010e7  8b06                           mov eax, dword ptr [esi]
003010e9  c7400c740e3000                 mov dword ptr [eax + 0xc], 0x300e74
003010f0  eb35                           jmp 0x301127
003010f2  33f6                           xor esi, esi
003010f4  56                             push esi
003010f5  52                             push edx
003010f6  e80defefff                     call 0x200008
003010fb  83c408                         add esp, 8
003010fe  56                             push esi
003010ff  ff75f8                         push dword ptr [ebp - 8]
00301102  e801efefff                     call 0x200008
00301107  83c408                         add esp, 8
0030110a  8975f8                         mov dword ptr [ebp - 8], esi
0030110d  eb11                           jmp 0x301120
0030110f  33f6                           xor esi, esi
00301111  56                             push esi
00301112  ff75f8                         push dword ptr [ebp - 8]
00301115  e8eeeeefff                     call 0x200008
0030111a  83c408                         add esp, 8
0030111d  8975f8                         mov dword ptr [ebp - 8], esi
00301120  c745fc0e000780                 mov dword ptr [ebp - 4], 0x8007000e
00301127  33f6                           xor esi, esi
00301129  3975f8                         cmp dword ptr [ebp - 8], esi
0030112c  753c                           jne 0x30116a
0030112e  837d1001                       cmp dword ptr [ebp + 0x10], 1
00301132  751a                           jne 0x30114e
00301134  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00301137  8b4108                         mov eax, dword ptr [ecx + 8]
0030113a  85c0                           test eax, eax
0030113c  7410                           je 0x30114e
0030113e  56                             push esi
0030113f  50                             push eax
00301140  e8c3eeefff                     call 0x200008
00301145  83c408                         add esp, 8
00301148  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
0030114b  897108                         mov dword ptr [ecx + 8], esi
0030114e  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00301151  33f6                           xor esi, esi
00301153  ff700b                         push dword ptr [eax + 0xb]
00301156  56                             push esi
00301157  e8b4eeefff                     call 0x200010
0030115c  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
0030115f  8931                           mov dword ptr [ecx], esi
00301161  eb07                           jmp 0x30116a
00301163  c745fc05400080                 mov dword ptr [ebp - 4], 0x80004005
0030116a  33f6                           xor esi, esi
0030116c  3975f8                         cmp dword ptr [ebp - 8], esi
0030116f  7524                           jne 0x301195
00301171  56                             push esi
00301172  ff33                           push dword ptr [ebx]
00301174  e88feeefff                     call 0x200008
00301179  83c408                         add esp, 8
0030117c  8933                           mov dword ptr [ebx], esi
0030117e  3975fc                         cmp dword ptr [ebp - 4], esi
00301181  7512                           jne 0x301195
00301183  eb09                           jmp 0x30118e
00301185  c745fc0e000780                 mov dword ptr [ebp - 4], 0x8007000e
0030118c  eb07                           jmp 0x301195
0030118e  c745fc05400080                 mov dword ptr [ebp - 4], 0x80004005
00301195  8b45fc                         mov eax, dword ptr [ebp - 4]
00301198  5f                             pop edi
00301199  5e                             pop esi
0030119a  5b                             pop ebx
0030119b  8be5                           mov esp, ebp
0030119d  5d                             pop ebp
0030119e  c3                             ret 
0030119f  53                             push ebx
003011a0  33c9                           xor ecx, ecx
003011a2  56                             push esi
003011a3  57                             push edi
003011a4  8b742410                       mov esi, dword ptr [esp + 0x10]
003011a8  8b4604                         mov eax, dword ptr [esi + 4]
003011ab  890e                           mov dword ptr [esi], ecx
003011ad  8b00                           mov eax, dword ptr [eax]
003011af  85c0                           test eax, eax
003011b1  7406                           je 0x3011b9
003011b3  ff4804                         dec dword ptr [eax + 4]
003011b6  894e04                         mov dword ptr [esi + 4], ecx
003011b9  837c241401                     cmp dword ptr [esp + 0x14], 1
003011be  754e                           jne 0x30120e
003011c0  8d7e08                         lea edi, [esi + 8]
003011c3  8b07                           mov eax, dword ptr [edi]
003011c5  85c0                           test eax, eax
003011c7  7421                           je 0x3011ea
003011c9  8b4034                         mov eax, dword ptr [eax + 0x34]
003011cc  85c0                           test eax, eax
003011ce  740b                           je 0x3011db
003011d0  6a00                           push 0
003011d2  50                             push eax
003011d3  e830eeefff                     call 0x200008
003011d8  83c408                         add esp, 8
003011db  33db                           xor ebx, ebx
003011dd  53                             push ebx
003011de  ff37                           push dword ptr [edi]
003011e0  e823eeefff                     call 0x200008
003011e5  83c408                         add esp, 8
003011e8  891f                           mov dword ptr [edi], ebx
003011ea  8b4614                         mov eax, dword ptr [esi + 0x14]
003011ed  33ff                           xor edi, edi
003011ef  85c0                           test eax, eax
003011f1  740d                           je 0x301200
003011f3  57                             push edi
003011f4  50                             push eax
003011f5  e80eeeefff                     call 0x200008
003011fa  83c408                         add esp, 8
003011fd  897e14                         mov dword ptr [esi + 0x14], edi
00301200  c7460c30014000                 mov dword ptr [esi + 0xc], 0x400130
00301207  c7461060014000                 mov dword ptr [esi + 0x10], 0x400160
0030120e  5f                             pop edi
0030120f  5e                             pop esi
00301210  5b                             pop ebx
00301211  c3                             ret 
00301212  53                             push ebx
00301213  56                             push esi
00301214  57                             push edi
00301215  be600d1000                     mov esi, 0x100d60
0030121a  55                             push ebp
0030121b  33ff                           xor edi, edi
0030121d  bb30014000                     mov ebx, 0x400130
00301222  bd60014000                     mov ebp, 0x400160
00301227  8b06                           mov eax, dword ptr [esi]
00301229  85c0                           test eax, eax
0030122b  7467                           je 0x301294
0030122d  397804                         cmp dword ptr [eax + 4], edi
00301230  7762                           ja 0x301294
00301232  ff7008                         push dword ptr [eax + 8]
00301235  57                             push edi
00301236  e8d5edefff                     call 0x200010
0030123b  57                             push edi
0030123c  8b06                           mov eax, dword ptr [esi]
0030123e  ff7008                         push dword ptr [eax + 8]
00301241  e8c2edefff                     call 0x200008
00301246  83c408                         add esp, 8
00301249  8b0e                           mov ecx, dword ptr [esi]
0030124b  57                             push edi
0030124c  ff710c                         push dword ptr [ecx + 0xc]
0030124f  e8b4edefff                     call 0x200008
00301254  83c408                         add esp, 8
00301257  57                             push edi
00301258  ff36                           push dword ptr [esi]
0030125a  e8a9edefff                     call 0x200008
0030125f  83c408                         add esp, 8
00301262  893e                           mov dword ptr [esi], edi
00301264  8b4604                         mov eax, dword ptr [esi + 4]
00301267  85c0                           test eax, eax
00301269  740e                           je 0x301279
0030126b  3bc3                           cmp eax, ebx
0030126d  740a                           je 0x301279
0030126f  57                             push edi
00301270  50                             push eax
00301271  e892edefff                     call 0x200008
00301276  83c408                         add esp, 8
00301279  895e04                         mov dword ptr [esi + 4], ebx
0030127c  8b4608                         mov eax, dword ptr [esi + 8]
0030127f  85c0                           test eax, eax
00301281  740e                           je 0x301291
00301283  3bc5                           cmp eax, ebp
00301285  740a                           je 0x301291
00301287  57                             push edi
00301288  50                             push eax
00301289  e87aedefff                     call 0x200008
0030128e  83c408                         add esp, 8
00301291  896e08                         mov dword ptr [esi + 8], ebp
00301294  83c614                         add esi, 0x14
00301297  81feb40e1000                   cmp esi, 0x100eb4
0030129d  7288                           jb 0x301227
0030129f  5d                             pop ebp
003012a0  5f                             pop edi
003012a1  5e                             pop esi
003012a2  5b                             pop ebx
003012a3  c3                             ret 
003012a4  8b542404                       mov edx, dword ptr [esp + 4]
003012a8  56                             push esi
003012a9  57                             push edi
003012aa  8b3528014000                   mov esi, dword ptr [0x400128]
003012b0  6bd218                         imul edx, edx, 0x18
003012b3  85f6                           test esi, esi
003012b5  8b82c80e1000                   mov eax, dword ptr [edx + 0x100ec8]
003012bb  8b4024                         mov eax, dword ptr [eax + 0x24]
003012be  7434                           je 0x3012f4
003012c0  394604                         cmp dword ptr [esi + 4], eax
003012c3  7408                           je 0x3012cd
003012c5  8b36                           mov esi, dword ptr [esi]
003012c7  85f6                           test esi, esi
003012c9  75f5                           jne 0x3012c0
003012cb  eb27                           jmp 0x3012f4
003012cd  8d4e20                         lea ecx, [esi + 0x20]
003012d0  bf00000000                     mov edi, 0
003012d5  8b01                           mov eax, dword ptr [ecx]
003012d7  48                             dec eax
003012d8  8901                           mov dword ptr [ecx], eax
003012da  7518                           jne 0x3012f4
003012dc  33ff                           xor edi, edi
003012de  8b82cc0e1000                   mov eax, dword ptr [edx + 0x100ecc]
003012e4  57                             push edi
003012e5  57                             push edi
003012e6  ff7604                         push dword ptr [esi + 4]
003012e9  57                             push edi
003012ea  6a02                           push 2
003012ec  ff10                           call dword ptr [eax]
003012ee  83c414                         add esp, 0x14
003012f1  897e1c                         mov dword ptr [esi + 0x1c], edi
003012f4  5f                             pop edi
003012f5  5e                             pop esi
003012f6  c3                             ret 
003012f7  55                             push ebp
003012f8  8bec                           mov ebp, esp
003012fa  83ec18                         sub esp, 0x18
003012fd  53                             push ebx
003012fe  56                             push esi
003012ff  57                             push edi
00301300  8b1d28014000                   mov ebx, dword ptr [0x400128]
00301306  bf05400080                     mov edi, 0x80004005
0030130b  85db                           test ebx, ebx
0030130d  741a                           je 0x301329
0030130f  8b4508                         mov eax, dword ptr [ebp + 8]
00301312  6bc018                         imul eax, eax, 0x18
00301315  8b88c80e1000                   mov ecx, dword ptr [eax + 0x100ec8]
0030131b  8b4124                         mov eax, dword ptr [ecx + 0x24]
0030131e  394304                         cmp dword ptr [ebx + 4], eax
00301321  7406                           je 0x301329
00301323  8b1b                           mov ebx, dword ptr [ebx]
00301325  85db                           test ebx, ebx
00301327  75f5                           jne 0x30131e
00301329  33f6                           xor esi, esi
0030132b  85db                           test ebx, ebx
0030132d  0f84c3000000                   je 0x3013f6
00301333  39731c                         cmp dword ptr [ebx + 0x1c], esi
00301336  7537                           jne 0x30136f
00301338  bf01000000                     mov edi, 1
0030133d  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301340  6bc918                         imul ecx, ecx, 0x18
00301343  897b20                         mov dword ptr [ebx + 0x20], edi
00301346  8b81c40e1000                   mov eax, dword ptr [ecx + 0x100ec4]
0030134c  8b10                           mov edx, dword ptr [eax]
0030134e  8b420c                         mov eax, dword ptr [edx + 0xc]
00301351  89431c                         mov dword ptr [ebx + 0x1c], eax
00301354  397b10                         cmp dword ptr [ebx + 0x10], edi
00301357  7519                           jne 0x301372
00301359  56                             push esi
0030135a  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00301360  56                             push esi
00301361  ff7304                         push dword ptr [ebx + 4]
00301364  ff7314                         push dword ptr [ebx + 0x14]
00301367  57                             push edi
00301368  ff10                           call dword ptr [eax]
0030136a  83c414                         add esp, 0x14
0030136d  eb03                           jmp 0x301372
0030136f  ff4320                         inc dword ptr [ebx + 0x20]
00301372  8b4d08                         mov ecx, dword ptr [ebp + 8]
00301375  6bc918                         imul ecx, ecx, 0x18
00301378  8db1c00e1000                   lea esi, [ecx + 0x100ec0]
0030137e  f60680                         test byte ptr [esi], 0x80
00301381  7443                           je 0x3013c6
00301383  c745e818000000                 mov dword ptr [ebp - 0x18], 0x18
0030138a  8b91c80e1000                   mov edx, dword ptr [ecx + 0x100ec8]
00301390  c745ec01000000                 mov dword ptr [ebp - 0x14], 1
00301397  8b02                           mov eax, dword ptr [edx]
00301399  83c204                         add edx, 4
0030139c  8945f0                         mov dword ptr [ebp - 0x10], eax
0030139f  8b5b04                         mov ebx, dword ptr [ebx + 4]
003013a2  895df4                         mov dword ptr [ebp - 0xc], ebx
003013a5  8d99cc0e1000                   lea ebx, [ecx + 0x100ecc]
003013ab  8b3a                           mov edi, dword ptr [edx]
003013ad  8b4204                         mov eax, dword ptr [edx + 4]
003013b0  8d4de8                         lea ecx, [ebp - 0x18]
003013b3  897df8                         mov dword ptr [ebp - 8], edi
003013b6  51                             push ecx
003013b7  8b3b                           mov edi, dword ptr [ebx]
003013b9  ff7508                         push dword ptr [ebp + 8]
003013bc  8945fc                         mov dword ptr [ebp - 4], eax
003013bf  ff5708                         call dword ptr [edi + 8]
003013c2  8bf8                           mov edi, eax
003013c4  eb17                           jmp 0x3013dd
003013c6  8d99cc0e1000                   lea ebx, [ecx + 0x100ecc]
003013cc  6a01                           push 1
003013ce  8b3b                           mov edi, dword ptr [ebx]
003013d0  ff7508                         push dword ptr [ebp + 8]
003013d3  ff570c                         call dword ptr [edi + 0xc]
003013d6  8bf8                           mov edi, eax
003013d8  f7d7                           not edi
003013da  c1e71f                         shl edi, 0x1f
003013dd  85ff                           test edi, edi
003013df  7c06                           jl 0x3013e7
003013e1  804e03a0                       or byte ptr [esi + 3], 0xa0
003013e5  eb0f                           jmp 0x3013f6
003013e7  f60680                         test byte ptr [esi], 0x80
003013ea  750a                           jne 0x3013f6
003013ec  6a00                           push 0
003013ee  8b1b                           mov ebx, dword ptr [ebx]
003013f0  ff7508                         push dword ptr [ebp + 8]
003013f3  ff530c                         call dword ptr [ebx + 0xc]
003013f6  8bc7                           mov eax, edi
003013f8  5f                             pop edi
003013f9  5e                             pop esi
003013fa  5b                             pop ebx
003013fb  8be5                           mov esp, ebp
003013fd  5d                             pop ebp
003013fe  c3                             ret 
003013ff  55                             push ebp
00301400  b805400080                     mov eax, 0x80004005
00301405  8bec                           mov ebp, esp
00301407  83ec1c                         sub esp, 0x1c
0030140a  53                             push ebx
0030140b  8945fc                         mov dword ptr [ebp - 4], eax
0030140e  56                             push esi
0030140f  8b5d08                         mov ebx, dword ptr [ebp + 8]
00301412  57                             push edi
00301413  8b3528014000                   mov esi, dword ptr [0x400128]
00301419  6bdb18                         imul ebx, ebx, 0x18
0030141c  8dbbc00e1000                   lea edi, [ebx + 0x100ec0]
00301422  8b0f                           mov ecx, dword ptr [edi]
00301424  f7c100000400                   test ecx, 0x40000
0030142a  0f85b8000000                   jne 0x3014e8
00301430  f6c180                         test cl, 0x80
00301433  7427                           je 0x30145c
00301435  c745e418000000                 mov dword ptr [ebp - 0x1c], 0x18
0030143c  8b83c80e1000                   mov eax, dword ptr [ebx + 0x100ec8]
00301442  c745e801000000                 mov dword ptr [ebp - 0x18], 1
00301449  8b08                           mov ecx, dword ptr [eax]
0030144b  83c004                         add eax, 4
0030144e  894dec                         mov dword ptr [ebp - 0x14], ecx
00301451  8b08                           mov ecx, dword ptr [eax]
00301453  8b5004                         mov edx, dword ptr [eax + 4]
00301456  894df4                         mov dword ptr [ebp - 0xc], ecx
00301459  8955f8                         mov dword ptr [ebp - 8], edx
0030145c  85f6                           test esi, esi
0030145e  0f8481000000                   je 0x3014e5
00301464  837e1001                       cmp dword ptr [esi + 0x10], 1
00301468  7560                           jne 0x3014ca
0030146a  8b4e1c                         mov ecx, dword ptr [esi + 0x1c]
0030146d  85c9                           test ecx, ecx
0030146f  7459                           je 0x3014ca
00301471  8b83c40e1000                   mov eax, dword ptr [ebx + 0x100ec4]
00301477  8b10                           mov edx, dword ptr [eax]
00301479  394a0c                         cmp dword ptr [edx + 0xc], ecx
0030147c  754c                           jne 0x3014ca
0030147e  f60780                         test byte ptr [edi], 0x80
00301481  7418                           je 0x30149b
00301483  8b4604                         mov eax, dword ptr [esi + 4]
00301486  8d4de4                         lea ecx, [ebp - 0x1c]
00301489  51                             push ecx
0030148a  8945f0                         mov dword ptr [ebp - 0x10], eax
0030148d  8b83cc0e1000                   mov eax, dword ptr [ebx + 0x100ecc]
00301493  ff7508                         push dword ptr [ebp + 8]
00301496  ff5008                         call dword ptr [eax + 8]
00301499  eb13                           jmp 0x3014ae
0030149b  6a01                           push 1
0030149d  8b83cc0e1000                   mov eax, dword ptr [ebx + 0x100ecc]
003014a3  ff7508                         push dword ptr [ebp + 8]
003014a6  ff500c                         call dword ptr [eax + 0xc]
003014a9  f7d0                           not eax
003014ab  c1e01f                         shl eax, 0x1f
003014ae  8945fc                         mov dword ptr [ebp - 4], eax
003014b1  837dfc00                       cmp dword ptr [ebp - 4], 0
003014b5  7d1b                           jge 0x3014d2
003014b7  f60780                         test byte ptr [edi], 0x80
003014ba  750e                           jne 0x3014ca
003014bc  6a00                           push 0
003014be  8b83cc0e1000                   mov eax, dword ptr [ebx + 0x100ecc]
003014c4  ff7508                         push dword ptr [ebp + 8]
003014c7  ff500c                         call dword ptr [eax + 0xc]
003014ca  8b36                           mov esi, dword ptr [esi]
003014cc  85f6                           test esi, esi
003014ce  7594                           jne 0x301464
003014d0  eb13                           jmp 0x3014e5
003014d2  ff4620                         inc dword ptr [esi + 0x20]
003014d5  8b4e04                         mov ecx, dword ptr [esi + 4]
003014d8  8b83c80e1000                   mov eax, dword ptr [ebx + 0x100ec8]
003014de  894824                         mov dword ptr [eax + 0x24], ecx
003014e1  804f03a0                       or byte ptr [edi + 3], 0xa0
003014e5  8b45fc                         mov eax, dword ptr [ebp - 4]
003014e8  5f                             pop edi
003014e9  5e                             pop esi
003014ea  5b                             pop ebx
003014eb  8be5                           mov esp, ebp
003014ed  5d                             pop ebp
003014ee  c3                             ret 
003014ef  55                             push ebp
003014f0  8bec                           mov ebp, esp
003014f2  83ec1c                         sub esp, 0x1c
003014f5  c745fc05400080                 mov dword ptr [ebp - 4], 0x80004005
003014fc  53                             push ebx
003014fd  56                             push esi
003014fe  57                             push edi
003014ff  8b7508                         mov esi, dword ptr [ebp + 8]
00301502  6bf618                         imul esi, esi, 0x18
00301505  8b3d28014000                   mov edi, dword ptr [0x400128]
0030150b  f686c00e100080                 test byte ptr [esi + 0x100ec0], 0x80
00301512  7427                           je 0x30153b
00301514  c745e418000000                 mov dword ptr [ebp - 0x1c], 0x18
0030151b  8b86c80e1000                   mov eax, dword ptr [esi + 0x100ec8]
00301521  c745e801000000                 mov dword ptr [ebp - 0x18], 1
00301528  8b08                           mov ecx, dword ptr [eax]
0030152a  83c004                         add eax, 4
0030152d  894dec                         mov dword ptr [ebp - 0x14], ecx
00301530  8b08                           mov ecx, dword ptr [eax]
00301532  8b5004                         mov edx, dword ptr [eax + 4]
00301535  894df4                         mov dword ptr [ebp - 0xc], ecx
00301538  8955f8                         mov dword ptr [ebp - 8], edx
0030153b  85ff                           test edi, edi
0030153d  0f8406010000                   je 0x301649
00301543  837f1c00                       cmp dword ptr [edi + 0x1c], 0
00301547  0f85c8000000                   jne 0x301615
0030154d  837f1001                       cmp dword ptr [edi + 0x10], 1
00301551  0f85be000000                   jne 0x301615
00301557  8b5f08                         mov ebx, dword ptr [edi + 8]
0030155a  85db                           test ebx, ebx
0030155c  0f84b3000000                   je 0x301615
00301562  8b86c40e1000                   mov eax, dword ptr [esi + 0x100ec4]
00301568  8b08                           mov ecx, dword ptr [eax]
0030156a  8d4304                         lea eax, [ebx + 4]
0030156d  ff710c                         push dword ptr [ecx + 0xc]
00301570  50                             push eax
00301571  e825150000                     call 0x302a9b
00301576  83c408                         add esp, 8
00301579  85c0                           test eax, eax
0030157b  7506                           jne 0x301583
0030157d  8b1b                           mov ebx, dword ptr [ebx]
0030157f  85db                           test ebx, ebx
00301581  75df                           jne 0x301562
00301583  85db                           test ebx, ebx
00301585  0f848a000000                   je 0x301615
0030158b  8d9ecc0e1000                   lea ebx, [esi + 0x100ecc]
00301591  6a00                           push 0
00301593  6a00                           push 0
00301595  8b03                           mov eax, dword ptr [ebx]
00301597  ff7704                         push dword ptr [edi + 4]
0030159a  ff7714                         push dword ptr [edi + 0x14]
0030159d  6a01                           push 1
0030159f  ff10                           call dword ptr [eax]
003015a1  83c414                         add esp, 0x14
003015a4  85c0                           test eax, eax
003015a6  7405                           je 0x3015ad
003015a8  83f801                         cmp eax, 1
003015ab  7568                           jne 0x301615
003015ad  f686c00e100080                 test byte ptr [esi + 0x100ec0], 0x80
003015b4  7414                           je 0x3015ca
003015b6  8b4704                         mov eax, dword ptr [edi + 4]
003015b9  8d4de4                         lea ecx, [ebp - 0x1c]
003015bc  51                             push ecx
003015bd  8945f0                         mov dword ptr [ebp - 0x10], eax
003015c0  8b03                           mov eax, dword ptr [ebx]
003015c2  ff7508                         push dword ptr [ebp + 8]
003015c5  ff5008                         call dword ptr [eax + 8]
003015c8  eb0f                           jmp 0x3015d9
003015ca  6a01                           push 1
003015cc  8b03                           mov eax, dword ptr [ebx]
003015ce  ff7508                         push dword ptr [ebp + 8]
003015d1  ff500c                         call dword ptr [eax + 0xc]
003015d4  f7d0                           not eax
003015d6  c1e01f                         shl eax, 0x1f
003015d9  8945fc                         mov dword ptr [ebp - 4], eax
003015dc  837dfc00                       cmp dword ptr [ebp - 4], 0
003015e0  7d3f                           jge 0x301621
003015e2  f686c00e100080                 test byte ptr [esi + 0x100ec0], 0x80
003015e9  750a                           jne 0x3015f5
003015eb  6a00                           push 0
003015ed  8b03                           mov eax, dword ptr [ebx]
003015ef  ff7508                         push dword ptr [ebp + 8]
003015f2  ff500c                         call dword ptr [eax + 0xc]
003015f5  6a00                           push 0
003015f7  8b1b                           mov ebx, dword ptr [ebx]
003015f9  6a00                           push 0
003015fb  ff7704                         push dword ptr [edi + 4]
003015fe  6a01                           push 1
00301600  6a02                           push 2
00301602  ff13                           call dword ptr [ebx]
00301604  c7472000000000                 mov dword ptr [edi + 0x20], 0
0030160b  c7471c00000000                 mov dword ptr [edi + 0x1c], 0
00301612  83c414                         add esp, 0x14
00301615  8b3f                           mov edi, dword ptr [edi]
00301617  85ff                           test edi, edi
00301619  0f8524ffffff                   jne 0x301543
0030161f  eb28                           jmp 0x301649
00301621  c7472001000000                 mov dword ptr [edi + 0x20], 1
00301628  8b86c40e1000                   mov eax, dword ptr [esi + 0x100ec4]
0030162e  8b08                           mov ecx, dword ptr [eax]
00301630  8b510c                         mov edx, dword ptr [ecx + 0xc]
00301633  89571c                         mov dword ptr [edi + 0x1c], edx
00301636  8b4704                         mov eax, dword ptr [edi + 4]
00301639  8b8ec80e1000                   mov ecx, dword ptr [esi + 0x100ec8]
0030163f  894124                         mov dword ptr [ecx + 0x24], eax
00301642  808ec30e1000a0                 or byte ptr [esi + 0x100ec3], 0xa0
00301649  8b45fc                         mov eax, dword ptr [ebp - 4]
0030164c  5f                             pop edi
0030164d  5e                             pop esi
0030164e  5b                             pop ebx
0030164f  8be5                           mov esp, ebp
00301651  5d                             pop ebp
00301652  c3                             ret 
00301653  55                             push ebp
00301654  a128014000                     mov eax, dword ptr [0x400128]
00301659  8bec                           mov ebp, esp
0030165b  83ec20                         sub esp, 0x20
0030165e  c745fc00000100                 mov dword ptr [ebp - 4], 0x10000
00301665  c745f405400080                 mov dword ptr [ebp - 0xc], 0x80004005
0030166c  c745f801000000                 mov dword ptr [ebp - 8], 1
00301673  53                             push ebx
00301674  56                             push esi
00301675  57                             push edi
00301676  33f6                           xor esi, esi
00301678  85c0                           test eax, eax
0030167a  741b                           je 0x301697
0030167c  83780800                       cmp dword ptr [eax + 8], 0
00301680  7506                           jne 0x301688
00301682  83781c00                       cmp dword ptr [eax + 0x1c], 0
00301686  7408                           je 0x301690
00301688  8b00                           mov eax, dword ptr [eax]
0030168a  85c0                           test eax, eax
0030168c  75ee                           jne 0x30167c
0030168e  eb07                           jmp 0x301697
00301690  c745f800000000                 mov dword ptr [ebp - 8], 0
00301697  8b0d28014000                   mov ecx, dword ptr [0x400128]
0030169d  85c9                           test ecx, ecx
0030169f  7425                           je 0x3016c6
003016a1  83790800                       cmp dword ptr [ecx + 8], 0
003016a5  7519                           jne 0x3016c0
003016a7  83791c00                       cmp dword ptr [ecx + 0x1c], 0
003016ab  7513                           jne 0x3016c0
003016ad  83791001                       cmp dword ptr [ecx + 0x10], 1
003016b1  750d                           jne 0x3016c0
003016b3  8b4118                         mov eax, dword ptr [ecx + 0x18]
003016b6  3945fc                         cmp dword ptr [ebp - 4], eax
003016b9  7605                           jbe 0x3016c0
003016bb  8bf1                           mov esi, ecx
003016bd  8945fc                         mov dword ptr [ebp - 4], eax
003016c0  8b09                           mov ecx, dword ptr [ecx]
003016c2  85c9                           test ecx, ecx
003016c4  75db                           jne 0x3016a1
003016c6  85f6                           test esi, esi
003016c8  0f8404010000                   je 0x3017d2
003016ce  8b5d08                         mov ebx, dword ptr [ebp + 8]
003016d1  6a00                           push 0
003016d3  6bdb18                         imul ebx, ebx, 0x18
003016d6  6a00                           push 0
003016d8  8dbbcc0e1000                   lea edi, [ebx + 0x100ecc]
003016de  ff7604                         push dword ptr [esi + 4]
003016e1  8b07                           mov eax, dword ptr [edi]
003016e3  ff7614                         push dword ptr [esi + 0x14]
003016e6  6a01                           push 1
003016e8  ff10                           call dword ptr [eax]
003016ea  83c414                         add esp, 0x14
003016ed  85c0                           test eax, eax
003016ef  7422                           je 0x301713
003016f1  83f801                         cmp eax, 1
003016f4  742a                           je 0x301720
003016f6  837df800                       cmp dword ptr [ebp - 8], 0
003016fa  7417                           je 0x301713
003016fc  817dfc00020000                 cmp dword ptr [ebp - 4], 0x200
00301703  720e                           jb 0x301713
00301705  817dfc0f020000                 cmp dword ptr [ebp - 4], 0x20f
0030170c  7705                           ja 0x301713
0030170e  b801000000                     mov eax, 1
00301713  83f801                         cmp eax, 1
00301716  7408                           je 0x301720
00301718  85c0                           test eax, eax
0030171a  0f85b2000000                   jne 0x3017d2
00301720  f683c00e100080                 test byte ptr [ebx + 0x100ec0], 0x80
00301727  743b                           je 0x301764
00301729  c745e018000000                 mov dword ptr [ebp - 0x20], 0x18
00301730  8b8bc80e1000                   mov ecx, dword ptr [ebx + 0x100ec8]
00301736  c745e401000000                 mov dword ptr [ebp - 0x1c], 1
0030173d  8b01                           mov eax, dword ptr [ecx]
0030173f  83c104                         add ecx, 4
00301742  8945e8                         mov dword ptr [ebp - 0x18], eax
00301745  8b5604                         mov edx, dword ptr [esi + 4]
00301748  8955ec                         mov dword ptr [ebp - 0x14], edx
0030174b  8b11                           mov edx, dword ptr [ecx]
0030174d  8b4104                         mov eax, dword ptr [ecx + 4]
00301750  8d4de0                         lea ecx, [ebp - 0x20]
00301753  51                             push ecx
00301754  8955f0                         mov dword ptr [ebp - 0x10], edx
00301757  8945f4                         mov dword ptr [ebp - 0xc], eax
0030175a  8b07                           mov eax, dword ptr [edi]
0030175c  ff7508                         push dword ptr [ebp + 8]
0030175f  ff5008                         call dword ptr [eax + 8]
00301762  eb0f                           jmp 0x301773
00301764  6a01                           push 1
00301766  8b07                           mov eax, dword ptr [edi]
00301768  ff7508                         push dword ptr [ebp + 8]
0030176b  ff500c                         call dword ptr [eax + 0xc]
0030176e  f7d0                           not eax
00301770  c1e01f                         shl eax, 0x1f
00301773  8945f4                         mov dword ptr [ebp - 0xc], eax
00301776  837df400                       cmp dword ptr [ebp - 0xc], 0
0030177a  7c31                           jl 0x3017ad
0030177c  c7462001000000                 mov dword ptr [esi + 0x20], 1
00301783  8b83c40e1000                   mov eax, dword ptr [ebx + 0x100ec4]
00301789  8b08                           mov ecx, dword ptr [eax]
0030178b  8b510c                         mov edx, dword ptr [ecx + 0xc]
0030178e  89561c                         mov dword ptr [esi + 0x1c], edx
00301791  808bc30e1000a0                 or byte ptr [ebx + 0x100ec3], 0xa0
00301798  8b7604                         mov esi, dword ptr [esi + 4]
0030179b  8b83c80e1000                   mov eax, dword ptr [ebx + 0x100ec8]
003017a1  c745f400000000                 mov dword ptr [ebp - 0xc], 0
003017a8  897024                         mov dword ptr [eax + 0x24], esi
003017ab  eb25                           jmp 0x3017d2
003017ad  f683c00e100080                 test byte ptr [ebx + 0x100ec0], 0x80
003017b4  750a                           jne 0x3017c0
003017b6  6a00                           push 0
003017b8  8b1f                           mov ebx, dword ptr [edi]
003017ba  ff7508                         push dword ptr [ebp + 8]
003017bd  ff530c                         call dword ptr [ebx + 0xc]
003017c0  6a00                           push 0
003017c2  8b1f                           mov ebx, dword ptr [edi]
003017c4  6a00                           push 0
003017c6  ff7604                         push dword ptr [esi + 4]
003017c9  6a01                           push 1
003017cb  6a02                           push 2
003017cd  ff13                           call dword ptr [ebx]
003017cf  83c414                         add esp, 0x14
003017d2  8b45f4                         mov eax, dword ptr [ebp - 0xc]
003017d5  5f                             pop edi
003017d6  5e                             pop esi
003017d7  5b                             pop ebx
003017d8  8be5                           mov esp, ebp
003017da  5d                             pop ebp
003017db  c3                             ret 
003017dc  55                             push ebp
003017dd  8b542408                       mov edx, dword ptr [esp + 8]
003017e1  8bec                           mov ebp, esp
003017e3  83ec18                         sub esp, 0x18
003017e6  6bd218                         imul edx, edx, 0x18
003017e9  53                             push ebx
003017ea  56                             push esi
003017eb  57                             push edi
003017ec  8db2c00e1000                   lea esi, [edx + 0x100ec0]
003017f2  f60680                         test byte ptr [esi], 0x80
003017f5  7441                           je 0x301838
003017f7  c745e818000000                 mov dword ptr [ebp - 0x18], 0x18
003017fe  8b8ac80e1000                   mov ecx, dword ptr [edx + 0x100ec8]
00301804  c745ec01000000                 mov dword ptr [ebp - 0x14], 1
0030180b  8b01                           mov eax, dword ptr [ecx]
0030180d  83c104                         add ecx, 4
00301810  8945f0                         mov dword ptr [ebp - 0x10], eax
00301813  8b5920                         mov ebx, dword ptr [ecx + 0x20]
00301816  895df4                         mov dword ptr [ebp - 0xc], ebx
00301819  8b5904                         mov ebx, dword ptr [ecx + 4]
0030181c  8b01                           mov eax, dword ptr [ecx]
0030181e  8945f8                         mov dword ptr [ebp - 8], eax
00301821  8d45e8                         lea eax, [ebp - 0x18]
00301824  50                             push eax
00301825  895dfc                         mov dword ptr [ebp - 4], ebx
00301828  8d9acc0e1000                   lea ebx, [edx + 0x100ecc]
0030182e  ff7508                         push dword ptr [ebp + 8]
00301831  8b3b                           mov edi, dword ptr [ebx]
00301833  ff5708                         call dword ptr [edi + 8]
00301836  eb15                           jmp 0x30184d
00301838  8d9acc0e1000                   lea ebx, [edx + 0x100ecc]
0030183e  6a01                           push 1
00301840  8b3b                           mov edi, dword ptr [ebx]
00301842  ff7508                         push dword ptr [ebp + 8]
00301845  ff570c                         call dword ptr [edi + 0xc]
00301848  f7d0                           not eax
0030184a  c1e01f                         shl eax, 0x1f
0030184d  8bf8                           mov edi, eax
0030184f  85ff                           test edi, edi
00301851  7c12                           jl 0x301865
00301853  8b06                           mov eax, dword ptr [esi]
00301855  0d00000080                     or eax, 0x80000000
0030185a  8906                           mov dword ptr [esi], eax
0030185c  25ffffffdf                     and eax, 0xdfffffff
00301861  8906                           mov dword ptr [esi], eax
00301863  eb0f                           jmp 0x301874
00301865  f60680                         test byte ptr [esi], 0x80
00301868  750a                           jne 0x301874
0030186a  6a00                           push 0
0030186c  8b1b                           mov ebx, dword ptr [ebx]
0030186e  ff7508                         push dword ptr [ebp + 8]
00301871  ff530c                         call dword ptr [ebx + 0xc]
00301874  8bc7                           mov eax, edi
00301876  5f                             pop edi
00301877  5e                             pop esi
00301878  5b                             pop ebx
00301879  8be5                           mov esp, ebp
0030187b  5d                             pop ebp
0030187c  c3                             ret 
0030187d  b805400080                     mov eax, 0x80004005
00301882  c3                             ret 
00301883  55                             push ebp
00301884  8b4c2408                       mov ecx, dword ptr [esp + 8]
00301888  8bec                           mov ebp, esp
0030188a  83ec1c                         sub esp, 0x1c
0030188d  6bc918                         imul ecx, ecx, 0x18
00301890  53                             push ebx
00301891  56                             push esi
00301892  57                             push edi
00301893  8db1c00e1000                   lea esi, [ecx + 0x100ec0]
00301899  c745fc00000000                 mov dword ptr [ebp - 4], 0
003018a0  f60680                         test byte ptr [esi], 0x80
003018a3  745a                           je 0x3018ff
003018a5  c745e418000000                 mov dword ptr [ebp - 0x1c], 0x18
003018ac  8b91c80e1000                   mov edx, dword ptr [ecx + 0x100ec8]
003018b2  c745e802000000                 mov dword ptr [ebp - 0x18], 2
003018b9  8b02                           mov eax, dword ptr [edx]
003018bb  83c204                         add edx, 4
003018be  8945ec                         mov dword ptr [ebp - 0x14], eax
003018c1  8b7d08                         mov edi, dword ptr [ebp + 8]
003018c4  8b5a20                         mov ebx, dword ptr [edx + 0x20]
003018c7  895df0                         mov dword ptr [ebp - 0x10], ebx
003018ca  8b5a04                         mov ebx, dword ptr [edx + 4]
003018cd  8b02                           mov eax, dword ptr [edx]
003018cf  8945f4                         mov dword ptr [ebp - 0xc], eax
003018d2  8d45e4                         lea eax, [ebp - 0x1c]
003018d5  50                             push eax
003018d6  895df8                         mov dword ptr [ebp - 8], ebx
003018d9  57                             push edi
003018da  8b99cc0e1000                   mov ebx, dword ptr [ecx + 0x100ecc]
003018e0  ff5308                         call dword ptr [ebx + 8]
003018e3  f6460320                       test byte ptr [esi + 3], 0x20
003018e7  7409                           je 0x3018f2
003018e9  57                             push edi
003018ea  e8b5f9ffff                     call 0x3012a4
003018ef  83c404                         add esp, 4
003018f2  6a01                           push 1
003018f4  56                             push esi
003018f5  e8a5f8ffff                     call 0x30119f
003018fa  83c408                         add esp, 8
003018fd  eb78                           jmp 0x301977
003018ff  8bb1c40e1000                   mov esi, dword ptr [ecx + 0x100ec4]
00301905  8b450c                         mov eax, dword ptr [ebp + 0xc]
00301908  8b4d08                         mov ecx, dword ptr [ebp + 8]
0030190b  85c0                           test eax, eax
0030190d  7505                           jne 0x301914
0030190f  b90f000000                     mov ecx, 0xf
00301914  bf00000000                     mov edi, 0
00301919  894df8                         mov dword ptr [ebp - 8], ecx
0030191c  83f801                         cmp eax, 1
0030191f  83d7ff                         adc edi, -1
00301922  237d08                         and edi, dword ptr [ebp + 8]
00301925  3bcf                           cmp ecx, edi
00301927  7c4e                           jl 0x301977
00301929  8bc7                           mov eax, edi
0030192b  6bc018                         imul eax, eax, 0x18
0030192e  8d98c00e1000                   lea ebx, [eax + 0x100ec0]
00301934  f6430380                       test byte ptr [ebx + 3], 0x80
00301938  7434                           je 0x30196e
0030193a  397304                         cmp dword ptr [ebx + 4], esi
0030193d  752f                           jne 0x30196e
0030193f  397d08                         cmp dword ptr [ebp + 8], edi
00301942  7e07                           jle 0x30194b
00301944  c745fc01000000                 mov dword ptr [ebp - 4], 1
0030194b  6a00                           push 0
0030194d  8b430c                         mov eax, dword ptr [ebx + 0xc]
00301950  57                             push edi
00301951  ff500c                         call dword ptr [eax + 0xc]
00301954  f6430320                       test byte ptr [ebx + 3], 0x20
00301958  7409                           je 0x301963
0030195a  57                             push edi
0030195b  e844f9ffff                     call 0x3012a4
00301960  83c404                         add esp, 4
00301963  6a01                           push 1
00301965  53                             push ebx
00301966  e834f8ffff                     call 0x30119f
0030196b  83c408                         add esp, 8
0030196e  83c318                         add ebx, 0x18
00301971  47                             inc edi
00301972  397df8                         cmp dword ptr [ebp - 8], edi
00301975  7dbd                           jge 0x301934
00301977  8b45fc                         mov eax, dword ptr [ebp - 4]
0030197a  5f                             pop edi
0030197b  5e                             pop esi
0030197c  5b                             pop ebx
0030197d  8be5                           mov esp, ebp
0030197f  5d                             pop ebp
00301980  c3                             ret 
00301981  55                             push ebp
00301982  8b442408                       mov eax, dword ptr [esp + 8]
00301986  8bec                           mov ebp, esp
00301988  40                             inc eax
00301989  81ec0c010000                   sub esp, 0x10c
0030198f  8d8df4feffff                   lea ecx, [ebp - 0x10c]
00301995  56                             push esi
00301996  50                             push eax
00301997  68dc014000                     push 0x4001dc
0030199c  51                             push ecx
0030199d  e8dae6efff                     call 0x20007c
003019a2  83c40c                         add esp, 0xc
003019a5  8d4dfc                         lea ecx, [ebp - 4]
003019a8  8b7510                         mov esi, dword ptr [ebp + 0x10]
003019ab  8d45f8                         lea eax, [ebp - 8]
003019ae  c745fc70000000                 mov dword ptr [ebp - 4], 0x70
003019b5  51                             push ecx
003019b6  56                             push esi
003019b7  50                             push eax
003019b8  8d8df4feffff                   lea ecx, [ebp - 0x10c]
003019be  6a00                           push 0
003019c0  51                             push ecx
003019c1  ff750c                         push dword ptr [ebp + 0xc]
003019c4  e8abe6efff                     call 0x200074
003019c9  83c418                         add esp, 0x18
003019cc  85c0                           test eax, eax
003019ce  7407                           je 0x3019d7
003019d0  b802000000                     mov eax, 2
003019d5  eb1e                           jmp 0x3019f5
003019d7  f6460801                       test byte ptr [esi + 8], 1
003019db  7416                           je 0x3019f3
003019dd  8b06                           mov eax, dword ptr [esi]
003019df  b900000800                     mov ecx, 0x80000
003019e4  85c1                           test ecx, eax
003019e6  750b                           jne 0x3019f3
003019e8  0bc1                           or eax, ecx
003019ea  8906                           mov dword ptr [esi], eax
003019ec  25ffff8fff                     and eax, 0xff8fffff
003019f1  8906                           mov dword ptr [esi], eax
003019f3  33c0                           xor eax, eax
003019f5  5e                             pop esi
003019f6  8be5                           mov esp, ebp
003019f8  5d                             pop ebp
003019f9  c3                             ret 
003019fa  55                             push ebp
003019fb  8bec                           mov ebp, esp
003019fd  81ec0c010000                   sub esp, 0x10c
00301a03  53                             push ebx
00301a04  56                             push esi
00301a05  57                             push edi
00301a06  8b7514                         mov esi, dword ptr [ebp + 0x14]
00301a09  bf02000000                     mov edi, 2
00301a0e  56                             push esi
00301a0f  ff750c                         push dword ptr [ebp + 0xc]
00301a12  8b5d08                         mov ebx, dword ptr [ebp + 8]
00301a15  53                             push ebx
00301a16  e866ffffff                     call 0x301981
00301a1b  83c40c                         add esp, 0xc
00301a1e  85c0                           test eax, eax
00301a20  0f85af000000                   jne 0x301ad5
00301a26  43                             inc ebx
00301a27  8d85f4feffff                   lea eax, [ebp - 0x10c]
00301a2d  53                             push ebx
00301a2e  68f4014000                     push 0x4001f4
00301a33  50                             push eax
00301a34  e843e6efff                     call 0x20007c
00301a39  83c40c                         add esp, 0xc
00301a3c  8d45fc                         lea eax, [ebp - 4]
00301a3f  c745fc04010000                 mov dword ptr [ebp - 4], 0x104
00301a46  50                             push eax
00301a47  8b5d10                         mov ebx, dword ptr [ebp + 0x10]
00301a4a  53                             push ebx
00301a4b  8d45f8                         lea eax, [ebp - 8]
00301a4e  50                             push eax
00301a4f  8d8df4feffff                   lea ecx, [ebp - 0x10c]
00301a55  6a00                           push 0
00301a57  51                             push ecx
00301a58  ff750c                         push dword ptr [ebp + 0xc]
00301a5b  e814e6efff                     call 0x200074
00301a60  83c418                         add esp, 0x18
00301a63  85c0                           test eax, eax
00301a65  7528                           jne 0x301a8f
00301a67  68b0024000                     push 0x4002b0
00301a6c  53                             push ebx
00301a6d  e829100000                     call 0x302a9b
00301a72  83c408                         add esp, 8
00301a75  85c0                           test eax, eax
00301a77  7516                           jne 0x301a8f
00301a79  68c0024000                     push 0x4002c0
00301a7e  53                             push ebx
00301a7f  e817100000                     call 0x302a9b
00301a84  83c408                         add esp, 8
00301a87  85c0                           test eax, eax
00301a89  7504                           jne 0x301a8f
00301a8b  33ff                           xor edi, edi
00301a8d  eb46                           jmp 0x301ad5
00301a8f  c60300                         mov byte ptr [ebx], 0
00301a92  837e6800                       cmp dword ptr [esi + 0x68], 0
00301a96  7506                           jne 0x301a9e
00301a98  f6460804                       test byte ptr [esi + 8], 4
00301a9c  7437                           je 0x301ad5
00301a9e  833d2001400000                 cmp dword ptr [0x400120], 0
00301aa5  742e                           je 0x301ad5
00301aa7  804e0304                       or byte ptr [esi + 3], 4
00301aab  8b3d20014000                   mov edi, dword ptr [0x400120]
00301ab1  b9ffffffff                     mov ecx, 0xffffffff
00301ab6  2bc0                           sub eax, eax
00301ab8  f2ae                           repne scasb al, byte ptr es:[edi]
00301aba  f7d1                           not ecx
00301abc  2bf9                           sub edi, ecx
00301abe  8bc1                           mov eax, ecx
00301ac0  c1e902                         shr ecx, 2
00301ac3  8bf7                           mov esi, edi
00301ac5  8bfb                           mov edi, ebx
00301ac7  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00301ac9  8bc8                           mov ecx, eax
00301acb  83e103                         and ecx, 3
00301ace  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
00301ad0  bf01000000                     mov edi, 1
00301ad5  8bc7                           mov eax, edi
00301ad7  5f                             pop edi
00301ad8  5e                             pop esi
00301ad9  5b                             pop ebx
00301ada  8be5                           mov esp, ebp
00301adc  5d                             pop ebp
00301add  c3                             ret 
00301ade  55                             push ebp
00301adf  a120014000                     mov eax, dword ptr [0x400120]
00301ae4  8bec                           mov ebp, esp
00301ae6  83ec0c                         sub esp, 0xc
00301ae9  53                             push ebx
00301aea  8d4df8                         lea ecx, [ebp - 8]
00301aed  56                             push esi
00301aee  33db                           xor ebx, ebx
00301af0  57                             push edi
00301af1  8945fc                         mov dword ptr [ebp - 4], eax
00301af4  51                             push ecx
00301af5  8d45f4                         lea eax, [ebp - 0xc]
00301af8  53                             push ebx
00301af9  50                             push eax
00301afa  53                             push ebx
00301afb  680c024000                     push 0x40020c
00301b00  ff7508                         push dword ptr [ebp + 8]
00301b03  e86ce5efff                     call 0x200074
00301b08  83c418                         add esp, 0x18
00301b0b  85c0                           test eax, eax
00301b0d  755a                           jne 0x301b69
00301b0f  837df801                       cmp dword ptr [ebp - 8], 1
00301b13  0f8689000000                   jbe 0x301ba2
00301b19  6800020000                     push 0x200
00301b1e  ff75f8                         push dword ptr [ebp - 8]
00301b21  e8dae4efff                     call 0x200000
00301b26  83c408                         add esp, 8
00301b29  8bd8                           mov ebx, eax
00301b2b  85db                           test ebx, ebx
00301b2d  7473                           je 0x301ba2
00301b2f  8d45f8                         lea eax, [ebp - 8]
00301b32  8d4df4                         lea ecx, [ebp - 0xc]
00301b35  50                             push eax
00301b36  891d20014000                   mov dword ptr [0x400120], ebx
00301b3c  53                             push ebx
00301b3d  51                             push ecx
00301b3e  6a00                           push 0
00301b40  680c024000                     push 0x40020c
00301b45  ff7508                         push dword ptr [ebp + 8]
00301b48  e827e5efff                     call 0x200074
00301b4d  83c418                         add esp, 0x18
00301b50  8b1d20014000                   mov ebx, dword ptr [0x400120]
00301b56  85c0                           test eax, eax
00301b58  7448                           je 0x301ba2
00301b5a  6a00                           push 0
00301b5c  53                             push ebx
00301b5d  33db                           xor ebx, ebx
00301b5f  e8a4e4efff                     call 0x200008
00301b64  83c408                         add esp, 8
00301b67  eb39                           jmp 0x301ba2
00301b69  6800020000                     push 0x200
00301b6e  6a0d                           push 0xd
00301b70  e88be4efff                     call 0x200000
00301b75  83c408                         add esp, 8
00301b78  8bd8                           mov ebx, eax
00301b7a  85db                           test ebx, ebx
00301b7c  7424                           je 0x301ba2
00301b7e  bfc8004000                     mov edi, 0x4000c8
00301b83  b9ffffffff                     mov ecx, 0xffffffff
00301b88  2bc0                           sub eax, eax
00301b8a  f2ae                           repne scasb al, byte ptr es:[edi]
00301b8c  f7d1                           not ecx
00301b8e  2bf9                           sub edi, ecx
00301b90  8bc1                           mov eax, ecx
00301b92  c1e902                         shr ecx, 2
00301b95  8bf7                           mov esi, edi
00301b97  8bfb                           mov edi, ebx
00301b99  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00301b9b  8bc8                           mov ecx, eax
00301b9d  83e103                         and ecx, 3
00301ba0  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
00301ba2  837dfc00                       cmp dword ptr [ebp - 4], 0
00301ba6  891d20014000                   mov dword ptr [0x400120], ebx
00301bac  742d                           je 0x301bdb
00301bae  85db                           test ebx, ebx
00301bb0  7415                           je 0x301bc7
00301bb2  53                             push ebx
00301bb3  be00000000                     mov esi, 0
00301bb8  ff75fc                         push dword ptr [ebp - 4]
00301bbb  e8db0e0000                     call 0x302a9b
00301bc0  83c408                         add esp, 8
00301bc3  85c0                           test eax, eax
00301bc5  7505                           jne 0x301bcc
00301bc7  be01000000                     mov esi, 1
00301bcc  6a00                           push 0
00301bce  ff75fc                         push dword ptr [ebp - 4]
00301bd1  e832e4efff                     call 0x200008
00301bd6  83c408                         add esp, 8
00301bd9  eb06                           jmp 0x301be1
00301bdb  83fb01                         cmp ebx, 1
00301bde  1bf6                           sbb esi, esi
00301be0  46                             inc esi
00301be1  8bc6                           mov eax, esi
00301be3  5f                             pop edi
00301be4  5e                             pop esi
00301be5  5b                             pop ebx
00301be6  8be5                           mov esp, ebp
00301be8  5d                             pop ebp
00301be9  c3                             ret 
00301bea  55                             push ebp
00301beb  8bec                           mov ebp, esp
00301bed  81ec80010000                   sub esp, 0x180
00301bf3  53                             push ebx
00301bf4  56                             push esi
00301bf5  57                             push edi
00301bf6  ff7508                         push dword ptr [ebp + 8]
00301bf9  e8e0feffff                     call 0x301ade
00301bfe  83c404                         add esp, 4
00301c01  8945f4                         mov dword ptr [ebp - 0xc], eax
00301c04  33ff                           xor edi, edi
00301c06  bec00e1000                     mov esi, 0x100ec0
00301c0b  bb00000004                     mov ebx, 0x4000000
00301c10  8d4584                         lea eax, [ebp - 0x7c]
00301c13  8d8d80feffff                   lea ecx, [ebp - 0x180]
00301c19  50                             push eax
00301c1a  51                             push ecx
00301c1b  ff7508                         push dword ptr [ebp + 8]
00301c1e  57                             push edi
00301c1f  e8d6fdffff                     call 0x3019fa
00301c24  83c410                         add esp, 0x10
00301c27  8945fc                         mov dword ptr [ebp - 4], eax
00301c2a  83f802                         cmp eax, 2
00301c2d  751f                           jne 0x301c4e
00301c2f  f6460380                       test byte ptr [esi + 3], 0x80
00301c33  0f8460010000                   je 0x301d99
00301c39  6a00                           push 0
00301c3b  57                             push edi
00301c3c  e842fcffff                     call 0x301883
00301c41  83c408                         add esp, 8
00301c44  85c0                           test eax, eax
00301c46  0f844d010000                   je 0x301d99
00301c4c  ebb6                           jmp 0x301c04
00301c4e  8b0e                           mov ecx, dword ptr [esi]
00301c50  f7c100000080                   test ecx, 0x80000000
00301c56  0f8487000000                   je 0x301ce3
00301c5c  8bc1                           mov eax, ecx
00301c5e  23c3                           and eax, ebx
00301c60  8945f8                         mov dword ptr [ebp - 8], eax
00301c63  83f801                         cmp eax, 1
00301c66  1bd2                           sbb edx, edx
00301c68  33c0                           xor eax, eax
00301c6a  f7da                           neg edx
00301c6c  837dfc01                       cmp dword ptr [ebp - 4], 1
00301c70  0f95c0                         setne al
00301c73  3bd0                           cmp edx, eax
00301c75  7559                           jne 0x301cd0
00301c77  837df800                       cmp dword ptr [ebp - 8], 0
00301c7b  7406                           je 0x301c83
00301c7d  837df400                       cmp dword ptr [ebp - 0xc], 0
00301c81  754d                           jne 0x301cd0
00301c83  f7c100000010                   test ecx, 0x10000000
00301c89  751b                           jne 0x301ca6
00301c8b  8d8580feffff                   lea eax, [ebp - 0x180]
00301c91  8b4e04                         mov ecx, dword ptr [esi + 4]
00301c94  50                             push eax
00301c95  8b11                           mov edx, dword ptr [ecx]
00301c97  ff720c                         push dword ptr [edx + 0xc]
00301c9a  e8fc0d0000                     call 0x302a9b
00301c9f  83c408                         add esp, 8
00301ca2  85c0                           test eax, eax
00301ca4  742a                           je 0x301cd0
00301ca6  f6460310                       test byte ptr [esi + 3], 0x10
00301caa  7419                           je 0x301cc5
00301cac  8d8580feffff                   lea eax, [ebp - 0x180]
00301cb2  8b4e08                         mov ecx, dword ptr [esi + 8]
00301cb5  50                             push eax
00301cb6  ff7134                         push dword ptr [ecx + 0x34]
00301cb9  e8dd0d0000                     call 0x302a9b
00301cbe  83c408                         add esp, 8
00301cc1  85c0                           test eax, eax
00301cc3  740b                           je 0x301cd0
00301cc5  8b4e08                         mov ecx, dword ptr [esi + 8]
00301cc8  8b4584                         mov eax, dword ptr [ebp - 0x7c]
00301ccb  394104                         cmp dword ptr [ecx + 4], eax
00301cce  7413                           je 0x301ce3
00301cd0  6a00                           push 0
00301cd2  57                             push edi
00301cd3  e8abfbffff                     call 0x301883
00301cd8  83c408                         add esp, 8
00301cdb  85c0                           test eax, eax
00301cdd  0f8521ffffff                   jne 0x301c04
00301ce3  80bd80feffff00                 cmp byte ptr [ebp - 0x180], 0
00301cea  0f84a9000000                   je 0x301d99
00301cf0  8b06                           mov eax, dword ptr [esi]
00301cf2  a900000080                     test eax, 0x80000000
00301cf7  0f859c000000                   jne 0x301d99
00301cfd  f6c401                         test ah, 1
00301d00  753d                           jne 0x301d3f
00301d02  6a01                           push 1
00301d04  8d8580feffff                   lea eax, [ebp - 0x180]
00301d0a  56                             push esi
00301d0b  893d00001000                   mov dword ptr [0x100000], edi
00301d11  50                             push eax
00301d12  e87df1ffff                     call 0x300e94
00301d17  83c40c                         add esp, 0xc
00301d1a  3d05400080                     cmp eax, 0x80004005
00301d1f  7513                           jne 0x301d34
00301d21  6a01                           push 1
00301d23  a120014000                     mov eax, dword ptr [0x400120]
00301d28  56                             push esi
00301d29  50                             push eax
00301d2a  e865f1ffff                     call 0x300e94
00301d2f  83c40c                         add esp, 0xc
00301d32  eb06                           jmp 0x301d3a
00301d34  837dfc01                       cmp dword ptr [ebp - 4], 1
00301d38  7505                           jne 0x301d3f
00301d3a  095d84                         or dword ptr [ebp - 0x7c], ebx
00301d3d  091e                           or dword ptr [esi], ebx
00301d3f  f6458720                       test byte ptr [ebp - 0x79], 0x20
00301d43  7404                           je 0x301d49
00301d45  804e0201                       or byte ptr [esi + 2], 1
00301d49  f60680                         test byte ptr [esi], 0x80
00301d4c  7536                           jne 0x301d84
00301d4e  b9c00e1000                     mov ecx, 0x100ec0
00301d53  8b4604                         mov eax, dword ptr [esi + 4]
00301d56  394104                         cmp dword ptr [ecx + 4], eax
00301d59  751e                           jne 0x301d79
00301d5b  8b01                           mov eax, dword ptr [ecx]
00301d5d  8bd0                           mov edx, eax
00301d5f  81e200000020                   and edx, 0x20000000
00301d65  7549                           jne 0x301db0
00301d67  a900000080                     test eax, 0x80000000
00301d6c  740b                           je 0x301d79
00301d6e  85d2                           test edx, edx
00301d70  7507                           jne 0x301d79
00301d72  a900000100                     test eax, 0x10000
00301d77  7437                           je 0x301db0
00301d79  83c118                         add ecx, 0x18
00301d7c  81f940101000                   cmp ecx, 0x101040
00301d82  72cf                           jb 0x301d53
00301d84  8b4608                         mov eax, dword ptr [esi + 8]
00301d87  85c0                           test eax, eax
00301d89  740e                           je 0x301d99
00301d8b  83c004                         add eax, 4
00301d8e  8b4d84                         mov ecx, dword ptr [ebp - 0x7c]
00301d91  8b5588                         mov edx, dword ptr [ebp - 0x78]
00301d94  8908                           mov dword ptr [eax], ecx
00301d96  895004                         mov dword ptr [eax + 4], edx
00301d99  83c618                         add esi, 0x18
00301d9c  47                             inc edi
00301d9d  81fe40101000                   cmp esi, 0x101040
00301da3  0f8267feffff                   jb 0x301c10
00301da9  5f                             pop edi
00301daa  5e                             pop esi
00301dab  5b                             pop ebx
00301dac  8be5                           mov esp, ebp
00301dae  5d                             pop ebp
00301daf  c3                             ret 
00301db0  6a00                           push 0
00301db2  57                             push edi
00301db3  e8cbfaffff                     call 0x301883
00301db8  83c408                         add esp, 8
00301dbb  e944feffff                     jmp 0x301c04
00301dc0  55                             push ebp
00301dc1  8bec                           mov ebp, esp
00301dc3  83ec18                         sub esp, 0x18
00301dc6  53                             push ebx
00301dc7  56                             push esi
00301dc8  57                             push edi
00301dc9  33f6                           xor esi, esi
00301dcb  bfc00e1000                     mov edi, 0x100ec0
00301dd0  8b07                           mov eax, dword ptr [edi]
00301dd2  a900000040                     test eax, 0x40000000
00301dd7  0f848b000000                   je 0x301e68
00301ddd  a900000080                     test eax, 0x80000000
00301de2  0f8580000000                   jne 0x301e68
00301de8  f6c401                         test ah, 1
00301deb  740b                           je 0x301df8
00301ded  56                             push esi
00301dee  e88afaffff                     call 0x30187d
00301df3  83c404                         add esp, 4
00301df6  eb70                           jmp 0x301e68
00301df8  a900000100                     test eax, 0x10000
00301dfd  7551                           jne 0x301e50
00301dff  a900000020                     test eax, 0x20000000
00301e04  7408                           je 0x301e0e
00301e06  56                             push esi
00301e07  e8ebf4ffff                     call 0x3012f7
00301e0c  eb48                           jmp 0x301e56
00301e0e  56                             push esi
00301e0f  a900000200                     test eax, 0x20000
00301e14  7414                           je 0x301e2a
00301e16  e8e4f5ffff                     call 0x3013ff
00301e1b  83c404                         add esp, 4
00301e1e  85c0                           test eax, eax
00301e20  7d46                           jge 0x301e68
00301e22  56                             push esi
00301e23  e82bf8ffff                     call 0x301653
00301e28  eb2c                           jmp 0x301e56
00301e2a  e8d0f5ffff                     call 0x3013ff
00301e2f  83c404                         add esp, 4
00301e32  85c0                           test eax, eax
00301e34  7d32                           jge 0x301e68
00301e36  56                             push esi
00301e37  e8b3f6ffff                     call 0x3014ef
00301e3c  83c404                         add esp, 4
00301e3f  85c0                           test eax, eax
00301e41  7d25                           jge 0x301e68
00301e43  56                             push esi
00301e44  e80af8ffff                     call 0x301653
00301e49  83c404                         add esp, 4
00301e4c  85c0                           test eax, eax
00301e4e  7d18                           jge 0x301e68
00301e50  56                             push esi
00301e51  e886f9ffff                     call 0x3017dc
00301e56  83c404                         add esp, 4
00301e59  85c0                           test eax, eax
00301e5b  7d0b                           jge 0x301e68
00301e5d  6a01                           push 1
00301e5f  57                             push edi
00301e60  e83af3ffff                     call 0x30119f
00301e65  83c408                         add esp, 8
00301e68  8b07                           mov eax, dword ptr [edi]
00301e6a  a900000080                     test eax, 0x80000000
00301e6f  745e                           je 0x301ecf
00301e71  a880                           test al, 0x80
00301e73  7425                           je 0x301e9a
00301e75  a160001000                     mov eax, dword ptr [0x100060]
00301e7a  8d4de8                         lea ecx, [ebp - 0x18]
00301e7d  51                             push ecx
00301e7e  8945f0                         mov dword ptr [ebp - 0x10], eax
00301e81  6a02                           push 2
00301e83  8b470c                         mov eax, dword ptr [edi + 0xc]
00301e86  c745e80c000000                 mov dword ptr [ebp - 0x18], 0xc
00301e8d  c745ec00000100                 mov dword ptr [ebp - 0x14], 0x10000
00301e94  56                             push esi
00301e95  ff5010                         call dword ptr [eax + 0x10]
00301e98  eb2c                           jmp 0x301ec6
00301e9a  8d45f4                         lea eax, [ebp - 0xc]
00301e9d  50                             push eax
00301e9e  56                             push esi
00301e9f  8b470c                         mov eax, dword ptr [edi + 0xc]
00301ea2  ff5008                         call dword ptr [eax + 8]
00301ea5  33db                           xor ebx, ebx
00301ea7  85c0                           test eax, eax
00301ea9  741b                           je 0x301ec6
00301eab  8d5708                         lea edx, [edi + 8]
00301eae  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
00301eb1  8b02                           mov eax, dword ptr [edx]
00301eb3  894808                         mov dword ptr [eax + 8], ecx
00301eb6  8b45f8                         mov eax, dword ptr [ebp - 8]
00301eb9  8b0a                           mov ecx, dword ptr [edx]
00301ebb  894110                         mov dword ptr [ecx + 0x10], eax
00301ebe  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00301ec1  8b02                           mov eax, dword ptr [edx]
00301ec3  89480c                         mov dword ptr [eax + 0xc], ecx
00301ec6  56                             push esi
00301ec7  e8f3e5ffff                     call 0x3004bf
00301ecc  83c404                         add esp, 4
00301ecf  83c718                         add edi, 0x18
00301ed2  46                             inc esi
00301ed3  81ff40101000                   cmp edi, 0x101040
00301ed9  0f82f1feffff                   jb 0x301dd0
00301edf  5f                             pop edi
00301ee0  5e                             pop esi
00301ee1  5b                             pop ebx
00301ee2  8be5                           mov esp, ebp
00301ee4  5d                             pop ebp
00301ee5  c3                             ret 
00301ee6  55                             push ebp
00301ee7  8b442408                       mov eax, dword ptr [esp + 8]
00301eeb  8bec                           mov ebp, esp
00301eed  81ec98000000                   sub esp, 0x98
00301ef3  6bc018                         imul eax, eax, 0x18
00301ef6  53                             push ebx
00301ef7  8945fc                         mov dword ptr [ebp - 4], eax
00301efa  56                             push esi
00301efb  8d98c00e1000                   lea ebx, [eax + 0x100ec0]
00301f01  57                             push edi
00301f02  8b03                           mov eax, dword ptr [ebx]
00301f04  a900000010                     test eax, 0x10000000
00301f09  740f                           je 0x301f1a
00301f0b  6a01                           push 1
00301f0d  ff7508                         push dword ptr [ebp + 8]
00301f10  e86ef9ffff                     call 0x301883
00301f15  e9b8010000                     jmp 0x3020d2
00301f1a  0d00000010                     or eax, 0x10000000
00301f1f  8b75fc                         mov esi, dword ptr [ebp - 4]
00301f22  81c6c40e1000                   add esi, 0x100ec4
00301f28  6800020000                     push 0x200
00301f2d  8903                           mov dword ptr [ebx], eax
00301f2f  8b06                           mov eax, dword ptr [esi]
00301f31  c745f000000000                 mov dword ptr [ebp - 0x10], 0
00301f38  8b08                           mov ecx, dword ptr [eax]
00301f3a  2bc0                           sub eax, eax
00301f3c  8b790c                         mov edi, dword ptr [ecx + 0xc]
00301f3f  b9ffffffff                     mov ecx, 0xffffffff
00301f44  f2ae                           repne scasb al, byte ptr es:[edi]
00301f46  f7d1                           not ecx
00301f48  51                             push ecx
00301f49  e8b2e0efff                     call 0x200000
00301f4e  83c408                         add esp, 8
00301f51  8945f8                         mov dword ptr [ebp - 8], eax
00301f54  85c0                           test eax, eax
00301f56  0f8487010000                   je 0x3020e3
00301f5c  8b06                           mov eax, dword ptr [esi]
00301f5e  8b08                           mov ecx, dword ptr [eax]
00301f60  2bc0                           sub eax, eax
00301f62  8b790c                         mov edi, dword ptr [ecx + 0xc]
00301f65  b9ffffffff                     mov ecx, 0xffffffff
00301f6a  f2ae                           repne scasb al, byte ptr es:[edi]
00301f6c  f7d1                           not ecx
00301f6e  2bf9                           sub edi, ecx
00301f70  8bd1                           mov edx, ecx
00301f72  c1e902                         shr ecx, 2
00301f75  8bf7                           mov esi, edi
00301f77  8b7df8                         mov edi, dword ptr [ebp - 8]
00301f7a  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00301f7c  8bca                           mov ecx, edx
00301f7e  83e103                         and ecx, 3
00301f81  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
00301f83  8b75fc                         mov esi, dword ptr [ebp - 4]
00301f86  8b7d08                         mov edi, dword ptr [ebp + 8]
00301f89  81c6c80e1000                   add esi, 0x100ec8
00301f8f  6a01                           push 1
00301f91  57                             push edi
00301f92  8b0e                           mov ecx, dword ptr [esi]
00301f94  8b4124                         mov eax, dword ptr [ecx + 0x24]
00301f97  8945f4                         mov dword ptr [ebp - 0xc], eax
00301f9a  e8e4f8ffff                     call 0x301883
00301f9f  83c408                         add esp, 8
00301fa2  8d45f0                         lea eax, [ebp - 0x10]
00301fa5  50                             push eax
00301fa6  e806050000                     call 0x3024b1
00301fab  83c404                         add esp, 4
00301fae  85c0                           test eax, eax
00301fb0  0f8593000000                   jne 0x302049
00301fb6  8d8568ffffff                   lea eax, [ebp - 0x98]
00301fbc  50                             push eax
00301fbd  ff75f0                         push dword ptr [ebp - 0x10]
00301fc0  57                             push edi
00301fc1  e8bbf9ffff                     call 0x301981
00301fc6  83c40c                         add esp, 0xc
00301fc9  85c0                           test eax, eax
00301fcb  757c                           jne 0x302049
00301fcd  6a01                           push 1
00301fcf  a120014000                     mov eax, dword ptr [0x400120]
00301fd4  53                             push ebx
00301fd5  893d00001000                   mov dword ptr [0x100000], edi
00301fdb  50                             push eax
00301fdc  e8b3eeffff                     call 0x300e94
00301fe1  83c40c                         add esp, 0xc
00301fe4  8b06                           mov eax, dword ptr [esi]
00301fe6  808d6bffffff04                 or byte ptr [ebp - 0x95], 4
00301fed  85c0                           test eax, eax
00301fef  7458                           je 0x302049
00301ff1  8b4df8                         mov ecx, dword ptr [ebp - 8]
00301ff4  894834                         mov dword ptr [eax + 0x34], ecx
00301ff7  8b8568ffffff                   mov eax, dword ptr [ebp - 0x98]
00301ffd  8b8d6cffffff                   mov ecx, dword ptr [ebp - 0x94]
00302003  8b16                           mov edx, dword ptr [esi]
00302005  83c204                         add edx, 4
00302008  57                             push edi
00302009  8902                           mov dword ptr [edx], eax
0030200b  8b45f4                         mov eax, dword ptr [ebp - 0xc]
0030200e  894a04                         mov dword ptr [edx + 4], ecx
00302011  85c0                           test eax, eax
00302013  8b16                           mov edx, dword ptr [esi]
00302015  894224                         mov dword ptr [edx + 0x24], eax
00302018  7512                           jne 0x30202c
0030201a  e8bdf7ffff                     call 0x3017dc
0030201f  83c404                         add esp, 4
00302022  85c0                           test eax, eax
00302024  7c18                           jl 0x30203e
00302026  804b0201                       or byte ptr [ebx + 2], 1
0030202a  eb1d                           jmp 0x302049
0030202c  e8c6f2ffff                     call 0x3012f7
00302031  83c404                         add esp, 4
00302034  85c0                           test eax, eax
00302036  7c06                           jl 0x30203e
00302038  806302fe                       and byte ptr [ebx + 2], 0xfe
0030203c  eb0b                           jmp 0x302049
0030203e  6a01                           push 1
00302040  53                             push ebx
00302041  e859f1ffff                     call 0x30119f
00302046  83c408                         add esp, 8
00302049  8b03                           mov eax, dword ptr [ebx]
0030204b  a900000080                     test eax, 0x80000000
00302050  7476                           je 0x3020c8
00302052  0d00000014                     or eax, 0x14000000
00302057  8903                           mov dword ptr [ebx], eax
00302059  a880                           test al, 0x80
0030205b  742d                           je 0x30208a
0030205d  a160001000                     mov eax, dword ptr [0x100060]
00302062  8d4dd8                         lea ecx, [ebp - 0x28]
00302065  51                             push ecx
00302066  8945e0                         mov dword ptr [ebp - 0x20], eax
00302069  6a02                           push 2
0030206b  8b45fc                         mov eax, dword ptr [ebp - 4]
0030206e  ff7508                         push dword ptr [ebp + 8]
00302071  c745d80c000000                 mov dword ptr [ebp - 0x28], 0xc
00302078  8b98cc0e1000                   mov ebx, dword ptr [eax + 0x100ecc]
0030207e  c745dc00000100                 mov dword ptr [ebp - 0x24], 0x10000
00302085  ff5310                         call dword ptr [ebx + 0x10]
00302088  eb2f                           jmp 0x3020b9
0030208a  8d45e4                         lea eax, [ebp - 0x1c]
0030208d  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00302090  50                             push eax
00302091  57                             push edi
00302092  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00302098  ff5008                         call dword ptr [eax + 8]
0030209b  33db                           xor ebx, ebx
0030209d  85c0                           test eax, eax
0030209f  7418                           je 0x3020b9
003020a1  8b45e4                         mov eax, dword ptr [ebp - 0x1c]
003020a4  8b0e                           mov ecx, dword ptr [esi]
003020a6  894108                         mov dword ptr [ecx + 8], eax
003020a9  8b0e                           mov ecx, dword ptr [esi]
003020ab  8b55e8                         mov edx, dword ptr [ebp - 0x18]
003020ae  895110                         mov dword ptr [ecx + 0x10], edx
003020b1  8b0e                           mov ecx, dword ptr [esi]
003020b3  8b5dec                         mov ebx, dword ptr [ebp - 0x14]
003020b6  89590c                         mov dword ptr [ecx + 0xc], ebx
003020b9  ff7508                         push dword ptr [ebp + 8]
003020bc  e8fee3ffff                     call 0x3004bf
003020c1  83c404                         add esp, 4
003020c4  33f6                           xor esi, esi
003020c6  eb12                           jmp 0x3020da
003020c8  6a00                           push 0
003020ca  ff75f8                         push dword ptr [ebp - 8]
003020cd  e836dfefff                     call 0x200008
003020d2  83c408                         add esp, 8
003020d5  be05400080                     mov esi, 0x80004005
003020da  e833f1ffff                     call 0x301212
003020df  8bc6                           mov eax, esi
003020e1  eb05                           jmp 0x3020e8
003020e3  b805400080                     mov eax, 0x80004005
003020e8  5f                             pop edi
003020e9  5e                             pop esi
003020ea  5b                             pop ebx
003020eb  8be5                           mov esp, ebp
003020ed  5d                             pop ebp
003020ee  c3                             ret 
003020ef  83ec04                         sub esp, 4
003020f2  c744240000000000               mov dword ptr [esp], 0
003020fa  8d442400                       lea eax, [esp]
003020fe  50                             push eax
003020ff  e8ad030000                     call 0x3024b1
00302104  83c404                         add esp, 4
00302107  85c0                           test eax, eax
00302109  7516                           jne 0x302121
0030210b  ff742400                       push dword ptr [esp]
0030210f  e8d6faffff                     call 0x301bea
00302114  83c404                         add esp, 4
00302117  e8a4fcffff                     call 0x301dc0
0030211c  e8f1f0ffff                     call 0x301212
00302121  83c404                         add esp, 4
00302124  c3                             ret 
00302125  56                             push esi
00302126  b93f030000                     mov ecx, 0x33f
0030212b  8b742408                       mov esi, dword ptr [esp + 8]
0030212f  57                             push edi
00302130  bf60001000                     mov edi, 0x100060
00302135  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00302137  e8b3ffffff                     call 0x3020ef
0030213c  833dc400100000                 cmp dword ptr [0x1000c4], 0
00302143  750a                           jne 0x30214f
00302145  c705c4001000ffffffff           mov dword ptr [0x1000c4], 0xffffffff
0030214f  833dc800100000                 cmp dword ptr [0x1000c8], 0
00302156  750a                           jne 0x302162
00302158  c705c8001000ffffffff           mov dword ptr [0x1000c8], 0xffffffff
00302162  833dcc00100000                 cmp dword ptr [0x1000cc], 0
00302169  750a                           jne 0x302175
0030216b  c705cc001000ffffffff           mov dword ptr [0x1000cc], 0xffffffff
00302175  833dd000100000                 cmp dword ptr [0x1000d0], 0
0030217c  750a                           jne 0x302188
0030217e  c705d0001000ffffffff           mov dword ptr [0x1000d0], 0xffffffff
00302188  833dd400100000                 cmp dword ptr [0x1000d4], 0
0030218f  750a                           jne 0x30219b
00302191  c705d4001000ffffffff           mov dword ptr [0x1000d4], 0xffffffff
0030219b  833dd800100000                 cmp dword ptr [0x1000d8], 0
003021a2  750a                           jne 0x3021ae
003021a4  c705d8001000ffffffff           mov dword ptr [0x1000d8], 0xffffffff
003021ae  5f                             pop edi
003021af  5e                             pop esi
003021b0  c20400                         ret 4
003021b3  55                             push ebp
003021b4  8bec                           mov ebp, esp
003021b6  83ec08                         sub esp, 8
003021b9  53                             push ebx
003021ba  8d45fc                         lea eax, [ebp - 4]
003021bd  56                             push esi
003021be  33db                           xor ebx, ebx
003021c0  57                             push edi
003021c1  8b7510                         mov esi, dword ptr [ebp + 0x10]
003021c4  50                             push eax
003021c5  53                             push ebx
003021c6  53                             push ebx
003021c7  53                             push ebx
003021c8  56                             push esi
003021c9  ff750c                         push dword ptr [ebp + 0xc]
003021cc  e8a3deefff                     call 0x200074
003021d1  83c418                         add esp, 0x18
003021d4  85c0                           test eax, eax
003021d6  754f                           jne 0x302227
003021d8  6800020000                     push 0x200
003021dd  ff75fc                         push dword ptr [ebp - 4]
003021e0  e81bdeefff                     call 0x200000
003021e5  83c408                         add esp, 8
003021e8  8bf8                           mov edi, eax
003021ea  85ff                           test edi, edi
003021ec  7439                           je 0x302227
003021ee  8d45fc                         lea eax, [ebp - 4]
003021f1  8d4df8                         lea ecx, [ebp - 8]
003021f4  50                             push eax
003021f5  57                             push edi
003021f6  51                             push ecx
003021f7  53                             push ebx
003021f8  56                             push esi
003021f9  ff750c                         push dword ptr [ebp + 0xc]
003021fc  e873deefff                     call 0x200074
00302201  83c418                         add esp, 0x18
00302204  85c0                           test eax, eax
00302206  7514                           jne 0x30221c
00302208  ff75fc                         push dword ptr [ebp - 4]
0030220b  57                             push edi
0030220c  ff75f8                         push dword ptr [ebp - 8]
0030220f  53                             push ebx
00302210  56                             push esi
00302211  ff7508                         push dword ptr [ebp + 8]
00302214  e86bdeefff                     call 0x200084
00302219  83c418                         add esp, 0x18
0030221c  6a00                           push 0
0030221e  57                             push edi
0030221f  e8e4ddefff                     call 0x200008
00302224  83c408                         add esp, 8
00302227  5f                             pop edi
00302228  5e                             pop esi
00302229  5b                             pop ebx
0030222a  8be5                           mov esp, ebp
0030222c  5d                             pop ebp
0030222d  c3                             ret 
0030222e  55                             push ebp
0030222f  8bec                           mov ebp, esp
00302231  83ec20                         sub esp, 0x20
00302234  53                             push ebx
00302235  8d45e4                         lea eax, [ebp - 0x1c]
00302238  56                             push esi
00302239  8d4df4                         lea ecx, [ebp - 0xc]
0030223c  57                             push edi
0030223d  33f6                           xor esi, esi
0030223f  56                             push esi
00302240  8d55f8                         lea edx, [ebp - 8]
00302243  56                             push esi
00302244  50                             push eax
00302245  51                             push ecx
00302246  52                             push edx
00302247  56                             push esi
00302248  56                             push esi
00302249  56                             push esi
0030224a  56                             push esi
0030224b  56                             push esi
0030224c  56                             push esi
0030224d  ff750c                         push dword ptr [ebp + 0xc]
00302250  e857deefff                     call 0x2000ac
00302255  83c430                         add esp, 0x30
00302258  8bf8                           mov edi, eax
0030225a  85ff                           test edi, edi
0030225c  0f85cb010000                   jne 0x30242d
00302262  837df800                       cmp dword ptr [ebp - 8], 0
00302266  0f84c9000000                   je 0x302335
0030226c  6800020000                     push 0x200
00302271  ff45f4                         inc dword ptr [ebp - 0xc]
00302274  ff75f4                         push dword ptr [ebp - 0xc]
00302277  e884ddefff                     call 0x200000
0030227c  83c408                         add esp, 8
0030227f  8bd8                           mov ebx, eax
00302281  85db                           test ebx, ebx
00302283  750a                           jne 0x30228f
00302285  b80e000000                     mov eax, 0xe
0030228a  e99e010000                     jmp 0x30242d
0030228f  6800020000                     push 0x200
00302294  ff75e4                         push dword ptr [ebp - 0x1c]
00302297  e864ddefff                     call 0x200000
0030229c  83c408                         add esp, 8
0030229f  8945fc                         mov dword ptr [ebp - 4], eax
003022a2  85c0                           test eax, eax
003022a4  7515                           jne 0x3022bb
003022a6  6a00                           push 0
003022a8  53                             push ebx
003022a9  e85addefff                     call 0x200008
003022ae  83c408                         add esp, 8
003022b1  b80e000000                     mov eax, 0xe
003022b6  e972010000                     jmp 0x30242d
003022bb  33f6                           xor esi, esi
003022bd  3975f8                         cmp dword ptr [ebp - 8], esi
003022c0  7653                           jbe 0x302315
003022c2  8b45e4                         mov eax, dword ptr [ebp - 0x1c]
003022c5  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
003022c8  8945e8                         mov dword ptr [ebp - 0x18], eax
003022cb  894dec                         mov dword ptr [ebp - 0x14], ecx
003022ce  8d45e8                         lea eax, [ebp - 0x18]
003022d1  8d4de0                         lea ecx, [ebp - 0x20]
003022d4  50                             push eax
003022d5  8d45ec                         lea eax, [ebp - 0x14]
003022d8  ff75fc                         push dword ptr [ebp - 4]
003022db  51                             push ecx
003022dc  6a00                           push 0
003022de  50                             push eax
003022df  53                             push ebx
003022e0  56                             push esi
003022e1  ff750c                         push dword ptr [ebp + 0xc]
003022e4  e8cbddefff                     call 0x2000b4
003022e9  83c420                         add esp, 0x20
003022ec  8bf8                           mov edi, eax
003022ee  85ff                           test edi, edi
003022f0  7523                           jne 0x302315
003022f2  ff75e8                         push dword ptr [ebp - 0x18]
003022f5  ff75fc                         push dword ptr [ebp - 4]
003022f8  ff75e0                         push dword ptr [ebp - 0x20]
003022fb  6a00                           push 0
003022fd  53                             push ebx
003022fe  ff7508                         push dword ptr [ebp + 8]
00302301  e87eddefff                     call 0x200084
00302306  83c418                         add esp, 0x18
00302309  8bf8                           mov edi, eax
0030230b  85ff                           test edi, edi
0030230d  7506                           jne 0x302315
0030230f  46                             inc esi
00302310  3975f8                         cmp dword ptr [ebp - 8], esi
00302313  77ad                           ja 0x3022c2
00302315  6a00                           push 0
00302317  53                             push ebx
00302318  e8ebdcefff                     call 0x200008
0030231d  83c408                         add esp, 8
00302320  6a00                           push 0
00302322  ff75fc                         push dword ptr [ebp - 4]
00302325  e8dedcefff                     call 0x200008
0030232a  83c408                         add esp, 8
0030232d  85ff                           test edi, edi
0030232f  0f85f6000000                   jne 0x30242b
00302335  33f6                           xor esi, esi
00302337  8d45f4                         lea eax, [ebp - 0xc]
0030233a  56                             push esi
0030233b  56                             push esi
0030233c  56                             push esi
0030233d  8d4df8                         lea ecx, [ebp - 8]
00302340  56                             push esi
00302341  56                             push esi
00302342  56                             push esi
00302343  50                             push eax
00302344  51                             push ecx
00302345  56                             push esi
00302346  56                             push esi
00302347  56                             push esi
00302348  ff750c                         push dword ptr [ebp + 0xc]
0030234b  e85cddefff                     call 0x2000ac
00302350  83c430                         add esp, 0x30
00302353  8bf8                           mov edi, eax
00302355  85ff                           test edi, edi
00302357  0f85d0000000                   jne 0x30242d
0030235d  837df800                       cmp dword ptr [ebp - 8], 0
00302361  0f84c4000000                   je 0x30242b
00302367  6800020000                     push 0x200
0030236c  ff45f4                         inc dword ptr [ebp - 0xc]
0030236f  ff75f4                         push dword ptr [ebp - 0xc]
00302372  e889dcefff                     call 0x200000
00302377  83c408                         add esp, 8
0030237a  8bf0                           mov esi, eax
0030237c  85f6                           test esi, esi
0030237e  750a                           jne 0x30238a
00302380  b80e000000                     mov eax, 0xe
00302385  e9a3000000                     jmp 0x30242d
0030238a  33db                           xor ebx, ebx
0030238c  395df8                         cmp dword ptr [ebp - 8], ebx
0030238f  0f868b000000                   jbe 0x302420
00302395  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00302398  50                             push eax
00302399  8945ec                         mov dword ptr [ebp - 0x14], eax
0030239c  56                             push esi
0030239d  53                             push ebx
0030239e  ff750c                         push dword ptr [ebp + 0xc]
003023a1  e8fedcefff                     call 0x2000a4
003023a6  83c410                         add esp, 0x10
003023a9  8bf8                           mov edi, eax
003023ab  85ff                           test edi, edi
003023ad  7571                           jne 0x302420
003023af  8d45fc                         lea eax, [ebp - 4]
003023b2  50                             push eax
003023b3  56                             push esi
003023b4  ff7508                         push dword ptr [ebp + 8]
003023b7  e8e0dcefff                     call 0x20009c
003023bc  83c40c                         add esp, 0xc
003023bf  8bf8                           mov edi, eax
003023c1  85ff                           test edi, edi
003023c3  755b                           jne 0x302420
003023c5  8d45f0                         lea eax, [ebp - 0x10]
003023c8  50                             push eax
003023c9  56                             push esi
003023ca  ff750c                         push dword ptr [ebp + 0xc]
003023cd  e8c2dcefff                     call 0x200094
003023d2  83c40c                         add esp, 0xc
003023d5  8bf8                           mov edi, eax
003023d7  85ff                           test edi, edi
003023d9  753a                           jne 0x302415
003023db  ff75f0                         push dword ptr [ebp - 0x10]
003023de  ff75fc                         push dword ptr [ebp - 4]
003023e1  e848feffff                     call 0x30222e
003023e6  83c408                         add esp, 8
003023e9  8bf8                           mov edi, eax
003023eb  85ff                           test edi, edi
003023ed  ff75f0                         push dword ptr [ebp - 0x10]
003023f0  751b                           jne 0x30240d
003023f2  43                             inc ebx
003023f3  e894dcefff                     call 0x20008c
003023f8  83c404                         add esp, 4
003023fb  ff75fc                         push dword ptr [ebp - 4]
003023fe  e889dcefff                     call 0x20008c
00302403  83c404                         add esp, 4
00302406  395df8                         cmp dword ptr [ebp - 8], ebx
00302409  778a                           ja 0x302395
0030240b  eb13                           jmp 0x302420
0030240d  e87adcefff                     call 0x20008c
00302412  83c404                         add esp, 4
00302415  ff75fc                         push dword ptr [ebp - 4]
00302418  e86fdcefff                     call 0x20008c
0030241d  83c404                         add esp, 4
00302420  6a00                           push 0
00302422  56                             push esi
00302423  e8e0dbefff                     call 0x200008
00302428  83c408                         add esp, 8
0030242b  8bc7                           mov eax, edi
0030242d  5f                             pop edi
0030242e  5e                             pop esi
0030242f  5b                             pop ebx
00302430  8be5                           mov esp, ebp
00302432  5d                             pop ebp
00302433  c3                             ret 
00302434  55                             push ebp
00302435  8bec                           mov ebp, esp
00302437  83ec0c                         sub esp, 0xc
0030243a  53                             push ebx
0030243b  56                             push esi
0030243c  57                             push edi
0030243d  33db                           xor ebx, ebx
0030243f  8b750c                         mov esi, dword ptr [ebp + 0xc]
00302442  8b7d14                         mov edi, dword ptr [ebp + 0x14]
00302445  6800010000                     push 0x100
0030244a  ff7510                         push dword ptr [ebp + 0x10]
0030244d  53                             push ebx
0030244e  ff7508                         push dword ptr [ebp + 8]
00302451  e84edcefff                     call 0x2000a4
00302456  83c410                         add esp, 0x10
00302459  85c0                           test eax, eax
0030245b  754d                           jne 0x3024aa
0030245d  57                             push edi
0030245e  ff7510                         push dword ptr [ebp + 0x10]
00302461  ff7508                         push dword ptr [ebp + 8]
00302464  e82bdcefff                     call 0x200094
00302469  83c40c                         add esp, 0xc
0030246c  85c0                           test eax, eax
0030246e  7537                           jne 0x3024a7
00302470  8d45f8                         lea eax, [ebp - 8]
00302473  8d4dfc                         lea ecx, [ebp - 4]
00302476  50                             push eax
00302477  8d55f4                         lea edx, [ebp - 0xc]
0030247a  c745f804000000                 mov dword ptr [ebp - 8], 4
00302481  51                             push ecx
00302482  52                             push edx
00302483  6a00                           push 0
00302485  6818024000                     push 0x400218
0030248a  ff37                           push dword ptr [edi]
0030248c  e8e3dbefff                     call 0x200074
00302491  83c418                         add esp, 0x18
00302494  85c0                           test eax, eax
00302496  7505                           jne 0x30249d
00302498  3975fc                         cmp dword ptr [ebp - 4], esi
0030249b  740d                           je 0x3024aa
0030249d  ff37                           push dword ptr [edi]
0030249f  e8e8dbefff                     call 0x20008c
003024a4  83c404                         add esp, 4
003024a7  43                             inc ebx
003024a8  eb9b                           jmp 0x302445
003024aa  5f                             pop edi
003024ab  5e                             pop esi
003024ac  5b                             pop ebx
003024ad  8be5                           mov esp, ebp
003024af  5d                             pop ebp
003024b0  c3                             ret 
003024b1  55                             push ebp
003024b2  8bec                           mov ebp, esp
003024b4  81ec98020000                   sub esp, 0x298
003024ba  833d1c01400000                 cmp dword ptr [0x40011c], 0
003024c1  53                             push ebx
003024c2  56                             push esi
003024c3  57                             push edi
003024c4  741b                           je 0x3024e1
003024c6  ff7508                         push dword ptr [ebp + 8]
003024c9  a11c014000                     mov eax, dword ptr [0x40011c]
003024ce  50                             push eax
003024cf  6802000080                     push 0x80000002
003024d4  e8bbdbefff                     call 0x200094
003024d9  83c40c                         add esp, 0xc
003024dc  e96d040000                     jmp 0x30294e
003024e1  33c9                           xor ecx, ecx
003024e3  390d24014000                   cmp dword ptr [0x400124], ecx
003024e9  7417                           je 0x302502
003024eb  83f90a                         cmp ecx, 0xa
003024ee  7d12                           jge 0x302502
003024f0  33c0                           xor eax, eax
003024f2  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0161, operand=61010100
003024f8  41                             inc ecx
003024f9  833d2401400000                 cmp dword ptr [0x400124], 0
00302500  75e9                           jne 0x3024eb
00302502  833d2401400000                 cmp dword ptr [0x400124], 0
00302509  740a                           je 0x302515
0030250b  b8f3030000                     mov eax, 0x3f3
00302510  e939040000                     jmp 0x30294e
00302515  833d2801400000                 cmp dword ptr [0x400128], 0
0030251c  750a                           jne 0x302528
0030251e  b8f3030000                     mov eax, 0x3f3
00302523  e926040000                     jmp 0x30294e
00302528  8d45e8                         lea eax, [ebp - 0x18]
0030252b  50                             push eax
0030252c  6874024000                     push 0x400274
00302531  6802000080                     push 0x80000002
00302536  e859dbefff                     call 0x200094
0030253b  83c40c                         add esp, 0xc
0030253e  8945fc                         mov dword ptr [ebp - 4], eax
00302541  85c0                           test eax, eax
00302543  0f8502040000                   jne 0x30294b
00302549  8b3528014000                   mov esi, dword ptr [0x400128]
0030254f  bff3030000                     mov edi, 0x3f3
00302554  85f6                           test esi, esi
00302556  7429                           je 0x302581
00302558  8d45f8                         lea eax, [ebp - 8]
0030255b  8d8d6cfeffff                   lea ecx, [ebp - 0x194]
00302561  50                             push eax
00302562  51                             push ecx
00302563  ff7604                         push dword ptr [esi + 4]
00302566  ff75e8                         push dword ptr [ebp - 0x18]
00302569  e8c6feffff                     call 0x302434
0030256e  83c410                         add esp, 0x10
00302571  8bf8                           mov edi, eax
00302573  81fff3030000                   cmp edi, 0x3f3
00302579  7506                           jne 0x302581
0030257b  8b36                           mov esi, dword ptr [esi]
0030257d  85f6                           test esi, esi
0030257f  75d7                           jne 0x302558
00302581  85ff                           test edi, edi
00302583  7412                           je 0x302597
00302585  ff75e8                         push dword ptr [ebp - 0x18]
00302588  e8ffdaefff                     call 0x20008c
0030258d  83c404                         add esp, 4
00302590  8bc7                           mov eax, edi
00302592  e9b7030000                     jmp 0x30294e
00302597  f6052801400000                 test byte ptr [0x400128], 0
0030259e  8b5d08                         mov ebx, dword ptr [ebp + 8]
003025a1  53                             push ebx
003025a2  6800014000                     push 0x400100
003025a7  ff75f8                         push dword ptr [ebp - 8]
003025aa  e8e5daefff                     call 0x200094
003025af  83c40c                         add esp, 0xc
003025b2  8945fc                         mov dword ptr [ebp - 4], eax
003025b5  85c0                           test eax, eax
003025b7  0f844e010000                   je 0x30270b
003025bd  8b36                           mov esi, dword ptr [esi]
003025bf  85f6                           test esi, esi
003025c1  0f8444010000                   je 0x30270b
003025c7  8d45ec                         lea eax, [ebp - 0x14]
003025ca  8d8d6cfeffff                   lea ecx, [ebp - 0x194]
003025d0  50                             push eax
003025d1  51                             push ecx
003025d2  ff7604                         push dword ptr [esi + 4]
003025d5  ff75e8                         push dword ptr [ebp - 0x18]
003025d8  e857feffff                     call 0x302434
003025dd  83c410                         add esp, 0x10
003025e0  85c0                           test eax, eax
003025e2  7518                           jne 0x3025fc
003025e4  8d45f0                         lea eax, [ebp - 0x10]
003025e7  50                             push eax
003025e8  6800014000                     push 0x400100
003025ed  ff75ec                         push dword ptr [ebp - 0x14]
003025f0  e89fdaefff                     call 0x200094
003025f5  83c40c                         add esp, 0xc
003025f8  85c0                           test eax, eax
003025fa  7406                           je 0x302602
003025fc  8b36                           mov esi, dword ptr [esi]
003025fe  85f6                           test esi, esi
00302600  75c5                           jne 0x3025c7
00302602  85f6                           test esi, esi
00302604  0f8401010000                   je 0x30270b
0030260a  53                             push ebx
0030260b  6800014000                     push 0x400100
00302610  ff75f8                         push dword ptr [ebp - 8]
00302613  e884daefff                     call 0x20009c
00302618  83c40c                         add esp, 0xc
0030261b  85c0                           test eax, eax
0030261d  ff75f0                         push dword ptr [ebp - 0x10]
00302620  0f85d2000000                   jne 0x3026f8
00302626  ff33                           push dword ptr [ebx]
00302628  e801fcffff                     call 0x30222e
0030262d  83c408                         add esp, 8
00302630  8945fc                         mov dword ptr [ebp - 4], eax
00302633  ff75f0                         push dword ptr [ebp - 0x10]
00302636  e851daefff                     call 0x20008c
0030263b  83c404                         add esp, 4
0030263e  837dfc00                       cmp dword ptr [ebp - 4], 0
00302642  0f8598000000                   jne 0x3026e0
00302648  8d45f0                         lea eax, [ebp - 0x10]
0030264b  beb0004000                     mov esi, 0x4000b0
00302650  50                             push eax
00302651  56                             push esi
00302652  ff75ec                         push dword ptr [ebp - 0x14]
00302655  e83adaefff                     call 0x200094
0030265a  83c40c                         add esp, 0xc
0030265d  85c0                           test eax, eax
0030265f  0f859b000000                   jne 0x302700
00302665  8d45e4                         lea eax, [ebp - 0x1c]
00302668  50                             push eax
00302669  56                             push esi
0030266a  ff75f8                         push dword ptr [ebp - 8]
0030266d  e82adaefff                     call 0x20009c
00302672  83c40c                         add esp, 0xc
00302675  85c0                           test eax, eax
00302677  ff75f0                         push dword ptr [ebp - 0x10]
0030267a  757c                           jne 0x3026f8
0030267c  ff75e4                         push dword ptr [ebp - 0x1c]
0030267f  e8aafbffff                     call 0x30222e
00302684  83c408                         add esp, 8
00302687  8945fc                         mov dword ptr [ebp - 4], eax
0030268a  ff75e4                         push dword ptr [ebp - 0x1c]
0030268d  e8fad9efff                     call 0x20008c
00302692  83c404                         add esp, 4
00302695  ff75f0                         push dword ptr [ebp - 0x10]
00302698  e8efd9efff                     call 0x20008c
0030269d  83c404                         add esp, 4
003026a0  837dfc00                       cmp dword ptr [ebp - 4], 0
003026a4  7528                           jne 0x3026ce
003026a6  6860024000                     push 0x400260
003026ab  ff75ec                         push dword ptr [ebp - 0x14]
003026ae  ff75f8                         push dword ptr [ebp - 8]
003026b1  e8fdfaffff                     call 0x3021b3
003026b6  83c40c                         add esp, 0xc
003026b9  6850024000                     push 0x400250
003026be  ff75ec                         push dword ptr [ebp - 0x14]
003026c1  ff75f8                         push dword ptr [ebp - 8]
003026c4  e8eafaffff                     call 0x3021b3
003026c9  83c40c                         add esp, 0xc
003026cc  eb32                           jmp 0x302700
003026ce  68b0004000                     push 0x4000b0
003026d3  ff75f8                         push dword ptr [ebp - 8]
003026d6  e8e9d9efff                     call 0x2000c4
003026db  83c408                         add esp, 8
003026de  eb20                           jmp 0x302700
003026e0  6800014000                     push 0x400100
003026e5  ff75f8                         push dword ptr [ebp - 8]
003026e8  e8d7d9efff                     call 0x2000c4
003026ed  83c408                         add esp, 8
003026f0  c70300000000                   mov dword ptr [ebx], 0
003026f6  eb08                           jmp 0x302700
003026f8  e88fd9efff                     call 0x20008c
003026fd  83c404                         add esp, 4
00302700  ff75ec                         push dword ptr [ebp - 0x14]
00302703  e884d9efff                     call 0x20008c
00302708  83c404                         add esp, 4
0030270b  833b00                         cmp dword ptr [ebx], 0
0030270e  0f8421020000                   je 0x302935
00302714  8dbd6cfeffff                   lea edi, [ebp - 0x194]
0030271a  b9ffffffff                     mov ecx, 0xffffffff
0030271f  2bc0                           sub eax, eax
00302721  6800020000                     push 0x200
00302726  f2ae                           repne scasb al, byte ptr es:[edi]
00302728  f7d1                           not ecx
0030272a  83c138                         add ecx, 0x38
0030272d  51                             push ecx
0030272e  894df4                         mov dword ptr [ebp - 0xc], ecx
00302731  e8cad8efff                     call 0x200000
00302736  83c408                         add esp, 8
00302739  a318014000                     mov dword ptr [0x400118], eax
0030273e  85c0                           test eax, eax
00302740  0f84d7000000                   je 0x30281d
00302746  bf70004000                     mov edi, 0x400070
0030274b  b9ffffffff                     mov ecx, 0xffffffff
00302750  2bc0                           sub eax, eax
00302752  f2ae                           repne scasb al, byte ptr es:[edi]
00302754  f7d1                           not ecx
00302756  2bf9                           sub edi, ecx
00302758  8bc1                           mov eax, ecx
0030275a  c1e902                         shr ecx, 2
0030275d  8bf7                           mov esi, edi
0030275f  8b3d18014000                   mov edi, dword ptr [0x400118]
00302765  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00302767  8bc8                           mov ecx, eax
00302769  83e103                         and ecx, 3
0030276c  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
0030276e  8dbd6cfeffff                   lea edi, [ebp - 0x194]
00302774  b9ffffffff                     mov ecx, 0xffffffff
00302779  2bc0                           sub eax, eax
0030277b  f2ae                           repne scasb al, byte ptr es:[edi]
0030277d  f7d1                           not ecx
0030277f  2bf9                           sub edi, ecx
00302781  8bd1                           mov edx, ecx
00302783  c1e902                         shr ecx, 2
00302786  8bf7                           mov esi, edi
00302788  8b3d18014000                   mov edi, dword ptr [0x400118]
0030278e  83c739                         add edi, 0x39
00302791  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00302793  8bca                           mov ecx, edx
00302795  6800020000                     push 0x200
0030279a  83e103                         and ecx, 3
0030279d  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
0030279f  8b45f4                         mov eax, dword ptr [ebp - 0xc]
003027a2  83c019                         add eax, 0x19
003027a5  50                             push eax
003027a6  e855d8efff                     call 0x200000
003027ab  83c408                         add esp, 8
003027ae  a31c014000                     mov dword ptr [0x40011c], eax
003027b3  85c0                           test eax, eax
003027b5  7466                           je 0x30281d
003027b7  8b3d18014000                   mov edi, dword ptr [0x400118]
003027bd  b9ffffffff                     mov ecx, 0xffffffff
003027c2  2bc0                           sub eax, eax
003027c4  f2ae                           repne scasb al, byte ptr es:[edi]
003027c6  f7d1                           not ecx
003027c8  2bf9                           sub edi, ecx
003027ca  8bc1                           mov eax, ecx
003027cc  c1e902                         shr ecx, 2
003027cf  8bf7                           mov esi, edi
003027d1  8b3d1c014000                   mov edi, dword ptr [0x40011c]
003027d7  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
003027d9  8bc8                           mov ecx, eax
003027db  83e103                         and ecx, 3
003027de  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
003027e0  8b151c014000                   mov edx, dword ptr [0x40011c]
003027e6  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
003027e9  bf00014000                     mov edi, 0x400100
003027ee  2bc0                           sub eax, eax
003027f0  c6040a5c                       mov byte ptr [edx + ecx], 0x5c
003027f4  b9ffffffff                     mov ecx, 0xffffffff
003027f9  f2ae                           repne scasb al, byte ptr es:[edi]
003027fb  a11c014000                     mov eax, dword ptr [0x40011c]
00302800  8b55f4                         mov edx, dword ptr [ebp - 0xc]
00302803  f7d1                           not ecx
00302805  2bf9                           sub edi, ecx
00302807  894ddc                         mov dword ptr [ebp - 0x24], ecx
0030280a  c1e902                         shr ecx, 2
0030280d  8bf7                           mov esi, edi
0030280f  8d7c1001                       lea edi, [eax + edx + 1]
00302813  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00302815  8b4ddc                         mov ecx, dword ptr [ebp - 0x24]
00302818  83e103                         and ecx, 3
0030281b  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
0030281d  33f6                           xor esi, esi
0030281f  46                             inc esi
00302820  8d8568fdffff                   lea eax, [ebp - 0x298]
00302826  56                             push esi
00302827  68dc014000                     push 0x4001dc
0030282c  50                             push eax
0030282d  e84ad8efff                     call 0x20007c
00302832  83c40c                         add esp, 0xc
00302835  8d45f4                         lea eax, [ebp - 0xc]
00302838  8d8d6cffffff                   lea ecx, [ebp - 0x94]
0030283e  8d55e0                         lea edx, [ebp - 0x20]
00302841  c745f470000000                 mov dword ptr [ebp - 0xc], 0x70
00302848  50                             push eax
00302849  51                             push ecx
0030284a  52                             push edx
0030284b  8d8568fdffff                   lea eax, [ebp - 0x298]
00302851  6a00                           push 0
00302853  50                             push eax
00302854  ff33                           push dword ptr [ebx]
00302856  e819d8efff                     call 0x200074
0030285b  83c418                         add esp, 0x18
0030285e  85c0                           test eax, eax
00302860  0f85c6000000                   jne 0x30292c
00302866  f6856fffffff10                 test byte ptr [ebp - 0x91], 0x10
0030286d  0f84b9000000                   je 0x30292c
00302873  f68574ffffff08                 test byte ptr [ebp - 0x8c], 8
0030287a  0f8485000000                   je 0x302905
00302880  8d8568fdffff                   lea eax, [ebp - 0x298]
00302886  50                             push eax
00302887  ff33                           push dword ptr [ebx]
00302889  e82ed8efff                     call 0x2000bc
0030288e  83c408                         add esp, 8
00302891  8d8d68fdffff                   lea ecx, [ebp - 0x298]
00302897  56                             push esi
00302898  68f4014000                     push 0x4001f4
0030289d  51                             push ecx
0030289e  e8d9d7efff                     call 0x20007c
003028a3  83c40c                         add esp, 0xc
003028a6  8d8568fdffff                   lea eax, [ebp - 0x298]
003028ac  50                             push eax
003028ad  ff33                           push dword ptr [ebx]
003028af  e808d8efff                     call 0x2000bc
003028b4  83c408                         add esp, 8
003028b7  8d8d68fdffff                   lea ecx, [ebp - 0x298]
003028bd  56                             push esi
003028be  683c024000                     push 0x40023c
003028c3  51                             push ecx
003028c4  e8b3d7efff                     call 0x20007c
003028c9  83c40c                         add esp, 0xc
003028cc  8d8568fdffff                   lea eax, [ebp - 0x298]
003028d2  50                             push eax
003028d3  ff33                           push dword ptr [ebx]
003028d5  e8e2d7efff                     call 0x2000bc
003028da  83c408                         add esp, 8
003028dd  8d8d68fdffff                   lea ecx, [ebp - 0x298]
003028e3  56                             push esi
003028e4  6820024000                     push 0x400220
003028e9  51                             push ecx
003028ea  e88dd7efff                     call 0x20007c
003028ef  83c40c                         add esp, 0xc
003028f2  8d8568fdffff                   lea eax, [ebp - 0x298]
003028f8  50                             push eax
003028f9  ff33                           push dword ptr [ebx]
003028fb  e8bcd7efff                     call 0x2000bc
00302900  83c408                         add esp, 8
00302903  eb27                           jmp 0x30292c
00302905  8d8d6cffffff                   lea ecx, [ebp - 0x94]
0030290b  8d8568fdffff                   lea eax, [ebp - 0x298]
00302911  ff75f4                         push dword ptr [ebp - 0xc]
00302914  51                             push ecx
00302915  ff75e0                         push dword ptr [ebp - 0x20]
00302918  6a00                           push 0
0030291a  808d74ffffff08                 or byte ptr [ebp - 0x8c], 8
00302921  50                             push eax
00302922  ff33                           push dword ptr [ebx]
00302924  e85bd7efff                     call 0x200084
00302929  83c418                         add esp, 0x18
0030292c  83fe10                         cmp esi, 0x10
0030292f  0f8ceafeffff                   jl 0x30281f
00302935  ff75f8                         push dword ptr [ebp - 8]
00302938  e84fd7efff                     call 0x20008c
0030293d  83c404                         add esp, 4
00302940  ff75e8                         push dword ptr [ebp - 0x18]
00302943  e844d7efff                     call 0x20008c
00302948  83c404                         add esp, 4
0030294b  8b45fc                         mov eax, dword ptr [ebp - 4]
0030294e  5f                             pop edi
0030294f  5e                             pop esi
00302950  5b                             pop ebx
00302951  8be5                           mov esp, ebp
00302953  5d                             pop ebp
00302954  c3                             ret 
00302955  55                             push ebp
00302956  8bec                           mov ebp, esp
00302958  83ec18                         sub esp, 0x18
0030295b  c745e818000000                 mov dword ptr [ebp - 0x18], 0x18
00302962  c745ec02000000                 mov dword ptr [ebp - 0x14], 2
00302969  53                             push ebx
0030296a  56                             push esi
0030296b  57                             push edi
0030296c  be0f000000                     mov esi, 0xf
00302971  bf28101000                     mov edi, 0x101028
00302976  8b07                           mov eax, dword ptr [edi]
00302978  a900000080                     test eax, 0x80000000
0030297d  7436                           je 0x3029b5
0030297f  a880                           test al, 0x80
00302981  7429                           je 0x3029ac
00302983  8b4f08                         mov ecx, dword ptr [edi + 8]
00302986  8b01                           mov eax, dword ptr [ecx]
00302988  83c104                         add ecx, 4
0030298b  8945f0                         mov dword ptr [ebp - 0x10], eax
0030298e  8b5120                         mov edx, dword ptr [ecx + 0x20]
00302991  8955f4                         mov dword ptr [ebp - 0xc], edx
00302994  8b5104                         mov edx, dword ptr [ecx + 4]
00302997  8b01                           mov eax, dword ptr [ecx]
00302999  8d4de8                         lea ecx, [ebp - 0x18]
0030299c  51                             push ecx
0030299d  8945f8                         mov dword ptr [ebp - 8], eax
003029a0  56                             push esi
003029a1  8b470c                         mov eax, dword ptr [edi + 0xc]
003029a4  8955fc                         mov dword ptr [ebp - 4], edx
003029a7  ff5008                         call dword ptr [eax + 8]
003029aa  eb09                           jmp 0x3029b5
003029ac  6a00                           push 0
003029ae  8b470c                         mov eax, dword ptr [edi + 0xc]
003029b1  56                             push esi
003029b2  ff500c                         call dword ptr [eax + 0xc]
003029b5  f6470340                       test byte ptr [edi + 3], 0x40
003029b9  740b                           je 0x3029c6
003029bb  6a01                           push 1
003029bd  57                             push edi
003029be  e8dce7ffff                     call 0x30119f
003029c3  83c408                         add esp, 8
003029c6  83ef18                         sub edi, 0x18
003029c9  4e                             dec esi
003029ca  81ffc00e1000                   cmp edi, 0x100ec0
003029d0  73a4                           jae 0x302976
003029d2  e83be8ffff                     call 0x301212
003029d7  833d2801400000                 cmp dword ptr [0x400128], 0
003029de  7457                           je 0x302a37
003029e0  33ff                           xor edi, edi
003029e2  8b3528014000                   mov esi, dword ptr [0x400128]
003029e8  8b06                           mov eax, dword ptr [esi]
003029ea  a328014000                     mov dword ptr [0x400128], eax
003029ef  8b460c                         mov eax, dword ptr [esi + 0xc]
003029f2  83f8ff                         cmp eax, -1
003029f5  7438                           je 0x302a2f
003029f7  85c0                           test eax, eax
003029f9  7409                           je 0x302a04
003029fb  50                             push eax
003029fc  e8cbd6efff                     call 0x2000cc
00302a01  83c404                         add esp, 4
00302a04  8d5e08                         lea ebx, [esi + 8]
00302a07  853d28014000                   test dword ptr [0x400128], edi
00302a0d  393b                           cmp dword ptr [ebx], edi
00302a0f  7414                           je 0x302a25
00302a11  8b03                           mov eax, dword ptr [ebx]
00302a13  57                             push edi
00302a14  50                             push eax
00302a15  8b08                           mov ecx, dword ptr [eax]
00302a17  890b                           mov dword ptr [ebx], ecx
00302a19  e8ead5efff                     call 0x200008
00302a1e  83c408                         add esp, 8
00302a21  393b                           cmp dword ptr [ebx], edi
00302a23  75ec                           jne 0x302a11
00302a25  57                             push edi
00302a26  56                             push esi
00302a27  e8dcd5efff                     call 0x200008
00302a2c  83c408                         add esp, 8
00302a2f  393d28014000                   cmp dword ptr [0x400128], edi
00302a35  75ab                           jne 0x3029e2
00302a37  33f6                           xor esi, esi
00302a39  393520014000                   cmp dword ptr [0x400120], esi
00302a3f  7415                           je 0x302a56
00302a41  56                             push esi
00302a42  a120014000                     mov eax, dword ptr [0x400120]
00302a47  50                             push eax
00302a48  e8bbd5efff                     call 0x200008
00302a4d  83c408                         add esp, 8
00302a50  893520014000                   mov dword ptr [0x400120], esi
00302a56  33f6                           xor esi, esi
00302a58  39351c014000                   cmp dword ptr [0x40011c], esi
00302a5e  7415                           je 0x302a75
00302a60  56                             push esi
00302a61  a11c014000                     mov eax, dword ptr [0x40011c]
00302a66  50                             push eax
00302a67  e89cd5efff                     call 0x200008
00302a6c  83c408                         add esp, 8
00302a6f  89351c014000                   mov dword ptr [0x40011c], esi
00302a75  33f6                           xor esi, esi
00302a77  393518014000                   cmp dword ptr [0x400118], esi
00302a7d  7415                           je 0x302a94
00302a7f  56                             push esi
00302a80  a118014000                     mov eax, dword ptr [0x400118]
00302a85  50                             push eax
00302a86  e87dd5efff                     call 0x200008
00302a8b  83c408                         add esp, 8
00302a8e  893518014000                   mov dword ptr [0x400118], esi
00302a94  5f                             pop edi
00302a95  5e                             pop esi
00302a96  5b                             pop ebx
00302a97  8be5                           mov esp, ebp
00302a99  5d                             pop ebp
00302a9a  c3                             ret 
00302a9b  8b442404                       mov eax, dword ptr [esp + 4]
00302a9f  53                             push ebx
00302aa0  8b4c240c                       mov ecx, dword ptr [esp + 0xc]
00302aa4  803800                         cmp byte ptr [eax], 0
00302aa7  742d                           je 0x302ad6
00302aa9  8a19                           mov bl, byte ptr [ecx]
00302aab  84db                           test bl, bl
00302aad  7427                           je 0x302ad6
00302aaf  8a10                           mov dl, byte ptr [eax]
00302ab1  80fa41                         cmp dl, 0x41
00302ab4  7c08                           jl 0x302abe
00302ab6  80fa5a                         cmp dl, 0x5a
00302ab9  7f03                           jg 0x302abe
00302abb  80c220                         add dl, 0x20
00302abe  80fb41                         cmp bl, 0x41
00302ac1  7c08                           jl 0x302acb
00302ac3  80fb5a                         cmp bl, 0x5a
00302ac6  7f03                           jg 0x302acb
00302ac8  80c320                         add bl, 0x20
00302acb  3ada                           cmp bl, dl
00302acd  7516                           jne 0x302ae5
00302acf  40                             inc eax
00302ad0  41                             inc ecx
00302ad1  803800                         cmp byte ptr [eax], 0
00302ad4  75d3                           jne 0x302aa9
00302ad6  803800                         cmp byte ptr [eax], 0
00302ad9  750a                           jne 0x302ae5
00302adb  b801000000                     mov eax, 1
00302ae0  803900                         cmp byte ptr [ecx], 0
00302ae3  7402                           je 0x302ae7
00302ae5  33c0                           xor eax, eax
00302ae7  5b                             pop ebx
00302ae8  c3                             ret 
00302ae9  55                             push ebp
00302aea  8bec                           mov ebp, esp
00302aec  83ec08                         sub esp, 8
00302aef  56                             push esi
00302af0  8d45fc                         lea eax, [ebp - 4]
00302af3  33f6                           xor esi, esi
00302af5  50                             push eax
00302af6  56                             push esi
00302af7  8975fc                         mov dword ptr [ebp - 4], esi
00302afa  56                             push esi
00302afb  56                             push esi
00302afc  ff7514                         push dword ptr [ebp + 0x14]
00302aff  ff750c                         push dword ptr [ebp + 0xc]
00302b02  e86dd5efff                     call 0x200074
00302b07  83c418                         add esp, 0x18
00302b0a  85c0                           test eax, eax
00302b0c  754a                           jne 0x302b58
00302b0e  6800020000                     push 0x200
00302b13  8b45fc                         mov eax, dword ptr [ebp - 4]
00302b16  03451c                         add eax, dword ptr [ebp + 0x1c]
00302b19  50                             push eax
00302b1a  e8e1d4efff                     call 0x200000
00302b1f  83c408                         add esp, 8
00302b22  8bf0                           mov esi, eax
00302b24  85f6                           test esi, esi
00302b26  7466                           je 0x302b8e
00302b28  8d45fc                         lea eax, [ebp - 4]
00302b2b  8d4df8                         lea ecx, [ebp - 8]
00302b2e  50                             push eax
00302b2f  56                             push esi
00302b30  51                             push ecx
00302b31  6a00                           push 0
00302b33  ff7514                         push dword ptr [ebp + 0x14]
00302b36  ff750c                         push dword ptr [ebp + 0xc]
00302b39  e836d5efff                     call 0x200074
00302b3e  83c418                         add esp, 0x18
00302b41  85c0                           test eax, eax
00302b43  7506                           jne 0x302b4b
00302b45  837df801                       cmp dword ptr [ebp - 8], 1
00302b49  740d                           je 0x302b58
00302b4b  6a00                           push 0
00302b4d  56                             push esi
00302b4e  33f6                           xor esi, esi
00302b50  e8b3d4efff                     call 0x200008
00302b55  83c408                         add esp, 8
00302b58  85f6                           test esi, esi
00302b5a  7432                           je 0x302b8e
00302b5c  ff751c                         push dword ptr [ebp + 0x1c]
00302b5f  8b45fc                         mov eax, dword ptr [ebp - 4]
00302b62  ff7518                         push dword ptr [ebp + 0x18]
00302b65  c64430ff5c                     mov byte ptr [eax + esi - 1], 0x5c
00302b6a  8b45fc                         mov eax, dword ptr [ebp - 4]
00302b6d  03c6                           add eax, esi
00302b6f  50                             push eax
00302b70  e85fd5efff                     call 0x2000d4
00302b75  83c40c                         add esp, 0xc
00302b78  56                             push esi
00302b79  e8a0d4ffff                     call 0x30001e
00302b7e  8b4d08                         mov ecx, dword ptr [ebp + 8]
00302b81  6a00                           push 0
00302b83  56                             push esi
00302b84  8901                           mov dword ptr [ecx], eax
00302b86  e87dd4efff                     call 0x200008
00302b8b  83c408                         add esp, 8
00302b8e  5e                             pop esi
00302b8f  8be5                           mov esp, ebp
00302b91  5d                             pop ebp
00302b92  c3                             ret 
00302b93  55                             push ebp
00302b94  8bec                           mov ebp, esp
00302b96  81ec10010000                   sub esp, 0x110
00302b9c  53                             push ebx
00302b9d  56                             push esi
00302b9e  57                             push edi
00302b9f  33db                           xor ebx, ebx
00302ba1  bf00010000                     mov edi, 0x100
00302ba6  53                             push ebx
00302ba7  8d45fc                         lea eax, [ebp - 4]
00302baa  8d8df0feffff                   lea ecx, [ebp - 0x110]
00302bb0  50                             push eax
00302bb1  897dfc                         mov dword ptr [ebp - 4], edi
00302bb4  51                             push ecx
00302bb5  889df0feffff                   mov byte ptr [ebp - 0x110], bl
00302bbb  6a01                           push 1
00302bbd  6854034000                     push 0x400354
00302bc2  53                             push ebx
00302bc3  ff7508                         push dword ptr [ebp + 8]
00302bc6  e811d5efff                     call 0x2000dc
00302bcb  83c41c                         add esp, 0x1c
00302bce  85c0                           test eax, eax
00302bd0  0f858e010000                   jne 0x302d64
00302bd6  8d45f8                         lea eax, [ebp - 8]
00302bd9  50                             push eax
00302bda  682c034000                     push 0x40032c
00302bdf  6802000080                     push 0x80000002
00302be4  e8abd4efff                     call 0x200094
00302be9  83c40c                         add esp, 0xc
00302bec  85c0                           test eax, eax
00302bee  0f8570010000                   jne 0x302d64
00302bf4  8d45f4                         lea eax, [ebp - 0xc]
00302bf7  8d8df0feffff                   lea ecx, [ebp - 0x110]
00302bfd  50                             push eax
00302bfe  51                             push ecx
00302bff  ff75f8                         push dword ptr [ebp - 8]
00302c02  e88dd4efff                     call 0x200094
00302c07  83c40c                         add esp, 0xc
00302c0a  85c0                           test eax, eax
00302c0c  0f8552010000                   jne 0x302d64
00302c12  8d45fc                         lea eax, [ebp - 4]
00302c15  8d8df0feffff                   lea ecx, [ebp - 0x110]
00302c1b  50                             push eax
00302c1c  8d55f0                         lea edx, [ebp - 0x10]
00302c1f  51                             push ecx
00302c20  897dfc                         mov dword ptr [ebp - 4], edi
00302c23  52                             push edx
00302c24  53                             push ebx
00302c25  6820034000                     push 0x400320
00302c2a  ff75f4                         push dword ptr [ebp - 0xc]
00302c2d  e842d4efff                     call 0x200074
00302c32  83c418                         add esp, 0x18
00302c35  85c0                           test eax, eax
00302c37  0f8585000000                   jne 0x302cc2
00302c3d  837df001                       cmp dword ptr [ebp - 0x10], 1
00302c41  757f                           jne 0x302cc2
00302c43  6800020000                     push 0x200
00302c48  8b45fc                         mov eax, dword ptr [ebp - 4]
00302c4b  83c002                         add eax, 2
00302c4e  50                             push eax
00302c4f  e8acd3efff                     call 0x200000
00302c54  83c408                         add esp, 8
00302c57  8bf0                           mov esi, eax
00302c59  85f6                           test esi, esi
00302c5b  7468                           je 0x302cc5
00302c5d  8d8df0feffff                   lea ecx, [ebp - 0x110]
00302c63  8d5601                         lea edx, [esi + 1]
00302c66  c6065b                         mov byte ptr [esi], 0x5b
00302c69  8b45fc                         mov eax, dword ptr [ebp - 4]
00302c6c  48                             dec eax
00302c6d  50                             push eax
00302c6e  51                             push ecx
00302c6f  52                             push edx
00302c70  e85fd4efff                     call 0x2000d4
00302c75  83c40c                         add esp, 0xc
00302c78  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00302c7b  8d85f0feffff                   lea eax, [ebp - 0x110]
00302c81  c604315d                       mov byte ptr [ecx + esi], 0x5d
00302c85  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00302c88  885c3101                       mov byte ptr [ecx + esi + 1], bl
00302c8c  8d4df0                         lea ecx, [ebp - 0x10]
00302c8f  897dfc                         mov dword ptr [ebp - 4], edi
00302c92  8d7dfc                         lea edi, [ebp - 4]
00302c95  57                             push edi
00302c96  50                             push eax
00302c97  51                             push ecx
00302c98  53                             push ebx
00302c99  6818034000                     push 0x400318
00302c9e  ff75f4                         push dword ptr [ebp - 0xc]
00302ca1  e8ced3efff                     call 0x200074
00302ca6  83c418                         add esp, 0x18
00302ca9  85c0                           test eax, eax
00302cab  7506                           jne 0x302cb3
00302cad  837df001                       cmp dword ptr [ebp - 0x10], 1
00302cb1  7412                           je 0x302cc5
00302cb3  6a00                           push 0
00302cb5  56                             push esi
00302cb6  33f6                           xor esi, esi
00302cb8  e84bd3efff                     call 0x200008
00302cbd  83c408                         add esp, 8
00302cc0  eb03                           jmp 0x302cc5
00302cc2  8b75fc                         mov esi, dword ptr [ebp - 4]
00302cc5  ff75f8                         push dword ptr [ebp - 8]
00302cc8  e8bfd3efff                     call 0x20008c
00302ccd  83c404                         add esp, 4
00302cd0  ff75f4                         push dword ptr [ebp - 0xc]
00302cd3  e8b4d3efff                     call 0x20008c
00302cd8  83c404                         add esp, 4
00302cdb  85f6                           test esi, esi
00302cdd  0f8481000000                   je 0x302d64
00302ce3  8d45f8                         lea eax, [ebp - 8]
00302ce6  50                             push eax
00302ce7  68ec024000                     push 0x4002ec
00302cec  6802000080                     push 0x80000002
00302cf1  e89ed3efff                     call 0x200094
00302cf6  83c40c                         add esp, 0xc
00302cf9  85c0                           test eax, eax
00302cfb  754d                           jne 0x302d4a
00302cfd  8d8df0feffff                   lea ecx, [ebp - 0x110]
00302d03  8b7d0c                         mov edi, dword ptr [ebp + 0xc]
00302d06  ff75fc                         push dword ptr [ebp - 4]
00302d09  51                             push ecx
00302d0a  68e0024000                     push 0x4002e0
00302d0f  56                             push esi
00302d10  ff75f8                         push dword ptr [ebp - 8]
00302d13  57                             push edi
00302d14  e8d0fdffff                     call 0x302ae9
00302d19  83c418                         add esp, 0x18
00302d1c  833f00                         cmp dword ptr [edi], 0
00302d1f  751c                           jne 0x302d3d
00302d21  ff75fc                         push dword ptr [ebp - 4]
00302d24  8d8df0feffff                   lea ecx, [ebp - 0x110]
00302d2a  51                             push ecx
00302d2b  68d0024000                     push 0x4002d0
00302d30  56                             push esi
00302d31  ff75f8                         push dword ptr [ebp - 8]
00302d34  57                             push edi
00302d35  e8affdffff                     call 0x302ae9
00302d3a  83c418                         add esp, 0x18
00302d3d  ff75f8                         push dword ptr [ebp - 8]
00302d40  e847d3efff                     call 0x20008c
00302d45  83c404                         add esp, 4
00302d48  eb03                           jmp 0x302d4d
00302d4a  8b7d0c                         mov edi, dword ptr [ebp + 0xc]
00302d4d  833f00                         cmp dword ptr [edi], 0
00302d50  750d                           jne 0x302d5f
00302d52  6a00                           push 0
00302d54  56                             push esi
00302d55  e8aed2efff                     call 0x200008
00302d5a  83c408                         add esp, 8
00302d5d  eb05                           jmp 0x302d64
00302d5f  8b4510                         mov eax, dword ptr [ebp + 0x10]
00302d62  8930                           mov dword ptr [eax], esi
00302d64  5f                             pop edi
00302d65  5e                             pop esi
00302d66  5b                             pop ebx
00302d67  8be5                           mov esp, ebp
00302d69  5d                             pop ebp
00302d6a  c3                             ret 
00302d6b  8b4c2404                       mov ecx, dword ptr [esp + 4]
00302d6f  53                             push ebx
00302d70  56                             push esi
00302d71  57                             push edi
00302d72  55                             push ebp
00302d73  8bf1                           mov esi, ecx
00302d75  803900                         cmp byte ptr [ecx], 0
00302d78  747b                           je 0x302df5
00302d7a  8a16                           mov dl, byte ptr [esi]
00302d7c  8b442418                       mov eax, dword ptr [esp + 0x18]
00302d80  3a10                           cmp dl, byte ptr [eax]
00302d82  7418                           je 0x302d9c
00302d84  8ac2                           mov al, dl
00302d86  24df                           and al, 0xdf
00302d88  3c41                           cmp al, 0x41
00302d8a  7263                           jb 0x302def
00302d8c  3c5a                           cmp al, 0x5a
00302d8e  775f                           ja 0x302def
00302d90  8b442418                       mov eax, dword ptr [esp + 0x18]
00302d94  8a00                           mov al, byte ptr [eax]
00302d96  32c2                           xor al, dl
00302d98  a8df                           test al, 0xdf
00302d9a  7553                           jne 0x302def
00302d9c  8bc6                           mov eax, esi
00302d9e  8b7c2418                       mov edi, dword ptr [esp + 0x18]
00302da2  803f00                         cmp byte ptr [edi], 0
00302da5  751f                           jne 0x302dc6
00302da7  8bfe                           mov edi, esi
00302da9  3bcf                           cmp ecx, edi
00302dab  744a                           je 0x302df7
00302dad  4f                             dec edi
00302dae  8a17                           mov dl, byte ptr [edi]
00302db0  80fa0a                         cmp dl, 0xa
00302db3  7442                           je 0x302df7
00302db5  80fa0d                         cmp dl, 0xd
00302db8  743d                           je 0x302df7
00302dba  80fa20                         cmp dl, 0x20
00302dbd  74ea                           je 0x302da9
00302dbf  80fa09                         cmp dl, 9
00302dc2  74e5                           je 0x302da9
00302dc4  eb05                           jmp 0x302dcb
00302dc6  803800                         cmp byte ptr [eax], 0
00302dc9  742a                           je 0x302df5
00302dcb  8a1f                           mov bl, byte ptr [edi]
00302dcd  8be8                           mov ebp, eax
00302dcf  40                             inc eax
00302dd0  8bd7                           mov edx, edi
00302dd2  47                             inc edi
00302dd3  3a5d00                         cmp bl, byte ptr [ebp]
00302dd6  74ca                           je 0x302da2
00302dd8  8ad3                           mov dl, bl
00302dda  80e2df                         and dl, 0xdf
00302ddd  80fa41                         cmp dl, 0x41
00302de0  720d                           jb 0x302def
00302de2  80fa5a                         cmp dl, 0x5a
00302de5  7708                           ja 0x302def
00302de7  325d00                         xor bl, byte ptr [ebp]
00302dea  f6c3df                         test bl, 0xdf
00302ded  74b3                           je 0x302da2
00302def  46                             inc esi
00302df0  803e00                         cmp byte ptr [esi], 0
00302df3  7585                           jne 0x302d7a
00302df5  33c0                           xor eax, eax
00302df7  5d                             pop ebp
00302df8  5f                             pop edi
00302df9  5e                             pop esi
00302dfa  5b                             pop ebx
00302dfb  c3                             ret 
00302dfc  8b442404                       mov eax, dword ptr [esp + 4]
00302e00  803800                         cmp byte ptr [eax], 0
00302e03  7456                           je 0x302e5b
00302e05  8a08                           mov cl, byte ptr [eax]
00302e07  80f90d                         cmp cl, 0xd
00302e0a  740b                           je 0x302e17
00302e0c  80f90a                         cmp cl, 0xa
00302e0f  7406                           je 0x302e17
00302e11  40                             inc eax
00302e12  803800                         cmp byte ptr [eax], 0
00302e15  75ee                           jne 0x302e05
00302e17  803800                         cmp byte ptr [eax], 0
00302e1a  743f                           je 0x302e5b
00302e1c  8a08                           mov cl, byte ptr [eax]
00302e1e  80f920                         cmp cl, 0x20
00302e21  740f                           je 0x302e32
00302e23  80f909                         cmp cl, 9
00302e26  740a                           je 0x302e32
00302e28  80f90d                         cmp cl, 0xd
00302e2b  7405                           je 0x302e32
00302e2d  80f90a                         cmp cl, 0xa
00302e30  7503                           jne 0x302e35
00302e32  40                             inc eax
00302e33  ebe7                           jmp 0x302e1c
00302e35  8a08                           mov cl, byte ptr [eax]
00302e37  84c9                           test cl, cl
00302e39  7420                           je 0x302e5b
00302e3b  80f95b                         cmp cl, 0x5b
00302e3e  741b                           je 0x302e5b
00302e40  80f93b                         cmp cl, 0x3b
00302e43  7518                           jne 0x302e5d
00302e45  40                             inc eax
00302e46  8a08                           mov cl, byte ptr [eax]
00302e48  84c9                           test cl, cl
00302e4a  740a                           je 0x302e56
00302e4c  80f90d                         cmp cl, 0xd
00302e4f  7405                           je 0x302e56
00302e51  80f90a                         cmp cl, 0xa
00302e54  75ef                           jne 0x302e45
00302e56  803800                         cmp byte ptr [eax], 0
00302e59  75c1                           jne 0x302e1c
00302e5b  33c0                           xor eax, eax
00302e5d  c3                             ret 
00302e5e  53                             push ebx
00302e5f  56                             push esi
00302e60  8b74240c                       mov esi, dword ptr [esp + 0xc]
00302e64  57                             push edi
00302e65  55                             push ebp
00302e66  46                             inc esi
00302e67  8a06                           mov al, byte ptr [esi]
00302e69  3c2c                           cmp al, 0x2c
00302e6b  7414                           je 0x302e81
00302e6d  3c20                           cmp al, 0x20
00302e6f  7410                           je 0x302e81
00302e71  3c09                           cmp al, 9
00302e73  740c                           je 0x302e81
00302e75  3c0d                           cmp al, 0xd
00302e77  7408                           je 0x302e81
00302e79  3c0a                           cmp al, 0xa
00302e7b  7404                           je 0x302e81
00302e7d  84c0                           test al, al
00302e7f  75e5                           jne 0x302e66
00302e81  8bde                           mov ebx, esi
00302e83  6801020000                     push 0x201
00302e88  2b5c2418                       sub ebx, dword ptr [esp + 0x18]
00302e8c  8d4305                         lea eax, [ebx + 5]
00302e8f  50                             push eax
00302e90  e86bd1efff                     call 0x200000
00302e95  83c408                         add esp, 8
00302e98  8bf8                           mov edi, eax
00302e9a  85ff                           test edi, edi
00302e9c  744c                           je 0x302eea
00302e9e  8d6f04                         lea ebp, [edi + 4]
00302ea1  53                             push ebx
00302ea2  ff742418                       push dword ptr [esp + 0x18]
00302ea6  55                             push ebp
00302ea7  e828d2efff                     call 0x2000d4
00302eac  83c40c                         add esp, 0xc
00302eaf  68b0024000                     push 0x4002b0
00302eb4  55                             push ebp
00302eb5  e8e1fbffff                     call 0x302a9b
00302eba  83c408                         add esp, 8
00302ebd  85c0                           test eax, eax
00302ebf  751e                           jne 0x302edf
00302ec1  68c0024000                     push 0x4002c0
00302ec6  55                             push ebp
00302ec7  e8cffbffff                     call 0x302a9b
00302ecc  83c408                         add esp, 8
00302ecf  85c0                           test eax, eax
00302ed1  750c                           jne 0x302edf
00302ed3  8b442418                       mov eax, dword ptr [esp + 0x18]
00302ed7  8b08                           mov ecx, dword ptr [eax]
00302ed9  890f                           mov dword ptr [edi], ecx
00302edb  8938                           mov dword ptr [eax], edi
00302edd  eb0b                           jmp 0x302eea
00302edf  6a00                           push 0
00302ee1  57                             push edi
00302ee2  e821d1efff                     call 0x200008
00302ee7  83c408                         add esp, 8
00302eea  8bc6                           mov eax, esi
00302eec  5d                             pop ebp
00302eed  5f                             pop edi
00302eee  5e                             pop esi
00302eef  5b                             pop ebx
00302ef0  c3                             ret 
00302ef1  8b442404                       mov eax, dword ptr [esp + 4]
00302ef5  8a08                           mov cl, byte ptr [eax]
00302ef7  80f920                         cmp cl, 0x20
00302efa  7405                           je 0x302f01
00302efc  80f909                         cmp cl, 9
00302eff  7503                           jne 0x302f04
00302f01  40                             inc eax
00302f02  ebf1                           jmp 0x302ef5
00302f04  8a08                           mov cl, byte ptr [eax]
00302f06  84c9                           test cl, cl
00302f08  740a                           je 0x302f14
00302f0a  80f90d                         cmp cl, 0xd
00302f0d  7405                           je 0x302f14
00302f0f  80f90a                         cmp cl, 0xa
00302f12  7502                           jne 0x302f16
00302f14  33c0                           xor eax, eax
00302f16  c3                             ret 
00302f17  55                             push ebp
00302f18  8bec                           mov ebp, esp
00302f1a  81ec18010000                   sub esp, 0x118
00302f20  53                             push ebx
00302f21  8d45f0                         lea eax, [ebp - 0x10]
00302f24  56                             push esi
00302f25  57                             push edi
00302f26  33f6                           xor esi, esi
00302f28  50                             push eax
00302f29  6864034000                     push 0x400364
00302f2e  6802000080                     push 0x80000002
00302f33  e85cd1efff                     call 0x200094
00302f38  83c40c                         add esp, 0xc
00302f3b  85c0                           test eax, eax
00302f3d  0f855d010000                   jne 0x3030a0
00302f43  6800010000                     push 0x100
00302f48  8d85e8feffff                   lea eax, [ebp - 0x118]
00302f4e  50                             push eax
00302f4f  8975e8                         mov dword ptr [ebp - 0x18], esi
00302f52  56                             push esi
00302f53  ff75f0                         push dword ptr [ebp - 0x10]
00302f56  e849d1efff                     call 0x2000a4
00302f5b  83c410                         add esp, 0x10
00302f5e  85c0                           test eax, eax
00302f60  0f853a010000                   jne 0x3030a0
00302f66  33ff                           xor edi, edi
00302f68  8d45f4                         lea eax, [ebp - 0xc]
00302f6b  8d8de8feffff                   lea ecx, [ebp - 0x118]
00302f71  50                             push eax
00302f72  51                             push ecx
00302f73  ff75f0                         push dword ptr [ebp - 0x10]
00302f76  e819d1efff                     call 0x200094
00302f7b  83c40c                         add esp, 0xc
00302f7e  8945f8                         mov dword ptr [ebp - 8], eax
00302f81  3bc7                           cmp eax, edi
00302f83  0f85f2000000                   jne 0x30307b
00302f89  8d45fc                         lea eax, [ebp - 4]
00302f8c  897dfc                         mov dword ptr [ebp - 4], edi
00302f8f  50                             push eax
00302f90  57                             push edi
00302f91  57                             push edi
00302f92  57                             push edi
00302f93  685c034000                     push 0x40035c
00302f98  ff75f4                         push dword ptr [ebp - 0xc]
00302f9b  e8d4d0efff                     call 0x200074
00302fa0  83c418                         add esp, 0x18
00302fa3  397df8                         cmp dword ptr [ebp - 8], edi
00302fa6  0f85cf000000                   jne 0x30307b
00302fac  397dfc                         cmp dword ptr [ebp - 4], edi
00302faf  0f86c6000000                   jbe 0x30307b
00302fb5  6800020000                     push 0x200
00302fba  ff75fc                         push dword ptr [ebp - 4]
00302fbd  e83ed0efff                     call 0x200000
00302fc2  83c408                         add esp, 8
00302fc5  8bd8                           mov ebx, eax
00302fc7  85db                           test ebx, ebx
00302fc9  743b                           je 0x303006
00302fcb  8d45fc                         lea eax, [ebp - 4]
00302fce  8d4dec                         lea ecx, [ebp - 0x14]
00302fd1  50                             push eax
00302fd2  53                             push ebx
00302fd3  51                             push ecx
00302fd4  57                             push edi
00302fd5  685c034000                     push 0x40035c
00302fda  ff75f4                         push dword ptr [ebp - 0xc]
00302fdd  e892d0efff                     call 0x200074
00302fe2  83c418                         add esp, 0x18
00302fe5  8945f8                         mov dword ptr [ebp - 8], eax
00302fe8  3bc7                           cmp eax, edi
00302fea  0f8581000000                   jne 0x303071
00302ff0  837dec03                       cmp dword ptr [ebp - 0x14], 3
00302ff4  757b                           jne 0x303071
00302ff6  f6430308                       test byte ptr [ebx + 3], 8
00302ffa  57                             push edi
00302ffb  53                             push ebx
00302ffc  7575                           jne 0x303073
00302ffe  e805d0efff                     call 0x200008
00303003  83c408                         add esp, 8
00303006  8d45fc                         lea eax, [ebp - 4]
00303009  897dfc                         mov dword ptr [ebp - 4], edi
0030300c  50                             push eax
0030300d  57                             push edi
0030300e  57                             push edi
0030300f  57                             push edi
00303010  680c024000                     push 0x40020c
00303015  ff75f4                         push dword ptr [ebp - 0xc]
00303018  e857d0efff                     call 0x200074
0030301d  83c418                         add esp, 0x18
00303020  397df8                         cmp dword ptr [ebp - 8], edi
00303023  7556                           jne 0x30307b
00303025  397dfc                         cmp dword ptr [ebp - 4], edi
00303028  7651                           jbe 0x30307b
0030302a  6800020000                     push 0x200
0030302f  8b45fc                         mov eax, dword ptr [ebp - 4]
00303032  83c004                         add eax, 4
00303035  50                             push eax
00303036  e8c5cfefff                     call 0x200000
0030303b  83c408                         add esp, 8
0030303e  8bd8                           mov ebx, eax
00303040  85db                           test ebx, ebx
00303042  7437                           je 0x30307b
00303044  8d45fc                         lea eax, [ebp - 4]
00303047  8d4b04                         lea ecx, [ebx + 4]
0030304a  50                             push eax
0030304b  8d55ec                         lea edx, [ebp - 0x14]
0030304e  51                             push ecx
0030304f  52                             push edx
00303050  57                             push edi
00303051  680c024000                     push 0x40020c
00303056  ff75f4                         push dword ptr [ebp - 0xc]
00303059  e816d0efff                     call 0x200074
0030305e  83c418                         add esp, 0x18
00303061  85c0                           test eax, eax
00303063  750c                           jne 0x303071
00303065  837dec01                       cmp dword ptr [ebp - 0x14], 1
00303069  7506                           jne 0x303071
0030306b  8933                           mov dword ptr [ebx], esi
0030306d  8bf3                           mov esi, ebx
0030306f  eb0a                           jmp 0x30307b
00303071  57                             push edi
00303072  53                             push ebx
00303073  e890cfefff                     call 0x200008
00303078  83c408                         add esp, 8
0030307b  6800010000                     push 0x100
00303080  8d85e8feffff                   lea eax, [ebp - 0x118]
00303086  50                             push eax
00303087  ff45e8                         inc dword ptr [ebp - 0x18]
0030308a  ff75e8                         push dword ptr [ebp - 0x18]
0030308d  ff75f0                         push dword ptr [ebp - 0x10]
00303090  e80fd0efff                     call 0x2000a4
00303095  83c410                         add esp, 0x10
00303098  85c0                           test eax, eax
0030309a  0f84c8feffff                   je 0x302f68
003030a0  8bc6                           mov eax, esi
003030a2  5f                             pop edi
003030a3  5e                             pop esi
003030a4  5b                             pop ebx
003030a5  8be5                           mov esp, ebp
003030a7  5d                             pop ebp
003030a8  c3                             ret 
003030a9  8b442404                       mov eax, dword ptr [esp + 4]
003030ad  56                             push esi
003030ae  85c0                           test eax, eax
003030b0  7413                           je 0x3030c5
003030b2  8b30                           mov esi, dword ptr [eax]
003030b4  6a00                           push 0
003030b6  50                             push eax
003030b7  e84ccfefff                     call 0x200008
003030bc  83c408                         add esp, 8
003030bf  8bc6                           mov eax, esi
003030c1  85f6                           test esi, esi
003030c3  75ed                           jne 0x3030b2
003030c5  5e                             pop esi
003030c6  c3                             ret 
003030c7  8b442404                       mov eax, dword ptr [esp + 4]
003030cb  85c0                           test eax, eax
003030cd  7420                           je 0x3030ef
003030cf  8d4804                         lea ecx, [eax + 4]
003030d2  8a11                           mov dl, byte ptr [ecx]
003030d4  80fa61                         cmp dl, 0x61
003030d7  7c0a                           jl 0x3030e3
003030d9  80fa7a                         cmp dl, 0x7a
003030dc  7f05                           jg 0x3030e3
003030de  80ea20                         sub dl, 0x20
003030e1  8811                           mov byte ptr [ecx], dl
003030e3  41                             inc ecx
003030e4  803900                         cmp byte ptr [ecx], 0
003030e7  75e9                           jne 0x3030d2
003030e9  8b00                           mov eax, dword ptr [eax]
003030eb  85c0                           test eax, eax
003030ed  75e0                           jne 0x3030cf
003030ef  c3                             ret 
003030f0  55                             push ebp
003030f1  8bec                           mov ebp, esp
003030f3  83ec08                         sub esp, 8
003030f6  53                             push ebx
003030f7  56                             push esi
003030f8  57                             push edi
003030f9  33f6                           xor esi, esi
003030fb  ff750c                         push dword ptr [ebp + 0xc]
003030fe  ff7508                         push dword ptr [ebp + 8]
00303101  8975f8                         mov dword ptr [ebp - 8], esi
00303104  e862fcffff                     call 0x302d6b
00303109  83c408                         add esp, 8
0030310c  85c0                           test eax, eax
0030310e  0f8432010000                   je 0x303246
00303114  68b4034000                     push 0x4003b4
00303119  50                             push eax
0030311a  e84cfcffff                     call 0x302d6b
0030311f  83c408                         add esp, 8
00303122  85c0                           test eax, eax
00303124  0f841c010000                   je 0x303246
0030312a  50                             push eax
0030312b  e8c1fdffff                     call 0x302ef1
00303130  83c404                         add esp, 4
00303133  85c0                           test eax, eax
00303135  0f840b010000                   je 0x303246
0030313b  8bc8                           mov ecx, eax
0030313d  40                             inc eax
0030313e  80393d                         cmp byte ptr [ecx], 0x3d
00303141  0f85ff000000                   jne 0x303246
00303147  50                             push eax
00303148  e8a4fdffff                     call 0x302ef1
0030314d  83c404                         add esp, 4
00303150  8bf8                           mov edi, eax
00303152  3bfe                           cmp edi, esi
00303154  0f84ec000000                   je 0x303246
0030315a  803f40                         cmp byte ptr [edi], 0x40
0030315d  7524                           jne 0x303183
0030315f  47                             inc edi
00303160  57                             push edi
00303161  e88bfdffff                     call 0x302ef1
00303166  83c404                         add esp, 4
00303169  85c0                           test eax, eax
0030316b  0f84d5000000                   je 0x303246
00303171  8d4df8                         lea ecx, [ebp - 8]
00303174  51                             push ecx
00303175  50                             push eax
00303176  e8e3fcffff                     call 0x302e5e
0030317b  83c408                         add esp, 8
0030317e  e9c3000000                     jmp 0x303246
00303183  85ff                           test edi, edi
00303185  0f84bb000000                   je 0x303246
0030318b  897dfc                         mov dword ptr [ebp - 4], edi
0030318e  ff45fc                         inc dword ptr [ebp - 4]
00303191  8b45fc                         mov eax, dword ptr [ebp - 4]
00303194  8a00                           mov al, byte ptr [eax]
00303196  3c2c                           cmp al, 0x2c
00303198  7414                           je 0x3031ae
0030319a  3c20                           cmp al, 0x20
0030319c  7410                           je 0x3031ae
0030319e  3c09                           cmp al, 9
003031a0  740c                           je 0x3031ae
003031a2  3c0d                           cmp al, 0xd
003031a4  7408                           je 0x3031ae
003031a6  3c0a                           cmp al, 0xa
003031a8  7404                           je 0x3031ae
003031aa  84c0                           test al, al
003031ac  75e0                           jne 0x30318e
003031ae  8b5dfc                         mov ebx, dword ptr [ebp - 4]
003031b1  6800020000                     push 0x200
003031b6  2bdf                           sub ebx, edi
003031b8  8d4303                         lea eax, [ebx + 3]
003031bb  50                             push eax
003031bc  e83fceefff                     call 0x200000
003031c1  83c408                         add esp, 8
003031c4  8bf0                           mov esi, eax
003031c6  85f6                           test esi, esi
003031c8  7452                           je 0x30321c
003031ca  53                             push ebx
003031cb  8d4601                         lea eax, [esi + 1]
003031ce  57                             push edi
003031cf  c6065b                         mov byte ptr [esi], 0x5b
003031d2  50                             push eax
003031d3  e8fcceefff                     call 0x2000d4
003031d8  c6441e015d                     mov byte ptr [esi + ebx + 1], 0x5d
003031dd  83c40c                         add esp, 0xc
003031e0  c6441e0200                     mov byte ptr [esi + ebx + 2], 0
003031e5  56                             push esi
003031e6  ff7508                         push dword ptr [ebp + 8]
003031e9  e87dfbffff                     call 0x302d6b
003031ee  83c408                         add esp, 8
003031f1  85c0                           test eax, eax
003031f3  741c                           je 0x303211
003031f5  50                             push eax
003031f6  e801fcffff                     call 0x302dfc
003031fb  83c404                         add esp, 4
003031fe  85c0                           test eax, eax
00303200  740f                           je 0x303211
00303202  8d4df8                         lea ecx, [ebp - 8]
00303205  51                             push ecx
00303206  50                             push eax
00303207  e852fcffff                     call 0x302e5e
0030320c  83c408                         add esp, 8
0030320f  ebe4                           jmp 0x3031f5
00303211  6a00                           push 0
00303213  56                             push esi
00303214  e8efcdefff                     call 0x200008
00303219  83c408                         add esp, 8
0030321c  ff75fc                         push dword ptr [ebp - 4]
0030321f  e8cdfcffff                     call 0x302ef1
00303224  83c404                         add esp, 4
00303227  8bf8                           mov edi, eax
00303229  85ff                           test edi, edi
0030322b  7419                           je 0x303246
0030322d  803f2c                         cmp byte ptr [edi], 0x2c
00303230  750c                           jne 0x30323e
00303232  47                             inc edi
00303233  57                             push edi
00303234  e8b8fcffff                     call 0x302ef1
00303239  83c404                         add esp, 4
0030323c  8bf8                           mov edi, eax
0030323e  85ff                           test edi, edi
00303240  0f8545ffffff                   jne 0x30318b
00303246  8b45f8                         mov eax, dword ptr [ebp - 8]
00303249  5f                             pop edi
0030324a  5e                             pop esi
0030324b  5b                             pop ebx
0030324c  8be5                           mov esp, ebp
0030324e  5d                             pop ebp
0030324f  c3                             ret 
00303250  55                             push ebp
00303251  33d2                           xor edx, edx
00303253  8bec                           mov ebp, esp
00303255  83ec18                         sub esp, 0x18
00303258  53                             push ebx
00303259  8955f0                         mov dword ptr [ebp - 0x10], edx
0030325c  56                             push esi
0030325d  57                             push edi
0030325e  8b7508                         mov esi, dword ptr [ebp + 8]
00303261  8d7e10                         lea edi, [esi + 0x10]
00303264  c7460cffffffff                 mov dword ptr [esi + 0xc], 0xffffffff
0030326b  8b0f                           mov ecx, dword ptr [edi]
0030326d  8bc1                           mov eax, ecx
0030326f  83e001                         and eax, 1
00303272  7417                           je 0x30328b
00303274  f6c104                         test cl, 4
00303277  7512                           jne 0x30328b
00303279  85c0                           test eax, eax
0030327b  0f843b010000                   je 0x3033bc
00303281  837e18ff                       cmp dword ptr [esi + 0x18], -1
00303285  0f8531010000                   jne 0x3033bc
0030328b  80e1fb                         and cl, 0xfb
0030328e  890f                           mov dword ptr [edi], ecx
00303290  e882fcffff                     call 0x302f17
00303295  8945fc                         mov dword ptr [ebp - 4], eax
00303298  85c0                           test eax, eax
0030329a  0f841c010000                   je 0x3033bc
003032a0  8d45e8                         lea eax, [ebp - 0x18]
003032a3  8d4df0                         lea ecx, [ebp - 0x10]
003032a6  50                             push eax
003032a7  51                             push ecx
003032a8  ff7604                         push dword ptr [esi + 4]
003032ab  e8e3f8ffff                     call 0x302b93
003032b0  83c40c                         add esp, 0xc
003032b3  837df000                       cmp dword ptr [ebp - 0x10], 0
003032b7  0f84d3000000                   je 0x303390
003032bd  ff75e8                         push dword ptr [ebp - 0x18]
003032c0  ff75f0                         push dword ptr [ebp - 0x10]
003032c3  e828feffff                     call 0x3030f0
003032c8  83c408                         add esp, 8
003032cb  8945f8                         mov dword ptr [ebp - 8], eax
003032ce  6a00                           push 0
003032d0  ff75f0                         push dword ptr [ebp - 0x10]
003032d3  e830cdefff                     call 0x200008
003032d8  83c408                         add esp, 8
003032db  6a00                           push 0
003032dd  ff75e8                         push dword ptr [ebp - 0x18]
003032e0  e823cdefff                     call 0x200008
003032e5  83c408                         add esp, 8
003032e8  837df800                       cmp dword ptr [ebp - 8], 0
003032ec  0f84bf000000                   je 0x3033b1
003032f2  ff75fc                         push dword ptr [ebp - 4]
003032f5  e8cdfdffff                     call 0x3030c7
003032fa  83c404                         add esp, 4
003032fd  ff75f8                         push dword ptr [ebp - 8]
00303300  e8c2fdffff                     call 0x3030c7
00303305  83c404                         add esp, 4
00303308  8b45f8                         mov eax, dword ptr [ebp - 8]
0030330b  8945f4                         mov dword ptr [ebp - 0xc], eax
0030330e  85c0                           test eax, eax
00303310  7471                           je 0x303383
00303312  8b7dfc                         mov edi, dword ptr [ebp - 4]
00303315  85ff                           test edi, edi
00303317  745e                           je 0x303377
00303319  8b5df4                         mov ebx, dword ptr [ebp - 0xc]
0030331c  83c304                         add ebx, 4
0030331f  53                             push ebx
00303320  8d4704                         lea eax, [edi + 4]
00303323  50                             push eax
00303324  e872f7ffff                     call 0x302a9b
00303329  83c408                         add esp, 8
0030332c  85c0                           test eax, eax
0030332e  7508                           jne 0x303338
00303330  8b3f                           mov edi, dword ptr [edi]
00303332  85ff                           test edi, edi
00303334  75e9                           jne 0x30331f
00303336  eb3f                           jmp 0x303377
00303338  83c704                         add edi, 4
0030333b  57                             push edi
0030333c  e8abcdefff                     call 0x2000ec
00303341  83c404                         add esp, 4
00303344  40                             inc eax
00303345  8945ec                         mov dword ptr [ebp - 0x14], eax
00303348  6800020000                     push 0x200
0030334d  83c004                         add eax, 4
00303350  50                             push eax
00303351  e8aaccefff                     call 0x200000
00303356  83c408                         add esp, 8
00303359  8bd8                           mov ebx, eax
0030335b  85db                           test ebx, ebx
0030335d  7418                           je 0x303377
0030335f  ff75ec                         push dword ptr [ebp - 0x14]
00303362  57                             push edi
00303363  8d4b04                         lea ecx, [ebx + 4]
00303366  51                             push ecx
00303367  e878cdefff                     call 0x2000e4
0030336c  83c40c                         add esp, 0xc
0030336f  8b4608                         mov eax, dword ptr [esi + 8]
00303372  8903                           mov dword ptr [ebx], eax
00303374  895e08                         mov dword ptr [esi + 8], ebx
00303377  8b45f4                         mov eax, dword ptr [ebp - 0xc]
0030337a  8b08                           mov ecx, dword ptr [eax]
0030337c  894df4                         mov dword ptr [ebp - 0xc], ecx
0030337f  85c9                           test ecx, ecx
00303381  758f                           jne 0x303312
00303383  ff75f8                         push dword ptr [ebp - 8]
00303386  e81efdffff                     call 0x3030a9
0030338b  83c404                         add esp, 4
0030338e  eb21                           jmp 0x3033b1
00303390  8b07                           mov eax, dword ptr [edi]
00303392  a801                           test al, 1
00303394  7417                           je 0x3033ad
00303396  8b4e18                         mov ecx, dword ptr [esi + 0x18]
00303399  81f900020000                   cmp ecx, 0x200
0030339f  7208                           jb 0x3033a9
003033a1  81f90f020000                   cmp ecx, 0x20f
003033a7  7608                           jbe 0x3033b1
003033a9  0c08                           or al, 8
003033ab  eb02                           jmp 0x3033af
003033ad  0c04                           or al, 4
003033af  8907                           mov dword ptr [edi], eax
003033b1  ff75fc                         push dword ptr [ebp - 4]
003033b4  e8f0fcffff                     call 0x3030a9
003033b9  83c404                         add esp, 4
003033bc  ff0d24014000                   dec dword ptr [0x400124]
003033c2  c7460c00000000                 mov dword ptr [esi + 0xc], 0
003033c9  5f                             pop edi
003033ca  5e                             pop esi
003033cb  5b                             pop ebx
003033cc  8be5                           mov esp, ebp
003033ce  5d                             pop ebp
003033cf  c3                             ret 
003033d0  55                             push ebp
003033d1  8bec                           mov ebp, esp
003033d3  81ecd8000000                   sub esp, 0xd8
003033d9  53                             push ebx
003033da  56                             push esi
003033db  57                             push edi
003033dc  8b1d28014000                   mov ebx, dword ptr [0x400128]
003033e2  85db                           test ebx, ebx
003033e4  7412                           je 0x3033f8
003033e6  8b5510                         mov edx, dword ptr [ebp + 0x10]
003033e9  395304                         cmp dword ptr [ebx + 4], edx
003033ec  7406                           je 0x3033f4
003033ee  8b1b                           mov ebx, dword ptr [ebx]
003033f0  85db                           test ebx, ebx
003033f2  75f2                           jne 0x3033e6
003033f4  85db                           test ebx, ebx
003033f6  750a                           jne 0x303402
003033f8  b813000000                     mov eax, 0x13
003033fd  e963010000                     jmp 0x303565
00303402  8b7d08                         mov edi, dword ptr [ebp + 8]
00303405  83ff01                         cmp edi, 1
00303408  0f85ec000000                   jne 0x3034fa
0030340e  8d7310                         lea esi, [ebx + 0x10]
00303411  8b450c                         mov eax, dword ptr [ebp + 0xc]
00303414  6a00                           push 0
00303416  8d9528ffffff                   lea edx, [ebp - 0xd8]
0030341c  ff7510                         push dword ptr [ebp + 0x10]
0030341f  52                             push edx
00303420  c70601000000                   mov dword ptr [esi], 1
00303426  894314                         mov dword ptr [ebx + 0x14], eax
00303429  e8c6ccefff                     call 0x2000f4
0030342e  83c40c                         add esp, 0xc
00303431  85c0                           test eax, eax
00303433  740c                           je 0x303441
00303435  c74318ffffffff                 mov dword ptr [ebx + 0x18], 0xffffffff
0030343c  e9b5000000                     jmp 0x3034f6
00303441  66837d8400                     cmp word ptr [ebp - 0x7c], 0
00303446  750c                           jne 0x303454
00303448  c74318ffffffff                 mov dword ptr [ebx + 0x18], 0xffffffff
0030344f  e9a2000000                     jmp 0x3034f6
00303454  8b5308                         mov edx, dword ptr [ebx + 8]
00303457  85d2                           test edx, edx
00303459  7448                           je 0x3034a3
0030345b  66817d860002                   cmp word ptr [ebp - 0x7a], 0x200
00303461  7237                           jb 0x30349a
00303463  0fb74586                       movzx eax, word ptr [ebp - 0x7a]
00303467  0fb74dae                       movzx ecx, word ptr [ebp - 0x52]
0030346b  03c1                           add eax, ecx
0030346d  3d10020000                     cmp eax, 0x210
00303472  7f26                           jg 0x30349a
00303474  85d2                           test edx, edx
00303476  7419                           je 0x303491
00303478  8b4308                         mov eax, dword ptr [ebx + 8]
0030347b  6a00                           push 0
0030347d  50                             push eax
0030347e  8b08                           mov ecx, dword ptr [eax]
00303480  894b08                         mov dword ptr [ebx + 8], ecx
00303483  e880cbefff                     call 0x200008
00303488  83c408                         add esp, 8
0030348b  837b0800                       cmp dword ptr [ebx + 8], 0
0030348f  75e7                           jne 0x303478
00303491  0fb74586                       movzx eax, word ptr [ebp - 0x7a]
00303495  894318                         mov dword ptr [ebx + 0x18], eax
00303498  eb5c                           jmp 0x3034f6
0030349a  c74318ffffffff                 mov dword ptr [ebx + 0x18], 0xffffffff
003034a1  eb53                           jmp 0x3034f6
003034a3  0fb74586                       movzx eax, word ptr [ebp - 0x7a]
003034a7  894318                         mov dword ptr [ebx + 0x18], eax
003034aa  837b0c00                       cmp dword ptr [ebx + 0xc], 0
003034ae  741e                           je 0x3034ce
003034b0  66817d860002                   cmp word ptr [ebp - 0x7a], 0x200
003034b6  7211                           jb 0x3034c9
003034b8  0fb74586                       movzx eax, word ptr [ebp - 0x7a]
003034bc  0fb74dae                       movzx ecx, word ptr [ebp - 0x52]
003034c0  03c1                           add eax, ecx
003034c2  3d10020000                     cmp eax, 0x210
003034c7  7e2d                           jle 0x3034f6
003034c9  800e04                         or byte ptr [esi], 4
003034cc  eb28                           jmp 0x3034f6
003034ce  8b06                           mov eax, dword ptr [esi]
003034d0  a804                           test al, 4
003034d2  7422                           je 0x3034f6
003034d4  24fb                           and al, 0xfb
003034d6  8906                           mov dword ptr [esi], eax
003034d8  66817d860002                   cmp word ptr [ebp - 0x7a], 0x200
003034de  7212                           jb 0x3034f2
003034e0  0fb74d86                       movzx ecx, word ptr [ebp - 0x7a]
003034e4  0fb755ae                       movzx edx, word ptr [ebp - 0x52]
003034e8  03ca                           add ecx, edx
003034ea  81f910020000                   cmp ecx, 0x210
003034f0  7e04                           jle 0x3034f6
003034f2  0c08                           or al, 8
003034f4  8906                           mov dword ptr [esi], eax
003034f6  33f6                           xor esi, esi
003034f8  eb19                           jmp 0x303513
003034fa  83ff02                         cmp edi, 2
003034fd  740f                           je 0x30350e
003034ff  83ff04                         cmp edi, 4
00303502  740a                           je 0x30350e
00303504  be01000000                     mov esi, 1
00303509  83ff0d                         cmp edi, 0xd
0030350c  7505                           jne 0x303513
0030350e  33f6                           xor esi, esi
00303510  897310                         mov dword ptr [ebx + 0x10], esi
00303513  33c9                           xor ecx, ecx
00303515  b8c00e1000                     mov eax, 0x100ec0
0030351a  f6400380                       test byte ptr [eax + 3], 0x80
0030351e  740b                           je 0x30352b
00303520  8b5808                         mov ebx, dword ptr [eax + 8]
00303523  8b5510                         mov edx, dword ptr [ebp + 0x10]
00303526  395324                         cmp dword ptr [ebx + 0x24], edx
00303529  740d                           je 0x303538
0030352b  83c018                         add eax, 0x18
0030352e  41                             inc ecx
0030352f  3d40101000                     cmp eax, 0x101040
00303534  72e4                           jb 0x30351a
00303536  eb2b                           jmp 0x303563
00303538  ff7518                         push dword ptr [ebp + 0x18]
0030353b  ff7514                         push dword ptr [ebp + 0x14]
0030353e  ff7510                         push dword ptr [ebp + 0x10]
00303541  6bc918                         imul ecx, ecx, 0x18
00303544  ff750c                         push dword ptr [ebp + 0xc]
00303547  57                             push edi
00303548  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
0030354e  ff10                           call dword ptr [eax]
00303550  83c414                         add esp, 0x14
00303553  83fe01                         cmp esi, 1
00303556  7409                           je 0x303561
00303558  85f6                           test esi, esi
0030355a  7507                           jne 0x303563
0030355c  83f801                         cmp eax, 1
0030355f  7402                           je 0x303563
00303561  8bf0                           mov esi, eax
00303563  8bc6                           mov eax, esi
00303565  5f                             pop edi
00303566  5e                             pop esi
00303567  5b                             pop ebx
00303568  8be5                           mov esp, ebp
0030356a  5d                             pop ebp
0030356b  c3                             ret 
0030356c  8b4c2408                       mov ecx, dword ptr [esp + 8]
00303570  8b442404                       mov eax, dword ptr [esp + 4]
00303574  398188000000                   cmp dword ptr [ecx + 0x88], eax
0030357a  730c                           jae 0x303588
0030357c  398198000000                   cmp dword ptr [ecx + 0x98], eax
00303582  7604                           jbe 0x303588
00303584  33c0                           xor eax, eax
00303586  eb48                           jmp 0x3035d0
00303588  39818c000000                   cmp dword ptr [ecx + 0x8c], eax
0030358e  730f                           jae 0x30359f
00303590  39819c000000                   cmp dword ptr [ecx + 0x9c], eax
00303596  7607                           jbe 0x30359f
00303598  b850460000                     mov eax, 0x4650
0030359d  eb31                           jmp 0x3035d0
0030359f  398190000000                   cmp dword ptr [ecx + 0x90], eax
003035a5  730f                           jae 0x3035b6
003035a7  3981a0000000                   cmp dword ptr [ecx + 0xa0], eax
003035ad  7607                           jbe 0x3035b6
003035af  b878690000                     mov eax, 0x6978
003035b4  eb1a                           jmp 0x3035d0
003035b6  398194000000                   cmp dword ptr [ecx + 0x94], eax
003035bc  730d                           jae 0x3035cb
003035be  3981a4000000                   cmp dword ptr [ecx + 0xa4], eax
003035c4  b828230000                     mov eax, 0x2328
003035c9  7705                           ja 0x3035d0
003035cb  b8ffff0000                     mov eax, 0xffff
003035d0  c3                             ret 
003035d1  8b442404                       mov eax, dword ptr [esp + 4]
003035d5  85c0                           test eax, eax
003035d7  742f                           je 0x303608
003035d9  8b4c2408                       mov ecx, dword ptr [esp + 8]
003035dd  394154                         cmp dword ptr [ecx + 0x54], eax
003035e0  7504                           jne 0x3035e6
003035e2  33c0                           xor eax, eax
003035e4  eb27                           jmp 0x30360d
003035e6  394158                         cmp dword ptr [ecx + 0x58], eax
003035e9  7507                           jne 0x3035f2
003035eb  b850460000                     mov eax, 0x4650
003035f0  eb1b                           jmp 0x30360d
003035f2  39415c                         cmp dword ptr [ecx + 0x5c], eax
003035f5  7507                           jne 0x3035fe
003035f7  b878690000                     mov eax, 0x6978
003035fc  eb0f                           jmp 0x30360d
003035fe  394160                         cmp dword ptr [ecx + 0x60], eax
00303601  b828230000                     mov eax, 0x2328
00303606  7405                           je 0x30360d
00303608  b8ffff0000                     mov eax, 0xffff
0030360d  c3                             ret 
0030360e  55                             push ebp
0030360f  8bec                           mov ebp, esp
00303611  83ec50                         sub esp, 0x50
00303614  53                             push ebx
00303615  56                             push esi
00303616  57                             push edi
00303617  8b5d08                         mov ebx, dword ptr [ebp + 8]
0030361a  6bdb18                         imul ebx, ebx, 0x18
0030361d  f683c30e100080                 test byte ptr [ebx + 0x100ec3], 0x80
00303624  750a                           jne 0x303630
00303626  b805400080                     mov eax, 0x80004005
0030362b  e98e010000                     jmp 0x3037be
00303630  8b750c                         mov esi, dword ptr [ebp + 0xc]
00303633  8b06                           mov eax, dword ptr [esi]
00303635  8945fc                         mov dword ptr [ebp - 4], eax
00303638  a840                           test al, 0x40
0030363a  7423                           je 0x30365f
0030363c  8b83c80e1000                   mov eax, dword ptr [ebx + 0x100ec8]
00303642  8b4004                         mov eax, dword ptr [eax + 4]
00303645  a802                           test al, 2
00303647  7416                           je 0x30365f
00303649  a808                           test al, 8
0030364b  7412                           je 0x30365f
0030364d  a801                           test al, 1
0030364f  7506                           jne 0x303657
00303651  804dfc04                       or byte ptr [ebp - 4], 4
00303655  eb04                           jmp 0x30365b
00303657  804dfc08                       or byte ptr [ebp - 4], 8
0030365b  8065fcbf                       and byte ptr [ebp - 4], 0xbf
0030365f  8b7d10                         mov edi, dword ptr [ebp + 0x10]
00303662  f683c00e100080                 test byte ptr [ebx + 0x100ec0], 0x80
00303669  741d                           je 0x303688
0030366b  57                             push edi
0030366c  8d45fc                         lea eax, [ebp - 4]
0030366f  c74718ffffffff                 mov dword ptr [edi + 0x18], 0xffffffff
00303676  50                             push eax
00303677  8b83cc0e1000                   mov eax, dword ptr [ebx + 0x100ecc]
0030367d  ff7508                         push dword ptr [ebp + 8]
00303680  ff5004                         call dword ptr [eax + 4]
00303683  8945f8                         mov dword ptr [ebp - 8], eax
00303686  eb7b                           jmp 0x303703
00303688  c745d0ffffffff                 mov dword ptr [ebp - 0x30], 0xffffffff
0030368f  f6460201                       test byte ptr [esi + 2], 1
00303693  8b4508                         mov eax, dword ptr [ebp + 8]
00303696  8945b0                         mov dword ptr [ebp - 0x50], eax
00303699  0f84bc000000                   je 0x30375b
0030369f  8b8bc80e1000                   mov ecx, dword ptr [ebx + 0x100ec8]
003036a5  8b4114                         mov eax, dword ptr [ecx + 0x14]
003036a8  2145fc                         and dword ptr [ebp - 4], eax
003036ab  8d45b0                         lea eax, [ebp - 0x50]
003036ae  8b511c                         mov edx, dword ptr [ecx + 0x1c]
003036b1  50                             push eax
003036b2  8b83cc0e1000                   mov eax, dword ptr [ebx + 0x100ecc]
003036b8  8955b4                         mov dword ptr [ebp - 0x4c], edx
003036bb  ff7118                         push dword ptr [ecx + 0x18]
003036be  ff5004                         call dword ptr [eax + 4]
003036c1  8945f8                         mov dword ptr [ebp - 8], eax
003036c4  83f8ff                         cmp eax, -1
003036c7  7516                           jne 0x3036df
003036c9  ff7508                         push dword ptr [ebp + 8]
003036cc  e815e8ffff                     call 0x301ee6
003036d1  83c404                         add esp, 4
003036d4  85c0                           test eax, eax
003036d6  7d07                           jge 0x3036df
003036d8  c745f800000000                 mov dword ptr [ebp - 8], 0
003036df  837df800                       cmp dword ptr [ebp - 8], 0
003036e3  7509                           jne 0x3036ee
003036e5  c745f805400080                 mov dword ptr [ebp - 8], 0x80004005
003036ec  eb15                           jmp 0x303703
003036ee  6a1c                           push 0x1c
003036f0  8d45b8                         lea eax, [ebp - 0x48]
003036f3  50                             push eax
003036f4  57                             push edi
003036f5  e8dac9efff                     call 0x2000d4
003036fa  83c40c                         add esp, 0xc
003036fd  8b4dd4                         mov ecx, dword ptr [ebp - 0x2c]
00303700  894f28                         mov dword ptr [edi + 0x28], ecx
00303703  837df8ff                       cmp dword ptr [ebp - 8], -1
00303707  0f8455ffffff                   je 0x303662
0030370d  837f18ff                       cmp dword ptr [edi + 0x18], -1
00303711  0f8585000000                   jne 0x30379c
00303717  f60640                         test byte ptr [esi], 0x40
0030371a  0f8480000000                   je 0x3037a0
00303720  8b83c80e1000                   mov eax, dword ptr [ebx + 0x100ec8]
00303726  8b4804                         mov ecx, dword ptr [eax + 4]
00303729  f6c102                         test cl, 2
0030372c  7472                           je 0x3037a0
0030372e  8b4508                         mov eax, dword ptr [ebp + 8]
00303731  69c0c8000000                   imul eax, eax, 0xc8
00303737  05dc001000                     add eax, 0x1000dc
0030373c  f6c108                         test cl, 8
0030373f  743b                           je 0x30377c
00303741  f6c101                         test cl, 1
00303744  50                             push eax
00303745  7521                           jne 0x303768
00303747  ff7708                         push dword ptr [edi + 8]
0030374a  e81dfeffff                     call 0x30356c
0030374f  83c408                         add esp, 8
00303752  894718                         mov dword ptr [edi + 0x18], eax
00303755  8065fcfb                       and byte ptr [ebp - 4], 0xfb
00303759  eb3b                           jmp 0x303796
0030375b  b801000000                     mov eax, 1
00303760  c70600000000                   mov dword ptr [esi], 0
00303766  eb56                           jmp 0x3037be
00303768  ff770c                         push dword ptr [edi + 0xc]
0030376b  e8fcfdffff                     call 0x30356c
00303770  83c408                         add esp, 8
00303773  894718                         mov dword ptr [edi + 0x18], eax
00303776  8065fcf7                       and byte ptr [ebp - 4], 0xf7
0030377a  eb1a                           jmp 0x303796
0030377c  50                             push eax
0030377d  ff7728                         push dword ptr [edi + 0x28]
00303780  e84cfeffff                     call 0x3035d1
00303785  83c408                         add esp, 8
00303788  894718                         mov dword ptr [edi + 0x18], eax
0030378b  3dffff0000                     cmp eax, 0xffff
00303790  7404                           je 0x303796
00303792  8065fdfb                       and byte ptr [ebp - 3], 0xfb
00303796  804dfc40                       or byte ptr [ebp - 4], 0x40
0030379a  eb04                           jmp 0x3037a0
0030379c  8065fcbf                       and byte ptr [ebp - 4], 0xbf
003037a0  8b06                           mov eax, dword ptr [esi]
003037a2  3945fc                         cmp dword ptr [ebp - 4], eax
003037a5  7414                           je 0x3037bb
003037a7  8b4dfc                         mov ecx, dword ptr [ebp - 4]
003037aa  23c8                           and ecx, eax
003037ac  837df800                       cmp dword ptr [ebp - 8], 0
003037b0  890e                           mov dword ptr [esi], ecx
003037b2  750a                           jne 0x3037be
003037b4  b801000000                     mov eax, 1
003037b9  eb03                           jmp 0x3037be
003037bb  8b45f8                         mov eax, dword ptr [ebp - 8]
003037be  5f                             pop edi
003037bf  5e                             pop esi
003037c0  5b                             pop ebx
003037c1  8be5                           mov esp, ebp
003037c3  5d                             pop ebp
003037c4  c20c00                         ret 0xc
003037c7  55                             push ebp
003037c8  8bec                           mov ebp, esp
003037ca  81ecc8000000                   sub esp, 0xc8
003037d0  53                             push ebx
003037d1  56                             push esi
003037d2  57                             push edi
003037d3  8b750c                         mov esi, dword ptr [ebp + 0xc]
003037d6  837d0810                       cmp dword ptr [ebp + 8], 0x10
003037da  8b5e04                         mov ebx, dword ptr [esi + 4]
003037dd  7d42                           jge 0x303821
003037df  8b4508                         mov eax, dword ptr [ebp + 8]
003037e2  6bc018                         imul eax, eax, 0x18
003037e5  f680c30e100080                 test byte ptr [eax + 0x100ec3], 0x80
003037ec  7433                           je 0x303821
003037ee  f7c300000100                   test ebx, 0x10000
003037f4  7524                           jne 0x30381a
003037f6  8b4508                         mov eax, dword ptr [ebp + 8]
003037f9  69c0c8000000                   imul eax, eax, 0xc8
003037ff  83b8a001100000                 cmp dword ptr [eax + 0x1001a0], 0
00303806  7419                           je 0x303821
00303808  f680e400100004                 test byte ptr [eax + 0x1000e4], 4
0030380f  7509                           jne 0x30381a
00303811  83b84401100000                 cmp dword ptr [eax + 0x100144], 0
00303818  7407                           je 0x303821
0030381a  b801000000                     mov eax, 1
0030381f  eb02                           jmp 0x303823
00303821  33c0                           xor eax, eax
00303823  85c0                           test eax, eax
00303825  750a                           jne 0x303831
00303827  b8a5000000                     mov eax, 0xa5
0030382c  e92e0e0000                     jmp 0x30465f
00303831  8b4508                         mov eax, dword ptr [ebp + 8]
00303834  33c9                           xor ecx, ecx
00303836  a310001000                     mov dword ptr [0x100010], eax
0030383b  890d38001000                   mov dword ptr [0x100038], ecx
00303841  894e08                         mov dword ptr [esi + 8], ecx
00303844  894e0c                         mov dword ptr [esi + 0xc], ecx
00303847  894e10                         mov dword ptr [esi + 0x10], ecx
0030384a  894e14                         mov dword ptr [esi + 0x14], ecx
0030384d  894e18                         mov dword ptr [esi + 0x18], ecx
00303850  894e1c                         mov dword ptr [esi + 0x1c], ecx
00303853  894e20                         mov dword ptr [esi + 0x20], ecx
00303856  894e24                         mov dword ptr [esi + 0x24], ecx
00303859  69c0c8000000                   imul eax, eax, 0xc8
0030385f  c74628ffffffff                 mov dword ptr [esi + 0x28], 0xffffffff
00303866  f7c300000010                   test ebx, 0x10000000
0030386c  8db8dc001000                   lea edi, [eax + 0x1000dc]
00303872  7463                           je 0x3038d7
00303874  8b4d08                         mov ecx, dword ptr [ebp + 8]
00303877  6bc918                         imul ecx, ecx, 0x18
0030387a  f681c00e100080                 test byte ptr [ecx + 0x100ec0], 0x80
00303881  7420                           je 0x3038a3
00303883  ff7630                         push dword ptr [esi + 0x30]
00303886  6a01                           push 1
00303888  33db                           xor ebx, ebx
0030388a  8bb1cc0e1000                   mov esi, dword ptr [ecx + 0x100ecc]
00303890  ff7508                         push dword ptr [ebp + 8]
00303893  ff5610                         call dword ptr [esi + 0x10]
00303896  a900000080                     test eax, 0x80000000
0030389b  0f94c3                         sete bl
0030389e  895df0                         mov dword ptr [ebp - 0x10], ebx
003038a1  eb1b                           jmp 0x3038be
003038a3  8b4630                         mov eax, dword ptr [esi + 0x30]
003038a6  6810001000                     push 0x100010
003038ab  6a07                           push 7
003038ad  8b99cc0e1000                   mov ebx, dword ptr [ecx + 0x100ecc]
003038b3  a314001000                     mov dword ptr [0x100014], eax
003038b8  ff5304                         call dword ptr [ebx + 4]
003038bb  8945f0                         mov dword ptr [ebp - 0x10], eax
003038be  8b45f0                         mov eax, dword ptr [ebp - 0x10]
003038c1  48                             dec eax
003038c2  83f801                         cmp eax, 1
003038c5  b800000000                     mov eax, 0
003038ca  83d0ff                         adc eax, -1
003038cd  25a7000000                     and eax, 0xa7
003038d2  e9880d0000                     jmp 0x30465f
003038d7  8bcb                           mov ecx, ebx
003038d9  b880000000                     mov eax, 0x80
003038de  81e1ff020000                   and ecx, 0x2ff
003038e4  3bc8                           cmp ecx, eax
003038e6  0f84730c0000                   je 0x30455f
003038ec  f7c30000320f                   test ebx, 0xf320000
003038f2  0f84c1020000                   je 0x303bb9
003038f8  bfa7000000                     mov edi, 0xa7
003038fd  8b4d08                         mov ecx, dword ptr [ebp + 8]
00303900  6bc918                         imul ecx, ecx, 0x18
00303903  8581c00e1000                   test dword ptr [ecx + 0x100ec0], eax
00303909  0f84de000000                   je 0x3039ed
0030390f  f7c300000200                   test ebx, 0x20000
00303915  740c                           je 0x303923
00303917  c745ec03000100                 mov dword ptr [ebp - 0x14], 0x10003
0030391e  e997000000                     jmp 0x3039ba
00303923  f7c300001000                   test ebx, 0x100000
00303929  740c                           je 0x303937
0030392b  c745ec01000100                 mov dword ptr [ebp - 0x14], 0x10001
00303932  e983000000                     jmp 0x3039ba
00303937  f7c300002000                   test ebx, 0x200000
0030393d  7409                           je 0x303948
0030393f  c745ec02000100                 mov dword ptr [ebp - 0x14], 0x10002
00303946  eb72                           jmp 0x3039ba
00303948  f7c300000001                   test ebx, 0x1000000
0030394e  7415                           je 0x303965
00303950  8b81c80e1000                   mov eax, dword ptr [ecx + 0x100ec8]
00303956  83781003                       cmp dword ptr [eax + 0x10], 3
0030395a  725e                           jb 0x3039ba
0030395c  c745ec04000100                 mov dword ptr [ebp - 0x14], 0x10004
00303963  eb55                           jmp 0x3039ba
00303965  f7c300000002                   test ebx, 0x2000000
0030396b  7415                           je 0x303982
0030396d  8b81c80e1000                   mov eax, dword ptr [ecx + 0x100ec8]
00303973  83781003                       cmp dword ptr [eax + 0x10], 3
00303977  7241                           jb 0x3039ba
00303979  c745ec08000100                 mov dword ptr [ebp - 0x14], 0x10008
00303980  eb38                           jmp 0x3039ba
00303982  f7c300000004                   test ebx, 0x4000000
00303988  7415                           je 0x30399f
0030398a  8b81c80e1000                   mov eax, dword ptr [ecx + 0x100ec8]
00303990  83781005                       cmp dword ptr [eax + 0x10], 5
00303994  7224                           jb 0x3039ba
00303996  c745ec10000100                 mov dword ptr [ebp - 0x14], 0x10010
0030399d  eb1b                           jmp 0x3039ba
0030399f  f7c300000008                   test ebx, 0x8000000
003039a5  7413                           je 0x3039ba
003039a7  8b81c80e1000                   mov eax, dword ptr [ecx + 0x100ec8]
003039ad  83781005                       cmp dword ptr [eax + 0x10], 5
003039b1  7207                           jb 0x3039ba
003039b3  c745ec20000100                 mov dword ptr [ebp - 0x14], 0x10020
003039ba  8b75ec                         mov esi, dword ptr [ebp - 0x14]
003039bd  6818001000                     push 0x100018
003039c2  8d45ec                         lea eax, [ebp - 0x14]
003039c5  8b99cc0e1000                   mov ebx, dword ptr [ecx + 0x100ecc]
003039cb  50                             push eax
003039cc  ff7508                         push dword ptr [ebp + 8]
003039cf  ff5304                         call dword ptr [ebx + 4]
003039d2  85c0                           test eax, eax
003039d4  0f8ccc010000                   jl 0x303ba6
003039da  3b75ec                         cmp esi, dword ptr [ebp - 0x14]
003039dd  0f85c3010000                   jne 0x303ba6
003039e3  bf01000000                     mov edi, 1
003039e8  e9b9010000                     jmp 0x303ba6
003039ed  f7c300000200                   test ebx, 0x20000
003039f3  7454                           je 0x303a49
003039f5  8d99cc0e1000                   lea ebx, [ecx + 0x100ecc]
003039fb  6810001000                     push 0x100010
00303a00  6a00                           push 0
00303a02  8b03                           mov eax, dword ptr [ebx]
00303a04  c7051400100000000000           mov dword ptr [0x100014], 0
00303a0e  ff5004                         call dword ptr [eax + 4]
00303a11  83f801                         cmp eax, 1
00303a14  8bf8                           mov edi, eax
00303a16  0f8574010000                   jne 0x303b90
00303a1c  a118001000                     mov eax, dword ptr [0x100018]
00303a21  6810001000                     push 0x100010
00303a26  6a00                           push 0
00303a28  894608                         mov dword ptr [esi + 8], eax
00303a2b  8b1b                           mov ebx, dword ptr [ebx]
00303a2d  c7051400100001000000           mov dword ptr [0x100014], 1
00303a37  ff5304                         call dword ptr [ebx + 4]
00303a3a  8bf8                           mov edi, eax
00303a3c  a118001000                     mov eax, dword ptr [0x100018]
00303a41  89460c                         mov dword ptr [esi + 0xc], eax
00303a44  e947010000                     jmp 0x303b90
00303a49  f7c300001000                   test ebx, 0x100000
00303a4f  7425                           je 0x303a76
00303a51  33c0                           xor eax, eax
00303a53  6810001000                     push 0x100010
00303a58  50                             push eax
00303a59  8b99cc0e1000                   mov ebx, dword ptr [ecx + 0x100ecc]
00303a5f  a314001000                     mov dword ptr [0x100014], eax
00303a64  ff5304                         call dword ptr [ebx + 4]
00303a67  8bf8                           mov edi, eax
00303a69  a118001000                     mov eax, dword ptr [0x100018]
00303a6e  894608                         mov dword ptr [esi + 8], eax
00303a71  e91a010000                     jmp 0x303b90
00303a76  f7c300002000                   test ebx, 0x200000
00303a7c  7429                           je 0x303aa7
00303a7e  6810001000                     push 0x100010
00303a83  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00303a89  c7051400100001000000           mov dword ptr [0x100014], 1
00303a93  6a00                           push 0
00303a95  ff5004                         call dword ptr [eax + 4]
00303a98  8bf8                           mov edi, eax
00303a9a  a118001000                     mov eax, dword ptr [0x100018]
00303a9f  89460c                         mov dword ptr [esi + 0xc], eax
00303aa2  e9e9000000                     jmp 0x303b90
00303aa7  f7c300000001                   test ebx, 0x1000000
00303aad  7435                           je 0x303ae4
00303aaf  8b81c80e1000                   mov eax, dword ptr [ecx + 0x100ec8]
00303ab5  c7051400100002000000           mov dword ptr [0x100014], 2
00303abf  83781003                       cmp dword ptr [eax + 0x10], 3
00303ac3  7212                           jb 0x303ad7
00303ac5  6810001000                     push 0x100010
00303aca  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00303ad0  6a00                           push 0
00303ad2  ff5004                         call dword ptr [eax + 4]
00303ad5  8bf8                           mov edi, eax
00303ad7  a118001000                     mov eax, dword ptr [0x100018]
00303adc  894610                         mov dword ptr [esi + 0x10], eax
00303adf  e9ac000000                     jmp 0x303b90
00303ae4  f7c300000002                   test ebx, 0x2000000
00303aea  7432                           je 0x303b1e
00303aec  8b81c80e1000                   mov eax, dword ptr [ecx + 0x100ec8]
00303af2  c7051400100003000000           mov dword ptr [0x100014], 3
00303afc  83781003                       cmp dword ptr [eax + 0x10], 3
00303b00  7212                           jb 0x303b14
00303b02  6810001000                     push 0x100010
00303b07  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00303b0d  6a00                           push 0
00303b0f  ff5004                         call dword ptr [eax + 4]
00303b12  8bf8                           mov edi, eax
00303b14  a118001000                     mov eax, dword ptr [0x100018]
00303b19  894614                         mov dword ptr [esi + 0x14], eax
00303b1c  eb72                           jmp 0x303b90
00303b1e  f7c300000004                   test ebx, 0x4000000
00303b24  7432                           je 0x303b58
00303b26  8b81c80e1000                   mov eax, dword ptr [ecx + 0x100ec8]
00303b2c  c7051400100004000000           mov dword ptr [0x100014], 4
00303b36  83781005                       cmp dword ptr [eax + 0x10], 5
00303b3a  7212                           jb 0x303b4e
00303b3c  6810001000                     push 0x100010
00303b41  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00303b47  6a00                           push 0
00303b49  ff5004                         call dword ptr [eax + 4]
00303b4c  8bf8                           mov edi, eax
00303b4e  a118001000                     mov eax, dword ptr [0x100018]
00303b53  894618                         mov dword ptr [esi + 0x18], eax
00303b56  eb38                           jmp 0x303b90
00303b58  f7c300000008                   test ebx, 0x8000000
00303b5e  7430                           je 0x303b90
00303b60  8b81c80e1000                   mov eax, dword ptr [ecx + 0x100ec8]
00303b66  c7051400100005000000           mov dword ptr [0x100014], 5
00303b70  83781005                       cmp dword ptr [eax + 0x10], 5
00303b74  7212                           jb 0x303b88
00303b76  6810001000                     push 0x100010
00303b7b  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00303b81  6a00                           push 0
00303b83  ff5004                         call dword ptr [eax + 4]
00303b86  8bf8                           mov edi, eax
00303b88  a118001000                     mov eax, dword ptr [0x100018]
00303b8d  89461c                         mov dword ptr [esi + 0x1c], eax
00303b90  83ffff                         cmp edi, -1
00303b93  7511                           jne 0x303ba6
00303b95  ff7508                         push dword ptr [ebp + 8]
00303b98  e849e3ffff                     call 0x301ee6
00303b9d  83c404                         add esp, 4
00303ba0  85c0                           test eax, eax
00303ba2  7d02                           jge 0x303ba6
00303ba4  33ff                           xor edi, edi
00303ba6  83ff01                         cmp edi, 1
00303ba9  0f84a20a0000                   je 0x304651
00303baf  b8a7000000                     mov eax, 0xa7
00303bb4  e9a60a0000                     jmp 0x30465f
00303bb9  8b4508                         mov eax, dword ptr [ebp + 8]
00303bbc  6bc018                         imul eax, eax, 0x18
00303bbf  8945e4                         mov dword ptr [ebp - 0x1c], eax
00303bc2  05c80e1000                     add eax, 0x100ec8
00303bc7  8945e0                         mov dword ptr [ebp - 0x20], eax
00303bca  8b08                           mov ecx, dword ptr [eax]
00303bcc  8bc3                           mov eax, ebx
00303bce  250000cc00                     and eax, 0xcc0000
00303bd3  898540ffffff                   mov dword ptr [ebp - 0xc0], eax
00303bd9  8b4120                         mov eax, dword ptr [ecx + 0x20]
00303bdc  23c3                           and eax, ebx
00303bde  3b8540ffffff                   cmp eax, dword ptr [ebp - 0xc0]
00303be4  0f856b090000                   jne 0x304555
00303bea  8b4118                         mov eax, dword ptr [ecx + 0x18]
00303bed  8945e8                         mov dword ptr [ebp - 0x18], eax
00303bf0  8b45e4                         mov eax, dword ptr [ebp - 0x1c]
00303bf3  c70530001000ffffffff           mov dword ptr [0x100030], 0xffffffff
00303bfd  f680c00e100080                 test byte ptr [eax + 0x100ec0], 0x80
00303c04  8b45e0                         mov eax, dword ptr [ebp - 0x20]
00303c07  8b08                           mov ecx, dword ptr [eax]
00303c09  0f8493000000                   je 0x303ca2
00303c0f  8b5114                         mov edx, dword ptr [ecx + 0x14]
00303c12  6818001000                     push 0x100018
00303c17  8b4de4                         mov ecx, dword ptr [ebp - 0x1c]
00303c1a  8955dc                         mov dword ptr [ebp - 0x24], edx
00303c1d  8d55dc                         lea edx, [ebp - 0x24]
00303c20  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00303c26  52                             push edx
00303c27  ff7508                         push dword ptr [ebp + 8]
00303c2a  ff5004                         call dword ptr [eax + 4]
00303c2d  85c0                           test eax, eax
00303c2f  0f8ca1000000                   jl 0x303cd6
00303c35  8b45e0                         mov eax, dword ptr [ebp - 0x20]
00303c38  8b4ddc                         mov ecx, dword ptr [ebp - 0x24]
00303c3b  8b10                           mov edx, dword ptr [eax]
00303c3d  394a14                         cmp dword ptr [edx + 0x14], ecx
00303c40  0f8590000000                   jne 0x303cd6
00303c46  c78538ffffff40001000           mov dword ptr [ebp - 0xc8], 0x100040
00303c50  a140001000                     mov eax, dword ptr [0x100040]
00303c55  a334001000                     mov dword ptr [0x100034], eax
00303c5a  8b9538ffffff                   mov edx, dword ptr [ebp - 0xc8]
00303c60  8b02                           mov eax, dword ptr [edx]
00303c62  b901000000                     mov ecx, 1
00303c67  85c0                           test eax, eax
00303c69  7524                           jne 0x303c8f
00303c6b  8b4204                         mov eax, dword ptr [edx + 4]
00303c6e  b921000000                     mov ecx, 0x21
00303c73  85c0                           test eax, eax
00303c75  7518                           jne 0x303c8f
00303c77  8b4208                         mov eax, dword ptr [edx + 8]
00303c7a  b941000000                     mov ecx, 0x41
00303c7f  85c0                           test eax, eax
00303c81  750c                           jne 0x303c8f
00303c83  8b420c                         mov eax, dword ptr [edx + 0xc]
00303c86  b961000000                     mov ecx, 0x61
00303c8b  85c0                           test eax, eax
00303c8d  7405                           je 0x303c94
00303c8f  0fbcc0                         bsf eax, eax
00303c92  03c1                           add eax, ecx
00303c94  c745f001000000                 mov dword ptr [ebp - 0x10], 1
00303c9b  a338001000                     mov dword ptr [0x100038], eax
00303ca0  eb3b                           jmp 0x303cdd
00303ca2  8b511c                         mov edx, dword ptr [ecx + 0x1c]
00303ca5  6810001000                     push 0x100010
00303caa  8b4de4                         mov ecx, dword ptr [ebp - 0x1c]
00303cad  891514001000                   mov dword ptr [0x100014], edx
00303cb3  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
00303cb9  ff75e8                         push dword ptr [ebp - 0x18]
00303cbc  ff5004                         call dword ptr [eax + 4]
00303cbf  8945f0                         mov dword ptr [ebp - 0x10], eax
00303cc2  83f8ff                         cmp eax, -1
00303cc5  7516                           jne 0x303cdd
00303cc7  ff7508                         push dword ptr [ebp + 8]
00303cca  e817e2ffff                     call 0x301ee6
00303ccf  83c404                         add esp, 4
00303cd2  85c0                           test eax, eax
00303cd4  7d07                           jge 0x303cdd
00303cd6  c745f000000000                 mov dword ptr [ebp - 0x10], 0
00303cdd  837df0ff                       cmp dword ptr [ebp - 0x10], -1
00303ce1  0f8409ffffff                   je 0x303bf0
00303ce7  837df000                       cmp dword ptr [ebp - 0x10], 0
00303ceb  750a                           jne 0x303cf7
00303ced  b8a7000000                     mov eax, 0xa7
00303cf2  e968090000                     jmp 0x30465f
00303cf7  837de801                       cmp dword ptr [ebp - 0x18], 1
00303cfb  0f8618050000                   jbe 0x304219
00303d01  33c0                           xor eax, eax
00303d03  3987b8000000                   cmp dword ptr [edi + 0xb8], eax
00303d09  0f8428010000                   je 0x303e37
00303d0f  398540ffffff                   cmp dword ptr [ebp - 0xc0], eax
00303d15  0f851c010000                   jne 0x303e37
00303d1b  837de802                       cmp dword ptr [ebp - 0x18], 2
00303d1f  0f8607030000                   jbe 0x30402c
00303d25  3987b0000000                   cmp dword ptr [edi + 0xb0], eax
00303d2b  0f8488000000                   je 0x303db9
00303d31  f6c308                         test bl, 8
00303d34  0f84f2020000                   je 0x30402c
00303d3a  f6c701                         test bh, 1
00303d3d  a124001000                     mov eax, dword ptr [0x100024]
00303d42  7408                           je 0x303d4c
00303d44  894614                         mov dword ptr [esi + 0x14], eax
00303d47  e9e0020000                     jmp 0x30402c
00303d4c  2b4718                         sub eax, dword ptr [edi + 0x18]
00303d4f  898544ffffff                   mov dword ptr [ebp - 0xbc], eax
00303d55  790d                           jns 0x303d64
00303d57  a170001000                     mov eax, dword ptr [0x100070]
00303d5c  894614                         mov dword ptr [esi + 0x14], eax
00303d5f  e9c8020000                     jmp 0x30402c
00303d64  8b477c                         mov eax, dword ptr [edi + 0x7c]
00303d67  898548ffffff                   mov dword ptr [ebp - 0xb8], eax
00303d6d  8b8544ffffff                   mov eax, dword ptr [ebp - 0xbc]
00303d73  8b15d0001000                   mov edx, dword ptr [0x1000d0]
00303d79  f7e2                           mul edx
00303d7b  3b9548ffffff                   cmp edx, dword ptr [ebp - 0xb8]
00303d81  1bc9                           sbb ecx, ecx
00303d83  f7d1                           not ecx
00303d85  894da4                         mov dword ptr [ebp - 0x5c], ecx
00303d88  0b8d48ffffff                   or ecx, dword ptr [ebp - 0xb8]
00303d8e  f7f1                           div ecx
00303d90  0945a4                         or dword ptr [ebp - 0x5c], eax
00303d93  a170001000                     mov eax, dword ptr [0x100070]
00303d98  8b0d88001000                   mov ecx, dword ptr [0x100088]
00303d9e  0145a4                         add dword ptr [ebp - 0x5c], eax
00303da1  394da4                         cmp dword ptr [ebp - 0x5c], ecx
00303da4  7608                           jbe 0x303dae
00303da6  894e14                         mov dword ptr [esi + 0x14], ecx
00303da9  e97e020000                     jmp 0x30402c
00303dae  8b45a4                         mov eax, dword ptr [ebp - 0x5c]
00303db1  894614                         mov dword ptr [esi + 0x14], eax
00303db4  e973020000                     jmp 0x30402c
00303db9  f6c304                         test bl, 4
00303dbc  0f846a020000                   je 0x30402c
00303dc2  f6c701                         test bh, 1
00303dc5  a120001000                     mov eax, dword ptr [0x100020]
00303dca  0f8559020000                   jne 0x304029
00303dd0  2b4714                         sub eax, dword ptr [edi + 0x14]
00303dd3  89854cffffff                   mov dword ptr [ebp - 0xb4], eax
00303dd9  790a                           jns 0x303de5
00303ddb  a16c001000                     mov eax, dword ptr [0x10006c]
00303de0  e944020000                     jmp 0x304029
00303de5  8b4778                         mov eax, dword ptr [edi + 0x78]
00303de8  898550ffffff                   mov dword ptr [ebp - 0xb0], eax
00303dee  8b854cffffff                   mov eax, dword ptr [ebp - 0xb4]
00303df4  8b15cc001000                   mov edx, dword ptr [0x1000cc]
00303dfa  f7e2                           mul edx
00303dfc  3b9550ffffff                   cmp edx, dword ptr [ebp - 0xb0]
00303e02  1bc9                           sbb ecx, ecx
00303e04  f7d1                           not ecx
00303e06  894da8                         mov dword ptr [ebp - 0x58], ecx
00303e09  0b8d50ffffff                   or ecx, dword ptr [ebp - 0xb0]
00303e0f  f7f1                           div ecx
00303e11  0945a8                         or dword ptr [ebp - 0x58], eax
00303e14  a16c001000                     mov eax, dword ptr [0x10006c]
00303e19  8b0d84001000                   mov ecx, dword ptr [0x100084]
00303e1f  0145a8                         add dword ptr [ebp - 0x58], eax
00303e22  394da8                         cmp dword ptr [ebp - 0x58], ecx
00303e25  7608                           jbe 0x303e2f
00303e27  894e10                         mov dword ptr [esi + 0x10], ecx
00303e2a  e9fd010000                     jmp 0x30402c
00303e2f  8b45a8                         mov eax, dword ptr [ebp - 0x58]
00303e32  e9f2010000                     jmp 0x304029
00303e37  837de802                       cmp dword ptr [ebp - 0x18], 2
00303e3b  0f86ee000000                   jbe 0x303f2f
00303e41  f6c308                         test bl, 8
00303e44  746b                           je 0x303eb1
00303e46  f6c701                         test bh, 1
00303e49  a124001000                     mov eax, dword ptr [0x100024]
00303e4e  755e                           jne 0x303eae
00303e50  2b4718                         sub eax, dword ptr [edi + 0x18]
00303e53  898554ffffff                   mov dword ptr [ebp - 0xac], eax
00303e59  7907                           jns 0x303e62
00303e5b  a170001000                     mov eax, dword ptr [0x100070]
00303e60  eb4c                           jmp 0x303eae
00303e62  8b477c                         mov eax, dword ptr [edi + 0x7c]
00303e65  898558ffffff                   mov dword ptr [ebp - 0xa8], eax
00303e6b  8b8554ffffff                   mov eax, dword ptr [ebp - 0xac]
00303e71  8b15d0001000                   mov edx, dword ptr [0x1000d0]
00303e77  f7e2                           mul edx
00303e79  3b9558ffffff                   cmp edx, dword ptr [ebp - 0xa8]
00303e7f  1bc9                           sbb ecx, ecx
00303e81  f7d1                           not ecx
00303e83  894dac                         mov dword ptr [ebp - 0x54], ecx
00303e86  0b8d58ffffff                   or ecx, dword ptr [ebp - 0xa8]
00303e8c  f7f1                           div ecx
00303e8e  0945ac                         or dword ptr [ebp - 0x54], eax
00303e91  a170001000                     mov eax, dword ptr [0x100070]
00303e96  0145ac                         add dword ptr [ebp - 0x54], eax
00303e99  8b4dac                         mov ecx, dword ptr [ebp - 0x54]
00303e9c  390d88001000                   cmp dword ptr [0x100088], ecx
00303ea2  7307                           jae 0x303eab
00303ea4  a188001000                     mov eax, dword ptr [0x100088]
00303ea9  eb03                           jmp 0x303eae
00303eab  8b45ac                         mov eax, dword ptr [ebp - 0x54]
00303eae  894614                         mov dword ptr [esi + 0x14], eax
00303eb1  f6c304                         test bl, 4
00303eb4  0f8472010000                   je 0x30402c
00303eba  f6c701                         test bh, 1
00303ebd  a120001000                     mov eax, dword ptr [0x100020]
00303ec2  0f8561010000                   jne 0x304029
00303ec8  2b4714                         sub eax, dword ptr [edi + 0x14]
00303ecb  89855cffffff                   mov dword ptr [ebp - 0xa4], eax
00303ed1  790a                           jns 0x303edd
00303ed3  a16c001000                     mov eax, dword ptr [0x10006c]
00303ed8  e94c010000                     jmp 0x304029
00303edd  8b4778                         mov eax, dword ptr [edi + 0x78]
00303ee0  898560ffffff                   mov dword ptr [ebp - 0xa0], eax
00303ee6  8b855cffffff                   mov eax, dword ptr [ebp - 0xa4]
00303eec  8b15cc001000                   mov edx, dword ptr [0x1000cc]
00303ef2  f7e2                           mul edx
00303ef4  3b9560ffffff                   cmp edx, dword ptr [ebp - 0xa0]
00303efa  1bc9                           sbb ecx, ecx
00303efc  f7d1                           not ecx
00303efe  894db0                         mov dword ptr [ebp - 0x50], ecx
00303f01  0b8d60ffffff                   or ecx, dword ptr [ebp - 0xa0]
00303f07  f7f1                           div ecx
00303f09  0945b0                         or dword ptr [ebp - 0x50], eax
00303f0c  a16c001000                     mov eax, dword ptr [0x10006c]
00303f11  8b0d84001000                   mov ecx, dword ptr [0x100084]
00303f17  0145b0                         add dword ptr [ebp - 0x50], eax
00303f1a  394db0                         cmp dword ptr [ebp - 0x50], ecx
00303f1d  7608                           jbe 0x303f27
00303f1f  894e10                         mov dword ptr [esi + 0x10], ecx
00303f22  e905010000                     jmp 0x30402c
00303f27  8b45b0                         mov eax, dword ptr [ebp - 0x50]
00303f2a  e9fa000000                     jmp 0x304029
00303f2f  83bfb000000000                 cmp dword ptr [edi + 0xb0], 0
00303f36  0f8482000000                   je 0x303fbe
00303f3c  f6c308                         test bl, 8
00303f3f  0f84e7000000                   je 0x30402c
00303f45  f6c701                         test bh, 1
00303f48  a124001000                     mov eax, dword ptr [0x100024]
00303f4d  7408                           je 0x303f57
00303f4f  894614                         mov dword ptr [esi + 0x14], eax
00303f52  e9d5000000                     jmp 0x30402c
00303f57  2b4718                         sub eax, dword ptr [edi + 0x18]
00303f5a  898564ffffff                   mov dword ptr [ebp - 0x9c], eax
00303f60  790d                           jns 0x303f6f
00303f62  a170001000                     mov eax, dword ptr [0x100070]
00303f67  894614                         mov dword ptr [esi + 0x14], eax
00303f6a  e9bd000000                     jmp 0x30402c
00303f6f  8b477c                         mov eax, dword ptr [edi + 0x7c]
00303f72  898568ffffff                   mov dword ptr [ebp - 0x98], eax
00303f78  8b8564ffffff                   mov eax, dword ptr [ebp - 0x9c]
00303f7e  8b15d0001000                   mov edx, dword ptr [0x1000d0]
00303f84  f7e2                           mul edx
00303f86  3b9568ffffff                   cmp edx, dword ptr [ebp - 0x98]
00303f8c  1bc9                           sbb ecx, ecx
00303f8e  f7d1                           not ecx
00303f90  894db4                         mov dword ptr [ebp - 0x4c], ecx
00303f93  0b8d68ffffff                   or ecx, dword ptr [ebp - 0x98]
00303f99  f7f1                           div ecx
00303f9b  0945b4                         or dword ptr [ebp - 0x4c], eax
00303f9e  a170001000                     mov eax, dword ptr [0x100070]
00303fa3  8b0d88001000                   mov ecx, dword ptr [0x100088]
00303fa9  0145b4                         add dword ptr [ebp - 0x4c], eax
00303fac  394db4                         cmp dword ptr [ebp - 0x4c], ecx
00303faf  7605                           jbe 0x303fb6
00303fb1  894e14                         mov dword ptr [esi + 0x14], ecx
00303fb4  eb76                           jmp 0x30402c
00303fb6  8b45b4                         mov eax, dword ptr [ebp - 0x4c]
00303fb9  894614                         mov dword ptr [esi + 0x14], eax
00303fbc  eb6e                           jmp 0x30402c
00303fbe  f6c304                         test bl, 4
00303fc1  7469                           je 0x30402c
00303fc3  f6c701                         test bh, 1
00303fc6  a120001000                     mov eax, dword ptr [0x100020]
00303fcb  755c                           jne 0x304029
00303fcd  2b4714                         sub eax, dword ptr [edi + 0x14]
00303fd0  89856cffffff                   mov dword ptr [ebp - 0x94], eax
00303fd6  7907                           jns 0x303fdf
00303fd8  a16c001000                     mov eax, dword ptr [0x10006c]
00303fdd  eb4a                           jmp 0x304029
00303fdf  8b4778                         mov eax, dword ptr [edi + 0x78]
00303fe2  898570ffffff                   mov dword ptr [ebp - 0x90], eax
00303fe8  8b856cffffff                   mov eax, dword ptr [ebp - 0x94]
00303fee  8b15cc001000                   mov edx, dword ptr [0x1000cc]
00303ff4  f7e2                           mul edx
00303ff6  3b9570ffffff                   cmp edx, dword ptr [ebp - 0x90]
00303ffc  1bc9                           sbb ecx, ecx
00303ffe  f7d1                           not ecx
00304000  894db8                         mov dword ptr [ebp - 0x48], ecx
00304003  0b8d70ffffff                   or ecx, dword ptr [ebp - 0x90]
00304009  f7f1                           div ecx
0030400b  0945b8                         or dword ptr [ebp - 0x48], eax
0030400e  a16c001000                     mov eax, dword ptr [0x10006c]
00304013  8b0d84001000                   mov ecx, dword ptr [0x100084]
00304019  0145b8                         add dword ptr [ebp - 0x48], eax
0030401c  394db8                         cmp dword ptr [ebp - 0x48], ecx
0030401f  7605                           jbe 0x304026
00304021  894e10                         mov dword ptr [esi + 0x10], ecx
00304024  eb06                           jmp 0x30402c
00304026  8b45b8                         mov eax, dword ptr [ebp - 0x48]
00304029  894610                         mov dword ptr [esi + 0x10], eax
0030402c  837de804                       cmp dword ptr [ebp - 0x18], 4
00304030  0f8515010000                   jne 0x30414b
00304036  83bfc000000000                 cmp dword ptr [edi + 0xc0], 0
0030403d  0f8490000000                   je 0x3040d3
00304043  f6c320                         test bl, 0x20
00304046  0f84cd010000                   je 0x304219
0030404c  f6c701                         test bh, 1
0030404f  a12c001000                     mov eax, dword ptr [0x10002c]
00304054  7408                           je 0x30405e
00304056  89461c                         mov dword ptr [esi + 0x1c], eax
00304059  e9bb010000                     jmp 0x304219
0030405e  2b4720                         sub eax, dword ptr [edi + 0x20]
00304061  898574ffffff                   mov dword ptr [ebp - 0x8c], eax
00304067  790d                           jns 0x304076
00304069  a178001000                     mov eax, dword ptr [0x100078]
0030406e  89461c                         mov dword ptr [esi + 0x1c], eax
00304071  e9a3010000                     jmp 0x304219
00304076  8b8784000000                   mov eax, dword ptr [edi + 0x84]
0030407c  898578ffffff                   mov dword ptr [ebp - 0x88], eax
00304082  8b8574ffffff                   mov eax, dword ptr [ebp - 0x8c]
00304088  8b15d8001000                   mov edx, dword ptr [0x1000d8]
0030408e  f7e2                           mul edx
00304090  3b9578ffffff                   cmp edx, dword ptr [ebp - 0x88]
00304096  1bc9                           sbb ecx, ecx
00304098  f7d1                           not ecx
0030409a  894dbc                         mov dword ptr [ebp - 0x44], ecx
0030409d  0b8d78ffffff                   or ecx, dword ptr [ebp - 0x88]
003040a3  f7f1                           div ecx
003040a5  0945bc                         or dword ptr [ebp - 0x44], eax
003040a8  a178001000                     mov eax, dword ptr [0x100078]
003040ad  0145bc                         add dword ptr [ebp - 0x44], eax
003040b0  8b4dbc                         mov ecx, dword ptr [ebp - 0x44]
003040b3  390d90001000                   cmp dword ptr [0x100090], ecx
003040b9  730d                           jae 0x3040c8
003040bb  a190001000                     mov eax, dword ptr [0x100090]
003040c0  89461c                         mov dword ptr [esi + 0x1c], eax
003040c3  e951010000                     jmp 0x304219
003040c8  8b45bc                         mov eax, dword ptr [ebp - 0x44]
003040cb  89461c                         mov dword ptr [esi + 0x1c], eax
003040ce  e946010000                     jmp 0x304219
003040d3  f6c310                         test bl, 0x10
003040d6  0f843d010000                   je 0x304219
003040dc  f6c701                         test bh, 1
003040df  a128001000                     mov eax, dword ptr [0x100028]
003040e4  0f852c010000                   jne 0x304216
003040ea  2b471c                         sub eax, dword ptr [edi + 0x1c]
003040ed  89857cffffff                   mov dword ptr [ebp - 0x84], eax
003040f3  790a                           jns 0x3040ff
003040f5  a174001000                     mov eax, dword ptr [0x100074]
003040fa  e917010000                     jmp 0x304216
003040ff  8b8780000000                   mov eax, dword ptr [edi + 0x80]
00304105  894580                         mov dword ptr [ebp - 0x80], eax
00304108  8b857cffffff                   mov eax, dword ptr [ebp - 0x84]
0030410e  8b15d4001000                   mov edx, dword ptr [0x1000d4]
00304114  f7e2                           mul edx
00304116  3b5580                         cmp edx, dword ptr [ebp - 0x80]
00304119  1bc9                           sbb ecx, ecx
0030411b  f7d1                           not ecx
0030411d  894dc0                         mov dword ptr [ebp - 0x40], ecx
00304120  0b4d80                         or ecx, dword ptr [ebp - 0x80]
00304123  f7f1                           div ecx
00304125  0945c0                         or dword ptr [ebp - 0x40], eax
00304128  a174001000                     mov eax, dword ptr [0x100074]
0030412d  8b0d8c001000                   mov ecx, dword ptr [0x10008c]
00304133  0145c0                         add dword ptr [ebp - 0x40], eax
00304136  394dc0                         cmp dword ptr [ebp - 0x40], ecx
00304139  7608                           jbe 0x304143
0030413b  894e18                         mov dword ptr [esi + 0x18], ecx
0030413e  e9d6000000                     jmp 0x304219
00304143  8b45c0                         mov eax, dword ptr [ebp - 0x40]
00304146  e9cb000000                     jmp 0x304216
0030414b  837de805                       cmp dword ptr [ebp - 0x18], 5
0030414f  0f85c4000000                   jne 0x304219
00304155  f6c320                         test bl, 0x20
00304158  745d                           je 0x3041b7
0030415a  f6c701                         test bh, 1
0030415d  a12c001000                     mov eax, dword ptr [0x10002c]
00304162  7550                           jne 0x3041b4
00304164  2b4720                         sub eax, dword ptr [edi + 0x20]
00304167  894584                         mov dword ptr [ebp - 0x7c], eax
0030416a  7907                           jns 0x304173
0030416c  a178001000                     mov eax, dword ptr [0x100078]
00304171  eb41                           jmp 0x3041b4
00304173  8b8784000000                   mov eax, dword ptr [edi + 0x84]
00304179  894588                         mov dword ptr [ebp - 0x78], eax
0030417c  8b4584                         mov eax, dword ptr [ebp - 0x7c]
0030417f  8b15d8001000                   mov edx, dword ptr [0x1000d8]
00304185  f7e2                           mul edx
00304187  3b5588                         cmp edx, dword ptr [ebp - 0x78]
0030418a  1bc9                           sbb ecx, ecx
0030418c  f7d1                           not ecx
0030418e  894dc4                         mov dword ptr [ebp - 0x3c], ecx
00304191  0b4d88                         or ecx, dword ptr [ebp - 0x78]
00304194  f7f1                           div ecx
00304196  0945c4                         or dword ptr [ebp - 0x3c], eax
00304199  a178001000                     mov eax, dword ptr [0x100078]
0030419e  8b0d90001000                   mov ecx, dword ptr [0x100090]
003041a4  0145c4                         add dword ptr [ebp - 0x3c], eax
003041a7  394dc4                         cmp dword ptr [ebp - 0x3c], ecx
003041aa  7605                           jbe 0x3041b1
003041ac  894e1c                         mov dword ptr [esi + 0x1c], ecx
003041af  eb06                           jmp 0x3041b7
003041b1  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
003041b4  89461c                         mov dword ptr [esi + 0x1c], eax
003041b7  f6c310                         test bl, 0x10
003041ba  745d                           je 0x304219
003041bc  f6c701                         test bh, 1
003041bf  a128001000                     mov eax, dword ptr [0x100028]
003041c4  7550                           jne 0x304216
003041c6  2b471c                         sub eax, dword ptr [edi + 0x1c]
003041c9  89458c                         mov dword ptr [ebp - 0x74], eax
003041cc  7907                           jns 0x3041d5
003041ce  a174001000                     mov eax, dword ptr [0x100074]
003041d3  eb41                           jmp 0x304216
003041d5  8b8780000000                   mov eax, dword ptr [edi + 0x80]
003041db  894590                         mov dword ptr [ebp - 0x70], eax
003041de  8b458c                         mov eax, dword ptr [ebp - 0x74]
003041e1  8b15d4001000                   mov edx, dword ptr [0x1000d4]
003041e7  f7e2                           mul edx
003041e9  3b5590                         cmp edx, dword ptr [ebp - 0x70]
003041ec  1bc9                           sbb ecx, ecx
003041ee  f7d1                           not ecx
003041f0  894dc8                         mov dword ptr [ebp - 0x38], ecx
003041f3  0b4d90                         or ecx, dword ptr [ebp - 0x70]
003041f6  f7f1                           div ecx
003041f8  0945c8                         or dword ptr [ebp - 0x38], eax
003041fb  a174001000                     mov eax, dword ptr [0x100074]
00304200  8b0d8c001000                   mov ecx, dword ptr [0x10008c]
00304206  0145c8                         add dword ptr [ebp - 0x38], eax
00304209  394dc8                         cmp dword ptr [ebp - 0x38], ecx
0030420c  7605                           jbe 0x304213
0030420e  894e18                         mov dword ptr [esi + 0x18], ecx
00304211  eb06                           jmp 0x304219
00304213  8b45c8                         mov eax, dword ptr [ebp - 0x38]
00304216  894618                         mov dword ptr [esi + 0x18], eax
00304219  83bfb400000000                 cmp dword ptr [edi + 0xb4], 0
00304220  7475                           je 0x304297
00304222  f7c340020000                   test ebx, 0x240
00304228  746d                           je 0x304297
0030422a  833d30001000ff                 cmp dword ptr [0x100030], -1
00304231  740a                           je 0x30423d
00304233  a130001000                     mov eax, dword ptr [0x100030]
00304238  894628                         mov dword ptr [esi + 0x28], eax
0030423b  eb5a                           jmp 0x304297
0030423d  8b45e0                         mov eax, dword ptr [ebp - 0x20]
00304240  8b08                           mov ecx, dword ptr [eax]
00304242  8b4104                         mov eax, dword ptr [ecx + 4]
00304245  a808                           test al, 8
00304247  742b                           je 0x304274
00304249  57                             push edi
0030424a  a801                           test al, 1
0030424c  7513                           jne 0x304261
0030424e  a120001000                     mov eax, dword ptr [0x100020]
00304253  50                             push eax
00304254  e813f3ffff                     call 0x30356c
00304259  83c408                         add esp, 8
0030425c  894628                         mov dword ptr [esi + 0x28], eax
0030425f  eb36                           jmp 0x304297
00304261  a124001000                     mov eax, dword ptr [0x100024]
00304266  50                             push eax
00304267  e800f3ffff                     call 0x30356c
0030426c  83c408                         add esp, 8
0030426f  894628                         mov dword ptr [esi + 0x28], eax
00304272  eb23                           jmp 0x304297
00304274  57                             push edi
00304275  a134001000                     mov eax, dword ptr [0x100034]
0030427a  50                             push eax
0030427b  e851f3ffff                     call 0x3035d1
00304280  83c408                         add esp, 8
00304283  894628                         mov dword ptr [esi + 0x28], eax
00304286  3dffff0000                     cmp eax, 0xffff
0030428b  740a                           je 0x304297
0030428d  c7053400100000000000           mov dword ptr [0x100034], 0
00304297  f6c701                         test bh, 1
0030429a  7423                           je 0x3042bf
0030429c  f6c301                         test bl, 1
0030429f  7408                           je 0x3042a9
003042a1  a118001000                     mov eax, dword ptr [0x100018]
003042a6  894608                         mov dword ptr [esi + 8], eax
003042a9  f6c302                         test bl, 2
003042ac  0f843f030000                   je 0x3045f1
003042b2  a11c001000                     mov eax, dword ptr [0x10001c]
003042b7  89460c                         mov dword ptr [esi + 0xc], eax
003042ba  e932030000                     jmp 0x3045f1
003042bf  f6c708                         test bh, 8
003042c2  743b                           je 0x3042ff
003042c4  8b45e4                         mov eax, dword ptr [ebp - 0x1c]
003042c7  8b88d40e1000                   mov ecx, dword ptr [eax + 0x100ed4]
003042cd  85c9                           test ecx, ecx
003042cf  742e                           je 0x3042ff
003042d1  a118001000                     mov eax, dword ptr [0x100018]
003042d6  3901                           cmp dword ptr [ecx], eax
003042d8  7725                           ja 0x3042ff
003042da  394104                         cmp dword ptr [ecx + 4], eax
003042dd  7220                           jb 0x3042ff
003042df  a11c001000                     mov eax, dword ptr [0x10001c]
003042e4  394108                         cmp dword ptr [ecx + 8], eax
003042e7  7716                           ja 0x3042ff
003042e9  39410c                         cmp dword ptr [ecx + 0xc], eax
003042ec  7211                           jb 0x3042ff
003042ee  8b473c                         mov eax, dword ptr [edi + 0x3c]
003042f1  a318001000                     mov dword ptr [0x100018], eax
003042f6  8b4f40                         mov ecx, dword ptr [edi + 0x40]
003042f9  890d1c001000                   mov dword ptr [0x10001c], ecx
003042ff  f6c704                         test bh, 4
00304302  0f85c6000000                   jne 0x3043ce
00304308  f6c301                         test bl, 1
0030430b  7455                           je 0x304362
0030430d  a118001000                     mov eax, dword ptr [0x100018]
00304312  2b470c                         sub eax, dword ptr [edi + 0xc]
00304315  894594                         mov dword ptr [ebp - 0x6c], eax
00304318  7907                           jns 0x304321
0030431a  a164001000                     mov eax, dword ptr [0x100064]
0030431f  eb3e                           jmp 0x30435f
00304321  8b4770                         mov eax, dword ptr [edi + 0x70]
00304324  894598                         mov dword ptr [ebp - 0x68], eax
00304327  8b4594                         mov eax, dword ptr [ebp - 0x6c]
0030432a  8b15c4001000                   mov edx, dword ptr [0x1000c4]
00304330  f7e2                           mul edx
00304332  3b5598                         cmp edx, dword ptr [ebp - 0x68]
00304335  1bc9                           sbb ecx, ecx
00304337  f7d1                           not ecx
00304339  894dcc                         mov dword ptr [ebp - 0x34], ecx
0030433c  0b4d98                         or ecx, dword ptr [ebp - 0x68]
0030433f  f7f1                           div ecx
00304341  0945cc                         or dword ptr [ebp - 0x34], eax
00304344  a164001000                     mov eax, dword ptr [0x100064]
00304349  8b0d7c001000                   mov ecx, dword ptr [0x10007c]
0030434f  0145cc                         add dword ptr [ebp - 0x34], eax
00304352  394dcc                         cmp dword ptr [ebp - 0x34], ecx
00304355  7605                           jbe 0x30435c
00304357  894e08                         mov dword ptr [esi + 8], ecx
0030435a  eb06                           jmp 0x304362
0030435c  8b45cc                         mov eax, dword ptr [ebp - 0x34]
0030435f  894608                         mov dword ptr [esi + 8], eax
00304362  f6c302                         test bl, 2
00304365  0f8486020000                   je 0x3045f1
0030436b  a11c001000                     mov eax, dword ptr [0x10001c]
00304370  2b4710                         sub eax, dword ptr [edi + 0x10]
00304373  89459c                         mov dword ptr [ebp - 0x64], eax
00304376  790d                           jns 0x304385
00304378  a168001000                     mov eax, dword ptr [0x100068]
0030437d  89460c                         mov dword ptr [esi + 0xc], eax
00304380  e96c020000                     jmp 0x3045f1
00304385  8b4774                         mov eax, dword ptr [edi + 0x74]
00304388  8945a0                         mov dword ptr [ebp - 0x60], eax
0030438b  8b459c                         mov eax, dword ptr [ebp - 0x64]
0030438e  8b15c8001000                   mov edx, dword ptr [0x1000c8]
00304394  f7e2                           mul edx
00304396  3b55a0                         cmp edx, dword ptr [ebp - 0x60]
00304399  1bc9                           sbb ecx, ecx
0030439b  f7d1                           not ecx
0030439d  894dd0                         mov dword ptr [ebp - 0x30], ecx
003043a0  0b4da0                         or ecx, dword ptr [ebp - 0x60]
003043a3  f7f1                           div ecx
003043a5  0945d0                         or dword ptr [ebp - 0x30], eax
003043a8  a168001000                     mov eax, dword ptr [0x100068]
003043ad  8b0d80001000                   mov ecx, dword ptr [0x100080]
003043b3  0145d0                         add dword ptr [ebp - 0x30], eax
003043b6  394dd0                         cmp dword ptr [ebp - 0x30], ecx
003043b9  7608                           jbe 0x3043c3
003043bb  894e0c                         mov dword ptr [esi + 0xc], ecx
003043be  e92e020000                     jmp 0x3045f1
003043c3  8b45d0                         mov eax, dword ptr [ebp - 0x30]
003043c6  89460c                         mov dword ptr [esi + 0xc], eax
003043c9  e923020000                     jmp 0x3045f1
003043ce  f6c302                         test bl, 2
003043d1  0f84b4000000                   je 0x30448b
003043d7  8b151c001000                   mov edx, dword ptr [0x10001c]
003043dd  8b4f40                         mov ecx, dword ptr [edi + 0x40]
003043e0  a1c8001000                     mov eax, dword ptr [0x1000c8]
003043e5  d1e8                           shr eax, 1
003043e7  3bca                           cmp ecx, edx
003043e9  8945d4                         mov dword ptr [ebp - 0x2c], eax
003043ec  7e3c                           jle 0x30442a
003043ee  8b4710                         mov eax, dword ptr [edi + 0x10]
003043f1  2bd0                           sub edx, eax
003043f3  8955f8                         mov dword ptr [ebp - 8], edx
003043f6  790a                           jns 0x304402
003043f8  a168001000                     mov eax, dword ptr [0x100068]
003043fd  8945f8                         mov dword ptr [ebp - 8], eax
00304400  eb76                           jmp 0x304478
00304402  2bc8                           sub ecx, eax
00304404  894df4                         mov dword ptr [ebp - 0xc], ecx
00304407  7468                           je 0x304471
00304409  8b45f8                         mov eax, dword ptr [ebp - 8]
0030440c  8b55d4                         mov edx, dword ptr [ebp - 0x2c]
0030440f  f7e2                           mul edx
00304411  3b55f4                         cmp edx, dword ptr [ebp - 0xc]
00304414  1bc9                           sbb ecx, ecx
00304416  f7d1                           not ecx
00304418  894df8                         mov dword ptr [ebp - 8], ecx
0030441b  0b4df4                         or ecx, dword ptr [ebp - 0xc]
0030441e  f7f1                           div ecx
00304420  0945f8                         or dword ptr [ebp - 8], eax
00304423  a168001000                     mov eax, dword ptr [0x100068]
00304428  eb42                           jmp 0x30446c
0030442a  2bd1                           sub edx, ecx
0030442c  8955f8                         mov dword ptr [ebp - 8], edx
0030442f  790e                           jns 0x30443f
00304431  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00304434  030568001000                   add eax, dword ptr [0x100068]
0030443a  8945f8                         mov dword ptr [ebp - 8], eax
0030443d  eb39                           jmp 0x304478
0030443f  8b4728                         mov eax, dword ptr [edi + 0x28]
00304442  2bc1                           sub eax, ecx
00304444  8945f4                         mov dword ptr [ebp - 0xc], eax
00304447  7428                           je 0x304471
00304449  8b45f8                         mov eax, dword ptr [ebp - 8]
0030444c  8b55d4                         mov edx, dword ptr [ebp - 0x2c]
0030444f  f7e2                           mul edx
00304451  3b55f4                         cmp edx, dword ptr [ebp - 0xc]
00304454  1bc9                           sbb ecx, ecx
00304456  f7d1                           not ecx
00304458  894df8                         mov dword ptr [ebp - 8], ecx
0030445b  0b4df4                         or ecx, dword ptr [ebp - 0xc]
0030445e  f7f1                           div ecx
00304460  0945f8                         or dword ptr [ebp - 8], eax
00304463  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00304466  030568001000                   add eax, dword ptr [0x100068]
0030446c  0145f8                         add dword ptr [ebp - 8], eax
0030446f  eb07                           jmp 0x304478
00304471  c745f8ffffffff                 mov dword ptr [ebp - 8], 0xffffffff
00304478  8b45f8                         mov eax, dword ptr [ebp - 8]
0030447b  3b0580001000                   cmp eax, dword ptr [0x100080]
00304481  7605                           jbe 0x304488
00304483  a180001000                     mov eax, dword ptr [0x100080]
00304488  89460c                         mov dword ptr [esi + 0xc], eax
0030448b  f6c301                         test bl, 1
0030448e  0f845d010000                   je 0x3045f1
00304494  8b1518001000                   mov edx, dword ptr [0x100018]
0030449a  8b4f3c                         mov ecx, dword ptr [edi + 0x3c]
0030449d  a1c4001000                     mov eax, dword ptr [0x1000c4]
003044a2  d1e8                           shr eax, 1
003044a4  3bca                           cmp ecx, edx
003044a6  8945d8                         mov dword ptr [ebp - 0x28], eax
003044a9  7e3c                           jle 0x3044e7
003044ab  8b470c                         mov eax, dword ptr [edi + 0xc]
003044ae  2bd0                           sub edx, eax
003044b0  8955fc                         mov dword ptr [ebp - 4], edx
003044b3  790a                           jns 0x3044bf
003044b5  a164001000                     mov eax, dword ptr [0x100064]
003044ba  8945fc                         mov dword ptr [ebp - 4], eax
003044bd  eb76                           jmp 0x304535
003044bf  2bc8                           sub ecx, eax
003044c1  894df4                         mov dword ptr [ebp - 0xc], ecx
003044c4  7468                           je 0x30452e
003044c6  8b45fc                         mov eax, dword ptr [ebp - 4]
003044c9  8b55d8                         mov edx, dword ptr [ebp - 0x28]
003044cc  f7e2                           mul edx
003044ce  3b55f4                         cmp edx, dword ptr [ebp - 0xc]
003044d1  1bc9                           sbb ecx, ecx
003044d3  f7d1                           not ecx
003044d5  894dfc                         mov dword ptr [ebp - 4], ecx
003044d8  0b4df4                         or ecx, dword ptr [ebp - 0xc]
003044db  f7f1                           div ecx
003044dd  0945fc                         or dword ptr [ebp - 4], eax
003044e0  a164001000                     mov eax, dword ptr [0x100064]
003044e5  eb42                           jmp 0x304529
003044e7  2bd1                           sub edx, ecx
003044e9  8955fc                         mov dword ptr [ebp - 4], edx
003044ec  790e                           jns 0x3044fc
003044ee  8b45d8                         mov eax, dword ptr [ebp - 0x28]
003044f1  030564001000                   add eax, dword ptr [0x100064]
003044f7  8945fc                         mov dword ptr [ebp - 4], eax
003044fa  eb39                           jmp 0x304535
003044fc  8b4724                         mov eax, dword ptr [edi + 0x24]
003044ff  2bc1                           sub eax, ecx
00304501  8945f4                         mov dword ptr [ebp - 0xc], eax
00304504  7428                           je 0x30452e
00304506  8b45fc                         mov eax, dword ptr [ebp - 4]
00304509  8b55d8                         mov edx, dword ptr [ebp - 0x28]
0030450c  f7e2                           mul edx
0030450e  3b55f4                         cmp edx, dword ptr [ebp - 0xc]
00304511  1bc9                           sbb ecx, ecx
00304513  f7d1                           not ecx
00304515  894dfc                         mov dword ptr [ebp - 4], ecx
00304518  0b4df4                         or ecx, dword ptr [ebp - 0xc]
0030451b  f7f1                           div ecx
0030451d  0945fc                         or dword ptr [ebp - 4], eax
00304520  8b45d8                         mov eax, dword ptr [ebp - 0x28]
00304523  030564001000                   add eax, dword ptr [0x100064]
00304529  0145fc                         add dword ptr [ebp - 4], eax
0030452c  eb07                           jmp 0x304535
0030452e  c745fcffffffff                 mov dword ptr [ebp - 4], 0xffffffff
00304535  8b45fc                         mov eax, dword ptr [ebp - 4]
00304538  3b057c001000                   cmp eax, dword ptr [0x10007c]
0030453e  760d                           jbe 0x30454d
00304540  a17c001000                     mov eax, dword ptr [0x10007c]
00304545  894608                         mov dword ptr [esi + 8], eax
00304548  e9a4000000                     jmp 0x3045f1
0030454d  894608                         mov dword ptr [esi + 8], eax
00304550  e99c000000                     jmp 0x3045f1
00304555  b8a7000000                     mov eax, 0xa7
0030455a  e900010000                     jmp 0x30465f
0030455f  8b4d08                         mov ecx, dword ptr [ebp + 8]
00304562  6bc918                         imul ecx, ecx, 0x18
00304565  f681c00e100080                 test byte ptr [ecx + 0x100ec0], 0x80
0030456c  7473                           je 0x3045e1
0030456e  6818001000                     push 0x100018
00304573  8d45dc                         lea eax, [ebp - 0x24]
00304576  50                             push eax
00304577  8bb9cc0e1000                   mov edi, dword ptr [ecx + 0x100ecc]
0030457d  ff7508                         push dword ptr [ebp + 8]
00304580  c745dc00040100                 mov dword ptr [ebp - 0x24], 0x10400
00304587  ff5704                         call dword ptr [edi + 4]
0030458a  c7853cffffff40001000           mov dword ptr [ebp - 0xc4], 0x100040
00304594  8b0d40001000                   mov ecx, dword ptr [0x100040]
0030459a  890d34001000                   mov dword ptr [0x100034], ecx
003045a0  8b953cffffff                   mov edx, dword ptr [ebp - 0xc4]
003045a6  8b02                           mov eax, dword ptr [edx]
003045a8  b901000000                     mov ecx, 1
003045ad  85c0                           test eax, eax
003045af  7524                           jne 0x3045d5
003045b1  8b4204                         mov eax, dword ptr [edx + 4]
003045b4  b921000000                     mov ecx, 0x21
003045b9  85c0                           test eax, eax
003045bb  7518                           jne 0x3045d5
003045bd  8b4208                         mov eax, dword ptr [edx + 8]
003045c0  b941000000                     mov ecx, 0x41
003045c5  85c0                           test eax, eax
003045c7  750c                           jne 0x3045d5
003045c9  8b420c                         mov eax, dword ptr [edx + 0xc]
003045cc  b961000000                     mov ecx, 0x61
003045d1  85c0                           test eax, eax
003045d3  7405                           je 0x3045da
003045d5  0fbcc0                         bsf eax, eax
003045d8  03c1                           add eax, ecx
003045da  a338001000                     mov dword ptr [0x100038], eax
003045df  eb10                           jmp 0x3045f1
003045e1  6810001000                     push 0x100010
003045e6  8b81cc0e1000                   mov eax, dword ptr [ecx + 0x100ecc]
003045ec  6a06                           push 6
003045ee  ff5004                         call dword ptr [eax + 4]
003045f1  f6c380                         test bl, 0x80
003045f4  745b                           je 0x304651
003045f6  a134001000                     mov eax, dword ptr [0x100034]
003045fb  894620                         mov dword ptr [esi + 0x20], eax
003045fe  833d3800100000                 cmp dword ptr [0x100038], 0
00304605  7407                           je 0x30460e
00304607  a138001000                     mov eax, dword ptr [0x100038]
0030460c  eb40                           jmp 0x30464e
0030460e  f6053400100001                 test byte ptr [0x100034], 1
00304615  7409                           je 0x304620
00304617  c7462401000000                 mov dword ptr [esi + 0x24], 1
0030461e  eb31                           jmp 0x304651
00304620  f6053400100002                 test byte ptr [0x100034], 2
00304627  7409                           je 0x304632
00304629  c7462402000000                 mov dword ptr [esi + 0x24], 2
00304630  eb1f                           jmp 0x304651
00304632  f6053400100004                 test byte ptr [0x100034], 4
00304639  7409                           je 0x304644
0030463b  c7462403000000                 mov dword ptr [esi + 0x24], 3
00304642  eb0d                           jmp 0x304651
00304644  a134001000                     mov eax, dword ptr [0x100034]
00304649  83e008                         and eax, 8
0030464c  d1e8                           shr eax, 1
0030464e  894624                         mov dword ptr [esi + 0x24], eax
00304651  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=000c, operand=0c001700
00304657  cd20                           int 0x20
; +2..+5 native VxD CALL device=0449 service=000f, operand=0f004904
0030465d  33c0                           xor eax, eax
0030465f  5f                             pop edi
00304660  5e                             pop esi
00304661  5b                             pop ebx
00304662  8be5                           mov esp, ebp
00304664  5d                             pop ebp
00304665  c20800                         ret 8
00304668  55                             push ebp
00304669  8bec                           mov ebp, esp
0030466b  83ec2c                         sub esp, 0x2c
0030466e  837d0810                       cmp dword ptr [ebp + 8], 0x10
00304672  53                             push ebx
00304673  56                             push esi
00304674  57                             push edi
00304675  7d3a                           jge 0x3046b1
00304677  8b4508                         mov eax, dword ptr [ebp + 8]
0030467a  6bc018                         imul eax, eax, 0x18
0030467d  f680c30e100080                 test byte ptr [eax + 0x100ec3], 0x80
00304684  742b                           je 0x3046b1
00304686  8b4508                         mov eax, dword ptr [ebp + 8]
00304689  69c0c8000000                   imul eax, eax, 0xc8
0030468f  83b8a001100000                 cmp dword ptr [eax + 0x1001a0], 0
00304696  7419                           je 0x3046b1
00304698  f680e400100004                 test byte ptr [eax + 0x1000e4], 4
0030469f  7509                           jne 0x3046aa
003046a1  83b84401100000                 cmp dword ptr [eax + 0x100144], 0
003046a8  7407                           je 0x3046b1
003046aa  b801000000                     mov eax, 1
003046af  eb02                           jmp 0x3046b3
003046b1  33c0                           xor eax, eax
003046b3  85c0                           test eax, eax
003046b5  750a                           jne 0x3046c1
003046b7  b8a5000000                     mov eax, 0xa5
003046bc  e9f8010000                     jmp 0x3048b9
003046c1  8b4508                         mov eax, dword ptr [ebp + 8]
003046c4  8b5d08                         mov ebx, dword ptr [ebp + 8]
003046c7  69c0c8000000                   imul eax, eax, 0xc8
003046cd  6bdb18                         imul ebx, ebx, 0x18
003046d0  8db8dc001000                   lea edi, [eax + 0x1000dc]
003046d6  8b750c                         mov esi, dword ptr [ebp + 0xc]
003046d9  f683c00e100080                 test byte ptr [ebx + 0x100ec0], 0x80
003046e0  7459                           je 0x30473b
003046e2  8b83c80e1000                   mov eax, dword ptr [ebx + 0x100ec8]
003046e8  6818001000                     push 0x100018
003046ed  8b4014                         mov eax, dword ptr [eax + 0x14]
003046f0  2507040100                     and eax, 0x10407
003046f5  8945d4                         mov dword ptr [ebp - 0x2c], eax
003046f8  8d45d4                         lea eax, [ebp - 0x2c]
003046fb  50                             push eax
003046fc  8b83cc0e1000                   mov eax, dword ptr [ebx + 0x100ecc]
00304702  ff7508                         push dword ptr [ebp + 8]
00304705  ff5004                         call dword ptr [eax + 4]
00304708  85c0                           test eax, eax
0030470a  7c26                           jl 0x304732
0030470c  8b83c80e1000                   mov eax, dword ptr [ebx + 0x100ec8]
00304712  8b4014                         mov eax, dword ptr [eax + 0x14]
00304715  2507040100                     and eax, 0x10407
0030471a  3b45d4                         cmp eax, dword ptr [ebp - 0x2c]
0030471d  7513                           jne 0x304732
0030471f  c745fc01000000                 mov dword ptr [ebp - 4], 1
00304726  0fb70540001000                 movzx eax, word ptr [0x100040]
0030472d  89460c                         mov dword ptr [esi + 0xc], eax
00304730  eb59                           jmp 0x30478b
00304732  c745fc00000000                 mov dword ptr [ebp - 4], 0
00304739  eb50                           jmp 0x30478b
0030473b  8b4508                         mov eax, dword ptr [ebp + 8]
0030473e  6810001000                     push 0x100010
00304743  a310001000                     mov dword ptr [0x100010], eax
00304748  8b83c80e1000                   mov eax, dword ptr [ebx + 0x100ec8]
0030474e  8b481c                         mov ecx, dword ptr [eax + 0x1c]
00304751  890d14001000                   mov dword ptr [0x100014], ecx
00304757  ff7018                         push dword ptr [eax + 0x18]
0030475a  8b83cc0e1000                   mov eax, dword ptr [ebx + 0x100ecc]
00304760  ff5004                         call dword ptr [eax + 4]
00304763  8945fc                         mov dword ptr [ebp - 4], eax
00304766  83f8ff                         cmp eax, -1
00304769  7516                           jne 0x304781
0030476b  ff7508                         push dword ptr [ebp + 8]
0030476e  e873d7ffff                     call 0x301ee6
00304773  83c404                         add esp, 4
00304776  85c0                           test eax, eax
00304778  7d07                           jge 0x304781
0030477a  c745fc00000000                 mov dword ptr [ebp - 4], 0
00304781  0fb70534001000                 movzx eax, word ptr [0x100034]
00304788  89460c                         mov dword ptr [esi + 0xc], eax
0030478b  837dfcff                       cmp dword ptr [ebp - 4], -1
0030478f  0f8444ffffff                   je 0x3046d9
00304795  837dfc00                       cmp dword ptr [ebp - 4], 0
00304799  750a                           jne 0x3047a5
0030479b  b8a7000000                     mov eax, 0xa7
003047a0  e914010000                     jmp 0x3048b9
003047a5  83bfac00000000                 cmp dword ptr [edi + 0xac], 0
003047ac  745a                           je 0x304808
003047ae  a120001000                     mov eax, dword ptr [0x100020]
003047b3  2b4714                         sub eax, dword ptr [edi + 0x14]
003047b6  8945d8                         mov dword ptr [ebp - 0x28], eax
003047b9  790a                           jns 0x3047c5
003047bb  a16c001000                     mov eax, dword ptr [0x10006c]
003047c0  894608                         mov dword ptr [esi + 8], eax
003047c3  eb4a                           jmp 0x30480f
003047c5  8b4778                         mov eax, dword ptr [edi + 0x78]
003047c8  8945dc                         mov dword ptr [ebp - 0x24], eax
003047cb  8b45d8                         mov eax, dword ptr [ebp - 0x28]
003047ce  8b15cc001000                   mov edx, dword ptr [0x1000cc]
003047d4  f7e2                           mul edx
003047d6  3b55dc                         cmp edx, dword ptr [ebp - 0x24]
003047d9  1bc9                           sbb ecx, ecx
003047db  f7d1                           not ecx
003047dd  894df0                         mov dword ptr [ebp - 0x10], ecx
003047e0  0b4ddc                         or ecx, dword ptr [ebp - 0x24]
003047e3  f7f1                           div ecx
003047e5  0945f0                         or dword ptr [ebp - 0x10], eax
003047e8  a16c001000                     mov eax, dword ptr [0x10006c]
003047ed  8b0d84001000                   mov ecx, dword ptr [0x100084]
003047f3  0145f0                         add dword ptr [ebp - 0x10], eax
003047f6  394df0                         cmp dword ptr [ebp - 0x10], ecx
003047f9  7605                           jbe 0x304800
003047fb  894e08                         mov dword ptr [esi + 8], ecx
003047fe  eb0f                           jmp 0x30480f
00304800  8b45f0                         mov eax, dword ptr [ebp - 0x10]
00304803  894608                         mov dword ptr [esi + 8], eax
00304806  eb07                           jmp 0x30480f
00304808  c7460800000000                 mov dword ptr [esi + 8], 0
0030480f  a118001000                     mov eax, dword ptr [0x100018]
00304814  2b470c                         sub eax, dword ptr [edi + 0xc]
00304817  8945e0                         mov dword ptr [ebp - 0x20], eax
0030481a  7907                           jns 0x304823
0030481c  a164001000                     mov eax, dword ptr [0x100064]
00304821  eb3d                           jmp 0x304860
00304823  8b4770                         mov eax, dword ptr [edi + 0x70]
00304826  8945e4                         mov dword ptr [ebp - 0x1c], eax
00304829  8b45e0                         mov eax, dword ptr [ebp - 0x20]
0030482c  8b15c4001000                   mov edx, dword ptr [0x1000c4]
00304832  f7e2                           mul edx
00304834  3b55e4                         cmp edx, dword ptr [ebp - 0x1c]
00304837  1bc9                           sbb ecx, ecx
00304839  f7d1                           not ecx
0030483b  894df4                         mov dword ptr [ebp - 0xc], ecx
0030483e  0b4de4                         or ecx, dword ptr [ebp - 0x1c]
00304841  f7f1                           div ecx
00304843  0945f4                         or dword ptr [ebp - 0xc], eax
00304846  a164001000                     mov eax, dword ptr [0x100064]
0030484b  8b0d7c001000                   mov ecx, dword ptr [0x10007c]
00304851  0145f4                         add dword ptr [ebp - 0xc], eax
00304854  394df4                         cmp dword ptr [ebp - 0xc], ecx
00304857  7604                           jbe 0x30485d
00304859  890e                           mov dword ptr [esi], ecx
0030485b  eb05                           jmp 0x304862
0030485d  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00304860  8906                           mov dword ptr [esi], eax
00304862  a11c001000                     mov eax, dword ptr [0x10001c]
00304867  2b4710                         sub eax, dword ptr [edi + 0x10]
0030486a  8945e8                         mov dword ptr [ebp - 0x18], eax
0030486d  7907                           jns 0x304876
0030486f  a168001000                     mov eax, dword ptr [0x100068]
00304874  eb3e                           jmp 0x3048b4
00304876  8b4774                         mov eax, dword ptr [edi + 0x74]
00304879  8945ec                         mov dword ptr [ebp - 0x14], eax
0030487c  8b45e8                         mov eax, dword ptr [ebp - 0x18]
0030487f  8b15c8001000                   mov edx, dword ptr [0x1000c8]
00304885  f7e2                           mul edx
00304887  3b55ec                         cmp edx, dword ptr [ebp - 0x14]
0030488a  1bc9                           sbb ecx, ecx
0030488c  f7d1                           not ecx
0030488e  894df8                         mov dword ptr [ebp - 8], ecx
00304891  0b4dec                         or ecx, dword ptr [ebp - 0x14]
00304894  f7f1                           div ecx
00304896  0945f8                         or dword ptr [ebp - 8], eax
00304899  a168001000                     mov eax, dword ptr [0x100068]
0030489e  8b0d80001000                   mov ecx, dword ptr [0x100080]
003048a4  0145f8                         add dword ptr [ebp - 8], eax
003048a7  394df8                         cmp dword ptr [ebp - 8], ecx
003048aa  7605                           jbe 0x3048b1
003048ac  894e04                         mov dword ptr [esi + 4], ecx
003048af  eb06                           jmp 0x3048b7
003048b1  8b45f8                         mov eax, dword ptr [ebp - 8]
003048b4  894604                         mov dword ptr [esi + 4], eax
003048b7  33c0                           xor eax, eax
003048b9  5f                             pop edi
003048ba  5e                             pop esi
003048bb  5b                             pop ebx
003048bc  8be5                           mov esp, ebp
003048be  5d                             pop ebp
003048bf  c20800                         ret 8
003048c2  55                             push ebp
003048c3  8b4c2408                       mov ecx, dword ptr [esp + 8]
003048c7  8bec                           mov ebp, esp
003048c9  83ec10                         sub esp, 0x10
003048cc  83f910                         cmp ecx, 0x10
003048cf  53                             push ebx
003048d0  56                             push esi
003048d1  57                             push edi
003048d2  7d38                           jge 0x30490c
003048d4  8bc1                           mov eax, ecx
003048d6  6bc018                         imul eax, eax, 0x18
003048d9  f680c30e100080                 test byte ptr [eax + 0x100ec3], 0x80
003048e0  742a                           je 0x30490c
003048e2  8bc1                           mov eax, ecx
003048e4  69c0c8000000                   imul eax, eax, 0xc8
003048ea  83b8a001100000                 cmp dword ptr [eax + 0x1001a0], 0
003048f1  7419                           je 0x30490c
003048f3  f680e400100004                 test byte ptr [eax + 0x1000e4], 4
003048fa  7509                           jne 0x304905
003048fc  83b84401100000                 cmp dword ptr [eax + 0x100144], 0
00304903  7407                           je 0x30490c
00304905  b801000000                     mov eax, 1
0030490a  eb02                           jmp 0x30490e
0030490c  33c0                           xor eax, eax
0030490e  85c0                           test eax, eax
00304910  750c                           jne 0x30491e
00304912  c745fc00000000                 mov dword ptr [ebp - 4], 0
00304919  e999000000                     jmp 0x3049b7
0030491e  8bf1                           mov esi, ecx
00304920  6bf618                         imul esi, esi, 0x18
00304923  f686c00e100080                 test byte ptr [esi + 0x100ec0], 0x80
0030492a  7409                           je 0x304935
0030492c  c745fc01000000                 mov dword ptr [ebp - 4], 1
00304933  eb37                           jmp 0x30496c
00304935  8d45f0                         lea eax, [ebp - 0x10]
00304938  50                             push eax
00304939  51                             push ecx
0030493a  8b86cc0e1000                   mov eax, dword ptr [esi + 0x100ecc]
00304940  ff5008                         call dword ptr [eax + 8]
00304943  8945fc                         mov dword ptr [ebp - 4], eax
00304946  33db                           xor ebx, ebx
00304948  837dfc00                       cmp dword ptr [ebp - 4], 0
0030494c  741e                           je 0x30496c
0030494e  8d96c80e1000                   lea edx, [esi + 0x100ec8]
00304954  8b45f0                         mov eax, dword ptr [ebp - 0x10]
00304957  8b0a                           mov ecx, dword ptr [edx]
00304959  894108                         mov dword ptr [ecx + 8], eax
0030495c  8b45f8                         mov eax, dword ptr [ebp - 8]
0030495f  8b0a                           mov ecx, dword ptr [edx]
00304961  89410c                         mov dword ptr [ecx + 0xc], eax
00304964  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
00304967  8b02                           mov eax, dword ptr [edx]
00304969  894810                         mov dword ptr [eax + 0x10], ecx
0030496c  8d8ec80e1000                   lea ecx, [esi + 0x100ec8]
00304972  8b550c                         mov edx, dword ptr [ebp + 0xc]
00304975  8b01                           mov eax, dword ptr [ecx]
00304977  8b4008                         mov eax, dword ptr [eax + 8]
0030497a  8902                           mov dword ptr [edx], eax
0030497c  8b01                           mov eax, dword ptr [ecx]
0030497e  8b400c                         mov eax, dword ptr [eax + 0xc]
00304981  894208                         mov dword ptr [edx + 8], eax
00304984  8b09                           mov ecx, dword ptr [ecx]
00304986  8b4110                         mov eax, dword ptr [ecx + 0x10]
00304989  894204                         mov dword ptr [edx + 4], eax
0030498c  2bc0                           sub eax, eax
0030498e  8bb6c40e1000                   mov esi, dword ptr [esi + 0x100ec4]
00304994  8b0e                           mov ecx, dword ptr [esi]
00304996  8b790c                         mov edi, dword ptr [ecx + 0xc]
00304999  b9ffffffff                     mov ecx, 0xffffffff
0030499e  f2ae                           repne scasb al, byte ptr es:[edi]
003049a0  f7d1                           not ecx
003049a2  2bf9                           sub edi, ecx
003049a4  8bc1                           mov eax, ecx
003049a6  c1e902                         shr ecx, 2
003049a9  8bf7                           mov esi, edi
003049ab  8d7a0c                         lea edi, [edx + 0xc]
003049ae  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
003049b0  8bc8                           mov ecx, eax
003049b2  83e103                         and ecx, 3
003049b5  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
003049b7  8b45fc                         mov eax, dword ptr [ebp - 4]
003049ba  5f                             pop edi
003049bb  5e                             pop esi
003049bc  5b                             pop ebx
003049bd  8be5                           mov esp, ebp
003049bf  5d                             pop ebp
003049c0  c20800                         ret 8
00500018  e804000000                     call 0x500021
0050001d  83c0ff                         add eax, -1
00500020  c3                             ret 
00500021  b8600d1000                     mov eax, 0x100d60
00500026  33c9                           xor ecx, ecx
00500028  8908                           mov dword ptr [eax], ecx
0050002a  83c014                         add eax, 0x14
0050002d  3db40e1000                     cmp eax, 0x100eb4
00500032  c740f030014000                 mov dword ptr [eax - 0x10], 0x400130
00500039  c740f460014000                 mov dword ptr [eax - 0xc], 0x400160
00500040  72e6                           jb 0x500028
00500042  b8c00e1000                     mov eax, 0x100ec0
00500047  33c9                           xor ecx, ecx
00500049  8908                           mov dword ptr [eax], ecx
0050004b  83c018                         add eax, 0x18
0050004e  3d40101000                     cmp eax, 0x101040
00500053  8948ec                         mov dword ptr [eax - 0x14], ecx
00500056  8948f0                         mov dword ptr [eax - 0x10], ecx
00500059  c740f430014000                 mov dword ptr [eax - 0xc], 0x400130
00500060  c740f860014000                 mov dword ptr [eax - 8], 0x400160
00500067  8948fc                         mov dword ptr [eax - 4], ecx
0050006a  72dd                           jb 0x500049
0050006c  33c0                           xor eax, eax
0050006e  c3                             ret 
