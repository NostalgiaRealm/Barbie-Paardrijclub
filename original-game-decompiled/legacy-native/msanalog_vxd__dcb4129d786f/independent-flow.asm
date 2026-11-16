; Independent Capstone flow traversal. Inferred roots and unresolved indirect edges are in flow-discovery.json.
001000d4  83f81b                         cmp eax, 0x1b
001000d7  0f8423ff3f00                   je 0x500000
001000dd  83f81c                         cmp eax, 0x1c
001000e0  7416                           je 0x1000f8
001000e2  83f835                         cmp eax, 0x35
001000e5  0f8415ff1f00                   je 0x300000
001000eb  3d00000070                     cmp eax, 0x70000000
001000f0  0f840aff1f00                   je 0x300000
001000f6  f8                             clc 
001000f7  c3                             ret 
001000f8  e8f9122000                     call 0x3013f6
001000fd  f8                             clc 
001000fe  c3                             ret 
00100100  fa                             cli 
00100101  8b9424a0000000                 mov edx, dword ptr [esp + 0xa0]
00100108  4f                             dec edi
00100109  780a                           js 0x100115
0010010b  ec                             in al, dx
0010010c  23c6                           and eax, esi
0010010e  897c8500                       mov dword ptr [ebp + eax*4], edi
00100112  75f4                           jne 0x100108
00100114  c3                             ret 
00100115  8bc6                           mov eax, esi
00100117  c3                             ret 
00100118  33c0                           xor eax, eax
0010011a  e643                           out 0x43, al
0010011c  eb00                           jmp 0x10011e
0010011e  eb00                           jmp 0x100120
00100120  e440                           in al, 0x40
00100122  eb00                           jmp 0x100124
00100124  eb00                           jmp 0x100126
00100126  8ae0                           mov ah, al
00100128  e440                           in al, 0x40
0010012a  86e0                           xchg al, ah
0010012c  8bc8                           mov ecx, eax
0010012e  8b9424a0000000                 mov edx, dword ptr [esp + 0xa0]
00100135  ec                             in al, dx
00100136  23c6                           and eax, esi
00100138  8bd8                           mov ebx, eax
0010013a  897c8500                       mov dword ptr [ebp + eax*4], edi
0010013e  7446                           je 0x100186
00100140  33c0                           xor eax, eax
00100142  e643                           out 0x43, al
00100144  eb00                           jmp 0x100146
00100146  eb00                           jmp 0x100148
00100148  e440                           in al, 0x40
0010014a  eb00                           jmp 0x10014c
0010014c  eb00                           jmp 0x10014e
0010014e  8ae0                           mov ah, al
00100150  e440                           in al, 0x40
00100152  86e0                           xchg al, ah
00100154  91                             xchg ecx, eax
00100155  2bc1                           sub eax, ecx
00100157  25ff030000                     and eax, 0x3ff
0010015c  3b0508004000                   cmp eax, dword ptr [0x400008]
00100162  761e                           jbe 0x100182
00100164  2d00040000                     sub eax, 0x400
00100169  f7d8                           neg eax
0010016b  3b0508004000                   cmp eax, dword ptr [0x400008]
00100171  770a                           ja 0x10017d
00100173  03f8                           add edi, eax
00100175  897c9d00                       mov dword ptr [ebp + ebx*4], edi
00100179  79b3                           jns 0x10012e
0010017b  eb09                           jmp 0x100186
0010017d  a110004000                     mov eax, dword ptr [0x400010]
00100182  2bf8                           sub edi, eax
00100184  79a8                           jns 0x10012e
00100186  c3                             ret 
00100187  8b9c24a0000000                 mov ebx, dword ptr [esp + 0xa0]
0010018e  0f31                           rdtsc 
00100190  8bc8                           mov ecx, eax
00100192  fa                             cli 
00100193  0f31                           rdtsc 
00100195  8bd3                           mov edx, ebx
00100197  91                             xchg ecx, eax
00100198  2bc1                           sub eax, ecx
0010019a  03f8                           add edi, eax
0010019c  7809                           js 0x1001a7
0010019e  ec                             in al, dx
0010019f  23c6                           and eax, esi
001001a1  897c8500                       mov dword ptr [ebp + eax*4], edi
001001a5  75ec                           jne 0x100193
001001a7  c3                             ret 
00200000  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0149, operand=49810100
00200008  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0151, operand=51810100
00200010  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=017d, operand=7d810100
00200018  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0050, operand=50800100
00200020  cd20                           int 0x20
; +2..+5 native VxD JMP device=0033 service=003b, operand=3b803300
00200028  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0051, operand=51800100
00200030  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=004f, operand=4f800100
00300000  e87c130000                     call 0x301381
00300005  f8                             clc 
00300006  c3                             ret 
00300007  53                             push ebx
00300008  b8ffffffff                     mov eax, 0xffffffff
0030000d  33db                           xor ebx, ebx
0030000f  8b542408                       mov edx, dword ptr [esp + 8]
00300013  33c9                           xor ecx, ecx
00300015  cd20                           int 0x20
; +2..+5 native VxD CALL device=0449 service=0000, operand=00004904
0030001b  5b                             pop ebx
0030001c  c20400                         ret 4
00300020  55                             push ebp
00300021  53                             push ebx
00300022  56                             push esi
00300023  57                             push edi
00300024  8b542418                       mov edx, dword ptr [esp + 0x18]
00300028  8b5c241c                       mov ebx, dword ptr [esp + 0x1c]
0030002c  ec                             in al, dx
0030002d  25f0000000                     and eax, 0xf0
00300032  35f0000000                     xor eax, 0xf0
00300037  c0e804                         shr al, 4
0030003a  8903                           mov dword ptr [ebx], eax
0030003c  81ec80000000                   sub esp, 0x80
00300042  8bec                           mov ebp, esp
00300044  8bf5                           mov esi, ebp
00300046  8b8424a4000000                 mov eax, dword ptr [esp + 0xa4]
0030004d  b91f000000                     mov ecx, 0x1f
00300052  8d7e04                         lea edi, [esi + 4]
00300055  8906                           mov dword ptr [esi], eax
00300057  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00300059  8bf8                           mov edi, eax
0030005b  8bb42494000000                 mov esi, dword ptr [esp + 0x94]
00300062  f7c60f000000                   test esi, 0xf
00300068  0f841f010000                   je 0x30018d
0030006e  9c                             pushfd 
0030006f  ff1504001000                   call dword ptr [0x100004]
00300075  0f851f010000                   jne 0x30019a
0030007b  8b9c24a8000000                 mov ebx, dword ptr [esp + 0xa8]
00300082  8bf5                           mov esi, ebp
00300084  b91f000000                     mov ecx, 0x1f
00300089  8d7e04                         lea edi, [esi + 4]
0030008c  891e                           mov dword ptr [esi], ebx
0030008e  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00300090  8bb42498000000                 mov esi, dword ptr [esp + 0x98]
00300097  8bfb                           mov edi, ebx
00300099  ee                             out dx, al
0030009a  ff1504001000                   call dword ptr [0x100004]
003000a0  0f85f4000000                   jne 0x30019a
003000a6  9d                             popfd 
003000a7  8b9c24a0000000                 mov ebx, dword ptr [esp + 0xa0]
003000ae  8bbc24a4000000                 mov edi, dword ptr [esp + 0xa4]
003000b5  33d2                           xor edx, edx
003000b7  b907000000                     mov ecx, 7
003000bc  89148b                         mov dword ptr [ebx + ecx*4], edx
003000bf  fec9                           dec cl
003000c1  79f9                           jns 0x3000bc
003000c3  ba01000000                     mov edx, 1
003000c8  85f2                           test edx, esi
003000ca  742a                           je 0x3000f6
003000cc  8bce                           mov ecx, esi
003000ce  8bc7                           mov eax, edi
003000d0  3b448d00                       cmp eax, dword ptr [ebp + ecx*4]
003000d4  7c0b                           jl 0x3000e1
003000d6  8b448d40                       mov eax, dword ptr [ebp + ecx*4 + 0x40]
003000da  894310                         mov dword ptr [ebx + 0x10], eax
003000dd  8b448d00                       mov eax, dword ptr [ebp + ecx*4]
003000e1  80e902                         sub cl, 2
003000e4  79ea                           jns 0x3000d0
003000e6  2bc7                           sub eax, edi
003000e8  f7d8                           neg eax
003000ea  8903                           mov dword ptr [ebx], eax
003000ec  8b4310                         mov eax, dword ptr [ebx + 0x10]
003000ef  2bc7                           sub eax, edi
003000f1  f7d8                           neg eax
003000f3  894310                         mov dword ptr [ebx + 0x10], eax
003000f6  d0e2                           shl dl, 1
003000f8  85f2                           test edx, esi
003000fa  742f                           je 0x30012b
003000fc  33c9                           xor ecx, ecx
003000fe  8bc7                           mov eax, edi
00300100  0aca                           or cl, dl
00300102  3b448d00                       cmp eax, dword ptr [ebp + ecx*4]
00300106  7c0b                           jl 0x300113
00300108  8b448d40                       mov eax, dword ptr [ebp + ecx*4 + 0x40]
0030010c  894314                         mov dword ptr [ebx + 0x14], eax
0030010f  8b448d00                       mov eax, dword ptr [ebp + ecx*4]
00300113  fec1                           inc cl
00300115  f6c110                         test cl, 0x10
00300118  74e6                           je 0x300100
0030011a  2bc7                           sub eax, edi
0030011c  f7d8                           neg eax
0030011e  894304                         mov dword ptr [ebx + 4], eax
00300121  8b4314                         mov eax, dword ptr [ebx + 0x14]
00300124  2bc7                           sub eax, edi
00300126  f7d8                           neg eax
00300128  894314                         mov dword ptr [ebx + 0x14], eax
0030012b  d0e2                           shl dl, 1
0030012d  85f2                           test edx, esi
0030012f  742f                           je 0x300160
00300131  33c9                           xor ecx, ecx
00300133  8bc7                           mov eax, edi
00300135  0aca                           or cl, dl
00300137  3b448d00                       cmp eax, dword ptr [ebp + ecx*4]
0030013b  7c0b                           jl 0x300148
0030013d  8b448d40                       mov eax, dword ptr [ebp + ecx*4 + 0x40]
00300141  894318                         mov dword ptr [ebx + 0x18], eax
00300144  8b448d00                       mov eax, dword ptr [ebp + ecx*4]
00300148  fec1                           inc cl
0030014a  f6c110                         test cl, 0x10
0030014d  74e6                           je 0x300135
0030014f  2bc7                           sub eax, edi
00300151  f7d8                           neg eax
00300153  894308                         mov dword ptr [ebx + 8], eax
00300156  8b4318                         mov eax, dword ptr [ebx + 0x18]
00300159  2bc7                           sub eax, edi
0030015b  f7d8                           neg eax
0030015d  894318                         mov dword ptr [ebx + 0x18], eax
00300160  d0e2                           shl dl, 1
00300162  85f2                           test edx, esi
00300164  7425                           je 0x30018b
00300166  8bc7                           mov eax, edi
00300168  3b449500                       cmp eax, dword ptr [ebp + edx*4]
0030016c  7c08                           jl 0x300176
0030016e  8b449500                       mov eax, dword ptr [ebp + edx*4]
00300172  8b4c9540                       mov ecx, dword ptr [ebp + edx*4 + 0x40]
00300176  fec2                           inc dl
00300178  f6c210                         test dl, 0x10
0030017b  74eb                           je 0x300168
0030017d  2bc7                           sub eax, edi
0030017f  2bcf                           sub ecx, edi
00300181  f7d8                           neg eax
00300183  f7d9                           neg ecx
00300185  89430c                         mov dword ptr [ebx + 0xc], eax
00300188  894b1c                         mov dword ptr [ebx + 0x1c], ecx
0030018b  8bc3                           mov eax, ebx
0030018d  81c480000000                   add esp, 0x80
00300193  5f                             pop edi
00300194  5e                             pop esi
00300195  5b                             pop ebx
00300196  5d                             pop ebp
00300197  c21400                         ret 0x14
0030019a  33c0                           xor eax, eax
0030019c  9d                             popfd 
0030019d  ebee                           jmp 0x30018d
0030019f  9c                             pushfd 
003001a0  fa                             cli 
003001a1  33c0                           xor eax, eax
003001a3  e643                           out 0x43, al
003001a5  eb00                           jmp 0x3001a7
003001a7  eb00                           jmp 0x3001a9
003001a9  e440                           in al, 0x40
003001ab  eb00                           jmp 0x3001ad
003001ad  eb00                           jmp 0x3001af
003001af  8ae0                           mov ah, al
003001b1  e440                           in al, 0x40
003001b3  86e0                           xchg al, ah
003001b5  9d                             popfd 
003001b6  8bc8                           mov ecx, eax
003001b8  8bde                           mov ebx, esi
003001ba  8bc6                           mov eax, esi
003001bc  c1e018                         shl eax, 0x18
003001bf  0b0510004000                   or eax, dword ptr [0x400010]
003001c5  50                             push eax
003001c6  50                             push eax
003001c7  50                             push eax
003001c8  8b542404                       mov edx, dword ptr [esp + 4]
003001cc  8b0424                         mov eax, dword ptr [esp]
003001cf  89542408                       mov dword ptr [esp + 8], edx
003001d3  89442404                       mov dword ptr [esp + 4], eax
003001d7  9c                             pushfd 
003001d8  fa                             cli 
003001d9  33c0                           xor eax, eax
003001db  e643                           out 0x43, al
003001dd  eb00                           jmp 0x3001df
003001df  eb00                           jmp 0x3001e1
003001e1  e440                           in al, 0x40
003001e3  eb00                           jmp 0x3001e5
003001e5  eb00                           jmp 0x3001e7
003001e7  8ae0                           mov ah, al
003001e9  e440                           in al, 0x40
003001eb  86e0                           xchg al, ah
003001ed  9d                             popfd 
003001ee  91                             xchg ecx, eax
003001ef  2bc1                           sub eax, ecx
003001f1  890424                         mov dword ptr [esp], eax
003001f4  8b9424ac000000                 mov edx, dword ptr [esp + 0xac]
003001fb  ec                             in al, dx
003001fc  23c6                           and eax, esi
003001fe  88442403                       mov byte ptr [esp + 3], al
00300202  8b0424                         mov eax, dword ptr [esp]
00300205  8b5c2404                       mov ebx, dword ptr [esp + 4]
00300209  25ff030000                     and eax, 0x3ff
0030020e  81e3ff030000                   and ebx, 0x3ff
00300214  3b1d08004000                   cmp ebx, dword ptr [0x400008]
0030021a  7651                           jbe 0x30026d
0030021c  3b0508004000                   cmp eax, dword ptr [0x400008]
00300222  7649                           jbe 0x30026d
00300224  03fb                           add edi, ebx
00300226  03d8                           add ebx, eax
00300228  81e3ff030000                   and ebx, 0x3ff
0030022e  d1eb                           shr ebx, 1
00300230  3b1d08004000                   cmp ebx, dword ptr [0x400008]
00300236  7606                           jbe 0x30023e
00300238  8b1d10004000                   mov ebx, dword ptr [0x400010]
0030023e  33c0                           xor eax, eax
00300240  8a44240b                       mov al, byte ptr [esp + 0xb]
00300244  897c8540                       mov dword ptr [ebp + eax*4 + 0x40], edi
00300248  2bfb                           sub edi, ebx
0030024a  8a442407                       mov al, byte ptr [esp + 7]
0030024e  897c8540                       mov dword ptr [ebp + eax*4 + 0x40], edi
00300252  897c8500                       mov dword ptr [ebp + eax*4], edi
00300256  2bfb                           sub edi, ebx
00300258  7833                           js 0x30028d
0030025a  8ad8                           mov bl, al
0030025c  8a442403                       mov al, byte ptr [esp + 3]
00300260  897c8500                       mov dword ptr [ebp + eax*4], edi
00300264  84db                           test bl, bl
00300266  7425                           je 0x30028d
00300268  e95bffffff                     jmp 0x3001c8
0030026d  2bfb                           sub edi, ebx
0030026f  781c                           js 0x30028d
00300271  33c0                           xor eax, eax
00300273  33db                           xor ebx, ebx
00300275  8a442403                       mov al, byte ptr [esp + 3]
00300279  8a5c2407                       mov bl, byte ptr [esp + 7]
0030027d  897c8540                       mov dword ptr [ebp + eax*4 + 0x40], edi
00300281  897c9d00                       mov dword ptr [ebp + ebx*4], edi
00300285  84db                           test bl, bl
00300287  0f853bffffff                   jne 0x3001c8
0030028d  83c40c                         add esp, 0xc
00300290  33c0                           xor eax, eax
00300292  8ac3                           mov al, bl
00300294  85c0                           test eax, eax
00300296  c3                             ret 
00300297  8bde                           mov ebx, esi
00300299  0f31                           rdtsc 
0030029b  8bc8                           mov ecx, eax
0030029d  0f31                           rdtsc 
0030029f  8b9424a0000000                 mov edx, dword ptr [esp + 0xa0]
003002a6  91                             xchg ecx, eax
003002a7  2bc1                           sub eax, ecx
003002a9  03f8                           add edi, eax
003002ab  780f                           js 0x3002bc
003002ad  ec                             in al, dx
003002ae  897c9d40                       mov dword ptr [ebp + ebx*4 + 0x40], edi
003002b2  23c6                           and eax, esi
003002b4  897c8500                       mov dword ptr [ebp + eax*4], edi
003002b8  8bd8                           mov ebx, eax
003002ba  75e1                           jne 0x30029d
003002bc  c3                             ret 
003002c0  6800100000                     push 0x1000
003002c5  e849010000                     call 0x300413
003002ca  c3                             ret 
003002cb  53                             push ebx
003002cc  6800100000                     push 0x1000
003002d1  e815010000                     call 0x3003eb
003002d6  9c                             pushfd 
003002d7  fa                             cli 
003002d8  33c0                           xor eax, eax
003002da  e643                           out 0x43, al
003002dc  eb00                           jmp 0x3002de
003002de  eb00                           jmp 0x3002e0
003002e0  e440                           in al, 0x40
003002e2  eb00                           jmp 0x3002e4
003002e4  eb00                           jmp 0x3002e6
003002e6  8ae0                           mov ah, al
003002e8  e440                           in al, 0x40
003002ea  86e0                           xchg al, ah
003002ec  8bd0                           mov edx, eax
003002ee  33db                           xor ebx, ebx
003002f0  b900100000                     mov ecx, 0x1000
003002f5  52                             push edx
003002f6  8b542410                       mov edx, dword ptr [esp + 0x10]
003002fa  ec                             in al, dx
003002fb  b805000000                     mov eax, 5
00300300  48                             dec eax
00300301  8b1484                         mov edx, dword ptr [esp + eax*4]
00300304  75fa                           jne 0x300300
00300306  5a                             pop edx
00300307  33c0                           xor eax, eax
00300309  e643                           out 0x43, al
0030030b  eb00                           jmp 0x30030d
0030030d  eb00                           jmp 0x30030f
0030030f  e440                           in al, 0x40
00300311  eb00                           jmp 0x300313
00300313  eb00                           jmp 0x300315
00300315  8ae0                           mov ah, al
00300317  e440                           in al, 0x40
00300319  86e0                           xchg al, ah
0030031b  92                             xchg edx, eax
0030031c  2bc2                           sub eax, edx
0030031e  25ff000000                     and eax, 0xff
00300323  03d8                           add ebx, eax
00300325  49                             dec ecx
00300326  75cd                           jne 0x3002f5
00300328  9d                             popfd 
00300329  81fb00010000                   cmp ebx, 0x100
0030032f  7e37                           jle 0x300368
00300331  81fb00000800                   cmp ebx, 0x80000
00300337  7f2f                           jg 0x300368
00300339  c1eb0a                         shr ebx, 0xa
0030033c  8bc3                           mov eax, ebx
0030033e  83d000                         adc eax, 0
00300341  a308004000                     mov dword ptr [0x400008], eax
00300346  8bc3                           mov eax, ebx
00300348  d1e8                           shr eax, 1
0030034a  83d300                         adc ebx, 0
0030034d  891d0c004000                   mov dword ptr [0x40000c], ebx
00300353  c1eb02                         shr ebx, 2
00300356  83d300                         adc ebx, 0
00300359  891d10004000                   mov dword ptr [0x400010], ebx
0030035f  b801000000                     mov eax, 1
00300364  5b                             pop ebx
00300365  c20400                         ret 4
00300368  33c0                           xor eax, eax
0030036a  ebf8                           jmp 0x300364
0030036c  53                             push ebx
0030036d  56                             push esi
0030036e  57                             push edi
0030036f  55                             push ebp
00300370  9c                             pushfd 
00300371  fa                             cli 
00300372  83ec18                         sub esp, 0x18
00300375  8bec                           mov ebp, esp
00300377  8bf5                           mov esi, ebp
00300379  8bfd                           mov edi, ebp
0030037b  b906000000                     mov ecx, 6
00300380  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00300382  be02000000                     mov esi, 2
00300387  8bde                           mov ebx, esi
00300389  0f31                           rdtsc 
0030038b  8b542430                       mov edx, dword ptr [esp + 0x30]
0030038f  91                             xchg ecx, eax
00300390  2bc1                           sub eax, ecx
00300392  4e                             dec esi
00300393  780f                           js 0x3003a4
00300395  ec                             in al, dx
00300396  894c9d08                       mov dword ptr [ebp + ebx*4 + 8], ecx
0030039a  8bc6                           mov eax, esi
0030039c  894c8500                       mov dword ptr [ebp + eax*4], ecx
003003a0  8bd8                           mov ebx, eax
003003a2  79e5                           jns 0x300389
003003a4  8b4500                         mov eax, dword ptr [ebp]
003003a7  2b4504                         sub eax, dword ptr [ebp + 4]
003003aa  d1e8                           shr eax, 1
003003ac  a30c004000                     mov dword ptr [0x40000c], eax
003003b1  83c418                         add esp, 0x18
003003b4  9d                             popfd 
003003b5  5d                             pop ebp
003003b6  5f                             pop edi
003003b7  5e                             pop esi
003003b8  5b                             pop ebx
003003b9  c20400                         ret 4
003003bc  8b0d00004000                   mov ecx, dword ptr [0x400000]
003003c2  b800001000                     mov eax, 0x100000
003003c7  33d2                           xor edx, edx
003003c9  f7f1                           div ecx
003003cb  8b4c2404                       mov ecx, dword ptr [esp + 4]
003003cf  81f920a10700                   cmp ecx, 0x7a120
003003d5  7f05                           jg 0x3003dc
003003d7  83f932                         cmp ecx, 0x32
003003da  7d05                           jge 0x3003e1
003003dc  b988130000                     mov ecx, 0x1388
003003e1  f7e1                           mul ecx
003003e3  a304004000                     mov dword ptr [0x400004], eax
003003e8  c20400                         ret 4
003003eb  8b442404                       mov eax, dword ptr [esp + 4]
003003ef  3d20a10700                     cmp eax, 0x7a120
003003f4  7f05                           jg 0x3003fb
003003f6  83f832                         cmp eax, 0x32
003003f9  7d05                           jge 0x300400
003003fb  b888130000                     mov eax, 0x1388
00300400  ba9ed7e0ae                     mov edx, 0xaee0d79e
00300405  f7e2                           mul edx
00300407  0facd01e                       shrd eax, edx, 0x1e
0030040b  a304004000                     mov dword ptr [0x400004], eax
00300410  c20400                         ret 4
00300413  8b442404                       mov eax, dword ptr [esp + 4]
00300417  a304004000                     mov dword ptr [0x400004], eax
0030041c  c20400                         ret 4
0030041f  55                             push ebp
00300420  b801000000                     mov eax, 1
00300425  8bec                           mov ebp, esp
00300427  83ec10                         sub esp, 0x10
0030042a  837d0c02                       cmp dword ptr [ebp + 0xc], 2
0030042e  56                             push esi
0030042f  0f855a010000                   jne 0x30058f
00300435  8b7510                         mov esi, dword ptr [ebp + 0x10]
00300438  8b4e04                         mov ecx, dword ptr [esi + 4]
0030043b  81f900000100                   cmp ecx, 0x10000
00300441  7408                           je 0x30044b
00300443  81f900000500                   cmp ecx, 0x50000
00300449  7519                           jne 0x300464
0030044b  833d1000100000                 cmp dword ptr [0x100010], 0
00300452  b805400080                     mov eax, 0x80004005
00300457  740b                           je 0x300464
00300459  ff7608                         push dword ptr [esi + 8]
0030045c  ff1510001000                   call dword ptr [0x100010]
00300462  33c0                           xor eax, eax
00300464  8b4e04                         mov ecx, dword ptr [esi + 4]
00300467  81f900000100                   cmp ecx, 0x10000
0030046d  740c                           je 0x30047b
0030046f  81f900000300                   cmp ecx, 0x30000
00300475  0f8514010000                   jne 0x30058f
0030047b  8d05b0001000                   lea eax, [0x1000b0]
00300481  8d4df8                         lea ecx, [ebp - 8]
00300484  cd20                           int 0x20
; +2..+5 native VxD CALL device=0449 service=0010, operand=10004904
0030048a  33d2                           xor edx, edx
0030048c  8945fc                         mov dword ptr [ebp - 4], eax
0030048f  33c0                           xor eax, eax
00300491  3945fc                         cmp dword ptr [ebp - 4], eax
00300494  7407                           je 0x30049d
00300496  a300001000                     mov dword ptr [0x100000], eax
0030049b  eb3f                           jmp 0x3004dc
0030049d  8d45f4                         lea eax, [ebp - 0xc]
003004a0  8d4df0                         lea ecx, [ebp - 0x10]
003004a3  50                             push eax
003004a4  33f6                           xor esi, esi
003004a6  c745f404000000                 mov dword ptr [ebp - 0xc], 4
003004ad  6800001000                     push 0x100000
003004b2  51                             push ecx
003004b3  56                             push esi
003004b4  68a0001000                     push 0x1000a0
003004b9  ff75f8                         push dword ptr [ebp - 8]
003004bc  e847fbefff                     call 0x200008
003004c1  83c418                         add esp, 0x18
003004c4  8945fc                         mov dword ptr [ebp - 4], eax
003004c7  3bc6                           cmp eax, esi
003004c9  7406                           je 0x3004d1
003004cb  893500001000                   mov dword ptr [0x100000], esi
003004d1  ff75f8                         push dword ptr [ebp - 8]
003004d4  e827fbefff                     call 0x200000
003004d9  83c404                         add esp, 4
003004dc  833d0400100000                 cmp dword ptr [0x100004], 0
003004e3  0f84a1000000                   je 0x30058a
003004e9  a100001000                     mov eax, dword ptr [0x100000]
003004ee  330508001000                   xor eax, dword ptr [0x100008]
003004f4  83e001                         and eax, 1
003004f7  310508001000                   xor dword ptr [0x100008], eax
003004fd  b800000000                     mov eax, 0
00300502  833d0800100010                 cmp dword ptr [0x100008], 0x10
00300509  7612                           jbe 0x30051d
0030050b  a100001000                     mov eax, dword ptr [0x100000]
00300510  83e001                         and eax, 1
00300513  a308001000                     mov dword ptr [0x100008], eax
00300518  b805400080                     mov eax, 0x80004005
0030051d  8b0d08001000                   mov ecx, dword ptr [0x100008]
00300523  85c9                           test ecx, ecx
00300525  741b                           je 0x300542
00300527  83f901                         cmp ecx, 1
0030052a  7422                           je 0x30054e
0030052c  83f902                         cmp ecx, 2
0030052f  7429                           je 0x30055a
00300531  83f903                         cmp ecx, 3
00300534  7430                           je 0x300566
00300536  83f904                         cmp ecx, 4
00300539  7437                           je 0x300572
0030053b  83f905                         cmp ecx, 5
0030053e  743e                           je 0x30057e
00300540  eb4d                           jmp 0x30058f
00300542  c7050400100000011000           mov dword ptr [0x100004], 0x100100
0030054c  eb41                           jmp 0x30058f
0030054e  c7050400100001011000           mov dword ptr [0x100004], 0x100101
00300558  eb35                           jmp 0x30058f
0030055a  c7050400100018011000           mov dword ptr [0x100004], 0x100118
00300564  eb29                           jmp 0x30058f
00300566  c705040010009f013000           mov dword ptr [0x100004], 0x30019f
00300570  eb1d                           jmp 0x30058f
00300572  c7050400100087011000           mov dword ptr [0x100004], 0x100187
0030057c  eb11                           jmp 0x30058f
0030057e  c7050400100097023000           mov dword ptr [0x100004], 0x300297
00300588  eb05                           jmp 0x30058f
0030058a  b805400080                     mov eax, 0x80004005
0030058f  5e                             pop esi
00300590  8be5                           mov esp, ebp
00300592  5d                             pop ebp
00300593  c20c00                         ret 0xc
00300596  55                             push ebp
00300597  8bec                           mov ebp, esp
00300599  56                             push esi
0030059a  56                             push esi
0030059b  8b7508                         mov esi, dword ptr [ebp + 8]
0030059e  83c60c                         add esi, 0xc
003005a1  8b0d00004000                   mov ecx, dword ptr [0x400000]
003005a7  8b06                           mov eax, dword ptr [esi]
003005a9  f7e1                           mul ecx
003005ab  c1e814                         shr eax, 0x14
003005ae  8906                           mov dword ptr [esi], eax
003005b0  83ee04                         sub esi, 4
003005b3  3b7508                         cmp esi, dword ptr [ebp + 8]
003005b6  73ef                           jae 0x3005a7
003005b8  5e                             pop esi
003005b9  5e                             pop esi
003005ba  5d                             pop ebp
003005bb  c3                             ret 
003005bc  8b442404                       mov eax, dword ptr [esp + 4]
003005c0  d16804                         shr dword ptr [eax + 4], 1
003005c3  d16808                         shr dword ptr [eax + 8], 1
003005c6  d1680c                         shr dword ptr [eax + 0xc], 1
003005c9  d128                           shr dword ptr [eax], 1
003005cb  c3                             ret 
003005cc  56                             push esi
003005cd  ba01000000                     mov edx, 1
003005d2  8b442408                       mov eax, dword ptr [esp + 8]
003005d6  8b4c240c                       mov ecx, dword ptr [esp + 0xc]
003005da  85542410                       test dword ptr [esp + 0x10], edx
003005de  7404                           je 0x3005e4
003005e0  8b31                           mov esi, dword ptr [ecx]
003005e2  8930                           mov dword ptr [eax], esi
003005e4  83c004                         add eax, 4
003005e7  83c104                         add ecx, 4
003005ea  03d2                           add edx, edx
003005ec  83fa20                         cmp edx, 0x20
003005ef  72e9                           jb 0x3005da
003005f1  5e                             pop esi
003005f2  c3                             ret 
003005f3  55                             push ebp
003005f4  33c0                           xor eax, eax
003005f6  8bec                           mov ebp, esp
003005f8  83ec10                         sub esp, 0x10
003005fb  53                             push ebx
003005fc  8b5508                         mov edx, dword ptr [ebp + 8]
003005ff  56                             push esi
00300600  83c20c                         add edx, 0xc
00300603  57                             push edi
00300604  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00300607  c745fc08000000                 mov dword ptr [ebp - 4], 8
0030060e  c745f003000000                 mov dword ptr [ebp - 0x10], 3
00300615  83c10c                         add ecx, 0xc
00300618  894df4                         mov dword ptr [ebp - 0xc], ecx
0030061b  8b4dfc                         mov ecx, dword ptr [ebp - 4]
0030061e  854d10                         test dword ptr [ebp + 0x10], ecx
00300621  0f849b000000                   je 0x3006c2
00300627  8b4df4                         mov ecx, dword ptr [ebp - 0xc]
0030062a  8b31                           mov esi, dword ptr [ecx]
0030062c  8b7910                         mov edi, dword ptr [ecx + 0x10]
0030062f  8bce                           mov ecx, esi
00300631  2bcf                           sub ecx, edi
00300633  3b0d0c004000                   cmp ecx, dword ptr [0x40000c]
00300639  7615                           jbe 0x300650
0030063b  b801000000                     mov eax, 1
00300640  8b0a                           mov ecx, dword ptr [edx]
00300642  3bf1                           cmp esi, ecx
00300644  720e                           jb 0x300654
00300646  3bf9                           cmp edi, ecx
00300648  7702                           ja 0x30064c
0030064a  8bf9                           mov edi, ecx
0030064c  8bf7                           mov esi, edi
0030064e  eb04                           jmp 0x300654
00300650  03f7                           add esi, edi
00300652  d1ee                           shr esi, 1
00300654  8b7a10                         mov edi, dword ptr [edx + 0x10]
00300657  8b0a                           mov ecx, dword ptr [edx]
00300659  894df8                         mov dword ptr [ebp - 8], ecx
0030065c  2b0d0c004000                   sub ecx, dword ptr [0x40000c]
00300662  3bcf                           cmp ecx, edi
00300664  770c                           ja 0x300672
00300666  8b0d0c004000                   mov ecx, dword ptr [0x40000c]
0030066c  03ce                           add ecx, esi
0030066e  3bcf                           cmp ecx, edi
00300670  7319                           jae 0x30068b
00300672  8b0d0c004000                   mov ecx, dword ptr [0x40000c]
00300678  034df8                         add ecx, dword ptr [ebp - 8]
0030067b  3bcf                           cmp ecx, edi
0030067d  721a                           jb 0x300699
0030067f  8bce                           mov ecx, esi
00300681  2b0d0c004000                   sub ecx, dword ptr [0x40000c]
00300687  3bcf                           cmp ecx, edi
00300689  770e                           ja 0x300699
0030068b  8b4dfc                         mov ecx, dword ptr [ebp - 4]
0030068e  8b5d14                         mov ebx, dword ptr [ebp + 0x14]
00300691  f7d1                           not ecx
00300693  893a                           mov dword ptr [edx], edi
00300695  210b                           and dword ptr [ebx], ecx
00300697  eb26                           jmp 0x3006bf
00300699  8b5d14                         mov ebx, dword ptr [ebp + 0x14]
0030069c  8b0b                           mov ecx, dword ptr [ebx]
0030069e  894df8                         mov dword ptr [ebp - 8], ecx
003006a1  854dfc                         test dword ptr [ebp - 4], ecx
003006a4  740e                           je 0x3006b4
003006a6  8b4dfc                         mov ecx, dword ptr [ebp - 4]
003006a9  f7d1                           not ecx
003006ab  234df8                         and ecx, dword ptr [ebp - 8]
003006ae  890b                           mov dword ptr [ebx], ecx
003006b0  893a                           mov dword ptr [edx], edi
003006b2  eb0b                           jmp 0x3006bf
003006b4  8b4df8                         mov ecx, dword ptr [ebp - 8]
003006b7  8b5d14                         mov ebx, dword ptr [ebp + 0x14]
003006ba  0b4dfc                         or ecx, dword ptr [ebp - 4]
003006bd  890b                           mov dword ptr [ebx], ecx
003006bf  897210                         mov dword ptr [edx + 0x10], esi
003006c2  d16dfc                         shr dword ptr [ebp - 4], 1
003006c5  836df404                       sub dword ptr [ebp - 0xc], 4
003006c9  83ea04                         sub edx, 4
003006cc  ff4df0                         dec dword ptr [ebp - 0x10]
003006cf  0f8946ffffff                   jns 0x30061b
003006d5  5f                             pop edi
003006d6  5e                             pop esi
003006d7  5b                             pop ebx
003006d8  8be5                           mov esp, ebp
003006da  5d                             pop ebp
003006db  c3                             ret 
003006dc  55                             push ebp
003006dd  33c0                           xor eax, eax
003006df  8bec                           mov ebp, esp
003006e1  83ec08                         sub esp, 8
003006e4  c745fc08000000                 mov dword ptr [ebp - 4], 8
003006eb  53                             push ebx
003006ec  8b550c                         mov edx, dword ptr [ebp + 0xc]
003006ef  56                             push esi
003006f0  83c20c                         add edx, 0xc
003006f3  57                             push edi
003006f4  8b7508                         mov esi, dword ptr [ebp + 8]
003006f7  c745f803000000                 mov dword ptr [ebp - 8], 3
003006fe  83c60c                         add esi, 0xc
00300701  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00300704  854d10                         test dword ptr [ebp + 0x10], ecx
00300707  742c                           je 0x300735
00300709  8b1a                           mov ebx, dword ptr [edx]
0030070b  8b7a10                         mov edi, dword ptr [edx + 0x10]
0030070e  8bcb                           mov ecx, ebx
00300710  2bcf                           sub ecx, edi
00300712  83f902                         cmp ecx, 2
00300715  7617                           jbe 0x30072e
00300717  b801000000                     mov eax, 1
0030071c  8b0e                           mov ecx, dword ptr [esi]
0030071e  3bd9                           cmp ebx, ecx
00300720  7304                           jae 0x300726
00300722  891e                           mov dword ptr [esi], ebx
00300724  eb0f                           jmp 0x300735
00300726  3bf9                           cmp edi, ecx
00300728  760b                           jbe 0x300735
0030072a  893e                           mov dword ptr [esi], edi
0030072c  eb07                           jmp 0x300735
0030072e  8d0c3b                         lea ecx, [ebx + edi]
00300731  d1e9                           shr ecx, 1
00300733  890e                           mov dword ptr [esi], ecx
00300735  83ee04                         sub esi, 4
00300738  83ea04                         sub edx, 4
0030073b  d16dfc                         shr dword ptr [ebp - 4], 1
0030073e  ff4df8                         dec dword ptr [ebp - 8]
00300741  79be                           jns 0x300701
00300743  5f                             pop edi
00300744  5e                             pop esi
00300745  5b                             pop ebx
00300746  8be5                           mov esp, ebp
00300748  5d                             pop ebp
00300749  c3                             ret 
0030074a  55                             push ebp
0030074b  8bec                           mov ebp, esp
0030074d  83ec20                         sub esp, 0x20
00300750  833d0400100000                 cmp dword ptr [0x100004], 0
00300757  53                             push ebx
00300758  56                             push esi
00300759  57                             push edi
0030075a  750a                           jne 0x300766
0030075c  b805400080                     mov eax, 0x80004005
00300761  e909010000                     jmp 0x30086f
00300766  a104004000                     mov eax, dword ptr [0x400004]
0030076b  8d4de0                         lea ecx, [ebp - 0x20]
0030076e  50                             push eax
0030076f  8b7508                         mov esi, dword ptr [ebp + 8]
00300772  51                             push ecx
00300773  8b5d0c                         mov ebx, dword ptr [ebp + 0xc]
00300776  ff7510                         push dword ptr [ebp + 0x10]
00300779  ff7610                         push dword ptr [esi + 0x10]
0030077c  53                             push ebx
0030077d  e89ef8ffff                     call 0x300020
00300782  85c0                           test eax, eax
00300784  0f84de000000                   je 0x300868
0030078a  33ff                           xor edi, edi
0030078c  a108001000                     mov eax, dword ptr [0x100008]
00300791  83f801                         cmp eax, 1
00300794  761d                           jbe 0x3007b3
00300796  83f802                         cmp eax, 2
00300799  742e                           je 0x3007c9
0030079b  83f803                         cmp eax, 3
0030079e  744b                           je 0x3007eb
003007a0  83f804                         cmp eax, 4
003007a3  7477                           je 0x30081c
003007a5  83f805                         cmp eax, 5
003007a8  0f848d000000                   je 0x30083b
003007ae  e9ba000000                     jmp 0x30086d
003007b3  53                             push ebx
003007b4  8d45e0                         lea eax, [ebp - 0x20]
003007b7  50                             push eax
003007b8  83c628                         add esi, 0x28
003007bb  56                             push esi
003007bc  e80bfeffff                     call 0x3005cc
003007c1  83c40c                         add esp, 0xc
003007c4  e9a4000000                     jmp 0x30086d
003007c9  8d45e0                         lea eax, [ebp - 0x20]
003007cc  83c628                         add esi, 0x28
003007cf  50                             push eax
003007d0  e8e7fdffff                     call 0x3005bc
003007d5  83c404                         add esp, 4
003007d8  8d45e0                         lea eax, [ebp - 0x20]
003007db  53                             push ebx
003007dc  50                             push eax
003007dd  56                             push esi
003007de  e8e9fdffff                     call 0x3005cc
003007e3  83c40c                         add esp, 0xc
003007e6  e982000000                     jmp 0x30086d
003007eb  8d45e0                         lea eax, [ebp - 0x20]
003007ee  50                             push eax
003007ef  e8c8fdffff                     call 0x3005bc
003007f4  83c404                         add esp, 4
003007f7  8d45f0                         lea eax, [ebp - 0x10]
003007fa  50                             push eax
003007fb  e8bcfdffff                     call 0x3005bc
00300800  8d4658                         lea eax, [esi + 0x58]
00300803  83c404                         add esp, 4
00300806  8d4de0                         lea ecx, [ebp - 0x20]
00300809  83c628                         add esi, 0x28
0030080c  50                             push eax
0030080d  53                             push ebx
0030080e  51                             push ecx
0030080f  56                             push esi
00300810  e8defdffff                     call 0x3005f3
00300815  83c410                         add esp, 0x10
00300818  8bf8                           mov edi, eax
0030081a  eb51                           jmp 0x30086d
0030081c  8d45e0                         lea eax, [ebp - 0x20]
0030081f  83c628                         add esi, 0x28
00300822  50                             push eax
00300823  e86efdffff                     call 0x300596
00300828  83c404                         add esp, 4
0030082b  8d45e0                         lea eax, [ebp - 0x20]
0030082e  53                             push ebx
0030082f  50                             push eax
00300830  56                             push esi
00300831  e896fdffff                     call 0x3005cc
00300836  83c40c                         add esp, 0xc
00300839  eb32                           jmp 0x30086d
0030083b  8d45e0                         lea eax, [ebp - 0x20]
0030083e  50                             push eax
0030083f  e852fdffff                     call 0x300596
00300844  83c404                         add esp, 4
00300847  8d45f0                         lea eax, [ebp - 0x10]
0030084a  83c628                         add esi, 0x28
0030084d  50                             push eax
0030084e  e843fdffff                     call 0x300596
00300853  83c404                         add esp, 4
00300856  8d45e0                         lea eax, [ebp - 0x20]
00300859  53                             push ebx
0030085a  50                             push eax
0030085b  56                             push esi
0030085c  e87bfeffff                     call 0x3006dc
00300861  83c40c                         add esp, 0xc
00300864  8bf8                           mov edi, eax
00300866  eb05                           jmp 0x30086d
00300868  bf05400080                     mov edi, 0x80004005
0030086d  8bc7                           mov eax, edi
0030086f  5f                             pop edi
00300870  5e                             pop esi
00300871  5b                             pop ebx
00300872  8be5                           mov esp, ebp
00300874  5d                             pop ebp
00300875  c20c00                         ret 0xc
00300878  53                             push ebx
00300879  56                             push esi
0030087a  8b5c2410                       mov ebx, dword ptr [esp + 0x10]
0030087e  57                             push edi
0030087f  55                             push ebp
00300880  8b0b                           mov ecx, dword ptr [ebx]
00300882  f7c100000100                   test ecx, 0x10000
00300888  750d                           jne 0x300897
0030088a  b801000000                     mov eax, 1
0030088f  c70300000000                   mov dword ptr [ebx], 0
00300895  eb47                           jmp 0x3008de
00300897  33ff                           xor edi, edi
00300899  393d18001000                   cmp dword ptr [0x100018], edi
0030089f  7e2c                           jle 0x3008cd
003008a1  a114001000                     mov eax, dword ptr [0x100014]
003008a6  8b542414                       mov edx, dword ptr [esp + 0x14]
003008aa  3910                           cmp dword ptr [eax], edx
003008ac  7437                           je 0x3008e5
003008ae  83781000                       cmp dword ptr [eax + 0x10], 0
003008b2  0f8423020000                   je 0x300adb
003008b8  395004                         cmp dword ptr [eax + 4], edx
003008bb  0f849d010000                   je 0x300a5e
003008c1  83c05c                         add eax, 0x5c
003008c4  47                             inc edi
003008c5  3b3d18001000                   cmp edi, dword ptr [0x100018]
003008cb  7cdd                           jl 0x3008aa
003008cd  33c0                           xor eax, eax
003008cf  3b3d18001000                   cmp edi, dword ptr [0x100018]
003008d5  0f9cc0                         setl al
003008d8  48                             dec eax
003008d9  2557000780                     and eax, 0x80070057
003008de  5d                             pop ebp
003008df  5f                             pop edi
003008e0  5e                             pop esi
003008e1  5b                             pop ebx
003008e2  c20c00                         ret 0xc
003008e5  8bef                           mov ebp, edi
003008e7  8b3514001000                   mov esi, dword ptr [0x100014]
003008ed  6bed5c                         imul ebp, ebp, 0x5c
003008f0  03f5                           add esi, ebp
003008f2  837e1000                       cmp dword ptr [esi + 0x10], 0
003008f6  0f8458010000                   je 0x300a54
003008fc  8b4604                         mov eax, dword ptr [esi + 4]
003008ff  3bd0                           cmp edx, eax
00300901  8bd1                           mov edx, ecx
00300903  0f85b7000000                   jne 0x3009c0
00300909  83e20f                         and edx, 0xf
0030090c  8b7608                         mov esi, dword ptr [esi + 8]
0030090f  23f1                           and esi, ecx
00300911  83fa08                         cmp edx, 8
00300914  8933                           mov dword ptr [ebx], esi
00300916  750d                           jne 0x300925
00300918  ba04000000                     mov edx, 4
0030091d  c70308000100                   mov dword ptr [ebx], 0x10008
00300923  eb0d                           jmp 0x300932
00300925  a114001000                     mov eax, dword ptr [0x100014]
0030092a  8b442808                       mov eax, dword ptr [eax + ebp + 8]
0030092e  23c6                           and eax, esi
00300930  8903                           mov dword ptr [ebx], eax
00300932  8b0d14001000                   mov ecx, dword ptr [0x100014]
00300938  8b74241c                       mov esi, dword ptr [esp + 0x1c]
0030093c  03ca                           add ecx, edx
0030093e  8d4628                         lea eax, [esi + 0x28]
00300941  0fb64c2948                     movzx ecx, byte ptr [ecx + ebp + 0x48]
00300946  50                             push eax
00300947  51                             push ecx
00300948  a114001000                     mov eax, dword ptr [0x100014]
0030094d  03c5                           add eax, ebp
0030094f  50                             push eax
00300950  e8f5fdffff                     call 0x30074a
00300955  85c0                           test eax, eax
00300957  7c5d                           jl 0x3009b6
00300959  8bcf                           mov ecx, edi
0030095b  a114001000                     mov eax, dword ptr [0x100014]
00300960  6bc917                         imul ecx, ecx, 0x17
00300963  8b442818                       mov eax, dword ptr [eax + ebp + 0x18]
00300967  8b1514001000                   mov edx, dword ptr [0x100014]
0030096d  03c1                           add eax, ecx
0030096f  8b5c8228                       mov ebx, dword ptr [edx + eax*4 + 0x28]
00300973  891e                           mov dword ptr [esi], ebx
00300975  a114001000                     mov eax, dword ptr [0x100014]
0030097a  8b54281c                       mov edx, dword ptr [eax + ebp + 0x1c]
0030097e  03d1                           add edx, ecx
00300980  8b5c9028                       mov ebx, dword ptr [eax + edx*4 + 0x28]
00300984  895e04                         mov dword ptr [esi + 4], ebx
00300987  a114001000                     mov eax, dword ptr [0x100014]
0030098c  8b1514001000                   mov edx, dword ptr [0x100014]
00300992  8b442824                       mov eax, dword ptr [eax + ebp + 0x24]
00300996  03c1                           add eax, ecx
00300998  8b5c8228                       mov ebx, dword ptr [edx + eax*4 + 0x28]
0030099c  895e08                         mov dword ptr [esi + 8], ebx
0030099f  a114001000                     mov eax, dword ptr [0x100014]
003009a4  8b542820                       mov edx, dword ptr [eax + ebp + 0x20]
003009a8  03d1                           add edx, ecx
003009aa  8b4c9028                       mov ecx, dword ptr [eax + edx*4 + 0x28]
003009ae  894e0c                         mov dword ptr [esi + 0xc], ecx
003009b1  e917ffffff                     jmp 0x3008cd
003009b6  b805400080                     mov eax, 0x80004005
003009bb  e91effffff                     jmp 0x3008de
003009c0  83e203                         and edx, 3
003009c3  7517                           jne 0x3009dc
003009c5  f6c108                         test cl, 8
003009c8  7412                           je 0x3009dc
003009ca  83f8ff                         cmp eax, -1
003009cd  750d                           jne 0x3009dc
003009cf  ba04000000                     mov edx, 4
003009d4  c70308000100                   mov dword ptr [ebx], 0x10008
003009da  eb07                           jmp 0x3009e3
003009dc  8b4608                         mov eax, dword ptr [esi + 8]
003009df  23c1                           and eax, ecx
003009e1  8903                           mov dword ptr [ebx], eax
003009e3  8b74241c                       mov esi, dword ptr [esp + 0x1c]
003009e7  8d4628                         lea eax, [esi + 0x28]
003009ea  50                             push eax
003009eb  52                             push edx
003009ec  a114001000                     mov eax, dword ptr [0x100014]
003009f1  03c5                           add eax, ebp
003009f3  50                             push eax
003009f4  e851fdffff                     call 0x30074a
003009f9  85c0                           test eax, eax
003009fb  7c4d                           jl 0x300a4a
003009fd  f60308                         test byte ptr [ebx], 8
00300a00  7411                           je 0x300a13
00300a02  a114001000                     mov eax, dword ptr [0x100014]
00300a07  8b4c2830                       mov ecx, dword ptr [eax + ebp + 0x30]
00300a0b  894e0c                         mov dword ptr [esi + 0xc], ecx
00300a0e  e9bafeffff                     jmp 0x3008cd
00300a13  8bcf                           mov ecx, edi
00300a15  a114001000                     mov eax, dword ptr [0x100014]
00300a1a  6bc917                         imul ecx, ecx, 0x17
00300a1d  8b442818                       mov eax, dword ptr [eax + ebp + 0x18]
00300a21  8b1514001000                   mov edx, dword ptr [0x100014]
00300a27  03c1                           add eax, ecx
00300a29  8b5c8228                       mov ebx, dword ptr [edx + eax*4 + 0x28]
00300a2d  891e                           mov dword ptr [esi], ebx
00300a2f  a114001000                     mov eax, dword ptr [0x100014]
00300a34  8b54281c                       mov edx, dword ptr [eax + ebp + 0x1c]
00300a38  03d1                           add edx, ecx
00300a3a  8b4c9028                       mov ecx, dword ptr [eax + edx*4 + 0x28]
00300a3e  83662803                       and dword ptr [esi + 0x28], 3
00300a42  894e04                         mov dword ptr [esi + 4], ecx
00300a45  e983feffff                     jmp 0x3008cd
00300a4a  b805400080                     mov eax, 0x80004005
00300a4f  e98afeffff                     jmp 0x3008de
00300a54  b805400080                     mov eax, 0x80004005
00300a59  e980feffff                     jmp 0x3008de
00300a5e  8bd1                           mov edx, ecx
00300a60  8bef                           mov ebp, edi
00300a62  83e203                         and edx, 3
00300a65  a114001000                     mov eax, dword ptr [0x100014]
00300a6a  6bed5c                         imul ebp, ebp, 0x5c
00300a6d  8b74241c                       mov esi, dword ptr [esp + 0x1c]
00300a71  8b44280c                       mov eax, dword ptr [eax + ebp + 0xc]
00300a75  23c1                           and eax, ecx
00300a77  8903                           mov dword ptr [ebx], eax
00300a79  a114001000                     mov eax, dword ptr [0x100014]
00300a7e  03c2                           add eax, edx
00300a80  8d5e28                         lea ebx, [esi + 0x28]
00300a83  0fb64c284c                     movzx ecx, byte ptr [eax + ebp + 0x4c]
00300a88  53                             push ebx
00300a89  a114001000                     mov eax, dword ptr [0x100014]
00300a8e  51                             push ecx
00300a8f  03c5                           add eax, ebp
00300a91  50                             push eax
00300a92  e8b3fcffff                     call 0x30074a
00300a97  85c0                           test eax, eax
00300a99  7c36                           jl 0x300ad1
00300a9b  8bcf                           mov ecx, edi
00300a9d  a114001000                     mov eax, dword ptr [0x100014]
00300aa2  6bc917                         imul ecx, ecx, 0x17
00300aa5  8b542820                       mov edx, dword ptr [eax + ebp + 0x20]
00300aa9  03d1                           add edx, ecx
00300aab  8b549028                       mov edx, dword ptr [eax + edx*4 + 0x28]
00300aaf  8916                           mov dword ptr [esi], edx
00300ab1  a114001000                     mov eax, dword ptr [0x100014]
00300ab6  8b442824                       mov eax, dword ptr [eax + ebp + 0x24]
00300aba  03c1                           add eax, ecx
00300abc  8b0d14001000                   mov ecx, dword ptr [0x100014]
00300ac2  8b548128                       mov edx, dword ptr [ecx + eax*4 + 0x28]
00300ac6  c12b02                         shr dword ptr [ebx], 2
00300ac9  895604                         mov dword ptr [esi + 4], edx
00300acc  e9fcfdffff                     jmp 0x3008cd
00300ad1  b805400080                     mov eax, 0x80004005
00300ad6  e903feffff                     jmp 0x3008de
00300adb  b805400080                     mov eax, 0x80004005
00300ae0  e9f9fdffff                     jmp 0x3008de
00300ae5  55                             push ebp
00300ae6  8b442408                       mov eax, dword ptr [esp + 8]
00300aea  8bec                           mov ebp, esp
00300aec  48                             dec eax
00300aed  81ecd8000000                   sub esp, 0xd8
00300af3  83f812                         cmp eax, 0x12
00300af6  53                             push ebx
00300af7  56                             push esi
00300af8  57                             push edi
00300af9  0f8772010000                   ja 0x300c71
00300aff  0fb688720d3000                 movzx ecx, byte ptr [eax + 0x300d72]
00300b06  ff248d420d3000                 jmp dword ptr [ecx*4 + 0x300d42]
00300b0d  6a00                           push 0
00300b0f  8d8d28ffffff                   lea ecx, [ebp - 0xd8]
00300b15  ff7510                         push dword ptr [ebp + 0x10]
00300b18  51                             push ecx
00300b19  e802f5efff                     call 0x200020
00300b1e  83c40c                         add esp, 0xc
00300b21  85c0                           test eax, eax
00300b23  0f854d010000                   jne 0x300c76
00300b29  33f6                           xor esi, esi
00300b2b  66397584                       cmp word ptr [ebp - 0x7c], si
00300b2f  0f86eb000000                   jbe 0x300c20
00300b35  33ff                           xor edi, edi
00300b37  bbffffffff                     mov ebx, 0xffffffff
00300b3c  66817d860002                   cmp word ptr [ebp - 0x7a], 0x200
00300b42  7211                           jb 0x300b55
00300b44  0fb74586                       movzx eax, word ptr [ebp - 0x7a]
00300b48  0fb74dae                       movzx ecx, word ptr [ebp - 0x52]
00300b4c  03c1                           add eax, ecx
00300b4e  3d0f020000                     cmp eax, 0x20f
00300b53  7e08                           jle 0x300b5d
00300b55  85f6                           test esi, esi
00300b57  0f85c3000000                   jne 0x300c20
00300b5d  a118001000                     mov eax, dword ptr [0x100018]
00300b62  39050c001000                   cmp dword ptr [0x10000c], eax
00300b68  752f                           jne 0x300b99
00300b6a  6800020000                     push 0x200
00300b6f  ff050c001000                   inc dword ptr [0x10000c]
00300b75  a10c001000                     mov eax, dword ptr [0x10000c]
00300b7a  6bc05c                         imul eax, eax, 0x5c
00300b7d  50                             push eax
00300b7e  ff3514001000                   push dword ptr [0x100014]
00300b84  e88ff4efff                     call 0x200018
00300b89  83c40c                         add esp, 0xc
00300b8c  85c0                           test eax, eax
00300b8e  0f84e9000000                   je 0x300c7d
00300b94  a314001000                     mov dword ptr [0x100014], eax
00300b99  8b0d18001000                   mov ecx, dword ptr [0x100018]
00300b9f  8b1514001000                   mov edx, dword ptr [0x100014]
00300ba5  6bc95c                         imul ecx, ecx, 0x5c
00300ba8  8b4510                         mov eax, dword ptr [ebp + 0x10]
00300bab  46                             inc esi
00300bac  89441114                       mov dword ptr [ecx + edx + 0x14], eax
00300bb0  8b1518001000                   mov edx, dword ptr [0x100018]
00300bb6  6bd25c                         imul edx, edx, 0x5c
00300bb9  a114001000                     mov eax, dword ptr [0x100014]
00300bbe  0fb74c7584                     movzx ecx, word ptr [ebp + esi*2 - 0x7c]
00300bc3  894c0210                       mov dword ptr [edx + eax + 0x10], ecx
00300bc7  8b0d18001000                   mov ecx, dword ptr [0x100018]
00300bcd  a114001000                     mov eax, dword ptr [0x100014]
00300bd2  6bc95c                         imul ecx, ecx, 0x5c
00300bd5  891c01                         mov dword ptr [ecx + eax], ebx
00300bd8  8b0d18001000                   mov ecx, dword ptr [0x100018]
00300bde  a114001000                     mov eax, dword ptr [0x100014]
00300be3  6bc95c                         imul ecx, ecx, 0x5c
00300be6  895c0104                       mov dword ptr [ecx + eax + 4], ebx
00300bea  8b0d18001000                   mov ecx, dword ptr [0x100018]
00300bf0  a114001000                     mov eax, dword ptr [0x100014]
00300bf5  6bc95c                         imul ecx, ecx, 0x5c
00300bf8  897c0108                       mov dword ptr [ecx + eax + 8], edi
00300bfc  a118001000                     mov eax, dword ptr [0x100018]
00300c01  8b0d14001000                   mov ecx, dword ptr [0x100014]
00300c07  6bc05c                         imul eax, eax, 0x5c
00300c0a  897c080c                       mov dword ptr [eax + ecx + 0xc], edi
00300c0e  0fb74584                       movzx eax, word ptr [ebp - 0x7c]
00300c12  ff0518001000                   inc dword ptr [0x100018]
00300c18  3bc6                           cmp eax, esi
00300c1a  0f8f1cffffff                   jg 0x300b3c
00300c20  33f6                           xor esi, esi
00300c22  393504001000                   cmp dword ptr [0x100004], esi
00300c28  7547                           jne 0x300c71
00300c2a  a100001000                     mov eax, dword ptr [0x100000]
00300c2f  83e001                         and eax, 1
00300c32  393500004000                   cmp dword ptr [0x400000], esi
00300c38  a308001000                     mov dword ptr [0x100008], eax
00300c3d  0fb74586                       movzx eax, word ptr [ebp - 0x7a]
00300c41  50                             push eax
00300c42  7446                           je 0x300c8a
00300c44  e823f7ffff                     call 0x30036c
00300c49  b897023000                     mov eax, 0x300297
00300c4e  393500001000                   cmp dword ptr [0x100000], esi
00300c54  c70510001000bc033000           mov dword ptr [0x100010], 0x3003bc
00300c5e  7505                           jne 0x300c65
00300c60  b887011000                     mov eax, 0x100187
00300c65  800d0800100004                 or byte ptr [0x100008], 4
00300c6c  a304001000                     mov dword ptr [0x100004], eax
00300c71  b801000000                     mov eax, 1
00300c76  5f                             pop edi
00300c77  5e                             pop esi
00300c78  5b                             pop ebx
00300c79  8be5                           mov esp, ebp
00300c7b  5d                             pop ebp
00300c7c  c3                             ret 
00300c7d  b813000000                     mov eax, 0x13
00300c82  ff0d0c001000                   dec dword ptr [0x10000c]
00300c88  ebec                           jmp 0x300c76
00300c8a  e83cf6ffff                     call 0x3002cb
00300c8f  85c0                           test eax, eax
00300c91  742b                           je 0x300cbe
00300c93  c70510001000eb033000           mov dword ptr [0x100010], 0x3003eb
00300c9d  833d0000100000                 cmp dword ptr [0x100000], 0
00300ca4  b89f013000                     mov eax, 0x30019f
00300ca9  7505                           jne 0x300cb0
00300cab  b818011000                     mov eax, 0x100118
00300cb0  800d0800100002                 or byte ptr [0x100008], 2
00300cb7  a304001000                     mov dword ptr [0x100004], eax
00300cbc  ebb3                           jmp 0x300c71
00300cbe  e8fdf5ffff                     call 0x3002c0
00300cc3  c7051000100013043000           mov dword ptr [0x100010], 0x300413
00300ccd  833d0000100000                 cmp dword ptr [0x100000], 0
00300cd4  b801011000                     mov eax, 0x100101
00300cd9  7505                           jne 0x300ce0
00300cdb  b800011000                     mov eax, 0x100100
00300ce0  a304001000                     mov dword ptr [0x100004], eax
00300ce5  eb8a                           jmp 0x300c71
00300ce7  8b3d18001000                   mov edi, dword ptr [0x100018]
00300ced  4f                             dec edi
00300cee  784b                           js 0x300d3b
00300cf0  8bf7                           mov esi, edi
00300cf2  6bf65c                         imul esi, esi, 0x5c
00300cf5  8b0d14001000                   mov ecx, dword ptr [0x100014]
00300cfb  8b5510                         mov edx, dword ptr [ebp + 0x10]
00300cfe  03ce                           add ecx, esi
00300d00  395114                         cmp dword ptr [ecx + 0x14], edx
00300d03  752e                           jne 0x300d33
00300d05  8bc7                           mov eax, edi
00300d07  2b0518001000                   sub eax, dword ptr [0x100018]
00300d0d  83f8ff                         cmp eax, -1
00300d10  741b                           je 0x300d2d
00300d12  a118001000                     mov eax, dword ptr [0x100018]
00300d17  8d515c                         lea edx, [ecx + 0x5c]
00300d1a  2bc7                           sub eax, edi
00300d1c  6bc05c                         imul eax, eax, 0x5c
00300d1f  83e85c                         sub eax, 0x5c
00300d22  50                             push eax
00300d23  52                             push edx
00300d24  51                             push ecx
00300d25  e8e6f2efff                     call 0x200010
00300d2a  83c40c                         add esp, 0xc
00300d2d  ff0d18001000                   dec dword ptr [0x100018]
00300d33  83ee5c                         sub esi, 0x5c
00300d36  4f                             dec edi
00300d37  85f6                           test esi, esi
00300d39  7dba                           jge 0x300cf5
00300d3b  33c0                           xor eax, eax
00300d3d  e934ffffff                     jmp 0x300c76
00300d85  55                             push ebp
00300d86  b848010000                     mov eax, 0x148
00300d8b  8bec                           mov ebp, esp
00300d8d  83ec0c                         sub esp, 0xc
00300d90  53                             push ebx
00300d91  56                             push esi
00300d92  57                             push edi
00300d93  8b7508                         mov esi, dword ptr [ebp + 8]
00300d96  33d2                           xor edx, edx
00300d98  894628                         mov dword ptr [esi + 0x28], eax
00300d9b  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00300d9e  89462c                         mov dword ptr [esi + 0x2c], eax
00300da1  894630                         mov dword ptr [esi + 0x30], eax
00300da4  894634                         mov dword ptr [esi + 0x34], eax
00300da7  8bc1                           mov eax, ecx
00300da9  895658                         mov dword ptr [esi + 0x58], edx
00300dac  2580030000                     and eax, 0x380
00300db1  c1e807                         shr eax, 7
00300db4  8a8070001000                   mov al, byte ptr [eax + 0x100070]
00300dba  8845fc                         mov byte ptr [ebp - 4], al
00300dbd  0fb6d8                         movzx ebx, al
00300dc0  0fb68390001000                 movzx eax, byte ptr [ebx + 0x100090]
00300dc7  894618                         mov dword ptr [esi + 0x18], eax
00300dca  8bc1                           mov eax, ecx
00300dcc  25001c0000                     and eax, 0x1c00
00300dd1  c1e80a                         shr eax, 0xa
00300dd4  8d7e08                         lea edi, [esi + 8]
00300dd7  395510                         cmp dword ptr [ebp + 0x10], edx
00300dda  8a8078001000                   mov al, byte ptr [eax + 0x100078]
00300de0  8845fd                         mov byte ptr [ebp - 3], al
00300de3  0fb6d8                         movzx ebx, al
00300de6  0fb68390001000                 movzx eax, byte ptr [ebx + 0x100090]
00300ded  89461c                         mov dword ptr [esi + 0x1c], eax
00300df0  7408                           je 0x300dfa
00300df2  c70703040100                   mov dword ptr [edi], 0x10403
00300df8  eb06                           jmp 0x300e00
00300dfa  c70703000100                   mov dword ptr [edi], 0x10003
00300e00  f6c101                         test cl, 1
00300e03  7425                           je 0x300e2a
00300e05  8bc1                           mov eax, ecx
00300e07  2500e00000                     and eax, 0xe000
00300e0c  800f04                         or byte ptr [edi], 4
00300e0f  c1e80d                         shr eax, 0xd
00300e12  8a8088001000                   mov al, byte ptr [eax + 0x100088]
00300e18  0fb6d0                         movzx edx, al
00300e1b  0fb69a90001000                 movzx ebx, byte ptr [edx + 0x100090]
00300e22  8845fe                         mov byte ptr [ebp - 2], al
00300e25  895e24                         mov dword ptr [esi + 0x24], ebx
00300e28  eb0b                           jmp 0x300e35
00300e2a  c645fe00                       mov byte ptr [ebp - 2], 0
00300e2e  c7462404000000                 mov dword ptr [esi + 0x24], 4
00300e35  f7c100000800                   test ecx, 0x80000
00300e3b  7422                           je 0x300e5f
00300e3d  8bc1                           mov eax, ecx
00300e3f  800f08                         or byte ptr [edi], 8
00300e42  2500007000                     and eax, 0x700000
00300e47  c1e814                         shr eax, 0x14
00300e4a  8a9080001000                   mov dl, byte ptr [eax + 0x100080]
00300e50  0fb6da                         movzx ebx, dl
00300e53  0fb68390001000                 movzx eax, byte ptr [ebx + 0x100090]
00300e5a  894620                         mov dword ptr [esi + 0x20], eax
00300e5d  eb09                           jmp 0x300e68
00300e5f  c7462004000000                 mov dword ptr [esi + 0x20], 4
00300e66  32d2                           xor dl, dl
00300e68  f6c102                         test cl, 2
00300e6b  744e                           je 0x300ebb
00300e6d  f6c108                         test cl, 8
00300e70  7449                           je 0x300ebb
00300e72  837e2404                       cmp dword ptr [esi + 0x24], 4
00300e76  7524                           jne 0x300e9c
00300e78  81e100000700                   and ecx, 0x70000
00300e7e  800f04                         or byte ptr [edi], 4
00300e81  c1e910                         shr ecx, 0x10
00300e84  8a8188001000                   mov al, byte ptr [ecx + 0x100088]
00300e8a  0fb6d8                         movzx ebx, al
00300e8d  0fb68b90001000                 movzx ecx, byte ptr [ebx + 0x100090]
00300e94  8845fe                         mov byte ptr [ebp - 2], al
00300e97  894e24                         mov dword ptr [esi + 0x24], ecx
00300e9a  eb1f                           jmp 0x300ebb
00300e9c  81e100000700                   and ecx, 0x70000
00300ea2  800f08                         or byte ptr [edi], 8
00300ea5  c1e910                         shr ecx, 0x10
00300ea8  8a9188001000                   mov dl, byte ptr [ecx + 0x100088]
00300eae  0fb6da                         movzx ebx, dl
00300eb1  0fb68390001000                 movzx eax, byte ptr [ebx + 0x100090]
00300eb8  894620                         mov dword ptr [esi + 0x20], eax
00300ebb  33ff                           xor edi, edi
00300ebd  0fb645fc                       movzx eax, byte ptr [ebp - 4]
00300ec1  8bcf                           mov ecx, edi
00300ec3  c1e11f                         shl ecx, 0x1f
00300ec6  c1f91f                         sar ecx, 0x1f
00300ec9  23c8                           and ecx, eax
00300ecb  0fb645fd                       movzx eax, byte ptr [ebp - 3]
00300ecf  894df4                         mov dword ptr [ebp - 0xc], ecx
00300ed2  8bcf                           mov ecx, edi
00300ed4  c1e11e                         shl ecx, 0x1e
00300ed7  c1f91f                         sar ecx, 0x1f
00300eda  23c8                           and ecx, eax
00300edc  f7c704000000                   test edi, 4
00300ee2  894df8                         mov dword ptr [ebp - 8], ecx
00300ee5  b900000000                     mov ecx, 0
00300eea  7404                           je 0x300ef0
00300eec  0fb64dfe                       movzx ecx, byte ptr [ebp - 2]
00300ef0  f7c708000000                   test edi, 8
00300ef6  b800000000                     mov eax, 0
00300efb  7403                           je 0x300f00
00300efd  0fb6c2                         movzx eax, dl
00300f00  8b5df4                         mov ebx, dword ptr [ebp - 0xc]
00300f03  47                             inc edi
00300f04  0a5df8                         or bl, byte ptr [ebp - 8]
00300f07  0ad9                           or bl, cl
00300f09  0ad8                           or bl, al
00300f0b  83ff10                         cmp edi, 0x10
00300f0e  885c3e47                       mov byte ptr [esi + edi + 0x47], bl
00300f12  72a9                           jb 0x300ebd
00300f14  5f                             pop edi
00300f15  5e                             pop esi
00300f16  5b                             pop ebx
00300f17  8be5                           mov esp, ebp
00300f19  5d                             pop ebp
00300f1a  c3                             ret 
00300f1b  8b4c2408                       mov ecx, dword ptr [esp + 8]
00300f1f  83ec04                         sub esp, 4
00300f22  53                             push ebx
00300f23  8b4110                         mov eax, dword ptr [ecx + 0x10]
00300f26  89442404                       mov dword ptr [esp + 4], eax
00300f2a  56                             push esi
00300f2b  57                             push edi
00300f2c  8b4104                         mov eax, dword ptr [ecx + 4]
00300f2f  55                             push ebp
00300f30  a801                           test al, 1
00300f32  0f84c6030000                   je 0x3012fe
00300f38  8b442410                       mov eax, dword ptr [esp + 0x10]
00300f3c  8b5c2410                       mov ebx, dword ptr [esp + 0x10]
00300f40  2580030000                     and eax, 0x380
00300f45  81e3001c0000                   and ebx, 0x1c00
00300f4b  83791402                       cmp dword ptr [ecx + 0x14], 2
00300f4f  0f8731030000                   ja 0x301286
00300f55  f744241003008801               test dword ptr [esp + 0x10], 0x1880003
00300f5d  0f8523030000                   jne 0x301286
00300f63  85c0                           test eax, eax
00300f65  740b                           je 0x300f72
00300f67  3d80000000                     cmp eax, 0x80
00300f6c  0f8514030000                   jne 0x301286
00300f72  85db                           test ebx, ebx
00300f74  740c                           je 0x300f82
00300f76  81fb00040000                   cmp ebx, 0x400
00300f7c  0f8504030000                   jne 0x301286
00300f82  33d2                           xor edx, edx
00300f84  3b1518001000                   cmp edx, dword ptr [0x100018]
00300f8a  0f8d8a020000                   jge 0x30121a
00300f90  8b3d14001000                   mov edi, dword ptr [0x100014]
00300f96  8b710c                         mov esi, dword ptr [ecx + 0xc]
00300f99  397714                         cmp dword ptr [edi + 0x14], esi
00300f9c  751c                           jne 0x300fba
00300f9e  8b37                           mov esi, dword ptr [edi]
00300fa0  83feff                         cmp esi, -1
00300fa3  750b                           jne 0x300fb0
00300fa5  837f04ff                       cmp dword ptr [edi + 4], -1
00300fa9  7520                           jne 0x300fcb
00300fab  83feff                         cmp esi, -1
00300fae  740a                           je 0x300fba
00300fb0  837f04ff                       cmp dword ptr [edi + 4], -1
00300fb4  0f8431010000                   je 0x3010eb
00300fba  83c75c                         add edi, 0x5c
00300fbd  42                             inc edx
00300fbe  3b1518001000                   cmp edx, dword ptr [0x100018]
00300fc4  7cd0                           jl 0x300f96
00300fc6  e943020000                     jmp 0x30120e
00300fcb  8bf2                           mov esi, edx
00300fcd  8b2d14001000                   mov ebp, dword ptr [0x100014]
00300fd3  6bf65c                         imul esi, esi, 0x5c
00300fd6  8b7c2418                       mov edi, dword ptr [esp + 0x18]
00300fda  897c3500                       mov dword ptr [ebp + esi], edi
00300fde  8b2d14001000                   mov ebp, dword ptr [0x100014]
00300fe4  c644354800                     mov byte ptr [ebp + esi + 0x48], 0
00300fe9  8b2d14001000                   mov ebp, dword ptr [0x100014]
00300fef  c744352848010000               mov dword ptr [ebp + esi + 0x28], 0x148
00300ff7  8b2d14001000                   mov ebp, dword ptr [0x100014]
00300ffd  c744352c48010000               mov dword ptr [ebp + esi + 0x2c], 0x148
00301005  8b2d14001000                   mov ebp, dword ptr [0x100014]
0030100b  81643558f0000000               and dword ptr [ebp + esi + 0x58], 0xf0
00301013  85c0                           test eax, eax
00301015  7556                           jne 0x30106d
00301017  a114001000                     mov eax, dword ptr [0x100014]
0030101c  85db                           test ebx, ebx
0030101e  c644304901                     mov byte ptr [eax + esi + 0x49], 1
00301023  a114001000                     mov eax, dword ptr [0x100014]
00301028  752b                           jne 0x301055
0030102a  c644304a02                     mov byte ptr [eax + esi + 0x4a], 2
0030102f  a114001000                     mov eax, dword ptr [0x100014]
00301034  c644304b03                     mov byte ptr [eax + esi + 0x4b], 3
00301039  a114001000                     mov eax, dword ptr [0x100014]
0030103e  c744301800000000               mov dword ptr [eax + esi + 0x18], 0
00301046  a114001000                     mov eax, dword ptr [0x100014]
0030104b  c744301c01000000               mov dword ptr [eax + esi + 0x1c], 1
00301053  eb71                           jmp 0x3010c6
00301055  c644304a01                     mov byte ptr [eax + esi + 0x4a], 1
0030105a  a114001000                     mov eax, dword ptr [0x100014]
0030105f  33ff                           xor edi, edi
00301061  c644304b01                     mov byte ptr [eax + esi + 0x4b], 1
00301066  a114001000                     mov eax, dword ptr [0x100014]
0030106b  eb4c                           jmp 0x3010b9
0030106d  33ff                           xor edi, edi
0030106f  a114001000                     mov eax, dword ptr [0x100014]
00301074  85db                           test ebx, ebx
00301076  c644304902                     mov byte ptr [eax + esi + 0x49], 2
0030107b  a114001000                     mov eax, dword ptr [0x100014]
00301080  751e                           jne 0x3010a0
00301082  c644304a01                     mov byte ptr [eax + esi + 0x4a], 1
00301087  a114001000                     mov eax, dword ptr [0x100014]
0030108c  c644304b03                     mov byte ptr [eax + esi + 0x4b], 3
00301091  a114001000                     mov eax, dword ptr [0x100014]
00301096  c744301801000000               mov dword ptr [eax + esi + 0x18], 1
0030109e  eb1d                           jmp 0x3010bd
003010a0  c644304a02                     mov byte ptr [eax + esi + 0x4a], 2
003010a5  a114001000                     mov eax, dword ptr [0x100014]
003010aa  bf01000000                     mov edi, 1
003010af  c644304b02                     mov byte ptr [eax + esi + 0x4b], 2
003010b4  a114001000                     mov eax, dword ptr [0x100014]
003010b9  897c3018                       mov dword ptr [eax + esi + 0x18], edi
003010bd  a114001000                     mov eax, dword ptr [0x100014]
003010c2  897c301c                       mov dword ptr [eax + esi + 0x1c], edi
003010c6  83791400                       cmp dword ptr [ecx + 0x14], 0
003010ca  a114001000                     mov eax, dword ptr [0x100014]
003010cf  740d                           je 0x3010de
003010d1  c744300803040100               mov dword ptr [eax + esi + 8], 0x10403
003010d9  e930010000                     jmp 0x30120e
003010de  c744300803000100               mov dword ptr [eax + esi + 8], 0x10003
003010e6  e923010000                     jmp 0x30120e
003010eb  8bf2                           mov esi, edx
003010ed  8b2d14001000                   mov ebp, dword ptr [0x100014]
003010f3  6bf65c                         imul esi, esi, 0x5c
003010f6  8b7c2418                       mov edi, dword ptr [esp + 0x18]
003010fa  897c3504                       mov dword ptr [ebp + esi + 4], edi
003010fe  8b2d14001000                   mov ebp, dword ptr [0x100014]
00301104  c644354c00                     mov byte ptr [ebp + esi + 0x4c], 0
00301109  8b2d14001000                   mov ebp, dword ptr [0x100014]
0030110f  c744353048010000               mov dword ptr [ebp + esi + 0x30], 0x148
00301117  8b2d14001000                   mov ebp, dword ptr [0x100014]
0030111d  c744353448010000               mov dword ptr [ebp + esi + 0x34], 0x148
00301125  8b2d14001000                   mov ebp, dword ptr [0x100014]
0030112b  836435580f                     and dword ptr [ebp + esi + 0x58], 0xf
00301130  85c0                           test eax, eax
00301132  7559                           jne 0x30118d
00301134  a114001000                     mov eax, dword ptr [0x100014]
00301139  85db                           test ebx, ebx
0030113b  c644304d04                     mov byte ptr [eax + esi + 0x4d], 4
00301140  a114001000                     mov eax, dword ptr [0x100014]
00301145  752b                           jne 0x301172
00301147  c644304e08                     mov byte ptr [eax + esi + 0x4e], 8
0030114c  a114001000                     mov eax, dword ptr [0x100014]
00301151  c644304f0c                     mov byte ptr [eax + esi + 0x4f], 0xc
00301156  a114001000                     mov eax, dword ptr [0x100014]
0030115b  c744302002000000               mov dword ptr [eax + esi + 0x20], 2
00301163  a114001000                     mov eax, dword ptr [0x100014]
00301168  c744302403000000               mov dword ptr [eax + esi + 0x24], 3
00301170  eb7f                           jmp 0x3011f1
00301172  c644304e04                     mov byte ptr [eax + esi + 0x4e], 4
00301177  a114001000                     mov eax, dword ptr [0x100014]
0030117c  bf02000000                     mov edi, 2
00301181  c644304f04                     mov byte ptr [eax + esi + 0x4f], 4
00301186  a114001000                     mov eax, dword ptr [0x100014]
0030118b  eb57                           jmp 0x3011e4
0030118d  a114001000                     mov eax, dword ptr [0x100014]
00301192  85db                           test ebx, ebx
00301194  c644304d08                     mov byte ptr [eax + esi + 0x4d], 8
00301199  a114001000                     mov eax, dword ptr [0x100014]
0030119e  752b                           jne 0x3011cb
003011a0  c644304e04                     mov byte ptr [eax + esi + 0x4e], 4
003011a5  a114001000                     mov eax, dword ptr [0x100014]
003011aa  c644304f0c                     mov byte ptr [eax + esi + 0x4f], 0xc
003011af  a114001000                     mov eax, dword ptr [0x100014]
003011b4  c744302003000000               mov dword ptr [eax + esi + 0x20], 3
003011bc  a114001000                     mov eax, dword ptr [0x100014]
003011c1  c744302402000000               mov dword ptr [eax + esi + 0x24], 2
003011c9  eb26                           jmp 0x3011f1
003011cb  c644304e08                     mov byte ptr [eax + esi + 0x4e], 8
003011d0  a114001000                     mov eax, dword ptr [0x100014]
003011d5  bf03000000                     mov edi, 3
003011da  c644304f08                     mov byte ptr [eax + esi + 0x4f], 8
003011df  a114001000                     mov eax, dword ptr [0x100014]
003011e4  897c3020                       mov dword ptr [eax + esi + 0x20], edi
003011e8  a114001000                     mov eax, dword ptr [0x100014]
003011ed  897c3024                       mov dword ptr [eax + esi + 0x24], edi
003011f1  83791400                       cmp dword ptr [ecx + 0x14], 0
003011f5  a114001000                     mov eax, dword ptr [0x100014]
003011fa  740a                           je 0x301206
003011fc  c744300c03040100               mov dword ptr [eax + esi + 0xc], 0x10403
00301204  eb08                           jmp 0x30120e
00301206  c744300c03000100               mov dword ptr [eax + esi + 0xc], 0x10003
0030120e  3b1518001000                   cmp edx, dword ptr [0x100018]
00301214  0f8c54010000                   jl 0x30136e
0030121a  33f6                           xor esi, esi
0030121c  3b3518001000                   cmp esi, dword ptr [0x100018]
00301222  7d58                           jge 0x30127c
00301224  8b1514001000                   mov edx, dword ptr [0x100014]
0030122a  8b410c                         mov eax, dword ptr [ecx + 0xc]
0030122d  83c214                         add edx, 0x14
00301230  3902                           cmp dword ptr [edx], eax
00301232  7506                           jne 0x30123a
00301234  837aecff                       cmp dword ptr [edx - 0x14], -1
00301238  740e                           je 0x301248
0030123a  83c25c                         add edx, 0x5c
0030123d  46                             inc esi
0030123e  3b3518001000                   cmp esi, dword ptr [0x100018]
00301244  7cea                           jl 0x301230
00301246  eb28                           jmp 0x301270
00301248  8bd6                           mov edx, esi
0030124a  a114001000                     mov eax, dword ptr [0x100014]
0030124f  6bd25c                         imul edx, edx, 0x5c
00301252  8b7c2418                       mov edi, dword ptr [esp + 0x18]
00301256  893c10                         mov dword ptr [eax + edx], edi
00301259  a114001000                     mov eax, dword ptr [0x100014]
0030125e  ff7114                         push dword ptr [ecx + 0x14]
00301261  ff742414                       push dword ptr [esp + 0x14]
00301265  03c2                           add eax, edx
00301267  50                             push eax
00301268  e818fbffff                     call 0x300d85
0030126d  83c40c                         add esp, 0xc
00301270  3b3518001000                   cmp esi, dword ptr [0x100018]
00301276  0f8cf2000000                   jl 0x30136e
0030127c  b805400080                     mov eax, 0x80004005
00301281  e9f1000000                     jmp 0x301377
00301286  33f6                           xor esi, esi
00301288  3b3518001000                   cmp esi, dword ptr [0x100018]
0030128e  7d67                           jge 0x3012f7
00301290  8b1514001000                   mov edx, dword ptr [0x100014]
00301296  8b410c                         mov eax, dword ptr [ecx + 0xc]
00301299  83c214                         add edx, 0x14
0030129c  3902                           cmp dword ptr [edx], eax
0030129e  750c                           jne 0x3012ac
003012a0  837aecff                       cmp dword ptr [edx - 0x14], -1
003012a4  7506                           jne 0x3012ac
003012a6  837af0ff                       cmp dword ptr [edx - 0x10], -1
003012aa  740e                           je 0x3012ba
003012ac  83c25c                         add edx, 0x5c
003012af  46                             inc esi
003012b0  3b3518001000                   cmp esi, dword ptr [0x100018]
003012b6  7ce4                           jl 0x30129c
003012b8  eb35                           jmp 0x3012ef
003012ba  8bd6                           mov edx, esi
003012bc  a114001000                     mov eax, dword ptr [0x100014]
003012c1  6bd25c                         imul edx, edx, 0x5c
003012c4  8b7c2418                       mov edi, dword ptr [esp + 0x18]
003012c8  897c1004                       mov dword ptr [eax + edx + 4], edi
003012cc  a114001000                     mov eax, dword ptr [0x100014]
003012d1  03c2                           add eax, edx
003012d3  8b7804                         mov edi, dword ptr [eax + 4]
003012d6  8938                           mov dword ptr [eax], edi
003012d8  a114001000                     mov eax, dword ptr [0x100014]
003012dd  ff7114                         push dword ptr [ecx + 0x14]
003012e0  ff742414                       push dword ptr [esp + 0x14]
003012e4  03c2                           add eax, edx
003012e6  50                             push eax
003012e7  e899faffff                     call 0x300d85
003012ec  83c40c                         add esp, 0xc
003012ef  3b3518001000                   cmp esi, dword ptr [0x100018]
003012f5  7c77                           jl 0x30136e
003012f7  b805400080                     mov eax, 0x80004005
003012fc  eb79                           jmp 0x301377
003012fe  a802                           test al, 2
00301300  7470                           je 0x301372
00301302  33c9                           xor ecx, ecx
00301304  3b0d18001000                   cmp ecx, dword ptr [0x100018]
0030130a  7d60                           jge 0x30136c
0030130c  a114001000                     mov eax, dword ptr [0x100014]
00301311  8b7c2418                       mov edi, dword ptr [esp + 0x18]
00301315  3938                           cmp dword ptr [eax], edi
00301317  7413                           je 0x30132c
00301319  397804                         cmp dword ptr [eax + 4], edi
0030131c  7435                           je 0x301353
0030131e  83c05c                         add eax, 0x5c
00301321  41                             inc ecx
00301322  3b0d18001000                   cmp ecx, dword ptr [0x100018]
00301328  7ce7                           jl 0x301311
0030132a  eb3a                           jmp 0x301366
0030132c  8bd1                           mov edx, ecx
0030132e  a114001000                     mov eax, dword ptr [0x100014]
00301333  6bd25c                         imul edx, edx, 0x5c
00301336  beffffffff                     mov esi, 0xffffffff
0030133b  8b7c2418                       mov edi, dword ptr [esp + 0x18]
0030133f  893410                         mov dword ptr [eax + edx], esi
00301342  a114001000                     mov eax, dword ptr [0x100014]
00301347  8d441004                       lea eax, [eax + edx + 4]
0030134b  3938                           cmp dword ptr [eax], edi
0030134d  7517                           jne 0x301366
0030134f  8930                           mov dword ptr [eax], esi
00301351  eb13                           jmp 0x301366
00301353  8bc1                           mov eax, ecx
00301355  8b1514001000                   mov edx, dword ptr [0x100014]
0030135b  6bc05c                         imul eax, eax, 0x5c
0030135e  c7441004ffffffff               mov dword ptr [eax + edx + 4], 0xffffffff
00301366  3b0d18001000                   cmp ecx, dword ptr [0x100018]
0030136c  7404                           je 0x301372
0030136e  33c0                           xor eax, eax
00301370  eb05                           jmp 0x301377
00301372  b857000780                     mov eax, 0x80070057
00301377  5d                             pop ebp
00301378  5f                             pop edi
00301379  5e                             pop esi
0030137a  5b                             pop ebx
0030137b  83c404                         add esp, 4
0030137e  c20800                         ret 8
00301381  55                             push ebp
00301382  33c0                           xor eax, eax
00301384  8bec                           mov ebp, esp
00301386  83ec44                         sub esp, 0x44
00301389  c745bc2c000000                 mov dword ptr [ebp - 0x44], 0x2c
00301390  8945cc                         mov dword ptr [ebp - 0x34], eax
00301393  8945d0                         mov dword ptr [ebp - 0x30], eax
00301396  c745c400000200                 mov dword ptr [ebp - 0x3c], 0x20000
0030139d  8d4de8                         lea ecx, [ebp - 0x18]
003013a0  8945d8                         mov dword ptr [ebp - 0x28], eax
003013a3  894ddc                         mov dword ptr [ebp - 0x24], ecx
003013a6  8945e0                         mov dword ptr [ebp - 0x20], eax
003013a9  c745c001000000                 mov dword ptr [ebp - 0x40], 1
003013b0  c745c8c4001000                 mov dword ptr [ebp - 0x38], 0x1000c4
003013b7  8945e4                         mov dword ptr [ebp - 0x1c], eax
003013ba  8945f8                         mov dword ptr [ebp - 8], eax
003013bd  c745d400000100                 mov dword ptr [ebp - 0x2c], 0x10000
003013c4  c745e818000000                 mov dword ptr [ebp - 0x18], 0x18
003013cb  c745f0e50a3000                 mov dword ptr [ebp - 0x10], 0x300ae5
003013d2  c745fc1f043000                 mov dword ptr [ebp - 4], 0x30041f
003013d9  c745f41b0f3000                 mov dword ptr [ebp - 0xc], 0x300f1b
003013e0  c745ec78083000                 mov dword ptr [ebp - 0x14], 0x300878
003013e7  8d55bc                         lea edx, [ebp - 0x44]
003013ea  52                             push edx
003013eb  e817ecffff                     call 0x300007
003013f0  33c0                           xor eax, eax
003013f2  8be5                           mov esp, ebp
003013f4  5d                             pop ebp
003013f5  c3                             ret 
003013f6  6a00                           push 0
003013f8  a114001000                     mov eax, dword ptr [0x100014]
003013fd  50                             push eax
003013fe  e825ecefff                     call 0x200028
00301403  83c408                         add esp, 8
00301406  c3                             ret 
00500000  b849040000                     mov eax, 0x449
00500005  33ff                           xor edi, edi
00500007  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0146, operand=46010100
0050000d  85c9                           test ecx, ecx
0050000f  741e                           je 0x50002f
00500011  8b4108                         mov eax, dword ptr [ecx + 8]
00500014  25ffff0000                     and eax, 0xffff
00500019  86c4                           xchg ah, al
0050001b  3d02010000                     cmp eax, 0x102
00500020  720b                           jb 0x50002d
00500022  e8b2000000                     call 0x5000d9
00500027  85c0                           test eax, eax
00500029  7504                           jne 0x50002f
0050002b  f8                             clc 
0050002c  c3                             ret 
0050002d  eb00                           jmp 0x50002f
0050002f  f9                             stc 
00500030  c3                             ret 
00500034  9c                             pushfd 
00500035  53                             push ebx
00500036  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00bb, operand=bb000100
0050003c  f7c300001000                   test ebx, 0x100000
00500042  0f8487000000                   je 0x5000cf
00500048  33c0                           xor eax, eax
0050004a  0fa2                           cpuid 
0050004c  85c0                           test eax, eax
0050004e  747f                           je 0x5000cf
00500050  b801000000                     mov eax, 1
00500055  0fa2                           cpuid 
00500057  f7c210000000                   test edx, 0x10
0050005d  7470                           je 0x5000cf
0050005f  fa                             cli 
00500060  cd20                           int 0x20
; +2..+5 native VxD CALL device=0005 service=0007, operand=07000500
00500066  8bd8                           mov ebx, eax
00500068  0f31                           rdtsc 
0050006a  fb                             sti 
0050006b  50                             push eax
0050006c  33c0                           xor eax, eax
0050006e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0161, operand=61010100
00500074  cd20                           int 0x20
; +2..+5 native VxD CALL device=0005 service=0007, operand=07000500
0050007a  2bc3                           sub eax, ebx
0050007c  3dfe060000                     cmp eax, 0x6fe
00500081  7ce9                           jl 0x50006c
00500083  fa                             cli 
00500084  cd20                           int 0x20
; +2..+5 native VxD CALL device=0005 service=0007, operand=07000500
0050008a  8bc8                           mov ecx, eax
0050008c  0f31                           rdtsc 
0050008e  fb                             sti 
0050008f  5a                             pop edx
00500090  2bcb                           sub ecx, ebx
00500092  743b                           je 0x5000cf
00500094  2bc2                           sub eax, edx
00500096  bafe060000                     mov edx, 0x6fe
0050009b  f7e2                           mul edx
0050009d  f7f1                           div ecx
0050009f  33d2                           xor edx, edx
005000a1  8bc8                           mov ecx, eax
005000a3  b80000f028                     mov eax, 0x28f00000
005000a8  f7f1                           div ecx
005000aa  a300004000                     mov dword ptr [0x400000], eax
005000af  3dca010000                     cmp eax, 0x1ca
005000b4  7e19                           jle 0x5000cf
005000b6  3dc6230000                     cmp eax, 0x23c6
005000bb  7d12                           jge 0x5000cf
005000bd  6800100000                     push 0x1000
005000c2  e8f502e0ff                     call 0x3003bc
005000c7  b801000000                     mov eax, 1
005000cc  5b                             pop ebx
005000cd  9d                             popfd 
005000ce  c3                             ret 
005000cf  33c0                           xor eax, eax
005000d1  a300004000                     mov dword ptr [0x400000], eax
005000d6  5b                             pop ebx
005000d7  9d                             popfd 
005000d8  c3                             ret 
005000d9  56                             push esi
005000da  6800020000                     push 0x200
005000df  6a5c                           push 0x5c
005000e1  33f6                           xor esi, esi
005000e3  e848ffcfff                     call 0x200030
005000e8  83c408                         add esp, 8
005000eb  a314001000                     mov dword ptr [0x100014], eax
005000f0  85c0                           test eax, eax
005000f2  b801000000                     mov eax, 1
005000f7  7436                           je 0x50012f
005000f9  c7050c00100001000000           mov dword ptr [0x10000c], 1
00500103  893518001000                   mov dword ptr [0x100018], esi
00500109  e826ffffff                     call 0x500034
0050010e  893504001000                   mov dword ptr [0x100004], esi
00500114  893500001000                   mov dword ptr [0x100000], esi
0050011a  c70508001000ffffffff           mov dword ptr [0x100008], 0xffffffff
00500124  893510001000                   mov dword ptr [0x100010], esi
0050012a  e85212e0ff                     call 0x301381
0050012f  5e                             pop esi
00500130  c3                             ret 
