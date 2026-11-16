; Independent Capstone flow traversal. Inferred roots and unresolved indirect edges are in flow-discovery.json.
00100288  60                             pushal 
00100289  a164001000                     mov eax, dword ptr [0x100064]
0010028e  89256c001000                   mov dword ptr [0x10006c], esp
00100294  0b0568001000                   or eax, dword ptr [0x100068]
0010029a  7515                           jne 0x1002b1
0010029c  50                             push eax
0010029d  50                             push eax
0010029e  6833003000                     push 0x300033
001002a3  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=000e, operand=0e001700
001002a9  83c40c                         add esp, 0xc
001002ac  a364001000                     mov dword ptr [0x100064], eax
001002b1  61                             popal 
001002b2  c3                             ret 
001002b3  eb06                           jmp 0x1002bb
001002b5  ff255c001000                   jmp dword ptr [0x10005c]
001002bb  e8c8ffffff                     call 0x100288
001002c0  ff255c001000                   jmp dword ptr [0x10005c]
001002c6  8b3558001000                   mov esi, dword ptr [0x100058]
001002cc  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009d, operand=9d000100
001002d2  7223                           jb 0x1002f7
001002d4  60                             pushal 
001002d5  97                             xchg edi, eax
001002d6  33c0                           xor eax, eax
001002d8  6a11                           push 0x11
001002da  59                             pop ecx
001002db  f3ab                           rep stosd dword ptr es:[edi], eax
001002dd  61                             popal 
001002de  894824                         mov dword ptr [eax + 0x24], ecx
001002e1  895028                         mov dword ptr [eax + 0x28], edx
001002e4  89782c                         mov dword ptr [eax + 0x2c], edi
001002e7  ff7704                         push dword ptr [edi + 4]
001002ea  8f4004                         pop dword ptr [eax + 4]
001002ed  ff4034                         inc dword ptr [eax + 0x34]
001002f0  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009e, operand=9e000100
001002f6  f8                             clc 
001002f7  c3                             ret 
001002f8  ff4834                         dec dword ptr [eax + 0x34]
001002fb  0f8402fe1f00                   je 0x300103
00100301  c3                             ret 
00100302  60                             pushal 
00100303  8b3554001000                   mov esi, dword ptr [0x100054]
00100309  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a1, operand=a1000100
0010030f  723d                           jb 0x10034e
00100311  8b782c                         mov edi, dword ptr [eax + 0x2c]
00100314  f60001                         test byte ptr [eax], 1
00100317  8b0f                           mov ecx, dword ptr [edi]
00100319  740b                           je 0x100326
0010031b  ff4f10                         dec dword ptr [edi + 0x10]
0010031e  7906                           jns 0x100326
00100320  f8                             clc 
00100321  60                             pushal 
00100322  ff5104                         call dword ptr [ecx + 4]
00100325  61                             popal 
00100326  8020fd                         and byte ptr [eax], 0xfd
00100329  833d6000100000                 cmp dword ptr [0x100060], 0
00100330  7407                           je 0x100339
00100332  8bd0                           mov edx, eax
00100334  e8ef000000                     call 0x100428
00100339  8b3558001000                   mov esi, dword ptr [0x100058]
0010033f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009e, operand=9e000100
00100345  ff4f0c                         dec dword ptr [edi + 0xc]
00100348  7903                           jns 0x10034d
0010034a  f8                             clc 
0010034b  ff11                           call dword ptr [ecx]
0010034d  f8                             clc 
0010034e  61                             popal 
0010034f  c3                             ret 
00100350  8b3554001000                   mov esi, dword ptr [0x100054]
00100356  85f6                           test esi, esi
00100358  742b                           je 0x100385
0010035a  9c                             pushfd 
0010035b  fa                             cli 
0010035c  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a3, operand=a3000100
00100362  7420                           je 0x100384
00100364  8bd8                           mov ebx, eax
00100366  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a4, operand=a4000100
0010036c  85ff                           test edi, edi
0010036e  7405                           je 0x100375
00100370  397b2c                         cmp dword ptr [ebx + 0x2c], edi
00100373  750b                           jne 0x100380
00100375  ffd5                           call ebp
00100377  7207                           jb 0x100380
00100379  93                             xchg ebx, eax
0010037a  e883ffffff                     call 0x100302
0010037f  93                             xchg ebx, eax
00100380  85c0                           test eax, eax
00100382  75e0                           jne 0x100364
00100384  9d                             popfd 
00100385  c3                             ret 
00100386  e30a                           jecxz 0x100392
00100388  394b24                         cmp dword ptr [ebx + 0x24], ecx
0010038b  7506                           jne 0x100393
0010038d  395328                         cmp dword ptr [ebx + 0x28], edx
00100390  7501                           jne 0x100393
00100392  a8f9                           test al, 0xf9
00100393  f9                             stc 
00100394  c3                             ret 
00100395  33ff                           xor edi, edi
00100397  bd86031000                     mov ebp, 0x100386
0010039c  e8afffffff                     call 0x100350
001003a1  8b3558001000                   mov esi, dword ptr [0x100058]
001003a7  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a3, operand=a3000100
001003ad  7427                           je 0x1003d6
001003af  394824                         cmp dword ptr [eax + 0x24], ecx
001003b2  7518                           jne 0x1003cc
001003b4  395028                         cmp dword ptr [eax + 0x28], edx
001003b7  7513                           jne 0x1003cc
001003b9  60                             pushal 
001003ba  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a4, operand=a4000100
001003c0  8744241c                       xchg dword ptr [esp + 0x1c], eax
001003c4  e82fffffff                     call 0x1002f8
001003c9  61                             popal 
001003ca  eb06                           jmp 0x1003d2
001003cc  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a4, operand=a4000100
001003d2  85c0                           test eax, eax
001003d4  75d9                           jne 0x1003af
001003d6  c3                             ret 
001003d7  83624000                       and dword ptr [edx + 0x40], 0
001003db  8bda                           mov ebx, edx
001003dd  8b4330                         mov eax, dword ptr [ebx + 0x30]
001003e0  85c0                           test eax, eax
001003e2  7406                           je 0x1003ea
001003e4  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=000e, operand=0e002a00
001003ea  8bc3                           mov eax, ebx
001003ec  e907ffffff                     jmp 0x1002f8
001003f1  8b6a3c                         mov ebp, dword ptr [edx + 0x3c]
001003f4  8b448500                       mov eax, dword ptr [ebp + eax*4]
001003f8  83f8ff                         cmp eax, -1
001003fb  742a                           je 0x100427
001003fd  894e0c                         mov dword ptr [esi + 0xc], ecx
00100400  895e04                         mov dword ptr [esi + 4], ebx
00100403  8906                           mov dword ptr [esi], eax
00100405  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=003f, operand=3f000100
0010040b  894608                         mov dword ptr [esi + 8], eax
0010040e  83c610                         add esi, 0x10
00100411  3b720c                         cmp esi, dword ptr [edx + 0xc]
00100414  7203                           jb 0x100419
00100416  8b7208                         mov esi, dword ptr [edx + 8]
00100419  3b7214                         cmp esi, dword ptr [edx + 0x14]
0010041c  7506                           jne 0x100424
0010041e  804a1801                       or byte ptr [edx + 0x18], 1
00100422  eb03                           jmp 0x100427
00100424  897210                         mov dword ptr [edx + 0x10], esi
00100427  c3                             ret 
00100428  837a4000                       cmp dword ptr [edx + 0x40], 0
0010042c  751f                           jne 0x10044d
0010042e  837a3000                       cmp dword ptr [edx + 0x30], 0
00100432  7419                           je 0x10044d
00100434  53                             push ebx
00100435  ff4234                         inc dword ptr [edx + 0x34]
00100438  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0003, operand=03000100
0010043e  bed7031000                     mov esi, 0x1003d7
00100443  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0011, operand=11000100
00100449  897240                         mov dword ptr [edx + 0x40], esi
0010044c  5b                             pop ebx
0010044d  c3                             ret 
0010044e  83055000100001                 add dword ptr [0x100050], 1
00100455  83155000100000                 adc dword ptr [0x100050], 0
0010045c  85ff                           test edi, edi
0010045e  74c7                           je 0x100427
00100460  9c                             pushfd 
00100461  fa                             cli 
00100462  56                             push esi
00100463  8b0d50001000                   mov ecx, dword ptr [0x100050]
00100469  8b771c                         mov esi, dword ptr [edi + 0x1c]
0010046c  85f6                           test esi, esi
0010046e  7474                           je 0x1004e4
00100470  8b0496                         mov eax, dword ptr [esi + edx*4]
00100473  a813                           test al, 0x13
00100475  8b7704                         mov esi, dword ptr [edi + 4]
00100478  7524                           jne 0x10049e
0010047a  a80c                           test al, 0xc
0010047c  7466                           je 0x1004e4
0010047e  381c32                         cmp byte ptr [edx + esi], bl
00100481  7461                           je 0x1004e4
00100483  81e380000000                   and ebx, 0x80
00100489  881c32                         mov byte ptr [edx + esi], bl
0010048c  84db                           test bl, bl
0010048e  8b7714                         mov esi, dword ptr [edi + 0x14]
00100491  7803                           js 0x100496
00100493  8b7718                         mov esi, dword ptr [edi + 0x18]
00100496  890c96                         mov dword ptr [esi + edx*4], ecx
00100499  0fb6eb                         movzx ebp, bl
0010049c  eb10                           jmp 0x1004ae
0010049e  8beb                           mov ebp, ebx
001004a0  2b2c32                         sub ebp, dword ptr [edx + esi]
001004a3  743f                           je 0x1004e4
001004a5  891c32                         mov dword ptr [edx + esi], ebx
001004a8  a810                           test al, 0x10
001004aa  7402                           je 0x1004ae
001004ac  8beb                           mov ebp, ebx
001004ae  8b3554001000                   mov esi, dword ptr [0x100054]
001004b4  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a3, operand=a3000100
001004ba  7428                           je 0x1004e4
001004bc  39782c                         cmp dword ptr [eax + 0x2c], edi
001004bf  751b                           jne 0x1004dc
001004c1  60                             pushal 
001004c2  92                             xchg edx, eax
001004c3  e860ffffff                     call 0x100428
001004c8  8b7210                         mov esi, dword ptr [edx + 0x10]
001004cb  85f6                           test esi, esi
001004cd  740c                           je 0x1004db
001004cf  f60204                         test byte ptr [edx], 4
001004d2  7402                           je 0x1004d6
001004d4  8bdd                           mov ebx, ebp
001004d6  e816ffffff                     call 0x1003f1
001004db  61                             popal 
001004dc  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a4, operand=a4000100
001004e2  75d8                           jne 0x1004bc
001004e4  5e                             pop esi
001004e5  9d                             popfd 
001004e6  c3                             ret 
001004e7  83055000100001                 add dword ptr [0x100050], 1
001004ee  83155000100000                 adc dword ptr [0x100050], 0
001004f5  8b4f1c                         mov ecx, dword ptr [edi + 0x1c]
001004f8  85c9                           test ecx, ecx
001004fa  741d                           je 0x100519
001004fc  33d2                           xor edx, edx
001004fe  8b1c32                         mov ebx, dword ptr [edx + esi]
00100501  51                             push ecx
00100502  e859ffffff                     call 0x100460
00100507  59                             pop ecx
00100508  f6049113                       test byte ptr [ecx + edx*4], 0x13
0010050c  7405                           je 0x100513
0010050e  83c204                         add edx, 4
00100511  eb01                           jmp 0x100514
00100513  42                             inc edx
00100514  3b5708                         cmp edx, dword ptr [edi + 8]
00100517  72e5                           jb 0x1004fe
00100519  c3                             ret 
0010051a  85d2                           test edx, edx
0010051c  7407                           je 0x100525
0010051e  c3                             ret 
0010051f  0fba2300                       bt dword ptr [ebx], 0
00100523  f5                             cmc 
00100524  c3                             ret 
00100525  bf7c001000                     mov edi, 0x10007c
0010052a  ff0560001000                   inc dword ptr [0x100060]
00100530  bd1f051000                     mov ebp, 0x10051f
00100535  e816feffff                     call 0x100350
0010053a  ff0d60001000                   dec dword ptr [0x100060]
00100540  c3                             ret 
00100541  83f81b                         cmp eax, 0x1b
00100544  0f84b6fa2f00                   je 0x400000
0010054a  83f81c                         cmp eax, 0x1c
0010054d  0f84b9fa0f00                   je 0x20000c
00100553  83f80f                         cmp eax, 0xf
00100556  74c2                           je 0x10051a
00100558  83f823                         cmp eax, 0x23
0010055b  0f8447fe1f00                   je 0x3003a8
00100561  f8                             clc 
00100562  c3                             ret 
00100564  eb06                           jmp 0x10056c
00100566  ff2570001000                   jmp dword ptr [0x100070]
0010056c  ff1570001000                   call dword ptr [0x100070]
00100572  60                             pushal 
00100573  8bdf                           mov ebx, edi
00100575  bf7c001000                     mov edi, 0x10007c
0010057a  90                             nop 
0010057b  33c9                           xor ecx, ecx
0010057d  037774                         add esi, dword ptr [edi + 0x74]
00100580  035f78                         add ebx, dword ptr [edi + 0x78]
00100583  034f7c                         add ecx, dword ptr [edi + 0x7c]
00100586  83e03c                         and eax, 0x3c
00100589  897720                         mov dword ptr [edi + 0x20], esi
0010058c  895f24                         mov dword ptr [edi + 0x24], ebx
0010058f  894f28                         mov dword ptr [edi + 0x28], ecx
00100592  8b443834                       mov eax, dword ptr [eax + edi + 0x34]
00100596  89472c                         mov dword ptr [edi + 0x2c], eax
00100599  33db                           xor ebx, ebx
0010059b  cd20                           int 0x20
; +2..+5 native VxD CALL device=000c service=0009, operand=09000c00
001005a1  c1e305                         shl ebx, 5
001005a4  087f2e                         or byte ptr [edi + 0x2e], bh
001005a7  8d7720                         lea esi, [edi + 0x20]
001005aa  e838ffffff                     call 0x1004e7
001005af  33f6                           xor esi, esi
001005b1  397730                         cmp dword ptr [edi + 0x30], esi
001005b4  7414                           je 0x1005ca
001005b6  89742404                       mov dword ptr [esp + 4], esi
001005ba  893424                         mov dword ptr [esp], esi
001005bd  89742418                       mov dword ptr [esp + 0x18], esi
001005c1  8974241c                       mov dword ptr [esp + 0x1c], esi
001005c5  e8befcffff                     call 0x100288
001005ca  61                             popal 
001005cb  c3                             ret 
001005cc  b808000c00                     mov eax, 0xc0008
001005d1  be6c051000                     mov esi, 0x10056c
001005d6  730f                           jae 0x1005e7
001005d8  833d7000100000                 cmp dword ptr [0x100070], 0
001005df  7515                           jne 0x1005f6
001005e1  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=0090, operand=90800100
001005e7  833d7000100000                 cmp dword ptr [0x100070], 0
001005ee  7406                           je 0x1005f6
001005f0  cd20                           int 0x20
; +2..+5 native VxD JMP device=0001 service=011c, operand=1c810100
001005f6  f8                             clc 
001005f7  c3                             ret 
001005f8  1bc0                           sbb eax, eax
001005fa  a3ac001000                     mov dword ptr [0x1000ac], eax
001005ff  f8                             clc 
00100600  c3                             ret 
00100604  eb06                           jmp 0x10060c
00100606  ff2500011000                   jmp dword ptr [0x100100]
0010060c  ff1500011000                   call dword ptr [0x100100]
00100612  7231                           jb 0x100645
00100614  60                             pushal 
00100615  bf14021000                     mov edi, 0x100214
0010061a  0fb6d1                         movzx edx, cl
0010061d  8bda                           mov ebx, edx
0010061f  80e27f                         and dl, 0x7f
00100622  0a5720                         or dl, byte ptr [edi + 0x20]
00100625  8dad00000000                   lea ebp, [ebp]
0010062b  80f9e0                         cmp cl, 0xe0
0010062e  0f94c1                         sete cl
00100631  d0c9                           ror cl, 1
00100633  884f20                         mov byte ptr [edi + 0x20], cl
00100636  740b                           je 0x100643
00100638  80e380                         and bl, 0x80
0010063b  80f380                         xor bl, 0x80
0010063e  e80bfeffff                     call 0x10044e
00100643  61                             popal 
00100644  f8                             clc 
00100645  c3                             ret 
00100646  eb06                           jmp 0x10064e
00100648  ff2504011000                   jmp dword ptr [0x100104]
0010064e  9c                             pushfd 
0010064f  50                             push eax
00100650  3ce0                           cmp al, 0xe0
00100652  0f94c0                         sete al
00100655  d0c8                           ror al, 1
00100657  a234021000                     mov byte ptr [0x100234], al
0010065c  58                             pop eax
0010065d  9d                             popfd 
0010065e  ff2504011000                   jmp dword ptr [0x100104]
00100664  eb06                           jmp 0x10066c
00100666  ff2508011000                   jmp dword ptr [0x100108]
0010066c  9c                             pushfd 
0010066d  60                             pushal 
0010066e  e30d                           jecxz 0x10067d
00100670  fc                             cld 
00100671  ac                             lodsb al, byte ptr [esi]
00100672  51                             push ecx
00100673  8ac8                           mov cl, al
00100675  e89affffff                     call 0x100614
0010067a  59                             pop ecx
0010067b  e2f4                           loop 0x100671
0010067d  61                             popal 
0010067e  9d                             popfd 
0010067f  ff2508011000                   jmp dword ptr [0x100108]
00100685  9c                             pushfd 
00100686  fa                             cli 
00100687  be0c061000                     mov esi, 0x10060c
0010068c  1bc0                           sbb eax, eax
0010068e  7336                           jae 0x1006c6
00100690  40                             inc eax
00100691  390500011000                   cmp dword ptr [0x100100], eax
00100697  7560                           jne 0x1006f9
00100699  b812000d00                     mov eax, 0xd0012
0010069e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0090, operand=90000100
001006a4  b813000d00                     mov eax, 0xd0013
001006a9  be4e061000                     mov esi, 0x10064e
001006ae  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0090, operand=90000100
001006b4  b807000d00                     mov eax, 0xd0007
001006b9  be6c061000                     mov esi, 0x10066c
001006be  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0090, operand=90000100
001006c4  eb33                           jmp 0x1006f9
001006c6  390500011000                   cmp dword ptr [0x100100], eax
001006cc  742b                           je 0x1006f9
001006ce  b812000d00                     mov eax, 0xd0012
001006d3  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=011c, operand=1c010100
001006d9  b813000d00                     mov eax, 0xd0013
001006de  be4e061000                     mov esi, 0x10064e
001006e3  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=011c, operand=1c010100
001006e9  b807000d00                     mov eax, 0xd0007
001006ee  be6c061000                     mov esi, 0x10066c
001006f3  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=011c, operand=1c010100
001006f9  9d                             popfd 
001006fa  f8                             clc 
001006fb  c3                             ret 
001006fc  f9                             stc 
001006fd  c3                             ret 
00100700  f8                             clc 
00100701  c3                             ret 
00100702  eb06                           jmp 0x10070a
00100704  ff2584021000                   jmp dword ptr [0x100284]
0010070a  60                             pushal 
0010070b  83f810                         cmp eax, 0x10
0010070e  731e                           jae 0x10072e
00100710  8b0c8540021000                 mov ecx, dword ptr [eax*4 + 0x100240]
00100717  85c9                           test ecx, ecx
00100719  7413                           je 0x10072e
0010071b  83790c00                       cmp dword ptr [ecx + 0xc], 0
0010071f  7c0d                           jl 0x10072e
00100721  8bd0                           mov edx, eax
00100723  bed4043000                     mov esi, 0x3004d4
00100728  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0010, operand=10000100
0010072e  61                             popal 
0010072f  ff2584021000                   jmp dword ptr [0x100284]
00200000  33c0                           xor eax, eax
00200002  87471c                         xchg dword ptr [edi + 0x1c], eax
00200005  50                             push eax
00200006  e8e3001000                     call 0x3000ee
0020000b  c3                             ret 
0020000c  8b3554001000                   mov esi, dword ptr [0x100054]
00200012  0bf6                           or esi, esi
00200014  7407                           je 0x20001d
00200016  33c9                           xor ecx, ecx
00200018  e87803f0ff                     call 0x100395
0020001d  bf7c001000                     mov edi, 0x10007c
00200022  e8d9ffffff                     call 0x200000
00200027  bf14021000                     mov edi, 0x100214
0020002c  e8cfffffff                     call 0x200000
00200031  e886000000                     call 0x2000bc
00200036  e895000000                     call 0x2000d0
0020003b  8b3554001000                   mov esi, dword ptr [0x100054]
00200041  0bf6                           or esi, esi
00200043  7406                           je 0x20004b
00200045  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009c, operand=9c000100
0020004b  8b3558001000                   mov esi, dword ptr [0x100058]
00200051  0bf6                           or esi, esi
00200053  7406                           je 0x20005b
00200055  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009c, operand=9c000100
0020005b  33f6                           xor esi, esi
0020005d  873568001000                   xchg dword ptr [0x100068], esi
00200063  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=003e, operand=3e000100
00200069  ff3564001000                   push dword ptr [0x100064]
0020006f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=000f, operand=0f001700
00200075  83c404                         add esp, 4
00200078  f8                             clc 
00200079  c3                             ret 
0020007c  bf22061000                     mov edi, 0x100622
00200081  803f84                         cmp byte ptr [edi], 0x84
00200084  7435                           je 0x2000bb
00200086  bd00010000                     mov ebp, 0x100
0020008b  6a00                           push 0
0020008d  55                             push ebp
0020008e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
00200094  83c408                         add esp, 8
00200097  85c0                           test eax, eax
00200099  7420                           je 0x2000bb
0020009b  55                             push ebp
0020009c  53                             push ebx
0020009d  50                             push eax
0020009e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=017d, operand=7d010100
002000a4  83c40c                         add esp, 0xc
002000a7  9c                             pushfd 
002000a8  fa                             cli 
002000a9  803800                         cmp byte ptr [eax], 0
002000ac  7403                           je 0x2000b1
002000ae  c60784                         mov byte ptr [edi], 0x84
002000b1  66c747038a92                   mov word ptr [edi + 3], 0x928a
002000b7  894705                         mov dword ptr [edi + 5], eax
002000ba  9d                             popfd 
002000bb  c3                             ret 
002000bc  bf22061000                     mov edi, 0x100622
002000c1  803f8a                         cmp byte ptr [edi], 0x8a
002000c4  7508                           jne 0x2000ce
002000c6  ff7702                         push dword ptr [edi + 2]
002000c9  e820001000                     call 0x3000ee
002000ce  c3                             ret 
002000d0  833d5c00100000                 cmp dword ptr [0x10005c], 0
002000d7  7410                           je 0x2000e9
002000d9  b80f004904                     mov eax, 0x449000f
002000de  bebb021000                     mov esi, 0x1002bb
002000e3  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=011c, operand=1c010100
002000e9  833d8402100000                 cmp dword ptr [0x100284], 0
002000f0  7410                           je 0x200102
002000f2  b80e004904                     mov eax, 0x449000e
002000f7  be0a071000                     mov esi, 0x10070a
002000fc  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=011c, operand=1c010100
00200102  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0083, operand=83000100
00200108  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0085, operand=85000100
0020010e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0086, operand=86000100
00200114  33ed                           xor ebp, ebp
00200116  33ff                           xor edi, edi
00200118  873cad40021000                 xchg dword ptr [ebp*4 + 0x100240], edi
0020011f  85ff                           test edi, edi
00200121  740b                           je 0x20012e
00200123  e8d8feffff                     call 0x200000
00200128  57                             push edi
00200129  e8c0ff0f00                     call 0x3000ee
0020012e  45                             inc ebp
0020012f  83fd10                         cmp ebp, 0x10
00200132  72e2                           jb 0x200116
00200134  c3                             ret 
00300008  33f6                           xor esi, esi
0030000a  39356c001000                   cmp dword ptr [0x10006c], esi
00300010  7415                           je 0x300027
00300012  56                             push esi
00300013  56                             push esi
00300014  6833003000                     push 0x300033
00300019  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=000e, operand=0e001700
0030001f  83c40c                         add esp, 0xc
00300022  a364001000                     mov dword ptr [0x100064], eax
00300027  893568001000                   mov dword ptr [0x100068], esi
0030002d  c3                             ret 
00300033  56                             push esi
00300034  33f6                           xor esi, esi
00300036  89356c001000                   mov dword ptr [0x10006c], esi
0030003c  393504003000                   cmp dword ptr [0x300004], esi
00300042  7541                           jne 0x300085
00300044  682e003000                     push 0x30002e
00300049  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=0015, operand=15001700
0030004f  83c404                         add esp, 4
00300052  85c0                           test eax, eax
00300054  0f848b000000                   je 0x3000e5
0030005a  96                             xchg esi, eax
0030005b  6a11                           push 0x11
0030005d  56                             push esi
0030005e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=0017, operand=17001700
00300064  83c408                         add esp, 8
00300067  85c0                           test eax, eax
00300069  747a                           je 0x3000e5
0030006b  a300003000                     mov dword ptr [0x300000], eax
00300070  6a46                           push 0x46
00300072  56                             push esi
00300073  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=0017, operand=17001700
00300079  83c408                         add esp, 8
0030007c  85c0                           test eax, eax
0030007e  7465                           je 0x3000e5
00300080  a304003000                     mov dword ptr [0x300004], eax
00300085  6a00                           push 0
00300087  6a04                           push 4
00300089  6a00                           push 0
0030008b  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=0013, operand=13001700
00300091  83c40c                         add esp, 0xc
00300094  85c0                           test eax, eax
00300096  744d                           je 0x3000e5
00300098  50                             push eax
00300099  8bc4                           mov eax, esp
0030009b  52                             push edx
0030009c  50                             push eax
0030009d  6a04                           push 4
0030009f  ff3500003000                   push dword ptr [0x300000]
003000a5  6a00                           push 0
003000a7  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=0018, operand=18001700
003000ad  83c410                         add esp, 0x10
003000b0  58                             pop eax
003000b1  c10010                         rol dword ptr [eax], 0x10
003000b4  50                             push eax
003000b5  6a04                           push 4
003000b7  ff3504003000                   push dword ptr [0x300004]
003000bd  6a00                           push 0
003000bf  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=0018, operand=18001700
003000c5  83c410                         add esp, 0x10
003000c8  cd20                           int 0x20
; +2..+5 native VxD CALL device=0017 service=0014, operand=14001700
003000ce  59                             pop ecx
003000cf  be08003000                     mov esi, 0x300008
003000d4  b850c30000                     mov eax, 0xc350
003000d9  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=003c, operand=3c000100
003000df  893568001000                   mov dword ptr [0x100068], esi
003000e5  83256400100000                 and dword ptr [0x100064], 0
003000ec  5e                             pop esi
003000ed  c3                             ret 
003000ee  8b4c2404                       mov ecx, dword ptr [esp + 4]
003000f2  e30c                           jecxz 0x300100
003000f4  6a00                           push 0
003000f6  51                             push ecx
003000f7  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0051, operand=51000100
003000fd  83c408                         add esp, 8
00300100  c20400                         ret 4
00300103  60                             pushal 
00300104  8b3558001000                   mov esi, dword ptr [0x100058]
0030010a  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a1, operand=a1000100
00300110  723c                           jb 0x30014e
00300112  97                             xchg edi, eax
00300113  ff773c                         push dword ptr [edi + 0x3c]
00300116  e8d3ffffff                     call 0x3000ee
0030011b  ff7708                         push dword ptr [edi + 8]
0030011e  e8cbffffff                     call 0x3000ee
00300123  8b4730                         mov eax, dword ptr [edi + 0x30]
00300126  85c0                           test eax, eax
00300128  7406                           je 0x300130
0030012a  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0014, operand=14002a00
00300130  33f6                           xor esi, esi
00300132  877740                         xchg dword ptr [edi + 0x40], esi
00300135  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0003, operand=03000100
0030013b  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0013, operand=13000100
00300141  97                             xchg edi, eax
00300142  8b3558001000                   mov esi, dword ptr [0x100058]
00300148  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a2, operand=a2000100
0030014e  61                             popal 
0030014f  c3                             ret 
00300150  8b6e10                         mov ebp, dword ptr [esi + 0x10]
00300153  8b4f08                         mov ecx, dword ptr [edi + 8]
00300156  394d00                         cmp dword ptr [ebp], ecx
00300159  7560                           jne 0x3001bb
0030015b  6bc90c                         imul ecx, ecx, 0xc
0030015e  6a01                           push 1
00300160  51                             push ecx
00300161  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
00300167  83c408                         add esp, 8
0030016a  85c0                           test eax, eax
0030016c  0f84c8000000                   je 0x30023a
00300172  8bd8                           mov ebx, eax
00300174  8b4d04                         mov ecx, dword ptr [ebp + 4]
00300177  8b6d08                         mov ebp, dword ptr [ebp + 8]
0030017a  e30e                           jecxz 0x30018a
0030017c  8b5504                         mov edx, dword ptr [ebp + 4]
0030017f  8b4508                         mov eax, dword ptr [ebp + 8]
00300182  890493                         mov dword ptr [ebx + edx*4], eax
00300185  83c510                         add ebp, 0x10
00300188  e2f2                           loop 0x30017c
0030018a  b905000000                     mov ecx, 5
0030018f  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=001f, operand=1f000100
00300195  8bc3                           mov eax, ebx
00300197  87471c                         xchg dword ptr [edi + 0x1c], eax
0030019a  50                             push eax
0030019b  e84effffff                     call 0x3000ee
003001a0  8b4e10                         mov ecx, dword ptr [esi + 0x10]
003001a3  8b01                           mov eax, dword ptr [ecx]
003001a5  c1e002                         shl eax, 2
003001a8  03d8                           add ebx, eax
003001aa  895f14                         mov dword ptr [edi + 0x14], ebx
003001ad  03d8                           add ebx, eax
003001af  895f18                         mov dword ptr [edi + 0x18], ebx
003001b2  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0020, operand=20000100
003001b8  33c0                           xor eax, eax
003001ba  c3                             ret 
003001bb  b81f000000                     mov eax, 0x1f
003001c0  c3                             ret 
003001c1  837f1c00                       cmp dword ptr [edi + 0x1c], 0
003001c5  7509                           jne 0x3001d0
003001c7  e884ffffff                     call 0x300150
003001cc  85c0                           test eax, eax
003001ce  7516                           jne 0x3001e6
003001d0  8b4e2c                         mov ecx, dword ptr [esi + 0x2c]
003001d3  8b5628                         mov edx, dword ptr [esi + 0x28]
003001d6  56                             push esi
003001d7  e8ea00e0ff                     call 0x1002c6
003001dc  5e                             pop esi
003001dd  725b                           jb 0x30023a
003001df  8b5e18                         mov ebx, dword ptr [esi + 0x18]
003001e2  8903                           mov dword ptr [ebx], eax
003001e4  33c0                           xor eax, eax
003001e6  c3                             ret 
003001e7  8b7e10                         mov edi, dword ptr [esi + 0x10]
003001ea  8b07                           mov eax, dword ptr [edi]
003001ec  85c0                           test eax, eax
003001ee  7405                           je 0x3001f5
003001f0  e80301e0ff                     call 0x1002f8
003001f5  33c0                           xor eax, eax
003001f7  c3                             ret 
003001f8  8b7e10                         mov edi, dword ptr [esi + 0x10]
003001fb  8b1f                           mov ebx, dword ptr [edi]
003001fd  f60302                         test byte ptr [ebx], 2
00300200  753d                           jne 0x30023f
00300202  33c0                           xor eax, eax
00300204  87433c                         xchg dword ptr [ebx + 0x3c], eax
00300207  50                             push eax
00300208  e8e1feffff                     call 0x3000ee
0030020d  8b6f04                         mov ebp, dword ptr [edi + 4]
00300210  896b38                         mov dword ptr [ebx + 0x38], ebp
00300213  c1e502                         shl ebp, 2
00300216  6a01                           push 1
00300218  55                             push ebp
00300219  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
0030021f  83c408                         add esp, 8
00300222  85c0                           test eax, eax
00300224  7414                           je 0x30023a
00300226  89433c                         mov dword ptr [ebx + 0x3c], eax
00300229  55                             push ebp
0030022a  ff7708                         push dword ptr [edi + 8]
0030022d  50                             push eax
0030022e  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=017d, operand=7d010100
00300234  83c40c                         add esp, 0xc
00300237  33c0                           xor eax, eax
00300239  c3                             ret 
0030023a  33c0                           xor eax, eax
0030023c  b008                           mov al, 8
0030023e  c3                             ret 
0030023f  8b4e18                         mov ecx, dword ptr [esi + 0x18]
00300242  832100                         and dword ptr [ecx], 0
00300245  b8aa000000                     mov eax, 0xaa
0030024a  c3                             ret 
0030024b  8b7e10                         mov edi, dword ptr [esi + 0x10]
0030024e  8b07                           mov eax, dword ptr [edi]
00300250  8b3558001000                   mov esi, dword ptr [0x100058]
00300256  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=00a1, operand=a1000100
0030025c  7241                           jb 0x30029f
0030025e  800802                         or byte ptr [eax], 2
00300261  8b3554001000                   mov esi, dword ptr [0x100054]
00300267  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009e, operand=9e000100
0030026d  8b782c                         mov edi, dword ptr [eax + 0x2c]
00300270  ff470c                         inc dword ptr [edi + 0xc]
00300273  8b0f                           mov ecx, dword ptr [edi]
00300275  7505                           jne 0x30027c
00300277  f9                             stc 
00300278  60                             pushal 
00300279  ff11                           call dword ptr [ecx]
0030027b  61                             popal 
0030027c  f60001                         test byte ptr [eax], 1
0030027f  7409                           je 0x30028a
00300281  ff4710                         inc dword ptr [edi + 0x10]
00300284  7504                           jne 0x30028a
00300286  f9                             stc 
00300287  ff5104                         call dword ptr [ecx + 4]
0030028a  33c0                           xor eax, eax
0030028c  c3                             ret 
0030028d  8b7e10                         mov edi, dword ptr [esi + 0x10]
00300290  8b07                           mov eax, dword ptr [edi]
00300292  f60002                         test byte ptr [eax], 2
00300295  7423                           je 0x3002ba
00300297  e86600e0ff                     call 0x100302
0030029c  33c0                           xor eax, eax
0030029e  c3                             ret 
0030029f  b857000000                     mov eax, 0x57
003002a4  c3                             ret 
003002a5  8b7e10                         mov edi, dword ptr [esi + 0x10]
003002a8  8b1f                           mov ebx, dword ptr [edi]
003002aa  8b4704                         mov eax, dword ptr [edi + 4]
003002ad  874330                         xchg dword ptr [ebx + 0x30], eax
003002b0  85c0                           test eax, eax
003002b2  7406                           je 0x3002ba
003002b4  cd20                           int 0x20
; +2..+5 native VxD CALL device=002a service=0014, operand=14002a00
003002ba  33c0                           xor eax, eax
003002bc  c3                             ret 
003002bd  8b7610                         mov esi, dword ptr [esi + 0x10]
003002c0  8b1e                           mov ebx, dword ptr [esi]
003002c2  8b7604                         mov esi, dword ptr [esi + 4]
003002c5  f60302                         test byte ptr [ebx], 2
003002c8  0f8577ffffff                   jne 0x300245
003002ce  33c0                           xor eax, eax
003002d0  c1e604                         shl esi, 4
003002d3  7417                           je 0x3002ec
003002d5  83c610                         add esi, 0x10
003002d8  6a00                           push 0
003002da  56                             push esi
003002db  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
003002e1  83c408                         add esp, 8
003002e4  85c0                           test eax, eax
003002e6  0f844effffff                   je 0x30023a
003002ec  b905000000                     mov ecx, 5
003002f1  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=001f, operand=1f000100
003002f7  03f0                           add esi, eax
003002f9  894310                         mov dword ptr [ebx + 0x10], eax
003002fc  894314                         mov dword ptr [ebx + 0x14], eax
003002ff  89730c                         mov dword ptr [ebx + 0xc], esi
00300302  874308                         xchg dword ptr [ebx + 8], eax
00300305  50                             push eax
00300306  e8e3fdffff                     call 0x3000ee
0030030b  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0020, operand=20000100
00300311  33c0                           xor eax, eax
00300313  c3                             ret 
00300314  8b7e18                         mov edi, dword ptr [esi + 0x18]
00300317  c70750001000                   mov dword ptr [edi], 0x100050
0030031d  33c0                           xor eax, eax
0030031f  c3                             ret 
003003a8  e32e                           jecxz 0x3003d8
003003aa  81e900010000                   sub ecx, 0x100
003003b0  83f911                         cmp ecx, 0x11
003003b3  7330                           jae 0x3003e5
003003b5  ba20033000                     mov edx, 0x300320
003003ba  33c0                           xor eax, eax
003003bc  668b44ca04                     mov ax, word ptr [edx + ecx*8 + 4]
003003c1  394614                         cmp dword ptr [esi + 0x14], eax
003003c4  7531                           jne 0x3003f7
003003c6  668b44ca06                     mov ax, word ptr [edx + ecx*8 + 6]
003003cb  39461c                         cmp dword ptr [esi + 0x1c], eax
003003ce  7527                           jne 0x3003f7
003003d0  8b7e20                         mov edi, dword ptr [esi + 0x20]
003003d3  8907                           mov dword ptr [edi], eax
003003d5  ff24ca                         jmp dword ptr [edx + ecx*8]
003003d8  b504                           mov ch, 4
003003da  33c0                           xor eax, eax
003003dc  c3                             ret 
003003dd  e84301e0ff                     call 0x100525
003003e2  33c0                           xor eax, eax
003003e4  c3                             ret 
003003e5  837e0cff                       cmp dword ptr [esi + 0xc], -1
003003e9  7508                           jne 0x3003f3
003003eb  8b4e2c                         mov ecx, dword ptr [esi + 0x2c]
003003ee  e8a2ffdfff                     call 0x100395
003003f3  33c0                           xor eax, eax
003003f5  40                             inc eax
003003f6  c3                             ret 
003003f7  b857000000                     mov eax, 0x57
003003fc  c3                             ret 
00300404  cd20                           int 0x20
; +2..+5 native VxD CALL device=000c service=0000, operand=00000c00
0030040a  3d00040000                     cmp eax, 0x400
0030040f  0f82cd010000                   jb 0x3005e2
00300415  8b5e10                         mov ebx, dword ptr [esi + 0x10]
00300418  bf7a051000                     mov edi, 0x10057a
0030041d  837b0c02                       cmp dword ptr [ebx + 0xc], 2
00300421  7629                           jbe 0x30044c
00300423  66813f9033                     cmp word ptr [edi], 0x3390
00300428  7522                           jne 0x30044c
0030042a  66c7070fbf                     mov word ptr [edi], 0xbf0f
0030042f  60                             pushal 
00300430  33f6                           xor esi, esi
00300432  33ff                           xor edi, edi
00300434  33c0                           xor eax, eax
00300436  8d4e01                         lea ecx, [esi + 1]
00300439  cd20                           int 0x20
; +2..+5 native VxD CALL device=000c service=0008, operand=08000c00
0030043f  85c9                           test ecx, ecx
00300441  7902                           jns 0x300445
00300443  f7d9                           neg ecx
00300445  890d00043000                   mov dword ptr [0x300400], ecx
0030044b  61                             popal 
0030044c  a100043000                     mov eax, dword ptr [0x300400]
00300451  89430c                         mov dword ptr [ebx + 0xc], eax
00300454  bf7c001000                     mov edi, 0x10007c
00300459  e963fdffff                     jmp 0x3001c1
0030045e  bf7c001000                     mov edi, 0x10007c
00300463  837f0cff                       cmp dword ptr [edi + 0xc], -1
00300467  750b                           jne 0x300474
00300469  8b4610                         mov eax, dword ptr [esi + 0x10]
0030046c  8b00                           mov eax, dword ptr [eax]
0030046e  8b7f04                         mov edi, dword ptr [edi + 4]
00300471  89470c                         mov dword ptr [edi + 0xc], eax
00300474  33c0                           xor eax, eax
00300476  c3                             ret 
00300478  cd20                           int 0x20
; +2..+5 native VxD CALL device=000d service=0000, operand=00000d00
0030047e  3d0a020000                     cmp eax, 0x20a
00300483  0f8259010000                   jb 0x3005e2
00300489  8b5e10                         mov ebx, dword ptr [esi + 0x10]
0030048c  8b5b0c                         mov ebx, dword ptr [ebx + 0xc]
0030048f  0bdb                           or ebx, ebx
00300491  7405                           je 0x300498
00300493  e8e4fbefff                     call 0x20007c
00300498  bf14021000                     mov edi, 0x100214
0030049d  e91ffdffff                     jmp 0x3001c1
003004a2  bb14021000                     mov ebx, 0x100214
003004a7  837b0cff                       cmp dword ptr [ebx + 0xc], -1
003004ab  7522                           jne 0x3004cf
003004ad  8b7b04                         mov edi, dword ptr [ebx + 4]
003004b0  8bdf                           mov ebx, edi
003004b2  6a40                           push 0x40
003004b4  59                             pop ecx
003004b5  33c0                           xor eax, eax
003004b7  f3ab                           rep stosd dword ptr es:[edi], eax
003004b9  8b4610                         mov eax, dword ptr [esi + 0x10]
003004bc  8b4004                         mov eax, dword ptr [eax + 4]
003004bf  a801                           test al, 1
003004c1  7404                           je 0x3004c7
003004c3  804b7080                       or byte ptr [ebx + 0x70], 0x80
003004c7  a802                           test al, 2
003004c9  7404                           je 0x3004cf
003004cb  804b3a80                       or byte ptr [ebx + 0x3a], 0x80
003004cf  33c0                           xor eax, eax
003004d1  c3                             ret 
003004d4  8b1c9540021000                 mov ebx, dword ptr [edx*4 + 0x100240]
003004db  81ec10020000                   sub esp, 0x210
003004e1  8d942410010000                 lea edx, [esp + 0x110]
003004e8  8bfc                           mov edi, esp
003004ea  b984000000                     mov ecx, 0x84
003004ef  33c0                           xor eax, eax
003004f1  f3ab                           rep stosd dword ptr es:[edi], eax
003004f3  48                             dec eax
003004f4  8d7a18                         lea edi, [edx + 0x18]
003004f7  ab                             stosd dword ptr es:[edi], eax
003004f8  ab                             stosd dword ptr es:[edi], eax
003004f9  ab                             stosd dword ptr es:[edi], eax
003004fa  ab                             stosd dword ptr es:[edi], eax
003004fb  68ff3f0f00                     push 0xf3fff
00300500  8bcc                           mov ecx, esp
00300502  8b4320                         mov eax, dword ptr [ebx + 0x20]
00300505  cd20                           int 0x20
; +2..+5 native VxD CALL device=0449 service=0003, operand=03004904
0030050b  85c0                           test eax, eax
0030050d  58                             pop eax
0030050e  0f888c000000                   js 0x3005a0
00300514  8dbc2410010000                 lea edi, [esp + 0x110]
0030051b  8bf4                           mov esi, esp
0030051d  8b4718                         mov eax, dword ptr [edi + 0x18]
00300520  8b4f1c                         mov ecx, dword ptr [edi + 0x1c]
00300523  8b5720                         mov edx, dword ptr [edi + 0x20]
00300526  8b6f24                         mov ebp, dword ptr [edi + 0x24]
00300529  894620                         mov dword ptr [esi + 0x20], eax
0030052c  894e24                         mov dword ptr [esi + 0x24], ecx
0030052f  895628                         mov dword ptr [esi + 0x28], edx
00300532  896e2c                         mov dword ptr [esi + 0x2c], ebp
00300535  8d4e4f                         lea ecx, [esi + 0x4f]
00300538  8b4728                         mov eax, dword ptr [edi + 0x28]
0030053b  e869000000                     call 0x3005a9
00300540  8d4e6f                         lea ecx, [esi + 0x6f]
00300543  8b472c                         mov eax, dword ptr [edi + 0x2c]
00300546  e85e000000                     call 0x3005a9
0030054b  8d8e8f000000                   lea ecx, [esi + 0x8f]
00300551  8b4730                         mov eax, dword ptr [edi + 0x30]
00300554  e850000000                     call 0x3005a9
00300559  8d8eaf000000                   lea ecx, [esi + 0xaf]
0030055f  8b4734                         mov eax, dword ptr [edi + 0x34]
00300562  e842000000                     call 0x3005a9
00300567  8b07                           mov eax, dword ptr [edi]
00300569  8b4f04                         mov ecx, dword ptr [edi + 4]
0030056c  8b5708                         mov edx, dword ptr [edi + 8]
0030056f  8906                           mov dword ptr [esi], eax
00300571  894e04                         mov dword ptr [esi + 4], ecx
00300574  895608                         mov dword ptr [esi + 8], edx
00300577  8b470c                         mov eax, dword ptr [edi + 0xc]
0030057a  8b4f10                         mov ecx, dword ptr [edi + 0x10]
0030057d  8b5714                         mov edx, dword ptr [edi + 0x14]
00300580  894614                         mov dword ptr [esi + 0x14], eax
00300583  894e18                         mov dword ptr [esi + 0x18], ecx
00300586  89561c                         mov dword ptr [esi + 0x1c], edx
00300589  33c0                           xor eax, eax
0030058b  89460c                         mov dword ptr [esi + 0xc], eax
0030058e  894610                         mov dword ptr [esi + 0x10], eax
00300591  9c                             pushfd 
00300592  fa                             cli 
00300593  8bfb                           mov edi, ebx
00300595  e84dffdfff                     call 0x1004e7
0030059a  9d                             popfd 
0030059b  e8e8fcdfff                     call 0x100288
003005a0  81c410020000                   add esp, 0x210
003005a6  33c0                           xor eax, eax
003005a8  c3                             ret 
003005a9  85c0                           test eax, eax
003005ab  740e                           je 0x3005bb
003005ad  03c0                           add eax, eax
003005af  1bd2                           sbb edx, edx
003005b1  83e280                         and edx, 0xffffff80
003005b4  8811                           mov byte ptr [ecx], dl
003005b6  49                             dec ecx
003005b7  85c0                           test eax, eax
003005b9  75f2                           jne 0x3005ad
003005bb  c3                             ret 
003005bc  8b7e10                         mov edi, dword ptr [esi + 0x10]
003005bf  8b07                           mov eax, dword ptr [edi]
003005c1  8b582c                         mov ebx, dword ptr [eax + 0x2c]
003005c4  55                             push ebp
003005c5  e811ffffff                     call 0x3004db
003005ca  5d                             pop ebp
003005cb  c3                             ret 
003005cc  b849040000                     mov eax, 0x449
003005d1  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0146, operand=46010100
003005d7  33c0                           xor eax, eax
003005d9  e306                           jecxz 0x3005e1
003005db  0fb74108                       movzx eax, word ptr [ecx + 8]
003005df  86c4                           xchg ah, al
003005e1  c3                             ret 
003005e2  b877000000                     mov eax, 0x77
003005e7  c3                             ret 
003005e8  e8dfffffff                     call 0x3005cc
003005ed  3d02010000                     cmp eax, 0x102
003005f2  72ee                           jb 0x3005e2
003005f4  8b6e10                         mov ebp, dword ptr [esi + 0x10]
003005f7  8b6d0c                         mov ebp, dword ptr [ebp + 0xc]
003005fa  bb40021000                     mov ebx, 0x100240
003005ff  83fd10                         cmp ebp, 0x10
00300602  7758                           ja 0x30065c
00300604  8b3cab                         mov edi, dword ptr [ebx + ebp*4]
00300607  85ff                           test edi, edi
00300609  754c                           jne 0x300657
0030060b  b905000000                     mov ecx, 5
00300610  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=001f, operand=1f000100
00300616  8b3cab                         mov edi, dword ptr [ebx + ebp*4]
00300619  85ff                           test edi, edi
0030061b  7534                           jne 0x300651
0030061d  6a01                           push 1
0030061f  6834010000                     push 0x134
00300624  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
0030062a  83c408                         add esp, 8
0030062d  85c0                           test eax, eax
0030062f  7431                           je 0x300662
00300631  97                             xchg edi, eax
00300632  8d4f24                         lea ecx, [edi + 0x24]
00300635  894f04                         mov dword ptr [edi + 4], ecx
00300638  c70738021000                   mov dword ptr [edi], 0x100238
0030063e  c7470810010000                 mov dword ptr [edi + 8], 0x110
00300645  896f20                         mov dword ptr [edi + 0x20], ebp
00300648  ff4f0c                         dec dword ptr [edi + 0xc]
0030064b  ff4f10                         dec dword ptr [edi + 0x10]
0030064e  893cab                         mov dword ptr [ebx + ebp*4], edi
00300651  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0020, operand=20000100
00300657  e965fbffff                     jmp 0x3001c1
0030065c  b857000000                     mov eax, 0x57
00300661  c3                             ret 
00300662  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0020, operand=20000100
00300668  33c0                           xor eax, eax
0030066a  b008                           mov al, 8
0030066c  c3                             ret 
0030066d  ba80021000                     mov edx, 0x100280
00300672  833a00                         cmp dword ptr [edx], 0
00300675  743d                           je 0x3006b4
00300677  7f11                           jg 0x30068a
00300679  e84effffff                     call 0x3005cc
0030067e  3d02010000                     cmp eax, 0x102
00300683  1bc0                           sbb eax, eax
00300685  40                             inc eax
00300686  8902                           mov dword ptr [edx], eax
00300688  742a                           je 0x3006b4
0030068a  b818000000                     mov eax, 0x18
0030068f  2be0                           sub esp, eax
00300691  890424                         mov dword ptr [esp], eax
00300694  8b4610                         mov eax, dword ptr [esi + 0x10]
00300697  8b00                           mov eax, dword ptr [eax]
00300699  8bcc                           mov ecx, esp
0030069b  cd20                           int 0x20
; +2..+5 native VxD CALL device=0449 service=0002, operand=02004904
003006a1  8b7e18                         mov edi, dword ptr [esi + 0x18]
003006a4  ab                             stosd dword ptr es:[edi], eax
003006a5  8d742404                       lea esi, [esp + 4]
003006a9  a5                             movsd dword ptr es:[edi], dword ptr [esi]
003006aa  a5                             movsd dword ptr es:[edi], dword ptr [esi]
003006ab  a5                             movsd dword ptr es:[edi], dword ptr [esi]
003006ac  a5                             movsd dword ptr es:[edi], dword ptr [esi]
003006ad  a5                             movsd dword ptr es:[edi], dword ptr [esi]
003006ae  83c418                         add esp, 0x18
003006b1  33c0                           xor eax, eax
003006b3  c3                             ret 
003006b4  e929ffffff                     jmp 0x3005e2
003006b9  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=0004, operand=04804904
003006bf  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=0006, operand=06804904
003006c5  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=0007, operand=07804904
003006cb  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=0008, operand=08804904
003006d1  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=0009, operand=09804904
003006d7  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=000a, operand=0a804904
003006dd  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=000b, operand=0b804904
003006e3  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=000c, operand=0c804904
003006e9  cd20                           int 0x20
; +2..+5 native VxD JMP device=0449 service=000d, operand=0d804904
003006ef  833d8002100000                 cmp dword ptr [0x100280], 0
003006f6  7ebc                           jle 0x3006b4
003006f8  8b7e10                         mov edi, dword ptr [esi + 0x10]
003006fb  8b07                           mov eax, dword ptr [edi]
003006fd  83f809                         cmp eax, 9
00300700  73b2                           jae 0x3006b4
00300702  03c0                           add eax, eax
00300704  8d9c40b9063000                 lea ebx, [eax + eax*2 + 0x3006b9]
0030070b  56                             push esi
0030070c  8b7f04                         mov edi, dword ptr [edi + 4]
0030070f  8b07                           mov eax, dword ptr [edi]
00300711  8b4f04                         mov ecx, dword ptr [edi + 4]
00300714  8b5708                         mov edx, dword ptr [edi + 8]
00300717  8b770c                         mov esi, dword ptr [edi + 0xc]
0030071a  8b7f10                         mov edi, dword ptr [edi + 0x10]
0030071d  ffd3                           call ebx
0030071f  5e                             pop esi
00300720  8b7618                         mov esi, dword ptr [esi + 0x18]
00300723  8906                           mov dword ptr [esi], eax
00300725  33c0                           xor eax, eax
00300727  c3                             ret 
00300728  e89ffeffff                     call 0x3005cc
0030072d  3d02010000                     cmp eax, 0x102
00300732  7c80                           jl 0x3006b4
00300734  8b5e10                         mov ebx, dword ptr [esi + 0x10]
00300737  8b1b                           mov ebx, dword ptr [ebx]
00300739  8b7e18                         mov edi, dword ptr [esi + 0x18]
0030073c  83ec40                         sub esp, 0x40
0030073f  8bf4                           mov esi, esp
00300741  b8ff3f0100                     mov eax, 0x13fff
00300746  e824000000                     call 0x30076f
0030074b  b83f000200                     mov eax, 0x2003f
00300750  e81a000000                     call 0x30076f
00300755  b83f000400                     mov eax, 0x4003f
0030075a  e810000000                     call 0x30076f
0030075f  b83f000800                     mov eax, 0x8003f
00300764  e806000000                     call 0x30076f
00300769  83c440                         add esp, 0x40
0030076c  33c0                           xor eax, eax
0030076e  c3                             ret 
0030076f  8bd6                           mov edx, esi
00300771  50                             push eax
00300772  8bcc                           mov ecx, esp
00300774  8bc3                           mov eax, ebx
00300776  cd20                           int 0x20
; +2..+5 native VxD CALL device=0449 service=0003, operand=03004904
0030077c  58                             pop eax
0030077d  ab                             stosd dword ptr es:[edi], eax
0030077e  c3                             ret 
00400000  b804000000                     mov eax, 4
00400005  6a44                           push 0x44
00400007  59                             pop ecx
00400008  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009b, operand=9b000100
0040000e  721b                           jb 0x40002b
00400010  893558001000                   mov dword ptr [0x100058], esi
00400016  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=009b, operand=9b000100
0040001c  720d                           jb 0x40002b
0040001e  893554001000                   mov dword ptr [0x100054], esi
00400024  e80b000000                     call 0x400034
00400029  f8                             clc 
0040002a  c3                             ret 
0040002b  e8dcffdfff                     call 0x20000c
00400030  f9                             stc 
00400031  c3                             ret 
00400034  e89305f0ff                     call 0x3005cc
00400039  3d02010000                     cmp eax, 0x102
0040003e  7220                           jb 0x400060
00400040  b80f004904                     mov eax, 0x449000f
00400045  bebb021000                     mov esi, 0x1002bb
0040004a  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0090, operand=90000100
00400050  b80e004904                     mov eax, 0x449000e
00400055  be0a071000                     mov esi, 0x10070a
0040005a  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0090, operand=90000100
00400060  c3                             ret 
