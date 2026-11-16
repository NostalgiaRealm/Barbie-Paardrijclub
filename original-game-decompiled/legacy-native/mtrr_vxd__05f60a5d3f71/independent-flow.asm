; Independent Capstone flow traversal. Inferred roots and unresolved indirect edges are in flow-discovery.json.
00100230  55                             push ebp
00100231  8bec                           mov ebp, esp
00100233  83ec04                         sub esp, 4
00100236  53                             push ebx
00100237  56                             push esi
00100238  57                             push edi
00100239  33c0                           xor eax, eax
0010023b  33c9                           xor ecx, ecx
0010023d  33d2                           xor edx, edx
0010023f  ff750c                         push dword ptr [ebp + 0xc]
00100242  ff7508                         push dword ptr [ebp + 8]
00100245  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=004f, operand=4f000100
0010024b  83c408                         add esp, 8
0010024e  8945fc                         mov dword ptr [ebp - 4], eax
00100251  8b45fc                         mov eax, dword ptr [ebp - 4]
00100254  e900000000                     jmp 0x100259
00100259  5f                             pop edi
0010025a  5e                             pop esi
0010025b  5b                             pop ebx
0010025c  c9                             leave 
0010025d  c20800                         ret 8
00100260  55                             push ebp
00100261  8bec                           mov ebp, esp
00100263  83ec04                         sub esp, 4
00100266  53                             push ebx
00100267  56                             push esi
00100268  57                             push edi
00100269  33c0                           xor eax, eax
0010026b  33c9                           xor ecx, ecx
0010026d  33d2                           xor edx, edx
0010026f  ff750c                         push dword ptr [ebp + 0xc]
00100272  ff7508                         push dword ptr [ebp + 8]
00100275  cd20                           int 0x20
; +2..+5 native VxD CALL device=0001 service=0051, operand=51000100
0010027b  83c408                         add esp, 8
0010027e  8945fc                         mov dword ptr [ebp - 4], eax
00100281  8b45fc                         mov eax, dword ptr [ebp - 4]
00100284  e900000000                     jmp 0x100289
00100289  5f                             pop edi
0010028a  5e                             pop esi
0010028b  5b                             pop ebx
0010028c  c9                             leave 
0010028d  c20800                         ret 8
00100290  55                             push ebp
00100291  8bec                           mov ebp, esp
00100293  83ec44                         sub esp, 0x44
00100296  53                             push ebx
00100297  56                             push esi
00100298  57                             push edi
00100299  33c0                           xor eax, eax
0010029b  a011001000                     mov al, byte ptr [0x100011]
001002a0  85c0                           test eax, eax
001002a2  0f840d000000                   je 0x1002b5
001002a8  817d0800001000                 cmp dword ptr [ebp + 8], 0x100000
001002af  0f830a000000                   jae 0x1002bf
001002b5  b8bb0000c0                     mov eax, 0xc00000bb
001002ba  e9c3010000                     jmp 0x100482
001002bf  33c0                           xor eax, eax
001002c1  a012001000                     mov al, byte ptr [0x100012]
001002c6  85c0                           test eax, eax
001002c8  0f8424000000                   je 0x1002f2
001002ce  f74508ffff3f00                 test dword ptr [ebp + 8], 0x3fffff
001002d5  0f850d000000                   jne 0x1002e8
001002db  f74510ffff3f00                 test dword ptr [ebp + 0x10], 0x3fffff
001002e2  0f840a000000                   je 0x1002f2
001002e8  b8bb0000c0                     mov eax, 0xc00000bb
001002ed  e990010000                     jmp 0x100482
001002f2  6a30                           push 0x30
001002f4  6a00                           push 0
001002f6  8d45c8                         lea eax, [ebp - 0x38]
001002f9  50                             push eax
001002fa  e891010000                     call 0x100490
001002ff  83c40c                         add esp, 0xc
00100302  8b4508                         mov eax, dword ptr [ebp + 8]
00100305  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00100308  8d55d0                         lea edx, [ebp - 0x30]
0010030b  8902                           mov dword ptr [edx], eax
0010030d  894a04                         mov dword ptr [edx + 4], ecx
00100310  8d45d0                         lea eax, [ebp - 0x30]
00100313  8b08                           mov ecx, dword ptr [eax]
00100315  8b4004                         mov eax, dword ptr [eax + 4]
00100318  034d10                         add ecx, dword ptr [ebp + 0x10]
0010031b  83d000                         adc eax, 0
0010031e  83e901                         sub ecx, 1
00100321  83d800                         sbb eax, 0
00100324  8d55d8                         lea edx, [ebp - 0x28]
00100327  890a                           mov dword ptr [edx], ecx
00100329  894204                         mov dword ptr [edx + 4], eax
0010032c  c645c001                       mov byte ptr [ebp - 0x40], 1
00100330  c645c401                       mov byte ptr [ebp - 0x3c], 1
00100334  8b4514                         mov eax, dword ptr [ebp + 0x14]
00100337  8945bc                         mov dword ptr [ebp - 0x44], eax
0010033a  e955000000                     jmp 0x100394
0010033f  c645e000                       mov byte ptr [ebp - 0x20], 0
00100343  c645c000                       mov byte ptr [ebp - 0x40], 0
00100347  c645c400                       mov byte ptr [ebp - 0x3c], 0
0010034b  e967000000                     jmp 0x1003b7
00100350  a010001000                     mov al, byte ptr [0x100010]
00100355  8845e0                         mov byte ptr [ebp - 0x20], al
00100358  e95a000000                     jmp 0x1003b7
0010035d  c645e001                       mov byte ptr [ebp - 0x20], 1
00100361  a108001000                     mov eax, dword ptr [0x100008]
00100366  c1e80a                         shr eax, 0xa
00100369  a801                           test al, 1
0010036b  0f850a000000                   jne 0x10037b
00100371  b8bb0000c0                     mov eax, 0xc00000bb
00100376  e907010000                     jmp 0x100482
0010037b  e937000000                     jmp 0x1003b7
00100380  b80d0000c0                     mov eax, 0xc000000d
00100385  e9f8000000                     jmp 0x100482
0010038a  e928000000                     jmp 0x1003b7
0010038f  e923000000                     jmp 0x1003b7
00100394  837dbc00                       cmp dword ptr [ebp - 0x44], 0
00100398  0f84a1ffffff                   je 0x10033f
0010039e  837dbc01                       cmp dword ptr [ebp - 0x44], 1
001003a2  0f84a8ffffff                   je 0x100350
001003a8  837dbc02                       cmp dword ptr [ebp - 0x44], 2
001003ac  0f84abffffff                   je 0x10035d
001003b2  e9c9ffffff                     jmp 0x100380
001003b7  c745c800000000                 mov dword ptr [ebp - 0x38], 0
001003be  33c0                           xor eax, eax
001003c0  8a45c0                         mov al, byte ptr [ebp - 0x40]
001003c3  85c0                           test eax, eax
001003c5  0f8400000000                   je 0x1003cb
001003cb  33c0                           xor eax, eax
001003cd  8a45c0                         mov al, byte ptr [ebp - 0x40]
001003d0  85c0                           test eax, eax
001003d2  0f8409000000                   je 0x1003e1
001003d8  8d45c8                         lea eax, [ebp - 0x38]
001003db  50                             push eax
001003dc  e891060000                     call 0x100a72
001003e1  837dc800                       cmp dword ptr [ebp - 0x38], 0
001003e5  0f8c82000000                   jl 0x10046d
001003eb  6a07                           push 7
001003ed  6a01                           push 1
001003ef  8d45f8                         lea eax, [ebp - 8]
001003f2  50                             push eax
001003f3  e898000000                     call 0x100490
001003f8  83c40c                         add esp, 0xc
001003fb  33c0                           xor eax, eax
001003fd  8a45e0                         mov al, byte ptr [ebp - 0x20]
00100400  85c0                           test eax, eax
00100402  0f8421000000                   je 0x100429
00100408  8d45f8                         lea eax, [ebp - 8]
0010040b  50                             push eax
0010040c  8d45d8                         lea eax, [ebp - 0x28]
0010040f  8b08                           mov ecx, dword ptr [eax]
00100411  8b4004                         mov eax, dword ptr [eax + 4]
00100414  50                             push eax
00100415  51                             push ecx
00100416  8d45d0                         lea eax, [ebp - 0x30]
00100419  8b08                           mov ecx, dword ptr [eax]
0010041b  8b4004                         mov eax, dword ptr [eax + 4]
0010041e  50                             push eax
0010041f  51                             push ecx
00100420  8d45c8                         lea eax, [ebp - 0x38]
00100423  50                             push eax
00100424  e8f7020000                     call 0x100720
00100429  33c0                           xor eax, eax
0010042b  8a45c4                         mov al, byte ptr [ebp - 0x3c]
0010042e  85c0                           test eax, eax
00100430  0f8421000000                   je 0x100457
00100436  8b45e0                         mov eax, dword ptr [ebp - 0x20]
00100439  50                             push eax
0010043a  8d45d8                         lea eax, [ebp - 0x28]
0010043d  8b08                           mov ecx, dword ptr [eax]
0010043f  8b4004                         mov eax, dword ptr [eax + 4]
00100442  50                             push eax
00100443  51                             push ecx
00100444  8d45d0                         lea eax, [ebp - 0x30]
00100447  8b08                           mov ecx, dword ptr [eax]
00100449  8b4004                         mov eax, dword ptr [eax + 4]
0010044c  50                             push eax
0010044d  51                             push ecx
0010044e  8d45c8                         lea eax, [ebp - 0x38]
00100451  50                             push eax
00100452  e8fd040000                     call 0x100954
00100457  33c0                           xor eax, eax
00100459  8a45c0                         mov al, byte ptr [ebp - 0x40]
0010045c  85c0                           test eax, eax
0010045e  0f8409000000                   je 0x10046d
00100464  8d45c8                         lea eax, [ebp - 0x38]
00100467  50                             push eax
00100468  e8c7060000                     call 0x100b34
0010046d  33c0                           xor eax, eax
0010046f  8a45c0                         mov al, byte ptr [ebp - 0x40]
00100472  85c0                           test eax, eax
00100474  0f8400000000                   je 0x10047a
0010047a  8b45c8                         mov eax, dword ptr [ebp - 0x38]
0010047d  e900000000                     jmp 0x100482
00100482  5f                             pop edi
00100483  5e                             pop esi
00100484  5b                             pop ebx
00100485  c9                             leave 
00100486  c21000                         ret 0x10
00100490  8b54240c                       mov edx, dword ptr [esp + 0xc]
00100494  8b4c2404                       mov ecx, dword ptr [esp + 4]
00100498  85d2                           test edx, edx
0010049a  7447                           je 0x1004e3
0010049c  33c0                           xor eax, eax
0010049e  8a442408                       mov al, byte ptr [esp + 8]
001004a2  57                             push edi
001004a3  8bf9                           mov edi, ecx
001004a5  83fa04                         cmp edx, 4
001004a8  722d                           jb 0x1004d7
001004aa  f7d9                           neg ecx
001004ac  83e103                         and ecx, 3
001004af  7408                           je 0x1004b9
001004b1  2bd1                           sub edx, ecx
001004b3  8807                           mov byte ptr [edi], al
001004b5  47                             inc edi
001004b6  49                             dec ecx
001004b7  75fa                           jne 0x1004b3
001004b9  8bc8                           mov ecx, eax
001004bb  c1e008                         shl eax, 8
001004be  03c1                           add eax, ecx
001004c0  8bc8                           mov ecx, eax
001004c2  c1e010                         shl eax, 0x10
001004c5  03c1                           add eax, ecx
001004c7  8bca                           mov ecx, edx
001004c9  83e203                         and edx, 3
001004cc  c1e902                         shr ecx, 2
001004cf  7406                           je 0x1004d7
001004d1  f3ab                           rep stosd dword ptr es:[edi], eax
001004d3  85d2                           test edx, edx
001004d5  7406                           je 0x1004dd
001004d7  8807                           mov byte ptr [edi], al
001004d9  47                             inc edi
001004da  4a                             dec edx
001004db  75fa                           jne 0x1004d7
001004dd  8b442408                       mov eax, dword ptr [esp + 8]
001004e1  5f                             pop edi
001004e2  c3                             ret 
001004e3  8b442404                       mov eax, dword ptr [esp + 4]
001004e7  c3                             ret 
001004f0  55                             push ebp
001004f1  8bec                           mov ebp, esp
001004f3  57                             push edi
001004f4  56                             push esi
001004f5  8b750c                         mov esi, dword ptr [ebp + 0xc]
001004f8  8b7d08                         mov edi, dword ptr [ebp + 8]
001004fb  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001004fe  3bfe                           cmp edi, esi
00100500  760c                           jbe 0x10050e
00100502  8bc6                           mov eax, esi
00100504  03c1                           add eax, ecx
00100506  3bf8                           cmp edi, eax
00100508  0f828e000000                   jb 0x10059c
0010050e  f7c703000000                   test edi, 3
00100514  7552                           jne 0x100568
00100516  8bd1                           mov edx, ecx
00100518  83e203                         and edx, 3
0010051b  c1e902                         shr ecx, 2
0010051e  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00100520  ff249528051000                 jmp dword ptr [edx*4 + 0x100528]
00100538  668b06                         mov ax, word ptr [esi]
0010053b  668907                         mov word ptr [edi], ax
0010053e  8a4602                         mov al, byte ptr [esi + 2]
00100541  884702                         mov byte ptr [edi + 2], al
00100544  8b4508                         mov eax, dword ptr [ebp + 8]
00100547  5e                             pop esi
00100548  5f                             pop edi
00100549  c9                             leave 
0010054a  c3                             ret 
0010054c  668b06                         mov ax, word ptr [esi]
0010054f  668907                         mov word ptr [edi], ax
00100552  8b4508                         mov eax, dword ptr [ebp + 8]
00100555  5e                             pop esi
00100556  5f                             pop edi
00100557  c9                             leave 
00100558  c3                             ret 
0010055c  8a06                           mov al, byte ptr [esi]
0010055e  8807                           mov byte ptr [edi], al
00100560  8b4508                         mov eax, dword ptr [ebp + 8]
00100563  5e                             pop esi
00100564  5f                             pop edi
00100565  c9                             leave 
00100566  c3                             ret 
00100568  83f90c                         cmp ecx, 0xc
0010056b  7623                           jbe 0x100590
0010056d  8bd7                           mov edx, edi
0010056f  f7da                           neg edx
00100571  83e203                         and edx, 3
00100574  2bca                           sub ecx, edx
00100576  8bc1                           mov eax, ecx
00100578  8bca                           mov ecx, edx
0010057a  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
0010057c  8bc8                           mov ecx, eax
0010057e  83e003                         and eax, 3
00100581  c1e902                         shr ecx, 2
00100584  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00100586  ff248528051000                 jmp dword ptr [eax*4 + 0x100528]
00100590  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
00100592  8b4508                         mov eax, dword ptr [ebp + 8]
00100595  5e                             pop esi
00100596  5f                             pop edi
00100597  c9                             leave 
00100598  c3                             ret 
0010059c  fd                             std 
0010059d  03f1                           add esi, ecx
0010059f  03f9                           add edi, ecx
001005a1  f7c703000000                   test edi, 3
001005a7  755f                           jne 0x100608
001005a9  8bd1                           mov edx, ecx
001005ab  83e203                         and edx, 3
001005ae  83ee04                         sub esi, 4
001005b1  83ef04                         sub edi, 4
001005b4  c1e902                         shr ecx, 2
001005b7  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
001005b9  ff2495c0051000                 jmp dword ptr [edx*4 + 0x1005c0]
001005d0  668b4602                       mov ax, word ptr [esi + 2]
001005d4  66894702                       mov word ptr [edi + 2], ax
001005d8  8a4601                         mov al, byte ptr [esi + 1]
001005db  884701                         mov byte ptr [edi + 1], al
001005de  fc                             cld 
001005df  8b4508                         mov eax, dword ptr [ebp + 8]
001005e2  5e                             pop esi
001005e3  5f                             pop edi
001005e4  c9                             leave 
001005e5  c3                             ret 
001005e8  668b4602                       mov ax, word ptr [esi + 2]
001005ec  66894702                       mov word ptr [edi + 2], ax
001005f0  fc                             cld 
001005f1  8b4508                         mov eax, dword ptr [ebp + 8]
001005f4  5e                             pop esi
001005f5  5f                             pop edi
001005f6  c9                             leave 
001005f7  c3                             ret 
001005f8  8a4603                         mov al, byte ptr [esi + 3]
001005fb  884703                         mov byte ptr [edi + 3], al
001005fe  fc                             cld 
001005ff  8b4508                         mov eax, dword ptr [ebp + 8]
00100602  5e                             pop esi
00100603  5f                             pop edi
00100604  c9                             leave 
00100605  c3                             ret 
00100608  4e                             dec esi
00100609  4f                             dec edi
0010060a  83f90c                         cmp ecx, 0xc
0010060d  7625                           jbe 0x100634
0010060f  f7da                           neg edx
00100611  83e203                         and edx, 3
00100614  2bca                           sub ecx, edx
00100616  8bc1                           mov eax, ecx
00100618  8bca                           mov ecx, edx
0010061a  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
0010061c  8bc8                           mov ecx, eax
0010061e  83e003                         and eax, 3
00100621  83ee03                         sub esi, 3
00100624  83ef03                         sub edi, 3
00100627  c1e902                         shr ecx, 2
0010062a  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
0010062c  ff2485c0051000                 jmp dword ptr [eax*4 + 0x1005c0]
00100634  f3a4                           rep movsb byte ptr es:[edi], byte ptr [esi]
00100636  fc                             cld 
00100637  8b4508                         mov eax, dword ptr [ebp + 8]
0010063a  5e                             pop esi
0010063b  5f                             pop edi
0010063c  c9                             leave 
0010063d  c3                             ret 
00100640  8b442408                       mov eax, dword ptr [esp + 8]
00100644  8b4c2410                       mov ecx, dword ptr [esp + 0x10]
00100648  0bc8                           or ecx, eax
0010064a  8b4c240c                       mov ecx, dword ptr [esp + 0xc]
0010064e  7509                           jne 0x100659
00100650  8b442404                       mov eax, dword ptr [esp + 4]
00100654  f7e1                           mul ecx
00100656  c21000                         ret 0x10
00100659  53                             push ebx
0010065a  f7e1                           mul ecx
0010065c  8bd8                           mov ebx, eax
0010065e  8b442408                       mov eax, dword ptr [esp + 8]
00100662  f7642414                       mul dword ptr [esp + 0x14]
00100666  03d8                           add ebx, eax
00100668  8b442408                       mov eax, dword ptr [esp + 8]
0010066c  f7e1                           mul ecx
0010066e  03d3                           add edx, ebx
00100670  5b                             pop ebx
00100671  c21000                         ret 0x10
00100680  80f940                         cmp cl, 0x40
00100683  7315                           jae 0x10069a
00100685  80f920                         cmp cl, 0x20
00100688  7306                           jae 0x100690
0010068a  0fa5c2                         shld edx, eax, cl
0010068d  d3e0                           shl eax, cl
0010068f  c3                             ret 
00100690  8bd0                           mov edx, eax
00100692  33c0                           xor eax, eax
00100694  80e11f                         and cl, 0x1f
00100697  d3e2                           shl edx, cl
00100699  c3                             ret 
0010069a  33c0                           xor eax, eax
0010069c  33d2                           xor edx, edx
0010069e  c3                             ret 
001006a0  80f940                         cmp cl, 0x40
001006a3  7315                           jae 0x1006ba
001006a5  80f920                         cmp cl, 0x20
001006a8  7306                           jae 0x1006b0
001006aa  0fadd0                         shrd eax, edx, cl
001006ad  d3ea                           shr edx, cl
001006af  c3                             ret 
001006b0  8bc2                           mov eax, edx
001006b2  33d2                           xor edx, edx
001006b4  80e11f                         and cl, 0x1f
001006b7  d3e8                           shr eax, cl
001006b9  c3                             ret 
001006ba  33c0                           xor eax, eax
001006bc  33d2                           xor edx, edx
001006be  c3                             ret 
00100720  55                             push ebp
00100721  8bec                           mov ebp, esp
00100723  83ec0c                         sub esp, 0xc
00100726  53                             push ebx
00100727  56                             push esi
00100728  57                             push edi
00100729  c645f400                       mov byte ptr [ebp - 0xc], 0
0010072d  c745f800000000                 mov dword ptr [ebp - 8], 0
00100734  a118001000                     mov eax, dword ptr [0x100018]
00100739  8945fc                         mov dword ptr [ebp - 4], eax
0010073c  e907000000                     jmp 0x100748
00100741  ff45f8                         inc dword ptr [ebp - 8]
00100744  8345fc18                       add dword ptr [ebp - 4], 0x18
00100748  33c0                           xor eax, eax
0010074a  a013001000                     mov al, byte ptr [0x100013]
0010074f  3b45f8                         cmp eax, dword ptr [ebp - 8]
00100752  0f86e1010000                   jbe 0x100939
00100758  8b45fc                         mov eax, dword ptr [ebp - 4]
0010075b  33c9                           xor ecx, ecx
0010075d  8a4810                         mov cl, byte ptr [eax + 0x10]
00100760  8b451c                         mov eax, dword ptr [ebp + 0x1c]
00100763  33d2                           xor edx, edx
00100765  8a1401                         mov dl, byte ptr [ecx + eax]
00100768  85d2                           test edx, edx
0010076a  0f8505000000                   jne 0x100775
00100770  e9ccffffff                     jmp 0x100741
00100775  8b45fc                         mov eax, dword ptr [ebp - 4]
00100778  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
0010077b  8b5510                         mov edx, dword ptr [ebp + 0x10]
0010077e  395004                         cmp dword ptr [eax + 4], edx
00100781  0f87d9000000                   ja 0x100860
00100787  0f8208000000                   jb 0x100795
0010078d  3908                           cmp dword ptr [eax], ecx
0010078f  0f83cb000000                   jae 0x100860
00100795  8b45fc                         mov eax, dword ptr [ebp - 4]
00100798  83c008                         add eax, 8
0010079b  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
0010079e  8b5510                         mov edx, dword ptr [ebp + 0x10]
001007a1  395004                         cmp dword ptr [eax + 4], edx
001007a4  0f8248000000                   jb 0x1007f2
001007aa  0f8708000000                   ja 0x1007b8
001007b0  3908                           cmp dword ptr [eax], ecx
001007b2  0f823a000000                   jb 0x1007f2
001007b8  8b45fc                         mov eax, dword ptr [ebp - 4]
001007bb  83c008                         add eax, 8
001007be  8b4d14                         mov ecx, dword ptr [ebp + 0x14]
001007c1  8b5518                         mov edx, dword ptr [ebp + 0x18]
001007c4  395004                         cmp dword ptr [eax + 4], edx
001007c7  0f8725000000                   ja 0x1007f2
001007cd  0f8208000000                   jb 0x1007db
001007d3  3908                           cmp dword ptr [eax], ecx
001007d5  0f8717000000                   ja 0x1007f2
001007db  8b450c                         mov eax, dword ptr [ebp + 0xc]
001007de  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
001007e1  83e801                         sub eax, 1
001007e4  83d900                         sbb ecx, 0
001007e7  8b55fc                         mov edx, dword ptr [ebp - 4]
001007ea  83c208                         add edx, 8
001007ed  8902                           mov dword ptr [edx], eax
001007ef  894a04                         mov dword ptr [edx + 4], ecx
001007f2  8b45fc                         mov eax, dword ptr [ebp - 4]
001007f5  83c008                         add eax, 8
001007f8  8b4d14                         mov ecx, dword ptr [ebp + 0x14]
001007fb  8b5518                         mov edx, dword ptr [ebp + 0x18]
001007fe  395004                         cmp dword ptr [eax + 4], edx
00100801  0f8254000000                   jb 0x10085b
00100807  0f8708000000                   ja 0x100815
0010080d  3908                           cmp dword ptr [eax], ecx
0010080f  0f8646000000                   jbe 0x10085b
00100815  c645f401                       mov byte ptr [ebp - 0xc], 1
00100819  8b45fc                         mov eax, dword ptr [ebp - 4]
0010081c  8a4010                         mov al, byte ptr [eax + 0x10]
0010081f  50                             push eax
00100820  8b45fc                         mov eax, dword ptr [ebp - 4]
00100823  83c008                         add eax, 8
00100826  8b08                           mov ecx, dword ptr [eax]
00100828  8b4004                         mov eax, dword ptr [eax + 4]
0010082b  50                             push eax
0010082c  51                             push ecx
0010082d  8b4514                         mov eax, dword ptr [ebp + 0x14]
00100830  8b4d18                         mov ecx, dword ptr [ebp + 0x18]
00100833  83c001                         add eax, 1
00100836  83d100                         adc ecx, 0
00100839  51                             push ecx
0010083a  50                             push eax
0010083b  8b4508                         mov eax, dword ptr [ebp + 8]
0010083e  50                             push eax
0010083f  e810010000                     call 0x100954
00100844  8b450c                         mov eax, dword ptr [ebp + 0xc]
00100847  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
0010084a  83e801                         sub eax, 1
0010084d  83d900                         sbb ecx, 0
00100850  8b55fc                         mov edx, dword ptr [ebp - 4]
00100853  83c208                         add edx, 8
00100856  8902                           mov dword ptr [edx], eax
00100858  894a04                         mov dword ptr [edx + 4], ecx
0010085b  e9d4000000                     jmp 0x100934
00100860  8b45fc                         mov eax, dword ptr [ebp - 4]
00100863  8b4d14                         mov ecx, dword ptr [ebp + 0x14]
00100866  8b5518                         mov edx, dword ptr [ebp + 0x18]
00100869  395004                         cmp dword ptr [eax + 4], edx
0010086c  0f87c2000000                   ja 0x100934
00100872  0f8208000000                   jb 0x100880
00100878  3908                           cmp dword ptr [eax], ecx
0010087a  0f87b4000000                   ja 0x100934
00100880  8b45fc                         mov eax, dword ptr [ebp - 4]
00100883  83c008                         add eax, 8
00100886  8b4d14                         mov ecx, dword ptr [ebp + 0x14]
00100889  8b5518                         mov edx, dword ptr [ebp + 0x18]
0010088c  395004                         cmp dword ptr [eax + 4], edx
0010088f  0f878b000000                   ja 0x100920
00100895  0f8208000000                   jb 0x1008a3
0010089b  3908                           cmp dword ptr [eax], ecx
0010089d  0f877d000000                   ja 0x100920
001008a3  c645f401                       mov byte ptr [ebp - 0xc], 1
001008a7  33c0                           xor eax, eax
001008a9  a013001000                     mov al, byte ptr [0x100013]
001008ae  48                             dec eax
001008af  a213001000                     mov byte ptr [0x100013], al
001008b4  33c0                           xor eax, eax
001008b6  a013001000                     mov al, byte ptr [0x100013]
001008bb  8d0440                         lea eax, [eax + eax*2]
001008be  c1e003                         shl eax, 3
001008c1  030518001000                   add eax, dword ptr [0x100018]
001008c7  8b08                           mov ecx, dword ptr [eax]
001008c9  8b4004                         mov eax, dword ptr [eax + 4]
001008cc  8b55fc                         mov edx, dword ptr [ebp - 4]
001008cf  890a                           mov dword ptr [edx], ecx
001008d1  894204                         mov dword ptr [edx + 4], eax
001008d4  33c0                           xor eax, eax
001008d6  a013001000                     mov al, byte ptr [0x100013]
001008db  8d0440                         lea eax, [eax + eax*2]
001008de  c1e003                         shl eax, 3
001008e1  030518001000                   add eax, dword ptr [0x100018]
001008e7  83c008                         add eax, 8
001008ea  8b08                           mov ecx, dword ptr [eax]
001008ec  8b4004                         mov eax, dword ptr [eax + 4]
001008ef  8b55fc                         mov edx, dword ptr [ebp - 4]
001008f2  83c208                         add edx, 8
001008f5  890a                           mov dword ptr [edx], ecx
001008f7  894204                         mov dword ptr [edx + 4], eax
001008fa  33c0                           xor eax, eax
001008fc  a013001000                     mov al, byte ptr [0x100013]
00100901  8d0440                         lea eax, [eax + eax*2]
00100904  8b0d18001000                   mov ecx, dword ptr [0x100018]
0010090a  8a44c110                       mov al, byte ptr [ecx + eax*8 + 0x10]
0010090e  8b4dfc                         mov ecx, dword ptr [ebp - 4]
00100911  884110                         mov byte ptr [ecx + 0x10], al
00100914  ff4df8                         dec dword ptr [ebp - 8]
00100917  836dfc18                       sub dword ptr [ebp - 4], 0x18
0010091b  e914000000                     jmp 0x100934
00100920  8b4514                         mov eax, dword ptr [ebp + 0x14]
00100923  8b4d18                         mov ecx, dword ptr [ebp + 0x18]
00100926  83c001                         add eax, 1
00100929  83d100                         adc ecx, 0
0010092c  8b55fc                         mov edx, dword ptr [ebp - 4]
0010092f  8902                           mov dword ptr [edx], eax
00100931  894a04                         mov dword ptr [edx + 4], ecx
00100934  e908feffff                     jmp 0x100741
00100939  8b4508                         mov eax, dword ptr [ebp + 8]
0010093c  833800                         cmp dword ptr [eax], 0
0010093f  0f8d00000000                   jge 0x100945
00100945  8a45f4                         mov al, byte ptr [ebp - 0xc]
00100948  e900000000                     jmp 0x10094d
0010094d  5f                             pop edi
0010094e  5e                             pop esi
0010094f  5b                             pop ebx
00100950  c9                             leave 
00100951  c21800                         ret 0x18
00100954  55                             push ebp
00100955  8bec                           mov ebp, esp
00100957  83ec0c                         sub esp, 0xc
0010095a  53                             push ebx
0010095b  56                             push esi
0010095c  57                             push edi
0010095d  33c0                           xor eax, eax
0010095f  a014001000                     mov al, byte ptr [0x100014]
00100964  33c9                           xor ecx, ecx
00100966  8a0d13001000                   mov cl, byte ptr [0x100013]
0010096c  3bc1                           cmp eax, ecx
0010096e  0f8f91000000                   jg 0x100a05
00100974  a118001000                     mov eax, dword ptr [0x100018]
00100979  8945f8                         mov dword ptr [ebp - 8], eax
0010097c  33c0                           xor eax, eax
0010097e  a014001000                     mov al, byte ptr [0x100014]
00100983  8d44400c                       lea eax, [eax + eax*2 + 0xc]
00100987  c1e003                         shl eax, 3
0010098a  8945f4                         mov dword ptr [ebp - 0xc], eax
0010098d  6a00                           push 0
0010098f  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00100992  50                             push eax
00100993  e898f8ffff                     call 0x100230
00100998  8945fc                         mov dword ptr [ebp - 4], eax
0010099b  837dfc00                       cmp dword ptr [ebp - 4], 0
0010099f  0f850e000000                   jne 0x1009b3
001009a5  8b4508                         mov eax, dword ptr [ebp + 8]
001009a8  c7009a0000c0                   mov dword ptr [eax], 0xc000009a
001009ae  e9b8000000                     jmp 0x100a6b
001009b3  8b45f4                         mov eax, dword ptr [ebp - 0xc]
001009b6  50                             push eax
001009b7  6a00                           push 0
001009b9  8b45fc                         mov eax, dword ptr [ebp - 4]
001009bc  50                             push eax
001009bd  e8cefaffff                     call 0x100490
001009c2  83c40c                         add esp, 0xc
001009c5  33c0                           xor eax, eax
001009c7  a014001000                     mov al, byte ptr [0x100014]
001009cc  8d0440                         lea eax, [eax + eax*2]
001009cf  c1e003                         shl eax, 3
001009d2  50                             push eax
001009d3  8b45f8                         mov eax, dword ptr [ebp - 8]
001009d6  50                             push eax
001009d7  8b45fc                         mov eax, dword ptr [ebp - 4]
001009da  50                             push eax
001009db  e810fbffff                     call 0x1004f0
001009e0  83c40c                         add esp, 0xc
001009e3  8b45fc                         mov eax, dword ptr [ebp - 4]
001009e6  a318001000                     mov dword ptr [0x100018], eax
001009eb  33c0                           xor eax, eax
001009ed  a014001000                     mov al, byte ptr [0x100014]
001009f2  83c004                         add eax, 4
001009f5  a214001000                     mov byte ptr [0x100014], al
001009fa  6a00                           push 0
001009fc  8b45f8                         mov eax, dword ptr [ebp - 8]
001009ff  50                             push eax
00100a00  e85bf8ffff                     call 0x100260
00100a05  8b450c                         mov eax, dword ptr [ebp + 0xc]
00100a08  8b4d10                         mov ecx, dword ptr [ebp + 0x10]
00100a0b  33d2                           xor edx, edx
00100a0d  8a1513001000                   mov dl, byte ptr [0x100013]
00100a13  8d1452                         lea edx, [edx + edx*2]
00100a16  c1e203                         shl edx, 3
00100a19  031518001000                   add edx, dword ptr [0x100018]
00100a1f  8902                           mov dword ptr [edx], eax
00100a21  894a04                         mov dword ptr [edx + 4], ecx
00100a24  8b4514                         mov eax, dword ptr [ebp + 0x14]
00100a27  8b4d18                         mov ecx, dword ptr [ebp + 0x18]
00100a2a  33d2                           xor edx, edx
00100a2c  8a1513001000                   mov dl, byte ptr [0x100013]
00100a32  8d1452                         lea edx, [edx + edx*2]
00100a35  c1e203                         shl edx, 3
00100a38  031518001000                   add edx, dword ptr [0x100018]
00100a3e  83c208                         add edx, 8
00100a41  8902                           mov dword ptr [edx], eax
00100a43  894a04                         mov dword ptr [edx + 4], ecx
00100a46  8a451c                         mov al, byte ptr [ebp + 0x1c]
00100a49  33c9                           xor ecx, ecx
00100a4b  8a0d13001000                   mov cl, byte ptr [0x100013]
00100a51  8d0c49                         lea ecx, [ecx + ecx*2]
00100a54  8b1518001000                   mov edx, dword ptr [0x100018]
00100a5a  8844ca10                       mov byte ptr [edx + ecx*8 + 0x10], al
00100a5e  33c0                           xor eax, eax
00100a60  a013001000                     mov al, byte ptr [0x100013]
00100a65  40                             inc eax
00100a66  a213001000                     mov byte ptr [0x100013], al
00100a6b  5f                             pop edi
00100a6c  5e                             pop esi
00100a6d  5b                             pop ebx
00100a6e  c9                             leave 
00100a6f  c21800                         ret 0x18
00100a72  55                             push ebp
00100a73  8bec                           mov ebp, esp
00100a75  83ec04                         sub esp, 4
00100a78  53                             push ebx
00100a79  56                             push esi
00100a7a  57                             push edi
00100a7b  a108001000                     mov eax, dword ptr [0x100008]
00100a80  25ff000000                     and eax, 0xff
00100a85  40                             inc eax
00100a86  c1e004                         shl eax, 4
00100a89  8945fc                         mov dword ptr [ebp - 4], eax
00100a8c  6a00                           push 0
00100a8e  8b45fc                         mov eax, dword ptr [ebp - 4]
00100a91  50                             push eax
00100a92  e899f7ffff                     call 0x100230
00100a97  8b4d08                         mov ecx, dword ptr [ebp + 8]
00100a9a  89411c                         mov dword ptr [ecx + 0x1c], eax
00100a9d  8b4508                         mov eax, dword ptr [ebp + 8]
00100aa0  83781c00                       cmp dword ptr [eax + 0x1c], 0
00100aa4  0f850e000000                   jne 0x100ab8
00100aaa  8b4508                         mov eax, dword ptr [ebp + 8]
00100aad  c7009a0000c0                   mov dword ptr [eax], 0xc000009a
00100ab3  e975000000                     jmp 0x100b2d
00100ab8  8b45fc                         mov eax, dword ptr [ebp - 4]
00100abb  50                             push eax
00100abc  6a00                           push 0
00100abe  8b4508                         mov eax, dword ptr [ebp + 8]
00100ac1  8b401c                         mov eax, dword ptr [eax + 0x1c]
00100ac4  50                             push eax
00100ac5  e8c6f9ffff                     call 0x100490
00100aca  83c40c                         add esp, 0xc
00100acd  33c0                           xor eax, eax
00100acf  a013001000                     mov al, byte ptr [0x100013]
00100ad4  8d0440                         lea eax, [eax + eax*2]
00100ad7  c1e003                         shl eax, 3
00100ada  8945fc                         mov dword ptr [ebp - 4], eax
00100add  a013001000                     mov al, byte ptr [0x100013]
00100ae2  8b4d08                         mov ecx, dword ptr [ebp + 8]
00100ae5  884120                         mov byte ptr [ecx + 0x20], al
00100ae8  6a00                           push 0
00100aea  8b45fc                         mov eax, dword ptr [ebp - 4]
00100aed  50                             push eax
00100aee  e83df7ffff                     call 0x100230
00100af3  8b4d08                         mov ecx, dword ptr [ebp + 8]
00100af6  894124                         mov dword ptr [ecx + 0x24], eax
00100af9  8b4508                         mov eax, dword ptr [ebp + 8]
00100afc  83782400                       cmp dword ptr [eax + 0x24], 0
00100b00  0f850e000000                   jne 0x100b14
00100b06  8b4508                         mov eax, dword ptr [ebp + 8]
00100b09  c7009a0000c0                   mov dword ptr [eax], 0xc000009a
00100b0f  e919000000                     jmp 0x100b2d
00100b14  8b45fc                         mov eax, dword ptr [ebp - 4]
00100b17  50                             push eax
00100b18  a118001000                     mov eax, dword ptr [0x100018]
00100b1d  50                             push eax
00100b1e  8b4508                         mov eax, dword ptr [ebp + 8]
00100b21  8b4024                         mov eax, dword ptr [eax + 0x24]
00100b24  50                             push eax
00100b25  e8c6f9ffff                     call 0x1004f0
00100b2a  83c40c                         add esp, 0xc
00100b2d  5f                             pop edi
00100b2e  5e                             pop esi
00100b2f  5b                             pop ebx
00100b30  c9                             leave 
00100b31  c20400                         ret 4
00100b34  55                             push ebp
00100b35  8bec                           mov ebp, esp
00100b37  83ec7c                         sub esp, 0x7c
00100b3a  53                             push ebx
00100b3b  56                             push esi
00100b3c  57                             push edi
00100b3d  c745b000000000                 mov dword ptr [ebp - 0x50], 0
00100b44  e903000000                     jmp 0x100b4c
00100b49  ff45b0                         inc dword ptr [ebp - 0x50]
00100b4c  33c0                           xor eax, eax
00100b4e  a013001000                     mov al, byte ptr [0x100013]
00100b53  3b45b0                         cmp eax, dword ptr [ebp - 0x50]
00100b56  0f86c5000000                   jbe 0x100c21
00100b5c  a118001000                     mov eax, dword ptr [0x100018]
00100b61  8b4db0                         mov ecx, dword ptr [ebp - 0x50]
00100b64  8d0c49                         lea ecx, [ecx + ecx*2]
00100b67  8d04c8                         lea eax, [eax + ecx*8]
00100b6a  8945d4                         mov dword ptr [ebp - 0x2c], eax
00100b6d  c645c801                       mov byte ptr [ebp - 0x38], 1
00100b71  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100b74  33c9                           xor ecx, ecx
00100b76  8a4810                         mov cl, byte ptr [eax + 0x10]
00100b79  85c9                           test ecx, ecx
00100b7b  0f8504000000                   jne 0x100b85
00100b81  c645c800                       mov byte ptr [ebp - 0x38], 0
00100b85  33c0                           xor eax, eax
00100b87  8a45c8                         mov al, byte ptr [ebp - 0x38]
00100b8a  85c0                           test eax, eax
00100b8c  0f8452000000                   je 0x100be4
00100b92  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100b95  8b08                           mov ecx, dword ptr [eax]
00100b97  8b4004                         mov eax, dword ptr [eax + 4]
00100b9a  81c100100000                   add ecx, 0x1000
00100ba0  83d000                         adc eax, 0
00100ba3  83e901                         sub ecx, 1
00100ba6  83d800                         sbb eax, 0
00100ba9  81e100f0ffff                   and ecx, 0xfffff000
00100baf  8b55d4                         mov edx, dword ptr [ebp - 0x2c]
00100bb2  890a                           mov dword ptr [edx], ecx
00100bb4  894204                         mov dword ptr [edx + 4], eax
00100bb7  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100bba  83c008                         add eax, 8
00100bbd  8b08                           mov ecx, dword ptr [eax]
00100bbf  8b4004                         mov eax, dword ptr [eax + 4]
00100bc2  83c101                         add ecx, 1
00100bc5  83d000                         adc eax, 0
00100bc8  81e100f0ffff                   and ecx, 0xfffff000
00100bce  83e901                         sub ecx, 1
00100bd1  83d800                         sbb eax, 0
00100bd4  8b55d4                         mov edx, dword ptr [ebp - 0x2c]
00100bd7  83c208                         add edx, 8
00100bda  890a                           mov dword ptr [edx], ecx
00100bdc  894204                         mov dword ptr [edx + 4], eax
00100bdf  e938000000                     jmp 0x100c1c
00100be4  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100be7  812000f0ffff                   and dword ptr [eax], 0xfffff000
00100bed  836004ff                       and dword ptr [eax + 4], 0xffffffff
00100bf1  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100bf4  83c008                         add eax, 8
00100bf7  8b08                           mov ecx, dword ptr [eax]
00100bf9  8b4004                         mov eax, dword ptr [eax + 4]
00100bfc  81c100100000                   add ecx, 0x1000
00100c02  83d000                         adc eax, 0
00100c05  81e100f0ffff                   and ecx, 0xfffff000
00100c0b  83e901                         sub ecx, 1
00100c0e  83d800                         sbb eax, 0
00100c11  8b55d4                         mov edx, dword ptr [ebp - 0x2c]
00100c14  83c208                         add edx, 8
00100c17  890a                           mov dword ptr [edx], ecx
00100c19  894204                         mov dword ptr [edx + 4], eax
00100c1c  e928ffffff                     jmp 0x100b49
00100c21  c645fc00                       mov byte ptr [ebp - 4], 0
00100c25  c745b000000000                 mov dword ptr [ebp - 0x50], 0
00100c2c  e903000000                     jmp 0x100c34
00100c31  ff45b0                         inc dword ptr [ebp - 0x50]
00100c34  33c0                           xor eax, eax
00100c36  a013001000                     mov al, byte ptr [0x100013]
00100c3b  3b45b0                         cmp eax, dword ptr [ebp - 0x50]
00100c3e  0f86ab000000                   jbe 0x100cef
00100c44  a118001000                     mov eax, dword ptr [0x100018]
00100c49  8b4db0                         mov ecx, dword ptr [ebp - 0x50]
00100c4c  8d0c49                         lea ecx, [ecx + ecx*2]
00100c4f  8d04c8                         lea eax, [eax + ecx*8]
00100c52  8945d4                         mov dword ptr [ebp - 0x2c], eax
00100c55  8b45b0                         mov eax, dword ptr [ebp - 0x50]
00100c58  40                             inc eax
00100c59  8945c4                         mov dword ptr [ebp - 0x3c], eax
00100c5c  e903000000                     jmp 0x100c64
00100c61  ff45c4                         inc dword ptr [ebp - 0x3c]
00100c64  33c0                           xor eax, eax
00100c66  a013001000                     mov al, byte ptr [0x100013]
00100c6b  3b45c4                         cmp eax, dword ptr [ebp - 0x3c]
00100c6e  0f8676000000                   jbe 0x100cea
00100c74  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
00100c77  8d0440                         lea eax, [eax + eax*2]
00100c7a  c1e003                         shl eax, 3
00100c7d  030518001000                   add eax, dword ptr [0x100018]
00100c83  8b4dd4                         mov ecx, dword ptr [ebp - 0x2c]
00100c86  8b11                           mov edx, dword ptr [ecx]
00100c88  8b4904                         mov ecx, dword ptr [ecx + 4]
00100c8b  394804                         cmp dword ptr [eax + 4], ecx
00100c8e  0f8751000000                   ja 0x100ce5
00100c94  0f8208000000                   jb 0x100ca2
00100c9a  3910                           cmp dword ptr [eax], edx
00100c9c  0f8343000000                   jae 0x100ce5
00100ca2  8d7dd8                         lea edi, [ebp - 0x28]
00100ca5  8b75d4                         mov esi, dword ptr [ebp - 0x2c]
00100ca8  b906000000                     mov ecx, 6
00100cad  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00100caf  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
00100cb2  8d0440                         lea eax, [eax + eax*2]
00100cb5  c1e003                         shl eax, 3
00100cb8  030518001000                   add eax, dword ptr [0x100018]
00100cbe  8b7dd4                         mov edi, dword ptr [ebp - 0x2c]
00100cc1  8bf0                           mov esi, eax
00100cc3  b906000000                     mov ecx, 6
00100cc8  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00100cca  8d75d8                         lea esi, [ebp - 0x28]
00100ccd  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
00100cd0  8d0440                         lea eax, [eax + eax*2]
00100cd3  c1e003                         shl eax, 3
00100cd6  030518001000                   add eax, dword ptr [0x100018]
00100cdc  8bf8                           mov edi, eax
00100cde  b906000000                     mov ecx, 6
00100ce3  f3a5                           rep movsd dword ptr es:[edi], dword ptr [esi]
00100ce5  e977ffffff                     jmp 0x100c61
00100cea  e942ffffff                     jmp 0x100c31
00100cef  c745b000000000                 mov dword ptr [ebp - 0x50], 0
00100cf6  e903000000                     jmp 0x100cfe
00100cfb  ff45b0                         inc dword ptr [ebp - 0x50]
00100cfe  33c0                           xor eax, eax
00100d00  a013001000                     mov al, byte ptr [0x100013]
00100d05  48                             dec eax
00100d06  3b45b0                         cmp eax, dword ptr [ebp - 0x50]
00100d09  0f8629020000                   jbe 0x100f38
00100d0f  33c0                           xor eax, eax
00100d11  8a45fc                         mov al, byte ptr [ebp - 4]
00100d14  85c0                           test eax, eax
00100d16  0f851c020000                   jne 0x100f38
00100d1c  a118001000                     mov eax, dword ptr [0x100018]
00100d21  8b4db0                         mov ecx, dword ptr [ebp - 0x50]
00100d24  8d0c49                         lea ecx, [ecx + ecx*2]
00100d27  8d04c8                         lea eax, [eax + ecx*8]
00100d2a  8945d4                         mov dword ptr [ebp - 0x2c], eax
00100d2d  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100d30  83c008                         add eax, 8
00100d33  8b08                           mov ecx, dword ptr [eax]
00100d35  8b4004                         mov eax, dword ptr [eax + 4]
00100d38  83c101                         add ecx, 1
00100d3b  83d000                         adc eax, 0
00100d3e  894d8c                         mov dword ptr [ebp - 0x74], ecx
00100d41  894590                         mov dword ptr [ebp - 0x70], eax
00100d44  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100d47  83c008                         add eax, 8
00100d4a  8b4d8c                         mov ecx, dword ptr [ebp - 0x74]
00100d4d  8b5590                         mov edx, dword ptr [ebp - 0x70]
00100d50  395004                         cmp dword ptr [eax + 4], edx
00100d53  0f821f000000                   jb 0x100d78
00100d59  0f8708000000                   ja 0x100d67
00100d5f  3908                           cmp dword ptr [eax], ecx
00100d61  0f8611000000                   jbe 0x100d78
00100d67  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100d6a  83c008                         add eax, 8
00100d6d  8b08                           mov ecx, dword ptr [eax]
00100d6f  8b4004                         mov eax, dword ptr [eax + 4]
00100d72  894d8c                         mov dword ptr [ebp - 0x74], ecx
00100d75  894590                         mov dword ptr [ebp - 0x70], eax
00100d78  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100d7b  83c018                         add eax, 0x18
00100d7e  8b4d8c                         mov ecx, dword ptr [ebp - 0x74]
00100d81  8b5590                         mov edx, dword ptr [ebp - 0x70]
00100d84  395004                         cmp dword ptr [eax + 4], edx
00100d87  0f87b6000000                   ja 0x100e43
00100d8d  0f8208000000                   jb 0x100d9b
00100d93  3908                           cmp dword ptr [eax], ecx
00100d95  0f87a8000000                   ja 0x100e43
00100d9b  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100d9e  33c9                           xor ecx, ecx
00100da0  8a4828                         mov cl, byte ptr [eax + 0x28]
00100da3  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100da6  33d2                           xor edx, edx
00100da8  8a5010                         mov dl, byte ptr [eax + 0x10]
00100dab  3bca                           cmp ecx, edx
00100dad  0f8590000000                   jne 0x100e43
00100db3  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100db6  83c020                         add eax, 0x20
00100db9  8b4dd4                         mov ecx, dword ptr [ebp - 0x2c]
00100dbc  83c108                         add ecx, 8
00100dbf  8b11                           mov edx, dword ptr [ecx]
00100dc1  8b4904                         mov ecx, dword ptr [ecx + 4]
00100dc4  394804                         cmp dword ptr [eax + 4], ecx
00100dc7  0f8224000000                   jb 0x100df1
00100dcd  0f8708000000                   ja 0x100ddb
00100dd3  3910                           cmp dword ptr [eax], edx
00100dd5  0f8616000000                   jbe 0x100df1
00100ddb  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100dde  83c020                         add eax, 0x20
00100de1  8b08                           mov ecx, dword ptr [eax]
00100de3  8b4004                         mov eax, dword ptr [eax + 4]
00100de6  8b55d4                         mov edx, dword ptr [ebp - 0x2c]
00100de9  83c208                         add edx, 8
00100dec  890a                           mov dword ptr [edx], ecx
00100dee  894204                         mov dword ptr [edx + 4], eax
00100df1  33c0                           xor eax, eax
00100df3  a013001000                     mov al, byte ptr [0x100013]
00100df8  8b4db0                         mov ecx, dword ptr [ebp - 0x50]
00100dfb  83c102                         add ecx, 2
00100dfe  3bc1                           cmp eax, ecx
00100e00  0f8628000000                   jbe 0x100e2e
00100e06  33c0                           xor eax, eax
00100e08  a013001000                     mov al, byte ptr [0x100013]
00100e0d  2b45b0                         sub eax, dword ptr [ebp - 0x50]
00100e10  8d4440fa                       lea eax, [eax + eax*2 - 6]
00100e14  c1e003                         shl eax, 3
00100e17  50                             push eax
00100e18  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100e1b  83c030                         add eax, 0x30
00100e1e  50                             push eax
00100e1f  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100e22  83c018                         add eax, 0x18
00100e25  50                             push eax
00100e26  e8c5f6ffff                     call 0x1004f0
00100e2b  83c40c                         add esp, 0xc
00100e2e  33c0                           xor eax, eax
00100e30  a013001000                     mov al, byte ptr [0x100013]
00100e35  48                             dec eax
00100e36  a213001000                     mov byte ptr [0x100013], al
00100e3b  ff4db0                         dec dword ptr [ebp - 0x50]
00100e3e  e9b8feffff                     jmp 0x100cfb
00100e43  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100e46  83c018                         add eax, 0x18
00100e49  8b4d8c                         mov ecx, dword ptr [ebp - 0x74]
00100e4c  8b5590                         mov edx, dword ptr [ebp - 0x70]
00100e4f  395004                         cmp dword ptr [eax + 4], edx
00100e52  0f87db000000                   ja 0x100f33
00100e58  0f8208000000                   jb 0x100e66
00100e5e  3908                           cmp dword ptr [eax], ecx
00100e60  0f83cd000000                   jae 0x100f33
00100e66  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100e69  83c018                         add eax, 0x18
00100e6c  50                             push eax
00100e6d  e863040000                     call 0x1012d5
00100e72  8bd8                           mov ebx, eax
00100e74  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100e77  50                             push eax
00100e78  e858040000                     call 0x1012d5
00100e7d  3bd8                           cmp ebx, eax
00100e7f  0f830c000000                   jae 0x100e91
00100e85  c745c400000000                 mov dword ptr [ebp - 0x3c], 0
00100e8c  e907000000                     jmp 0x100e98
00100e91  c745c401000000                 mov dword ptr [ebp - 0x3c], 1
00100e98  6a07                           push 7
00100e9a  6a00                           push 0
00100e9c  8d45a8                         lea eax, [ebp - 0x58]
00100e9f  50                             push eax
00100ea0  e8ebf5ffff                     call 0x100490
00100ea5  83c40c                         add esp, 0xc
00100ea8  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
00100eab  83f001                         xor eax, 1
00100eae  8d0440                         lea eax, [eax + eax*2]
00100eb1  8b4dd4                         mov ecx, dword ptr [ebp - 0x2c]
00100eb4  33d2                           xor edx, edx
00100eb6  8a54c110                       mov dl, byte ptr [ecx + eax*8 + 0x10]
00100eba  c64415a801                     mov byte ptr [ebp + edx - 0x58], 1
00100ebf  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100ec2  83c020                         add eax, 0x20
00100ec5  8b4dd4                         mov ecx, dword ptr [ebp - 0x2c]
00100ec8  83c108                         add ecx, 8
00100ecb  8b11                           mov edx, dword ptr [ecx]
00100ecd  8b4904                         mov ecx, dword ptr [ecx + 4]
00100ed0  394804                         cmp dword ptr [eax + 4], ecx
00100ed3  0f8224000000                   jb 0x100efd
00100ed9  0f8708000000                   ja 0x100ee7
00100edf  3910                           cmp dword ptr [eax], edx
00100ee1  0f8616000000                   jbe 0x100efd
00100ee7  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100eea  83c008                         add eax, 8
00100eed  8b08                           mov ecx, dword ptr [eax]
00100eef  8b4004                         mov eax, dword ptr [eax + 4]
00100ef2  894d84                         mov dword ptr [ebp - 0x7c], ecx
00100ef5  894588                         mov dword ptr [ebp - 0x78], eax
00100ef8  e911000000                     jmp 0x100f0e
00100efd  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100f00  83c020                         add eax, 0x20
00100f03  8b08                           mov ecx, dword ptr [eax]
00100f05  8b4004                         mov eax, dword ptr [eax + 4]
00100f08  894d84                         mov dword ptr [ebp - 0x7c], ecx
00100f0b  894588                         mov dword ptr [ebp - 0x78], eax
00100f0e  8d45a8                         lea eax, [ebp - 0x58]
00100f11  50                             push eax
00100f12  8b4584                         mov eax, dword ptr [ebp - 0x7c]
00100f15  8b4d88                         mov ecx, dword ptr [ebp - 0x78]
00100f18  51                             push ecx
00100f19  50                             push eax
00100f1a  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100f1d  83c018                         add eax, 0x18
00100f20  8b08                           mov ecx, dword ptr [eax]
00100f22  8b4004                         mov eax, dword ptr [eax + 4]
00100f25  50                             push eax
00100f26  51                             push ecx
00100f27  8b4508                         mov eax, dword ptr [ebp + 8]
00100f2a  50                             push eax
00100f2b  e8f0f7ffff                     call 0x100720
00100f30  8845fc                         mov byte ptr [ebp - 4], al
00100f33  e9c3fdffff                     jmp 0x100cfb
00100f38  33c0                           xor eax, eax
00100f3a  8a45fc                         mov al, byte ptr [ebp - 4]
00100f3d  85c0                           test eax, eax
00100f3f  0f85dcfcffff                   jne 0x100c21
00100f45  8b4508                         mov eax, dword ptr [ebp + 8]
00100f48  8b401c                         mov eax, dword ptr [eax + 0x1c]
00100f4b  8945f0                         mov dword ptr [ebp - 0x10], eax
00100f4e  c7459400000000                 mov dword ptr [ebp - 0x6c], 0
00100f55  c745b000000000                 mov dword ptr [ebp - 0x50], 0
00100f5c  e903000000                     jmp 0x100f64
00100f61  ff45b0                         inc dword ptr [ebp - 0x50]
00100f64  8b4508                         mov eax, dword ptr [ebp + 8]
00100f67  833800                         cmp dword ptr [eax], 0
00100f6a  0f8cdd020000                   jl 0x10124d
00100f70  33c0                           xor eax, eax
00100f72  a013001000                     mov al, byte ptr [0x100013]
00100f77  3b45b0                         cmp eax, dword ptr [ebp - 0x50]
00100f7a  0f86cd020000                   jbe 0x10124d
00100f80  a118001000                     mov eax, dword ptr [0x100018]
00100f85  8b4db0                         mov ecx, dword ptr [ebp - 0x50]
00100f88  8d0c49                         lea ecx, [ecx + ecx*2]
00100f8b  8d04c8                         lea eax, [eax + ecx*8]
00100f8e  8945d4                         mov dword ptr [ebp - 0x2c], eax
00100f91  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100f94  8b08                           mov ecx, dword ptr [eax]
00100f96  8b4004                         mov eax, dword ptr [eax + 4]
00100f99  894dbc                         mov dword ptr [ebp - 0x44], ecx
00100f9c  8945c0                         mov dword ptr [ebp - 0x40], eax
00100f9f  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
00100fa2  83c008                         add eax, 8
00100fa5  8b08                           mov ecx, dword ptr [eax]
00100fa7  8b4004                         mov eax, dword ptr [eax + 4]
00100faa  2b4dbc                         sub ecx, dword ptr [ebp - 0x44]
00100fad  1b45c0                         sbb eax, dword ptr [ebp - 0x40]
00100fb0  83c101                         add ecx, 1
00100fb3  83d000                         adc eax, 0
00100fb6  894df4                         mov dword ptr [ebp - 0xc], ecx
00100fb9  8945f8                         mov dword ptr [ebp - 8], eax
00100fbc  837df800                       cmp dword ptr [ebp - 8], 0
00100fc0  0f850a000000                   jne 0x100fd0
00100fc6  837df400                       cmp dword ptr [ebp - 0xc], 0
00100fca  0f8478020000                   je 0x101248
00100fd0  837dc000                       cmp dword ptr [ebp - 0x40], 0
00100fd4  0f851b000000                   jne 0x100ff5
00100fda  837dbc00                       cmp dword ptr [ebp - 0x44], 0
00100fde  0f8511000000                   jne 0x100ff5
00100fe4  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00100fe7  8b4df8                         mov ecx, dword ptr [ebp - 8]
00100fea  894598                         mov dword ptr [ebp - 0x68], eax
00100fed  894d9c                         mov dword ptr [ebp - 0x64], ecx
00100ff0  e921000000                     jmp 0x101016
00100ff5  8b45bc                         mov eax, dword ptr [ebp - 0x44]
00100ff8  8b4dc0                         mov ecx, dword ptr [ebp - 0x40]
00100ffb  51                             push ecx
00100ffc  50                             push eax
00100ffd  e830040000                     call 0x101432
00101002  8ac8                           mov cl, al
00101004  b801000000                     mov eax, 1
00101009  33d2                           xor edx, edx
0010100b  e870f6ffff                     call 0x100680
00101010  894598                         mov dword ptr [ebp - 0x68], eax
00101013  89559c                         mov dword ptr [ebp - 0x64], edx
00101016  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00101019  8b4df8                         mov ecx, dword ptr [ebp - 8]
0010101c  394d9c                         cmp dword ptr [ebp - 0x64], ecx
0010101f  0f821b000000                   jb 0x101040
00101025  0f8709000000                   ja 0x101034
0010102b  394598                         cmp dword ptr [ebp - 0x68], eax
0010102e  0f860c000000                   jbe 0x101040
00101034  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00101037  8b4df8                         mov ecx, dword ptr [ebp - 8]
0010103a  894598                         mov dword ptr [ebp - 0x68], eax
0010103d  894d9c                         mov dword ptr [ebp - 0x64], ecx
00101040  8b4598                         mov eax, dword ptr [ebp - 0x68]
00101043  8b4d9c                         mov ecx, dword ptr [ebp - 0x64]
00101046  51                             push ecx
00101047  50                             push eax
00101048  e848040000                     call 0x101495
0010104d  8ac8                           mov cl, al
0010104f  b801000000                     mov eax, 1
00101054  33d2                           xor edx, edx
00101056  e825f6ffff                     call 0x100680
0010105b  89458c                         mov dword ptr [ebp - 0x74], eax
0010105e  895590                         mov dword ptr [ebp - 0x70], edx
00101061  8b458c                         mov eax, dword ptr [ebp - 0x74]
00101064  8b4d90                         mov ecx, dword ptr [ebp - 0x70]
00101067  394d9c                         cmp dword ptr [ebp - 0x64], ecx
0010106a  0f821b000000                   jb 0x10108b
00101070  0f8709000000                   ja 0x10107f
00101076  394598                         cmp dword ptr [ebp - 0x68], eax
00101079  0f860c000000                   jbe 0x10108b
0010107f  8b458c                         mov eax, dword ptr [ebp - 0x74]
00101082  8b4d90                         mov ecx, dword ptr [ebp - 0x70]
00101085  894598                         mov dword ptr [ebp - 0x68], eax
00101088  894d9c                         mov dword ptr [ebp - 0x64], ecx
0010108b  8b45bc                         mov eax, dword ptr [ebp - 0x44]
0010108e  8b4dc0                         mov ecx, dword ptr [ebp - 0x40]
00101091  8b5594                         mov edx, dword ptr [ebp - 0x6c]
00101094  c1e204                         shl edx, 4
00101097  0355f0                         add edx, dword ptr [ebp - 0x10]
0010109a  8902                           mov dword ptr [edx], eax
0010109c  894a04                         mov dword ptr [edx + 4], ecx
0010109f  8b45d4                         mov eax, dword ptr [ebp - 0x2c]
001010a2  33c9                           xor ecx, ecx
001010a4  8a4810                         mov cl, byte ptr [eax + 0x10]
001010a7  8b4594                         mov eax, dword ptr [ebp - 0x6c]
001010aa  c1e004                         shl eax, 4
001010ad  8b55f0                         mov edx, dword ptr [ebp - 0x10]
001010b0  8b0410                         mov eax, dword ptr [eax + edx]
001010b3  2500ffffff                     and eax, 0xffffff00
001010b8  0bc8                           or ecx, eax
001010ba  8b4594                         mov eax, dword ptr [ebp - 0x6c]
001010bd  c1e004                         shl eax, 4
001010c0  8b55f0                         mov edx, dword ptr [ebp - 0x10]
001010c3  890c10                         mov dword ptr [eax + edx], ecx
001010c6  8b4598                         mov eax, dword ptr [ebp - 0x68]
001010c9  8b4d9c                         mov ecx, dword ptr [ebp - 0x64]
001010cc  51                             push ecx
001010cd  50                             push eax
001010ce  e8f9020000                     call 0x1013cc
001010d3  8b4d94                         mov ecx, dword ptr [ebp - 0x6c]
001010d6  c1e104                         shl ecx, 4
001010d9  034df0                         add ecx, dword ptr [ebp - 0x10]
001010dc  83c108                         add ecx, 8
001010df  8901                           mov dword ptr [ecx], eax
001010e1  895104                         mov dword ptr [ecx + 4], edx
001010e4  8b4594                         mov eax, dword ptr [ebp - 0x6c]
001010e7  c1e004                         shl eax, 4
001010ea  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
001010ed  8b440808                       mov eax, dword ptr [eax + ecx + 8]
001010f1  0d00080000                     or eax, 0x800
001010f6  8b4d94                         mov ecx, dword ptr [ebp - 0x6c]
001010f9  c1e104                         shl ecx, 4
001010fc  8b55f0                         mov edx, dword ptr [ebp - 0x10]
001010ff  89441108                       mov dword ptr [ecx + edx + 8], eax
00101103  ff4594                         inc dword ptr [ebp - 0x6c]
00101106  8b4598                         mov eax, dword ptr [ebp - 0x68]
00101109  8b4d9c                         mov ecx, dword ptr [ebp - 0x64]
0010110c  0145bc                         add dword ptr [ebp - 0x44], eax
0010110f  114dc0                         adc dword ptr [ebp - 0x40], ecx
00101112  33c0                           xor eax, eax
00101114  33c9                           xor ecx, ecx
00101116  2b4598                         sub eax, dword ptr [ebp - 0x68]
00101119  1b4d9c                         sbb ecx, dword ptr [ebp - 0x64]
0010111c  f7d8                           neg eax
0010111e  83d100                         adc ecx, 0
00101121  f7d9                           neg ecx
00101123  2945f4                         sub dword ptr [ebp - 0xc], eax
00101126  194df8                         sbb dword ptr [ebp - 8], ecx
00101129  a108001000                     mov eax, dword ptr [0x100008]
0010112e  25ff000000                     and eax, 0xff
00101133  3b4594                         cmp eax, dword ptr [ebp - 0x6c]
00101136  0f8307010000                   jae 0x101243
0010113c  c745a000000000                 mov dword ptr [ebp - 0x60], 0
00101143  c745a420000000                 mov dword ptr [ebp - 0x5c], 0x20
0010114a  c745c400000000                 mov dword ptr [ebp - 0x3c], 0
00101151  e903000000                     jmp 0x101159
00101156  ff45c4                         inc dword ptr [ebp - 0x3c]
00101159  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
0010115c  394594                         cmp dword ptr [ebp - 0x6c], eax
0010115f  0f8676000000                   jbe 0x1011db
00101165  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
00101168  c1e004                         shl eax, 4
0010116b  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
0010116e  803c0801                       cmp byte ptr [eax + ecx], 1
00101172  0f855e000000                   jne 0x1011d6
00101178  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
0010117b  c1e004                         shl eax, 4
0010117e  0345f0                         add eax, dword ptr [ebp - 0x10]
00101181  83c008                         add eax, 8
00101184  8b08                           mov ecx, dword ptr [eax]
00101186  8b4004                         mov eax, dword ptr [eax + 4]
00101189  81e100f0ffff                   and ecx, 0xfffff000
0010118f  83e00f                         and eax, 0xf
00101192  50                             push eax
00101193  51                             push ecx
00101194  e8e1010000                     call 0x10137a
00101199  8945b4                         mov dword ptr [ebp - 0x4c], eax
0010119c  8955b8                         mov dword ptr [ebp - 0x48], edx
0010119f  8b45a0                         mov eax, dword ptr [ebp - 0x60]
001011a2  8b4da4                         mov ecx, dword ptr [ebp - 0x5c]
001011a5  394db8                         cmp dword ptr [ebp - 0x48], ecx
001011a8  0f8728000000                   ja 0x1011d6
001011ae  0f8209000000                   jb 0x1011bd
001011b4  3945b4                         cmp dword ptr [ebp - 0x4c], eax
001011b7  0f8319000000                   jae 0x1011d6
001011bd  8b45c4                         mov eax, dword ptr [ebp - 0x3c]
001011c0  8945cc                         mov dword ptr [ebp - 0x34], eax
001011c3  c745d000000000                 mov dword ptr [ebp - 0x30], 0
001011ca  8b45f4                         mov eax, dword ptr [ebp - 0xc]
001011cd  8b4df8                         mov ecx, dword ptr [ebp - 8]
001011d0  8945a0                         mov dword ptr [ebp - 0x60], eax
001011d3  894da4                         mov dword ptr [ebp - 0x5c], ecx
001011d6  e97bffffff                     jmp 0x101156
001011db  837da420                       cmp dword ptr [ebp - 0x5c], 0x20
001011df  0f8526000000                   jne 0x10120b
001011e5  837da000                       cmp dword ptr [ebp - 0x60], 0
001011e9  0f851c000000                   jne 0x10120b
001011ef  8b4508                         mov eax, dword ptr [ebp + 8]
001011f2  c7009a0000c0                   mov dword ptr [eax], 0xc000009a
001011f8  c745f400000000                 mov dword ptr [ebp - 0xc], 0
001011ff  c745f800000000                 mov dword ptr [ebp - 8], 0
00101206  e938000000                     jmp 0x101243
0010120b  8b5d94                         mov ebx, dword ptr [ebp - 0x6c]
0010120e  c1e304                         shl ebx, 4
00101211  035df0                         add ebx, dword ptr [ebp - 0x10]
00101214  8b45cc                         mov eax, dword ptr [ebp - 0x34]
00101217  8b4dd0                         mov ecx, dword ptr [ebp - 0x30]
0010121a  6a00                           push 0
0010121c  6a10                           push 0x10
0010121e  51                             push ecx
0010121f  50                             push eax
00101220  e81bf4ffff                     call 0x100640
00101225  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
00101228  03c8                           add ecx, eax
0010122a  8b03                           mov eax, dword ptr [ebx]
0010122c  8901                           mov dword ptr [ecx], eax
0010122e  8b4304                         mov eax, dword ptr [ebx + 4]
00101231  894104                         mov dword ptr [ecx + 4], eax
00101234  8b4308                         mov eax, dword ptr [ebx + 8]
00101237  894108                         mov dword ptr [ecx + 8], eax
0010123a  8b430c                         mov eax, dword ptr [ebx + 0xc]
0010123d  89410c                         mov dword ptr [ecx + 0xc], eax
00101240  ff4d94                         dec dword ptr [ebp - 0x6c]
00101243  e974fdffff                     jmp 0x100fbc
00101248  e914fdffff                     jmp 0x100f61
0010124d  8b4508                         mov eax, dword ptr [ebp + 8]
00101250  833800                         cmp dword ptr [eax], 0
00101253  0f8c1e000000                   jl 0x101277
00101259  a108001000                     mov eax, dword ptr [0x100008]
0010125e  25ff000000                     and eax, 0xff
00101263  8b4d08                         mov ecx, dword ptr [ebp + 8]
00101266  894128                         mov dword ptr [ecx + 0x28], eax
00101269  8b4508                         mov eax, dword ptr [ebp + 8]
0010126c  50                             push eax
0010126d  e88b020000                     call 0x1014fd
00101272  e93b000000                     jmp 0x1012b2
00101277  8b4508                         mov eax, dword ptr [ebp + 8]
0010127a  83782400                       cmp dword ptr [eax + 0x24], 0
0010127e  0f842e000000                   je 0x1012b2
00101284  8b4508                         mov eax, dword ptr [ebp + 8]
00101287  8a4020                         mov al, byte ptr [eax + 0x20]
0010128a  a213001000                     mov byte ptr [0x100013], al
0010128f  33c0                           xor eax, eax
00101291  a013001000                     mov al, byte ptr [0x100013]
00101296  8d0440                         lea eax, [eax + eax*2]
00101299  c1e003                         shl eax, 3
0010129c  50                             push eax
0010129d  8b4508                         mov eax, dword ptr [ebp + 8]
001012a0  8b4024                         mov eax, dword ptr [eax + 0x24]
001012a3  50                             push eax
001012a4  a118001000                     mov eax, dword ptr [0x100018]
001012a9  50                             push eax
001012aa  e841f2ffff                     call 0x1004f0
001012af  83c40c                         add esp, 0xc
001012b2  6a00                           push 0
001012b4  8b4508                         mov eax, dword ptr [ebp + 8]
001012b7  8b4024                         mov eax, dword ptr [eax + 0x24]
001012ba  50                             push eax
001012bb  e8a0efffff                     call 0x100260
001012c0  6a00                           push 0
001012c2  8b4508                         mov eax, dword ptr [ebp + 8]
001012c5  8b401c                         mov eax, dword ptr [eax + 0x1c]
001012c8  50                             push eax
001012c9  e892efffff                     call 0x100260
001012ce  5f                             pop edi
001012cf  5e                             pop esi
001012d0  5b                             pop ebx
001012d1  c9                             leave 
001012d2  c20400                         ret 4
001012d5  55                             push ebp
001012d6  8bec                           mov ebp, esp
001012d8  83ec08                         sub esp, 8
001012db  53                             push ebx
001012dc  56                             push esi
001012dd  57                             push edi
001012de  8b4508                         mov eax, dword ptr [ebp + 8]
001012e1  33c9                           xor ecx, ecx
001012e3  8a4810                         mov cl, byte ptr [eax + 0x10]
001012e6  894df8                         mov dword ptr [ebp - 8], ecx
001012e9  e94d000000                     jmp 0x10133b
001012ee  c745fc05000000                 mov dword ptr [ebp - 4], 5
001012f5  e971000000                     jmp 0x10136b
001012fa  c745fc04000000                 mov dword ptr [ebp - 4], 4
00101301  e965000000                     jmp 0x10136b
00101306  c745fc03000000                 mov dword ptr [ebp - 4], 3
0010130d  e959000000                     jmp 0x10136b
00101312  c745fc02000000                 mov dword ptr [ebp - 4], 2
00101319  e94d000000                     jmp 0x10136b
0010131e  c745fc01000000                 mov dword ptr [ebp - 4], 1
00101325  e941000000                     jmp 0x10136b
0010132a  c745fc00000000                 mov dword ptr [ebp - 4], 0
00101331  e935000000                     jmp 0x10136b
00101336  e930000000                     jmp 0x10136b
0010133b  837df806                       cmp dword ptr [ebp - 8], 6
0010133f  0f87e5ffffff                   ja 0x10132a
00101345  8b45f8                         mov eax, dword ptr [ebp - 8]
00101348  ff24854f131000                 jmp dword ptr [eax*4 + 0x10134f]
0010136b  8b45fc                         mov eax, dword ptr [ebp - 4]
0010136e  e900000000                     jmp 0x101373
00101373  5f                             pop edi
00101374  5e                             pop esi
00101375  5b                             pop ebx
00101376  c9                             leave 
00101377  c20400                         ret 4
0010137a  55                             push ebp
0010137b  8bec                           mov ebp, esp
0010137d  53                             push ebx
0010137e  56                             push esi
0010137f  57                             push edi
00101380  837d0c00                       cmp dword ptr [ebp + 0xc], 0
00101384  0f851b000000                   jne 0x1013a5
0010138a  837d0800                       cmp dword ptr [ebp + 8], 0
0010138e  0f8511000000                   jne 0x1013a5
00101394  33c0                           xor eax, eax
00101396  ba10000000                     mov edx, 0x10
0010139b  e925000000                     jmp 0x1013c5
001013a0  e920000000                     jmp 0x1013c5
001013a5  8b4508                         mov eax, dword ptr [ebp + 8]
001013a8  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
001013ab  51                             push ecx
001013ac  50                             push eax
001013ad  e880000000                     call 0x101432
001013b2  8ac8                           mov cl, al
001013b4  b801000000                     mov eax, 1
001013b9  33d2                           xor edx, edx
001013bb  e8c0f2ffff                     call 0x100680
001013c0  e900000000                     jmp 0x1013c5
001013c5  5f                             pop edi
001013c6  5e                             pop esi
001013c7  5b                             pop ebx
001013c8  c9                             leave 
001013c9  c20800                         ret 8
001013cc  55                             push ebp
001013cd  8bec                           mov ebp, esp
001013cf  83ec08                         sub esp, 8
001013d2  53                             push ebx
001013d3  56                             push esi
001013d4  57                             push edi
001013d5  c745f8ffffff00                 mov dword ptr [ebp - 8], 0xffffff
001013dc  c745fc00000000                 mov dword ptr [ebp - 4], 0
001013e3  837d0c10                       cmp dword ptr [ebp + 0xc], 0x10
001013e7  0f8518000000                   jne 0x101405
001013ed  837d0800                       cmp dword ptr [ebp + 8], 0
001013f1  0f850e000000                   jne 0x101405
001013f7  33c0                           xor eax, eax
001013f9  33d2                           xor edx, edx
001013fb  e92b000000                     jmp 0x10142b
00101400  e926000000                     jmp 0x10142b
00101405  8b4508                         mov eax, dword ptr [ebp + 8]
00101408  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
0010140b  51                             push ecx
0010140c  50                             push eax
0010140d  e820000000                     call 0x101432
00101412  8ac8                           mov cl, al
00101414  8b45f8                         mov eax, dword ptr [ebp - 8]
00101417  8b55fc                         mov edx, dword ptr [ebp - 4]
0010141a  e861f2ffff                     call 0x100680
0010141f  8bca                           mov ecx, edx
00101421  83e10f                         and ecx, 0xf
00101424  8bd1                           mov edx, ecx
00101426  e900000000                     jmp 0x10142b
0010142b  5f                             pop edi
0010142c  5e                             pop esi
0010142d  5b                             pop ebx
0010142e  c9                             leave 
0010142f  c20800                         ret 8
00101432  55                             push ebp
00101433  8bec                           mov ebp, esp
00101435  83ec04                         sub esp, 4
00101438  53                             push ebx
00101439  56                             push esi
0010143a  57                             push edi
0010143b  c745fc00000000                 mov dword ptr [ebp - 4], 0
00101442  e917000000                     jmp 0x10145e
00101447  8345fc08                       add dword ptr [ebp - 4], 8
0010144b  8b4508                         mov eax, dword ptr [ebp + 8]
0010144e  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
00101451  0facc808                       shrd eax, ecx, 8
00101455  c1e908                         shr ecx, 8
00101458  894508                         mov dword ptr [ebp + 8], eax
0010145b  894d0c                         mov dword ptr [ebp + 0xc], ecx
0010145e  f6450c00                       test byte ptr [ebp + 0xc], 0
00101462  0f850f000000                   jne 0x101477
00101468  807d0800                       cmp byte ptr [ebp + 8], 0
0010146c  0f8505000000                   jne 0x101477
00101472  e9d0ffffff                     jmp 0x101447
00101477  8b4508                         mov eax, dword ptr [ebp + 8]
0010147a  25ff000000                     and eax, 0xff
0010147f  0fbe8020001000                 movsx eax, byte ptr [eax + 0x100020]
00101486  0345fc                         add eax, dword ptr [ebp - 4]
00101489  e900000000                     jmp 0x10148e
0010148e  5f                             pop edi
0010148f  5e                             pop esi
00101490  5b                             pop ebx
00101491  c9                             leave 
00101492  c20800                         ret 8
00101495  55                             push ebp
00101496  8bec                           mov ebp, esp
00101498  83ec04                         sub esp, 4
0010149b  53                             push ebx
0010149c  56                             push esi
0010149d  57                             push edi
0010149e  c745fc38000000                 mov dword ptr [ebp - 4], 0x38
001014a5  e917000000                     jmp 0x1014c1
001014aa  836dfc08                       sub dword ptr [ebp - 4], 8
001014ae  8b4508                         mov eax, dword ptr [ebp + 8]
001014b1  8b4d0c                         mov ecx, dword ptr [ebp + 0xc]
001014b4  0fa4c108                       shld ecx, eax, 8
001014b8  c1e008                         shl eax, 8
001014bb  894508                         mov dword ptr [ebp + 8], eax
001014be  894d0c                         mov dword ptr [ebp + 0xc], ecx
001014c1  f6450fff                       test byte ptr [ebp + 0xf], 0xff
001014c5  0f850f000000                   jne 0x1014da
001014cb  f6450800                       test byte ptr [ebp + 8], 0
001014cf  0f8505000000                   jne 0x1014da
001014d5  e9d0ffffff                     jmp 0x1014aa
001014da  b138                           mov cl, 0x38
001014dc  8b4508                         mov eax, dword ptr [ebp + 8]
001014df  8b550c                         mov edx, dword ptr [ebp + 0xc]
001014e2  e8b9f1ffff                     call 0x1006a0
001014e7  0fbe8020011000                 movsx eax, byte ptr [eax + 0x100120]
001014ee  0345fc                         add eax, dword ptr [ebp - 4]
001014f1  e900000000                     jmp 0x1014f6
001014f6  5f                             pop edi
001014f7  5e                             pop esi
001014f8  5b                             pop ebx
001014f9  c9                             leave 
001014fa  c20800                         ret 8
001014fd  55                             push ebp
001014fe  8bec                           mov ebp, esp
00101500  83ec14                         sub esp, 0x14
00101503  53                             push ebx
00101504  56                             push esi
00101505  57                             push edi
00101506  9c                             pushfd 
00101507  fa                             cli 
00101508  0f20c0                         mov eax, cr0
0010150b  8945fc                         mov dword ptr [ebp - 4], eax
0010150e  25ffffffdf                     and eax, 0xdfffffff
00101513  0d00000040                     or eax, 0x40000000
00101518  0f22c0                         mov cr0, eax
0010151b  0f09                           wbinvd 
0010151d  0f20e0                         mov eax, cr4
00101520  8945f4                         mov dword ptr [ebp - 0xc], eax
00101523  257fffffff                     and eax, 0xffffff7f
00101528  0f22e0                         mov cr4, eax
0010152b  0f20d8                         mov eax, cr3
0010152e  0f22d8                         mov cr3, eax
00101531  b9ff020000                     mov ecx, 0x2ff
00101536  e8e3000000                     call 0x10161e
0010153b  8945ec                         mov dword ptr [ebp - 0x14], eax
0010153e  8955f0                         mov dword ptr [ebp - 0x10], edx
00101541  8165ecfff7ffff                 and dword ptr [ebp - 0x14], 0xfffff7ff
00101548  8b45ec                         mov eax, dword ptr [ebp - 0x14]
0010154b  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
0010154e  51                             push ecx
0010154f  50                             push eax
00101550  68ff020000                     push 0x2ff
00101555  e8c7000000                     call 0x101621
0010155a  c745f800000000                 mov dword ptr [ebp - 8], 0
00101561  e903000000                     jmp 0x101569
00101566  ff45f8                         inc dword ptr [ebp - 8]
00101569  8b4508                         mov eax, dword ptr [ebp + 8]
0010156c  8b4df8                         mov ecx, dword ptr [ebp - 8]
0010156f  394828                         cmp dword ptr [eax + 0x28], ecx
00101572  0f8652000000                   jbe 0x1015ca
00101578  8b4508                         mov eax, dword ptr [ebp + 8]
0010157b  8b401c                         mov eax, dword ptr [eax + 0x1c]
0010157e  8b4df8                         mov ecx, dword ptr [ebp - 8]
00101581  c1e104                         shl ecx, 4
00101584  03c1                           add eax, ecx
00101586  8b08                           mov ecx, dword ptr [eax]
00101588  8b4004                         mov eax, dword ptr [eax + 4]
0010158b  50                             push eax
0010158c  51                             push ecx
0010158d  8b45f8                         mov eax, dword ptr [ebp - 8]
00101590  03c0                           add eax, eax
00101592  0500020000                     add eax, 0x200
00101597  50                             push eax
00101598  e884000000                     call 0x101621
0010159d  8b4508                         mov eax, dword ptr [ebp + 8]
001015a0  8b401c                         mov eax, dword ptr [eax + 0x1c]
001015a3  8b4df8                         mov ecx, dword ptr [ebp - 8]
001015a6  c1e104                         shl ecx, 4
001015a9  03c1                           add eax, ecx
001015ab  83c008                         add eax, 8
001015ae  8b08                           mov ecx, dword ptr [eax]
001015b0  8b4004                         mov eax, dword ptr [eax + 4]
001015b3  50                             push eax
001015b4  51                             push ecx
001015b5  8b45f8                         mov eax, dword ptr [ebp - 8]
001015b8  03c0                           add eax, eax
001015ba  0501020000                     add eax, 0x201
001015bf  50                             push eax
001015c0  e85c000000                     call 0x101621
001015c5  e99cffffff                     jmp 0x101566
001015ca  0f09                           wbinvd 
001015cc  0f20d8                         mov eax, cr3
001015cf  0f22d8                         mov cr3, eax
001015d2  8b45ec                         mov eax, dword ptr [ebp - 0x14]
001015d5  0d00080000                     or eax, 0x800
001015da  8945ec                         mov dword ptr [ebp - 0x14], eax
001015dd  8b45ec                         mov eax, dword ptr [ebp - 0x14]
001015e0  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
001015e3  51                             push ecx
001015e4  50                             push eax
001015e5  68ff020000                     push 0x2ff
001015ea  e832000000                     call 0x101621
001015ef  8b45f4                         mov eax, dword ptr [ebp - 0xc]
001015f2  0f22e0                         mov cr4, eax
001015f5  8b45fc                         mov eax, dword ptr [ebp - 4]
001015f8  0f22c0                         mov cr0, eax
001015fb  9d                             popfd 
001015fc  33c0                           xor eax, eax
001015fe  e900000000                     jmp 0x101603
00101603  5f                             pop edi
00101604  5e                             pop esi
00101605  5b                             pop ebx
00101606  c9                             leave 
00101607  c20400                         ret 4
0010160c  83f801                         cmp eax, 1
0010160f  0f8457ee0f00                   je 0x20046c
00101615  f8                             clc 
00101616  c3                             ret 
00101617  b800010000                     mov eax, 0x100
0010161c  f8                             clc 
0010161d  c3                             ret 
0010161e  0f32                           rdmsr 
00101620  c3                             ret 
00101621  8b4c2404                       mov ecx, dword ptr [esp + 4]
00101625  8b442408                       mov eax, dword ptr [esp + 8]
00101629  8b54240c                       mov edx, dword ptr [esp + 0xc]
0010162d  0f30                           wrmsr 
0010162f  c20c00                         ret 0xc
00101632  53                             push ebx
00101633  0fa2                           cpuid 
00101635  83f803                         cmp eax, 3
00101638  7f20                           jg 0x10165a
0010163a  b801000000                     mov eax, 1
0010163f  0fa2                           cpuid 
00101641  8bd8                           mov ebx, eax
00101643  25f0000000                     and eax, 0xf0
00101648  c1e004                         shl eax, 4
0010164b  8ac3                           mov al, bl
0010164d  250f0f0000                     and eax, 0xf0f
00101652  81e300070000                   and ebx, 0x700
00101658  eb04                           jmp 0x10165e
0010165a  b705                           mov bh, 5
0010165c  33c0                           xor eax, eax
0010165e  8b4c2408                       mov ecx, dword ptr [esp + 8]
00101662  668901                         mov word ptr [ecx], ax
00101665  0fb6c7                         movzx eax, bh
00101668  5b                             pop ebx
00101669  c20400                         ret 4
00200000  55                             push ebp
00200001  8bec                           mov ebp, esp
00200003  81ec80000000                   sub esp, 0x80
00200009  53                             push ebx
0020000a  56                             push esi
0020000b  57                             push edi
0020000c  c645c401                       mov byte ptr [ebp - 0x3c], 1
00200010  6a30                           push 0x30
00200012  6a00                           push 0
00200014  8d4594                         lea eax, [ebp - 0x6c]
00200017  50                             push eax
00200018  e87304f0ff                     call 0x100490
0020001d  83c40c                         add esp, 0xc
00200020  c74594010000c0                 mov dword ptr [ebp - 0x6c], 0xc0000001
00200027  b9fe000000                     mov ecx, 0xfe
0020002c  e8ed15f0ff                     call 0x10161e
00200031  b900001000                     mov ecx, 0x100000
00200036  83c108                         add ecx, 8
00200039  8901                           mov dword ptr [ecx], eax
0020003b  895104                         mov dword ptr [ecx + 4], edx
0020003e  b9ff020000                     mov ecx, 0x2ff
00200043  e8d615f0ff                     call 0x10161e
00200048  a300001000                     mov dword ptr [0x100000], eax
0020004d  891504001000                   mov dword ptr [0x100004], edx
00200053  c6051000100007                 mov byte ptr [0x100010], 7
0020005a  a100001000                     mov eax, dword ptr [0x100000]
0020005f  c1e80b                         shr eax, 0xb
00200062  a801                           test al, 1
00200064  0f840d000000                   je 0x200077
0020006a  803d0800100000                 cmp byte ptr [0x100008], 0
00200071  0f8509000000                   jne 0x200080
00200077  c645c400                       mov byte ptr [ebp - 0x3c], 0
0020007b  e94e000000                     jmp 0x2000ce
00200080  c6051300100000                 mov byte ptr [0x100013], 0
00200087  33c0                           xor eax, eax
00200089  a008001000                     mov al, byte ptr [0x100008]
0020008e  83c004                         add eax, 4
00200091  a214001000                     mov byte ptr [0x100014], al
00200096  6a00                           push 0
00200098  33c0                           xor eax, eax
0020009a  a014001000                     mov al, byte ptr [0x100014]
0020009f  8d0440                         lea eax, [eax + eax*2]
002000a2  c1e003                         shl eax, 3
002000a5  50                             push eax
002000a6  e88501f0ff                     call 0x100230
002000ab  a318001000                     mov dword ptr [0x100018], eax
002000b0  33c0                           xor eax, eax
002000b2  a014001000                     mov al, byte ptr [0x100014]
002000b7  8d0440                         lea eax, [eax + eax*2]
002000ba  c1e003                         shl eax, 3
002000bd  50                             push eax
002000be  6a00                           push 0
002000c0  a118001000                     mov eax, dword ptr [0x100018]
002000c5  50                             push eax
002000c6  e8c503f0ff                     call 0x100490
002000cb  83c40c                         add esp, 0xc
002000ce  8d4580                         lea eax, [ebp - 0x80]
002000d1  50                             push eax
002000d2  e85b15f0ff                     call 0x101632
002000d7  8945fc                         mov dword ptr [ebp - 4], eax
002000da  837dfc06                       cmp dword ptr [ebp - 4], 6
002000de  0f8553000000                   jne 0x200137
002000e4  8b4580                         mov eax, dword ptr [ebp - 0x80]
002000e7  25ffff0000                     and eax, 0xffff
002000ec  3d01010000                     cmp eax, 0x101
002000f1  0f8439000000                   je 0x200130
002000f7  8b4580                         mov eax, dword ptr [ebp - 0x80]
002000fa  25ffff0000                     and eax, 0xffff
002000ff  3d02010000                     cmp eax, 0x102
00200104  0f8426000000                   je 0x200130
0020010a  8b4580                         mov eax, dword ptr [ebp - 0x80]
0020010d  25ffff0000                     and eax, 0xffff
00200112  3d06010000                     cmp eax, 0x106
00200117  0f8413000000                   je 0x200130
0020011d  8b4580                         mov eax, dword ptr [ebp - 0x80]
00200120  25ffff0000                     and eax, 0xffff
00200125  3d07010000                     cmp eax, 0x107
0020012a  0f8507000000                   jne 0x200137
00200130  c6051200100001                 mov byte ptr [0x100012], 1
00200137  833d1800100000                 cmp dword ptr [0x100018], 0
0020013e  0f8509000000                   jne 0x20014d
00200144  c645c400                       mov byte ptr [ebp - 0x3c], 0
00200148  e985000000                     jmp 0x2001d2
0020014d  b9fe000000                     mov ecx, 0xfe
00200152  e8c714f0ff                     call 0x10161e
00200157  894584                         mov dword ptr [ebp - 0x7c], eax
0020015a  895588                         mov dword ptr [ebp - 0x78], edx
0020015d  8b4584                         mov eax, dword ptr [ebp - 0x7c]
00200160  c1e80a                         shr eax, 0xa
00200163  a801                           test al, 1
00200165  0f8416000000                   je 0x200181
0020016b  33c0                           xor eax, eax
0020016d  a020021000                     mov al, byte ptr [0x100220]
00200172  85c0                           test eax, eax
00200174  0f8507000000                   jne 0x200181
0020017a  816584fffbffff                 and dword ptr [ebp - 0x7c], 0xfffffbff
00200181  b9ff020000                     mov ecx, 0x2ff
00200186  e89314f0ff                     call 0x10161e
0020018b  8945d0                         mov dword ptr [ebp - 0x30], eax
0020018e  8955d4                         mov dword ptr [ebp - 0x2c], edx
00200191  8b45d0                         mov eax, dword ptr [ebp - 0x30]
00200194  8b4dd4                         mov ecx, dword ptr [ebp - 0x2c]
00200197  390d04001000                   cmp dword ptr [0x100004], ecx
0020019d  0f852b000000                   jne 0x2001ce
002001a3  390500001000                   cmp dword ptr [0x100000], eax
002001a9  0f851f000000                   jne 0x2001ce
002001af  b800001000                     mov eax, 0x100000
002001b4  83c008                         add eax, 8
002001b7  8b4d84                         mov ecx, dword ptr [ebp - 0x7c]
002001ba  8b5588                         mov edx, dword ptr [ebp - 0x78]
002001bd  395004                         cmp dword ptr [eax + 4], edx
002001c0  0f8508000000                   jne 0x2001ce
002001c6  3908                           cmp dword ptr [eax], ecx
002001c8  0f8404000000                   je 0x2001d2
002001ce  c645c400                       mov byte ptr [ebp - 0x3c], 0
002001d2  c7459400000000                 mov dword ptr [ebp - 0x6c], 0
002001d9  33c0                           xor eax, eax
002001db  8a45c4                         mov al, byte ptr [ebp - 0x3c]
002001de  85c0                           test eax, eax
002001e0  0f8435020000                   je 0x20041b
002001e6  c745e000000000                 mov dword ptr [ebp - 0x20], 0
002001ed  e903000000                     jmp 0x2001f5
002001f2  ff45e0                         inc dword ptr [ebp - 0x20]
002001f5  8b4584                         mov eax, dword ptr [ebp - 0x7c]
002001f8  25ff000000                     and eax, 0xff
002001fd  3b45e0                         cmp eax, dword ptr [ebp - 0x20]
00200200  0f8617010000                   jbe 0x20031d
00200206  8b45e0                         mov eax, dword ptr [ebp - 0x20]
00200209  8d0c4500020000                 lea ecx, [eax*2 + 0x200]
00200210  e80914f0ff                     call 0x10161e
00200215  89458c                         mov dword ptr [ebp - 0x74], eax
00200218  895590                         mov dword ptr [ebp - 0x70], edx
0020021b  8b45e0                         mov eax, dword ptr [ebp - 0x20]
0020021e  8d0c4501020000                 lea ecx, [eax*2 + 0x201]
00200225  e8f413f0ff                     call 0x10161e
0020022a  8945c8                         mov dword ptr [ebp - 0x38], eax
0020022d  8955cc                         mov dword ptr [ebp - 0x34], edx
00200230  8b45c8                         mov eax, dword ptr [ebp - 0x38]
00200233  8b4dcc                         mov ecx, dword ptr [ebp - 0x34]
00200236  2500f0ffff                     and eax, 0xfffff000
0020023b  83e10f                         and ecx, 0xf
0020023e  8945f4                         mov dword ptr [ebp - 0xc], eax
00200241  894df8                         mov dword ptr [ebp - 8], ecx
00200244  8b458c                         mov eax, dword ptr [ebp - 0x74]
00200247  8b4d90                         mov ecx, dword ptr [ebp - 0x70]
0020024a  2500f0ffff                     and eax, 0xfffff000
0020024f  83e10f                         and ecx, 0xf
00200252  8945e4                         mov dword ptr [ebp - 0x1c], eax
00200255  894de8                         mov dword ptr [ebp - 0x18], ecx
00200258  8b45c8                         mov eax, dword ptr [ebp - 0x38]
0020025b  c1e80b                         shr eax, 0xb
0020025e  a801                           test al, 1
00200260  0f84b2000000                   je 0x200318
00200266  8b45f4                         mov eax, dword ptr [ebp - 0xc]
00200269  8b4df8                         mov ecx, dword ptr [ebp - 8]
0020026c  51                             push ecx
0020026d  50                             push eax
0020026e  e80711f0ff                     call 0x10137a
00200273  8945ec                         mov dword ptr [ebp - 0x14], eax
00200276  8955f0                         mov dword ptr [ebp - 0x10], edx
00200279  8b45ec                         mov eax, dword ptr [ebp - 0x14]
0020027c  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
0020027f  0345f4                         add eax, dword ptr [ebp - 0xc]
00200282  134df8                         adc ecx, dword ptr [ebp - 8]
00200285  f7c1efffffff                   test ecx, 0xffffffef
0020028b  0f8508000000                   jne 0x200299
00200291  85c0                           test eax, eax
00200293  0f8404000000                   je 0x20029d
00200299  c645c400                       mov byte ptr [ebp - 0x3c], 0
0020029d  807d8c00                       cmp byte ptr [ebp - 0x74], 0
002002a1  0f8505000000                   jne 0x2002ac
002002a7  e946ffffff                     jmp 0x2001f2
002002ac  8b45f4                         mov eax, dword ptr [ebp - 0xc]
002002af  8b4df8                         mov ecx, dword ptr [ebp - 8]
002002b2  2145e4                         and dword ptr [ebp - 0x1c], eax
002002b5  214de8                         and dword ptr [ebp - 0x18], ecx
002002b8  8b458c                         mov eax, dword ptr [ebp - 0x74]
002002bb  25ff000000                     and eax, 0xff
002002c0  50                             push eax
002002c1  8b45ec                         mov eax, dword ptr [ebp - 0x14]
002002c4  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
002002c7  0345e4                         add eax, dword ptr [ebp - 0x1c]
002002ca  134de8                         adc ecx, dword ptr [ebp - 0x18]
002002cd  83e801                         sub eax, 1
002002d0  83d900                         sbb ecx, 0
002002d3  51                             push ecx
002002d4  50                             push eax
002002d5  8b45e4                         mov eax, dword ptr [ebp - 0x1c]
002002d8  8b4de8                         mov ecx, dword ptr [ebp - 0x18]
002002db  51                             push ecx
002002dc  50                             push eax
002002dd  8d4594                         lea eax, [ebp - 0x6c]
002002e0  50                             push eax
002002e1  e86e06f0ff                     call 0x100954
002002e6  807d8c06                       cmp byte ptr [ebp - 0x74], 6
002002ea  0f8507000000                   jne 0x2002f7
002002f0  c6051000100006                 mov byte ptr [0x100010], 6
002002f7  33c0                           xor eax, eax
002002f9  a010001000                     mov al, byte ptr [0x100010]
002002fe  83f807                         cmp eax, 7
00200301  0f8511000000                   jne 0x200318
00200307  807d8c04                       cmp byte ptr [ebp - 0x74], 4
0020030b  0f8507000000                   jne 0x200318
00200311  c6051000100004                 mov byte ptr [0x100010], 4
00200318  e9d5feffff                     jmp 0x2001f2
0020031d  6a07                           push 7
0020031f  6a01                           push 1
00200321  8d45d8                         lea eax, [ebp - 0x28]
00200324  50                             push eax
00200325  e86601f0ff                     call 0x100490
0020032a  83c40c                         add esp, 0xc
0020032d  c745e000000000                 mov dword ptr [ebp - 0x20], 0
00200334  e903000000                     jmp 0x20033c
00200339  ff45e0                         inc dword ptr [ebp - 0x20]
0020033c  8b4584                         mov eax, dword ptr [ebp - 0x7c]
0020033f  25ff000000                     and eax, 0xff
00200344  3b45e0                         cmp eax, dword ptr [ebp - 0x20]
00200347  0f86b7000000                   jbe 0x200404
0020034d  8b45e0                         mov eax, dword ptr [ebp - 0x20]
00200350  8d0c4500020000                 lea ecx, [eax*2 + 0x200]
00200357  e8c212f0ff                     call 0x10161e
0020035c  89458c                         mov dword ptr [ebp - 0x74], eax
0020035f  895590                         mov dword ptr [ebp - 0x70], edx
00200362  8b45e0                         mov eax, dword ptr [ebp - 0x20]
00200365  8d0c4501020000                 lea ecx, [eax*2 + 0x201]
0020036c  e8ad12f0ff                     call 0x10161e
00200371  8945c8                         mov dword ptr [ebp - 0x38], eax
00200374  8955cc                         mov dword ptr [ebp - 0x34], edx
00200377  8b45c8                         mov eax, dword ptr [ebp - 0x38]
0020037a  8b4dcc                         mov ecx, dword ptr [ebp - 0x34]
0020037d  2500f0ffff                     and eax, 0xfffff000
00200382  83e10f                         and ecx, 0xf
00200385  8945f4                         mov dword ptr [ebp - 0xc], eax
00200388  894df8                         mov dword ptr [ebp - 8], ecx
0020038b  8b458c                         mov eax, dword ptr [ebp - 0x74]
0020038e  8b4d90                         mov ecx, dword ptr [ebp - 0x70]
00200391  2500f0ffff                     and eax, 0xfffff000
00200396  83e10f                         and ecx, 0xf
00200399  8945e4                         mov dword ptr [ebp - 0x1c], eax
0020039c  894de8                         mov dword ptr [ebp - 0x18], ecx
0020039f  8b45c8                         mov eax, dword ptr [ebp - 0x38]
002003a2  c1e80b                         shr eax, 0xb
002003a5  a801                           test al, 1
002003a7  0f8452000000                   je 0x2003ff
002003ad  807d8c00                       cmp byte ptr [ebp - 0x74], 0
002003b1  0f8548000000                   jne 0x2003ff
002003b7  8b45f4                         mov eax, dword ptr [ebp - 0xc]
002003ba  8b4df8                         mov ecx, dword ptr [ebp - 8]
002003bd  2145e4                         and dword ptr [ebp - 0x1c], eax
002003c0  214de8                         and dword ptr [ebp - 0x18], ecx
002003c3  8b45f4                         mov eax, dword ptr [ebp - 0xc]
002003c6  8b4df8                         mov ecx, dword ptr [ebp - 8]
002003c9  51                             push ecx
002003ca  50                             push eax
002003cb  e8aa0ff0ff                     call 0x10137a
002003d0  8945ec                         mov dword ptr [ebp - 0x14], eax
002003d3  8955f0                         mov dword ptr [ebp - 0x10], edx
002003d6  8d45d8                         lea eax, [ebp - 0x28]
002003d9  50                             push eax
002003da  8b45ec                         mov eax, dword ptr [ebp - 0x14]
002003dd  8b4df0                         mov ecx, dword ptr [ebp - 0x10]
002003e0  0345e4                         add eax, dword ptr [ebp - 0x1c]
002003e3  134de8                         adc ecx, dword ptr [ebp - 0x18]
002003e6  83e801                         sub eax, 1
002003e9  83d900                         sbb ecx, 0
002003ec  51                             push ecx
002003ed  50                             push eax
002003ee  8b45e4                         mov eax, dword ptr [ebp - 0x1c]
002003f1  8b4de8                         mov ecx, dword ptr [ebp - 0x18]
002003f4  51                             push ecx
002003f5  50                             push eax
002003f6  8d4594                         lea eax, [ebp - 0x6c]
002003f9  50                             push eax
002003fa  e82103f0ff                     call 0x100720
002003ff  e935ffffff                     jmp 0x200339
00200404  33c0                           xor eax, eax
00200406  a010001000                     mov al, byte ptr [0x100010]
0020040b  83f807                         cmp eax, 7
0020040e  0f8507000000                   jne 0x20041b
00200414  c6051000100006                 mov byte ptr [0x100010], 6
0020041b  837d9400                       cmp dword ptr [ebp - 0x6c], 0
0020041f  0f8d04000000                   jge 0x200429
00200425  c645c400                       mov byte ptr [ebp - 0x3c], 0
00200429  33c0                           xor eax, eax
0020042b  8a45c4                         mov al, byte ptr [ebp - 0x3c]
0020042e  85c0                           test eax, eax
00200430  0f8529000000                   jne 0x20045f
00200436  833d1800100000                 cmp dword ptr [0x100018], 0
0020043d  0f8417000000                   je 0x20045a
00200443  6a00                           push 0
00200445  a118001000                     mov eax, dword ptr [0x100018]
0020044a  50                             push eax
0020044b  e810feefff                     call 0x100260
00200450  c7051800100000000000           mov dword ptr [0x100018], 0
0020045a  e907000000                     jmp 0x200466
0020045f  c6051100100001                 mov byte ptr [0x100011], 1
00200466  5f                             pop edi
00200467  5e                             pop esi
00200468  5b                             pop ebx
00200469  c9                             leave 
0020046a  c3                             ret 
0020046c  9c                             pushfd 
0020046d  58                             pop eax
0020046e  8bc8                           mov ecx, eax
00200470  3500002000                     xor eax, 0x200000
00200475  50                             push eax
00200476  9d                             popfd 
00200477  9c                             pushfd 
00200478  58                             pop eax
00200479  33c8                           xor ecx, eax
0020047b  7447                           je 0x2004c4
0020047d  33c0                           xor eax, eax
0020047f  0fa2                           cpuid 
00200481  81fb47656e75                   cmp ebx, 0x756e6547
00200487  7517                           jne 0x2004a0
00200489  81f96e74656c                   cmp ecx, 0x6c65746e
0020048f  750f                           jne 0x2004a0
00200491  81fa696e6549                   cmp edx, 0x49656e69
00200497  7507                           jne 0x2004a0
00200499  c6051c07100001                 mov byte ptr [0x10071c], 1
002004a0  b801000000                     mov eax, 1
002004a5  0fa2                           cpuid 
002004a7  8bd2                           mov edx, edx
002004a9  891518071000                   mov dword ptr [0x100718], edx
002004af  81e220100000                   and edx, 0x1020
002004b5  81fa20100000                   cmp edx, 0x1020
002004bb  7507                           jne 0x2004c4
002004bd  e83efbffff                     call 0x200000
002004c2  f8                             clc 
002004c3  c3                             ret 
002004c4  f9                             stc 
002004c5  ebfc                           jmp 0x2004c3
