; Ghidra listing for HorseHook.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_RICH_HEADER 
; undefined 16 bytes at 100000c8
100000d8  IMAGE_NT_HEADERS32 
100001d0  IMAGE_SECTION_HEADER 
100001f8  IMAGE_SECTION_HEADER 
10000220  IMAGE_SECTION_HEADER 
10000248  IMAGE_SECTION_HEADER 
10000270  IMAGE_SECTION_HEADER 
; undefined 3432 bytes at 10000298

; ==== FUNCTION CbtFunc entry=10001000 sig=undefined __stdcall CbtFunc(int param_1, HWND param_2, LPARAM param_3)
10001000  56                   PUSH ESI
10001001  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001005  57                   PUSH EDI
10001006  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
1000100a  83ff05               CMP EDI,0x5
1000100d  7519                 JNZ 0x10001028
1000100f  a100600010           MOV EAX,[0x10006000]
10001014  3bc6                 CMP EAX,ESI
10001016  7410                 JZ 0x10001028
10001018  6a00                 PUSH 0x0
1000101a  6a00                 PUSH 0x0
1000101c  68e9070000           PUSH 0x7e9
10001021  50                   PUSH EAX
10001022  ff15bc400010         CALL dword ptr [0x100040bc]
10001028  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000102c  8b0d60530010         MOV ECX,dword ptr [0x10005360]
10001032  50                   PUSH EAX
10001033  56                   PUSH ESI
10001034  57                   PUSH EDI
10001035  51                   PUSH ECX
10001036  ff15b4400010         CALL dword ptr [0x100040b4]
1000103c  5f                   POP EDI
1000103d  5e                   POP ESI
1000103e  c20c00               RET 0xc
; undefined 15 bytes at 10001041

; ==== FUNCTION UnhookHorse entry=10001050 sig=undefined __stdcall UnhookHorse(void)
10001050  a100600010           MOV EAX,[0x10006000]
10001055  85c0                 TEST EAX,EAX
10001057  740c                 JZ 0x10001065
10001059  a160530010           MOV EAX,[0x10005360]
1000105e  50                   PUSH EAX
1000105f  ff15b8400010         CALL dword ptr [0x100040b8]
10001065  c7050060001000000000 MOV dword ptr [0x10006000],0x0
1000106f  c3                   RET

; ==== FUNCTION HookHorse entry=10001070 sig=undefined __stdcall HookHorse(int param_1)
10001070  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001074  8b0d00600010         MOV ECX,dword ptr [0x10006000]
1000107a  3bc8                 CMP ECX,EAX
1000107c  741f                 JZ 0x1000109d
1000107e  a300600010           MOV [0x10006000],EAX
10001083  a170550010           MOV EAX,[0x10005570]
10001088  6a00                 PUSH 0x0
1000108a  50                   PUSH EAX
1000108b  6800100010           PUSH 0x10001000
10001090  6a05                 PUSH 0x5
10001092  ff15b0400010         CALL dword ptr [0x100040b0]
10001098  a360530010           MOV [0x10005360],EAX
1000109d  c20400               RET 0x4

; ==== FUNCTION FUN_100010a0 entry=100010a0 sig=undefined4 __stdcall FUN_100010a0(undefined4 param_1)
100010a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100010a4  a370550010           MOV [0x10005570],EAX
100010a9  b801000000           MOV EAX,0x1
100010ae  c20c00               RET 0xc
; undefined 15 bytes at 100010b1

; ==== FUNCTION FUN_100010c0 entry=100010c0 sig=undefined4 __stdcall FUN_100010c0(undefined4 param_1, int param_2)
100010c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100010c4  83f801               CMP EAX,0x1
100010c7  0f8588000000         JNZ 0x10001155
100010cd  ff1514400010         CALL dword ptr [0x10004014]
100010d3  6a01                 PUSH 0x1
100010d5  a384530010           MOV [0x10005384],EAX
100010da  e8150a0000           CALL 0x10001af4
100010df  85c0                 TEST EAX,EAX
100010e1  59                   POP ECX
100010e2  743c                 JZ 0x10001120
100010e4  a184530010           MOV EAX,[0x10005384]
100010e9  33c9                 XOR ECX,ECX
100010eb  8a0d85530010         MOV CL,byte ptr [0x10005385]
100010f1  25ff000000           AND EAX,0xff
100010f6  c12d8453001010       SHR dword ptr [0x10005384],0x10
100010fd  a38c530010           MOV [0x1000538c],EAX
10001102  890d90530010         MOV dword ptr [0x10005390],ECX
10001108  c1e008               SHL EAX,0x8
1000110b  03c1                 ADD EAX,ECX
1000110d  a388530010           MOV [0x10005388],EAX
10001112  e870020000           CALL 0x10001387
10001117  85c0                 TEST EAX,EAX
10001119  7509                 JNZ 0x10001124
1000111b  e8100a0000           CALL 0x10001b30
10001120  33c0                 XOR EAX,EAX
10001122  eb72                 JMP 0x10001196
10001124  ff1510400010         CALL dword ptr [0x10004010]
1000112a  a3d8580010           MOV [0x100058d8],EAX
1000112f  e88e080000           CALL 0x100019c2
10001134  a370530010           MOV [0x10005370],EAX
10001139  e86e030000           CALL 0x100014ac
1000113e  e832060000           CALL 0x10001775
10001143  e874050000           CALL 0x100016bc
10001148  e81c010000           CALL 0x10001269
1000114d  ff056c530010         INC dword ptr [0x1000536c]
10001153  eb3e                 JMP 0x10001193
10001155  33c9                 XOR ECX,ECX
10001157  3bc1                 CMP EAX,ECX
10001159  752c                 JNZ 0x10001187
1000115b  390d6c530010         CMP dword ptr [0x1000536c],ECX
10001161  7ebd                 JLE 0x10001120
10001163  ff0d6c530010         DEC dword ptr [0x1000536c]
10001169  390dbc530010         CMP dword ptr [0x100053bc],ECX
1000116f  7505                 JNZ 0x10001176
10001171  e831010000           CALL 0x100012a7
10001176  e8ed040000           CALL 0x10001668
1000117b  e85b020000           CALL 0x100013db
10001180  e8ab090000           CALL 0x10001b30
10001185  eb0c                 JMP 0x10001193
10001187  83f803               CMP EAX,0x3
1000118a  7507                 JNZ 0x10001193
1000118c  51                   PUSH ECX
1000118d  e87a020000           CALL 0x1000140c
10001192  59                   POP ECX
10001193  6a01                 PUSH 0x1
10001195  58                   POP EAX
10001196  c20c00               RET 0xc

; ==== FUNCTION entry entry=10001199 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10001199  55                   PUSH EBP
1000119a  8bec                 MOV EBP,ESP
1000119c  53                   PUSH EBX
1000119d  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
100011a0  56                   PUSH ESI
100011a1  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100011a4  57                   PUSH EDI
100011a5  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
100011a8  85f6                 TEST ESI,ESI
100011aa  7509                 JNZ 0x100011b5
100011ac  833d6c53001000       CMP dword ptr [0x1000536c],0x0
100011b3  eb26                 JMP 0x100011db
100011b5  83fe01               CMP ESI,0x1
100011b8  7405                 JZ 0x100011bf
100011ba  83fe02               CMP ESI,0x2
100011bd  7522                 JNZ 0x100011e1
100011bf  a1dc580010           MOV EAX,[0x100058dc]
100011c4  85c0                 TEST EAX,EAX
100011c6  7409                 JZ 0x100011d1
100011c8  57                   PUSH EDI
100011c9  56                   PUSH ESI
100011ca  53                   PUSH EBX
100011cb  ffd0                 CALL EAX
100011cd  85c0                 TEST EAX,EAX
100011cf  740c                 JZ 0x100011dd
100011d1  57                   PUSH EDI
100011d2  56                   PUSH ESI
100011d3  53                   PUSH EBX
100011d4  e8e7feffff           CALL 0x100010c0
100011d9  85c0                 TEST EAX,EAX
100011db  7504                 JNZ 0x100011e1
100011dd  33c0                 XOR EAX,EAX
100011df  eb4e                 JMP 0x1000122f
100011e1  57                   PUSH EDI
100011e2  56                   PUSH ESI
100011e3  53                   PUSH EBX
100011e4  e8b7feffff           CALL 0x100010a0
100011e9  83fe01               CMP ESI,0x1
100011ec  89450c               MOV dword ptr [EBP + 0xc],EAX
100011ef  750c                 JNZ 0x100011fd
100011f1  85c0                 TEST EAX,EAX
100011f3  7537                 JNZ 0x1000122c
100011f5  57                   PUSH EDI
100011f6  50                   PUSH EAX
100011f7  53                   PUSH EBX
100011f8  e8c3feffff           CALL 0x100010c0
100011fd  85f6                 TEST ESI,ESI
100011ff  7405                 JZ 0x10001206
10001201  83fe03               CMP ESI,0x3
10001204  7526                 JNZ 0x1000122c
10001206  57                   PUSH EDI
10001207  56                   PUSH ESI
10001208  53                   PUSH EBX
10001209  e8b2feffff           CALL 0x100010c0
1000120e  85c0                 TEST EAX,EAX
10001210  7503                 JNZ 0x10001215
10001212  21450c               AND dword ptr [EBP + 0xc],EAX
10001215  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10001219  7411                 JZ 0x1000122c
1000121b  a1dc580010           MOV EAX,[0x100058dc]
10001220  85c0                 TEST EAX,EAX
10001222  7408                 JZ 0x1000122c
10001224  57                   PUSH EDI
10001225  56                   PUSH ESI
10001226  53                   PUSH EBX
10001227  ffd0                 CALL EAX
10001229  89450c               MOV dword ptr [EBP + 0xc],EAX
1000122c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000122f  5f                   POP EDI
10001230  5e                   POP ESI
10001231  5b                   POP EBX
10001232  5d                   POP EBP
10001233  c20c00               RET 0xc

; ==== FUNCTION __amsg_exit entry=10001236 sig=void __cdecl __amsg_exit(int param_1)
10001236  a178530010           MOV EAX,[0x10005378]
1000123b  83f801               CMP EAX,0x1
1000123e  740d                 JZ 0x1000124d
10001240  85c0                 TEST EAX,EAX
10001242  750e                 JNZ 0x10001252
10001244  833d7c53001001       CMP dword ptr [0x1000537c],0x1
1000124b  7505                 JNZ 0x10001252
1000124d  e853090000           CALL 0x10001ba5
10001252  ff742404             PUSH dword ptr [ESP + 0x4]
10001256  e883090000           CALL 0x10001bde
1000125b  68ff000000           PUSH 0xff
10001260  ff1530500010         CALL dword ptr [0x10005030]
10001266  59                   POP ECX
10001267  59                   POP ECX
10001268  c3                   RET

; ==== FUNCTION FUN_10001269 entry=10001269 sig=undefined __stdcall FUN_10001269(void)
10001269  a1d4580010           MOV EAX,[0x100058d4]
1000126e  85c0                 TEST EAX,EAX
10001270  7402                 JZ 0x10001274
10001272  ffd0                 CALL EAX
10001274  6810500010           PUSH 0x10005010
10001279  6808500010           PUSH 0x10005008
1000127e  e8ea000000           CALL 0x1000136d
10001283  6804500010           PUSH 0x10005004
10001288  6800500010           PUSH 0x10005000
1000128d  e8db000000           CALL 0x1000136d
10001292  83c410               ADD ESP,0x10
10001295  c3                   RET

; ==== FUNCTION __exit entry=10001296 sig=noreturn void __cdecl __exit(int _Code)
10001296  6a00                 PUSH 0x0
10001298  6a01                 PUSH 0x1
1000129a  ff74240c             PUSH dword ptr [ESP + 0xc]
1000129e  e813000000           CALL 0x100012b6
100012a3  83c40c               ADD ESP,0xc
100012a6  c3                   RET

; ==== FUNCTION FUN_100012a7 entry=100012a7 sig=undefined __stdcall FUN_100012a7(void)
100012a7  6a01                 PUSH 0x1
100012a9  6a00                 PUSH 0x0
100012ab  6a00                 PUSH 0x0
100012ad  e804000000           CALL 0x100012b6
100012b2  83c40c               ADD ESP,0xc
100012b5  c3                   RET

; ==== FUNCTION FUN_100012b6 entry=100012b6 sig=undefined __cdecl FUN_100012b6(UINT param_1, int param_2, int param_3)
100012b6  57                   PUSH EDI
100012b7  e89f000000           CALL 0x1000135b
100012bc  6a01                 PUSH 0x1
100012be  5f                   POP EDI
100012bf  393dc0530010         CMP dword ptr [0x100053c0],EDI
100012c5  7511                 JNZ 0x100012d8
100012c7  ff742408             PUSH dword ptr [ESP + 0x8]
100012cb  ff1520400010         CALL dword ptr [0x10004020]
100012d1  50                   PUSH EAX
100012d2  ff151c400010         CALL dword ptr [0x1000401c]
100012d8  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100012dd  53                   PUSH EBX
100012de  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100012e2  893dbc530010         MOV dword ptr [0x100053bc],EDI
100012e8  881db8530010         MOV byte ptr [0x100053b8],BL
100012ee  753c                 JNZ 0x1000132c
100012f0  a1d0580010           MOV EAX,[0x100058d0]
100012f5  85c0                 TEST EAX,EAX
100012f7  7422                 JZ 0x1000131b
100012f9  8b0dcc580010         MOV ECX,dword ptr [0x100058cc]
100012ff  56                   PUSH ESI
10001300  8d71fc               LEA ESI,[ECX + -0x4]
10001303  3bf0                 CMP ESI,EAX
10001305  7213                 JC 0x1000131a
10001307  8b06                 MOV EAX,dword ptr [ESI]
10001309  85c0                 TEST EAX,EAX
1000130b  7402                 JZ 0x1000130f
1000130d  ffd0                 CALL EAX
1000130f  83ee04               SUB ESI,0x4
10001312  3b35d0580010         CMP ESI,dword ptr [0x100058d0]
10001318  73ed                 JNC 0x10001307
1000131a  5e                   POP ESI
1000131b  6818500010           PUSH 0x10005018
10001320  6814500010           PUSH 0x10005014
10001325  e843000000           CALL 0x1000136d
1000132a  59                   POP ECX
1000132b  59                   POP ECX
1000132c  6820500010           PUSH 0x10005020
10001331  681c500010           PUSH 0x1000501c
10001336  e832000000           CALL 0x1000136d
1000133b  59                   POP ECX
1000133c  59                   POP ECX
1000133d  85db                 TEST EBX,EBX
1000133f  5b                   POP EBX
10001340  7407                 JZ 0x10001349
10001342  e81d000000           CALL 0x10001364
10001347  5f                   POP EDI
10001348  c3                   RET
10001349  ff742408             PUSH dword ptr [ESP + 0x8]
1000134d  893dc0530010         MOV dword ptr [0x100053c0],EDI
10001353  ff1518400010         CALL dword ptr [0x10004018]
10001359  5f                   POP EDI
1000135a  c3                   RET

; ==== FUNCTION FUN_1000135b entry=1000135b sig=undefined __stdcall FUN_1000135b(void)
1000135b  6a0d                 PUSH 0xd
1000135d  e8640a0000           CALL 0x10001dc6
10001362  59                   POP ECX
10001363  c3                   RET

; ==== FUNCTION FUN_10001364 entry=10001364 sig=undefined __stdcall FUN_10001364(void)
10001364  6a0d                 PUSH 0xd
10001366  e8bc0a0000           CALL 0x10001e27
1000136b  59                   POP ECX
1000136c  c3                   RET

; ==== FUNCTION FUN_1000136d entry=1000136d sig=undefined __cdecl FUN_1000136d(undefined4 * param_1, undefined4 * param_2)
1000136d  56                   PUSH ESI
1000136e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001372  3b74240c             CMP ESI,dword ptr [ESP + 0xc]
10001376  730d                 JNC 0x10001385
10001378  8b06                 MOV EAX,dword ptr [ESI]
1000137a  85c0                 TEST EAX,EAX
1000137c  7402                 JZ 0x10001380
1000137e  ffd0                 CALL EAX
10001380  83c604               ADD ESI,0x4
10001383  ebed                 JMP 0x10001372
10001385  5e                   POP ESI
10001386  c3                   RET

; ==== FUNCTION FUN_10001387 entry=10001387 sig=undefined4 __stdcall FUN_10001387(void)
10001387  56                   PUSH ESI
10001388  e8a4090000           CALL 0x10001d31
1000138d  ff152c400010         CALL dword ptr [0x1000402c]
10001393  83f8ff               CMP EAX,-0x1
10001396  a334500010           MOV [0x10005034],EAX
1000139b  743a                 JZ 0x100013d7
1000139d  6a74                 PUSH 0x74
1000139f  6a01                 PUSH 0x1
100013a1  e8960a0000           CALL 0x10001e3c
100013a6  8bf0                 MOV ESI,EAX
100013a8  59                   POP ECX
100013a9  85f6                 TEST ESI,ESI
100013ab  59                   POP ECX
100013ac  7429                 JZ 0x100013d7
100013ae  56                   PUSH ESI
100013af  ff3534500010         PUSH dword ptr [0x10005034]
100013b5  ff1528400010         CALL dword ptr [0x10004028]
100013bb  85c0                 TEST EAX,EAX
100013bd  7418                 JZ 0x100013d7
100013bf  56                   PUSH ESI
100013c0  e834000000           CALL 0x100013f9
100013c5  59                   POP ECX
100013c6  ff1524400010         CALL dword ptr [0x10004024]
100013cc  834e04ff             OR dword ptr [ESI + 0x4],0xffffffff
100013d0  6a01                 PUSH 0x1
100013d2  8906                 MOV dword ptr [ESI],EAX
100013d4  58                   POP EAX
100013d5  5e                   POP ESI
100013d6  c3                   RET
100013d7  33c0                 XOR EAX,EAX
100013d9  5e                   POP ESI
100013da  c3                   RET

; ==== FUNCTION FUN_100013db entry=100013db sig=undefined __stdcall FUN_100013db(void)
100013db  e87a090000           CALL 0x10001d5a
100013e0  a134500010           MOV EAX,[0x10005034]
100013e5  83f8ff               CMP EAX,-0x1
100013e8  740e                 JZ 0x100013f8
100013ea  50                   PUSH EAX
100013eb  ff1530400010         CALL dword ptr [0x10004030]
100013f1  830d34500010ff       OR dword ptr [0x10005034],0xffffffff
100013f8  c3                   RET

; ==== FUNCTION FUN_100013f9 entry=100013f9 sig=undefined __cdecl FUN_100013f9(int param_1)
100013f9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100013fd  c74050b0510010       MOV dword ptr [EAX + 0x50],0x100051b0
10001404  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
1000140b  c3                   RET

; ==== FUNCTION FUN_1000140c entry=1000140c sig=undefined __cdecl FUN_1000140c(LPVOID param_1)
1000140c  a134500010           MOV EAX,[0x10005034]
10001411  83f8ff               CMP EAX,-0x1
10001414  0f8491000000         JZ 0x100014ab
1000141a  56                   PUSH ESI
1000141b  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000141f  85f6                 TEST ESI,ESI
10001421  750d                 JNZ 0x10001430
10001423  50                   PUSH EAX
10001424  ff1534400010         CALL dword ptr [0x10004034]
1000142a  8bf0                 MOV ESI,EAX
1000142c  85f6                 TEST ESI,ESI
1000142e  746c                 JZ 0x1000149c
10001430  8b4624               MOV EAX,dword ptr [ESI + 0x24]
10001433  85c0                 TEST EAX,EAX
10001435  7407                 JZ 0x1000143e
10001437  50                   PUSH EAX
10001438  e88c0a0000           CALL 0x10001ec9
1000143d  59                   POP ECX
1000143e  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10001441  85c0                 TEST EAX,EAX
10001443  7407                 JZ 0x1000144c
10001445  50                   PUSH EAX
10001446  e87e0a0000           CALL 0x10001ec9
1000144b  59                   POP ECX
1000144c  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000144f  85c0                 TEST EAX,EAX
10001451  7407                 JZ 0x1000145a
10001453  50                   PUSH EAX
10001454  e8700a0000           CALL 0x10001ec9
10001459  59                   POP ECX
1000145a  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000145d  85c0                 TEST EAX,EAX
1000145f  7407                 JZ 0x10001468
10001461  50                   PUSH EAX
10001462  e8620a0000           CALL 0x10001ec9
10001467  59                   POP ECX
10001468  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000146b  85c0                 TEST EAX,EAX
1000146d  7407                 JZ 0x10001476
1000146f  50                   PUSH EAX
10001470  e8540a0000           CALL 0x10001ec9
10001475  59                   POP ECX
10001476  8b4644               MOV EAX,dword ptr [ESI + 0x44]
10001479  85c0                 TEST EAX,EAX
1000147b  7407                 JZ 0x10001484
1000147d  50                   PUSH EAX
1000147e  e8460a0000           CALL 0x10001ec9
10001483  59                   POP ECX
10001484  8b4650               MOV EAX,dword ptr [ESI + 0x50]
10001487  3db0510010           CMP EAX,0x100051b0
1000148c  7407                 JZ 0x10001495
1000148e  50                   PUSH EAX
1000148f  e8350a0000           CALL 0x10001ec9
10001494  59                   POP ECX
10001495  56                   PUSH ESI
10001496  e82e0a0000           CALL 0x10001ec9
1000149b  59                   POP ECX
1000149c  6a00                 PUSH 0x0
1000149e  ff3534500010         PUSH dword ptr [0x10005034]
100014a4  ff1528400010         CALL dword ptr [0x10004028]
100014aa  5e                   POP ESI
100014ab  c3                   RET

; ==== FUNCTION FUN_100014ac entry=100014ac sig=undefined __stdcall FUN_100014ac(void)
100014ac  55                   PUSH EBP
100014ad  8bec                 MOV EBP,ESP
100014af  83ec48               SUB ESP,0x48
100014b2  53                   PUSH EBX
100014b3  56                   PUSH ESI
100014b4  57                   PUSH EDI
100014b5  6880040000           PUSH 0x480
100014ba  e8520a0000           CALL 0x10001f11
100014bf  8bf0                 MOV ESI,EAX
100014c1  59                   POP ECX
100014c2  85f6                 TEST ESI,ESI
100014c4  7508                 JNZ 0x100014ce
100014c6  6a1b                 PUSH 0x1b
100014c8  e869fdffff           CALL 0x10001236
100014cd  59                   POP ECX
100014ce  8935c0570010         MOV dword ptr [0x100057c0],ESI
100014d4  c705c058001020000000 MOV dword ptr [0x100058c0],0x20
100014de  8d8680040000         LEA EAX,[ESI + 0x480]
100014e4  3bf0                 CMP ESI,EAX
100014e6  731e                 JNC 0x10001506
100014e8  80660400             AND byte ptr [ESI + 0x4],0x0
100014ec  830eff               OR dword ptr [ESI],0xffffffff
100014ef  83660800             AND dword ptr [ESI + 0x8],0x0
100014f3  c646050a             MOV byte ptr [ESI + 0x5],0xa
100014f7  a1c0570010           MOV EAX,[0x100057c0]
100014fc  83c624               ADD ESI,0x24
100014ff  0580040000           ADD EAX,0x480
10001504  ebde                 JMP 0x100014e4
10001506  8d45b8               LEA EAX,[EBP + -0x48]
10001509  50                   PUSH EAX
1000150a  ff1544400010         CALL dword ptr [0x10004044]
10001510  66837dea00           CMP word ptr [EBP + -0x16],0x0
10001515  0f84d1000000         JZ 0x100015ec
1000151b  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000151e  85c0                 TEST EAX,EAX
10001520  0f84c6000000         JZ 0x100015ec
10001526  8b38                 MOV EDI,dword ptr [EAX]
10001528  8d5804               LEA EBX,[EAX + 0x4]
1000152b  8d043b               LEA EAX,[EBX + EDI*0x1]
1000152e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001531  b800080000           MOV EAX,0x800
10001536  3bf8                 CMP EDI,EAX
10001538  7c02                 JL 0x1000153c
1000153a  8bf8                 MOV EDI,EAX
1000153c  393dc0580010         CMP dword ptr [0x100058c0],EDI
10001542  7d56                 JGE 0x1000159a
10001544  bec4570010           MOV ESI,0x100057c4
10001549  6880040000           PUSH 0x480
1000154e  e8be090000           CALL 0x10001f11
10001553  85c0                 TEST EAX,EAX
10001555  59                   POP ECX
10001556  743c                 JZ 0x10001594
10001558  8305c058001020       ADD dword ptr [0x100058c0],0x20
1000155f  8906                 MOV dword ptr [ESI],EAX
10001561  8d8880040000         LEA ECX,[EAX + 0x480]
10001567  3bc1                 CMP EAX,ECX
10001569  731c                 JNC 0x10001587
1000156b  80600400             AND byte ptr [EAX + 0x4],0x0
1000156f  8308ff               OR dword ptr [EAX],0xffffffff
10001572  83600800             AND dword ptr [EAX + 0x8],0x0
10001576  c640050a             MOV byte ptr [EAX + 0x5],0xa
1000157a  8b0e                 MOV ECX,dword ptr [ESI]
1000157c  83c024               ADD EAX,0x24
1000157f  81c180040000         ADD ECX,0x480
10001585  ebe0                 JMP 0x10001567
10001587  83c604               ADD ESI,0x4
1000158a  393dc0580010         CMP dword ptr [0x100058c0],EDI
10001590  7cb7                 JL 0x10001549
10001592  eb06                 JMP 0x1000159a
10001594  8b3dc0580010         MOV EDI,dword ptr [0x100058c0]
1000159a  33f6                 XOR ESI,ESI
1000159c  85ff                 TEST EDI,EDI
1000159e  7e4c                 JLE 0x100015ec
100015a0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100015a3  8b08                 MOV ECX,dword ptr [EAX]
100015a5  83f9ff               CMP ECX,-0x1
100015a8  7438                 JZ 0x100015e2
100015aa  8a03                 MOV AL,byte ptr [EBX]
100015ac  a801                 TEST AL,0x1
100015ae  7432                 JZ 0x100015e2
100015b0  a808                 TEST AL,0x8
100015b2  750b                 JNZ 0x100015bf
100015b4  51                   PUSH ECX
100015b5  ff1540400010         CALL dword ptr [0x10004040]
100015bb  85c0                 TEST EAX,EAX
100015bd  7423                 JZ 0x100015e2
100015bf  8bce                 MOV ECX,ESI
100015c1  8bc6                 MOV EAX,ESI
100015c3  c1f905               SAR ECX,0x5
100015c6  83e01f               AND EAX,0x1f
100015c9  8b0c8dc0570010       MOV ECX,dword ptr [ECX*0x4 + 0x100057c0]
100015d0  8d04c0               LEA EAX,[EAX + EAX*0x8]
100015d3  8d0481               LEA EAX,[ECX + EAX*0x4]
100015d6  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100015d9  8b09                 MOV ECX,dword ptr [ECX]
100015db  8908                 MOV dword ptr [EAX],ECX
100015dd  8a0b                 MOV CL,byte ptr [EBX]
100015df  884804               MOV byte ptr [EAX + 0x4],CL
100015e2  8345fc04             ADD dword ptr [EBP + -0x4],0x4
100015e6  46                   INC ESI
100015e7  43                   INC EBX
100015e8  3bf7                 CMP ESI,EDI
100015ea  7cb4                 JL 0x100015a0
100015ec  33db                 XOR EBX,EBX
100015ee  8b0dc0570010         MOV ECX,dword ptr [0x100057c0]
100015f4  8d04db               LEA EAX,[EBX + EBX*0x8]
100015f7  833c81ff             CMP dword ptr [ECX + EAX*0x4],-0x1
100015fb  8d3481               LEA ESI,[ECX + EAX*0x4]
100015fe  754d                 JNZ 0x1000164d
10001600  85db                 TEST EBX,EBX
10001602  c6460481             MOV byte ptr [ESI + 0x4],0x81
10001606  7505                 JNZ 0x1000160d
10001608  6af6                 PUSH -0xa
1000160a  58                   POP EAX
1000160b  eb0a                 JMP 0x10001617
1000160d  8bc3                 MOV EAX,EBX
1000160f  48                   DEC EAX
10001610  f7d8                 NEG EAX
10001612  1bc0                 SBB EAX,EAX
10001614  83c0f5               ADD EAX,-0xb
10001617  50                   PUSH EAX
10001618  ff153c400010         CALL dword ptr [0x1000403c]
1000161e  8bf8                 MOV EDI,EAX
10001620  83ffff               CMP EDI,-0x1
10001623  7417                 JZ 0x1000163c
10001625  57                   PUSH EDI
10001626  ff1540400010         CALL dword ptr [0x10004040]
1000162c  85c0                 TEST EAX,EAX
1000162e  740c                 JZ 0x1000163c
10001630  25ff000000           AND EAX,0xff
10001635  893e                 MOV dword ptr [ESI],EDI
10001637  83f802               CMP EAX,0x2
1000163a  7506                 JNZ 0x10001642
1000163c  804e0440             OR byte ptr [ESI + 0x4],0x40
10001640  eb0f                 JMP 0x10001651
10001642  83f803               CMP EAX,0x3
10001645  750a                 JNZ 0x10001651
10001647  804e0408             OR byte ptr [ESI + 0x4],0x8
1000164b  eb04                 JMP 0x10001651
1000164d  804e0480             OR byte ptr [ESI + 0x4],0x80
10001651  43                   INC EBX
10001652  83fb03               CMP EBX,0x3
10001655  7c97                 JL 0x100015ee
10001657  ff35c0580010         PUSH dword ptr [0x100058c0]
1000165d  ff1538400010         CALL dword ptr [0x10004038]
10001663  5f                   POP EDI
10001664  5e                   POP ESI
10001665  5b                   POP EBX
10001666  c9                   LEAVE
10001667  c3                   RET

; ==== FUNCTION FUN_10001668 entry=10001668 sig=undefined __stdcall FUN_10001668(void)
10001668  53                   PUSH EBX
10001669  56                   PUSH ESI
1000166a  57                   PUSH EDI
1000166b  bec0570010           MOV ESI,0x100057c0
10001670  8b06                 MOV EAX,dword ptr [ESI]
10001672  85c0                 TEST EAX,EAX
10001674  7437                 JZ 0x100016ad
10001676  8bf8                 MOV EDI,EAX
10001678  0580040000           ADD EAX,0x480
1000167d  3bf8                 CMP EDI,EAX
1000167f  7321                 JNC 0x100016a2
10001681  8d5f0c               LEA EBX,[EDI + 0xc]
10001684  837bfc00             CMP dword ptr [EBX + -0x4],0x0
10001688  7407                 JZ 0x10001691
1000168a  53                   PUSH EBX
1000168b  ff1548400010         CALL dword ptr [0x10004048]
10001691  8b06                 MOV EAX,dword ptr [ESI]
10001693  83c724               ADD EDI,0x24
10001696  0580040000           ADD EAX,0x480
1000169b  83c324               ADD EBX,0x24
1000169e  3bf8                 CMP EDI,EAX
100016a0  72e2                 JC 0x10001684
100016a2  ff36                 PUSH dword ptr [ESI]
100016a4  e820080000           CALL 0x10001ec9
100016a9  832600               AND dword ptr [ESI],0x0
100016ac  59                   POP ECX
100016ad  83c604               ADD ESI,0x4
100016b0  81fec0580010         CMP ESI,0x100058c0
100016b6  7cb8                 JL 0x10001670
100016b8  5f                   POP EDI
100016b9  5e                   POP ESI
100016ba  5b                   POP EBX
100016bb  c3                   RET

; ==== FUNCTION FUN_100016bc entry=100016bc sig=undefined __stdcall FUN_100016bc(void)
100016bc  53                   PUSH EBX
100016bd  33db                 XOR EBX,EBX
100016bf  391dc8580010         CMP dword ptr [0x100058c8],EBX
100016c5  56                   PUSH ESI
100016c6  57                   PUSH EDI
100016c7  7505                 JNZ 0x100016ce
100016c9  e8150e0000           CALL 0x100024e3
100016ce  8b3570530010         MOV ESI,dword ptr [0x10005370]
100016d4  33ff                 XOR EDI,EDI
100016d6  8a06                 MOV AL,byte ptr [ESI]
100016d8  3ac3                 CMP AL,BL
100016da  7412                 JZ 0x100016ee
100016dc  3c3d                 CMP AL,0x3d
100016de  7401                 JZ 0x100016e1
100016e0  47                   INC EDI
100016e1  56                   PUSH ESI
100016e2  e8a9090000           CALL 0x10002090
100016e7  59                   POP ECX
100016e8  8d740601             LEA ESI,[ESI + EAX*0x1 + 0x1]
100016ec  ebe8                 JMP 0x100016d6
100016ee  8d04bd04000000       LEA EAX,[EDI*0x4 + 0x4]
100016f5  50                   PUSH EAX
100016f6  e816080000           CALL 0x10001f11
100016fb  8bf0                 MOV ESI,EAX
100016fd  59                   POP ECX
100016fe  3bf3                 CMP ESI,EBX
10001700  8935a0530010         MOV dword ptr [0x100053a0],ESI
10001706  7508                 JNZ 0x10001710
10001708  6a09                 PUSH 0x9
1000170a  e827fbffff           CALL 0x10001236
1000170f  59                   POP ECX
10001710  8b3d70530010         MOV EDI,dword ptr [0x10005370]
10001716  381f                 CMP byte ptr [EDI],BL
10001718  7439                 JZ 0x10001753
1000171a  55                   PUSH EBP
1000171b  57                   PUSH EDI
1000171c  e86f090000           CALL 0x10002090
10001721  8be8                 MOV EBP,EAX
10001723  59                   POP ECX
10001724  45                   INC EBP
10001725  803f3d               CMP byte ptr [EDI],0x3d
10001728  7422                 JZ 0x1000174c
1000172a  55                   PUSH EBP
1000172b  e8e1070000           CALL 0x10001f11
10001730  3bc3                 CMP EAX,EBX
10001732  59                   POP ECX
10001733  8906                 MOV dword ptr [ESI],EAX
10001735  7508                 JNZ 0x1000173f
10001737  6a09                 PUSH 0x9
10001739  e8f8faffff           CALL 0x10001236
1000173e  59                   POP ECX
1000173f  57                   PUSH EDI
10001740  ff36                 PUSH dword ptr [ESI]
10001742  e859080000           CALL 0x10001fa0
10001747  59                   POP ECX
10001748  83c604               ADD ESI,0x4
1000174b  59                   POP ECX
1000174c  03fd                 ADD EDI,EBP
1000174e  381f                 CMP byte ptr [EDI],BL
10001750  75c9                 JNZ 0x1000171b
10001752  5d                   POP EBP
10001753  ff3570530010         PUSH dword ptr [0x10005370]
10001759  e86b070000           CALL 0x10001ec9
1000175e  59                   POP ECX
1000175f  891d70530010         MOV dword ptr [0x10005370],EBX
10001765  891e                 MOV dword ptr [ESI],EBX
10001767  5f                   POP EDI
10001768  5e                   POP ESI
10001769  c705c458001001000000 MOV dword ptr [0x100058c4],0x1
10001773  5b                   POP EBX
10001774  c3                   RET

; ==== FUNCTION FUN_10001775 entry=10001775 sig=undefined __stdcall FUN_10001775(void)
10001775  55                   PUSH EBP
10001776  8bec                 MOV EBP,ESP
10001778  51                   PUSH ECX
10001779  51                   PUSH ECX
1000177a  53                   PUSH EBX
1000177b  33db                 XOR EBX,EBX
1000177d  391dc8580010         CMP dword ptr [0x100058c8],EBX
10001783  56                   PUSH ESI
10001784  57                   PUSH EDI
10001785  7505                 JNZ 0x1000178c
10001787  e8570d0000           CALL 0x100024e3
1000178c  bec4530010           MOV ESI,0x100053c4
10001791  6804010000           PUSH 0x104
10001796  56                   PUSH ESI
10001797  53                   PUSH EBX
10001798  ff154c400010         CALL dword ptr [0x1000404c]
1000179e  a1d8580010           MOV EAX,[0x100058d8]
100017a3  8935b0530010         MOV dword ptr [0x100053b0],ESI
100017a9  8bfe                 MOV EDI,ESI
100017ab  3818                 CMP byte ptr [EAX],BL
100017ad  7402                 JZ 0x100017b1
100017af  8bf8                 MOV EDI,EAX
100017b1  8d45f8               LEA EAX,[EBP + -0x8]
100017b4  50                   PUSH EAX
100017b5  8d45fc               LEA EAX,[EBP + -0x4]
100017b8  50                   PUSH EAX
100017b9  53                   PUSH EBX
100017ba  53                   PUSH EBX
100017bb  57                   PUSH EDI
100017bc  e84d000000           CALL 0x1000180e
100017c1  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100017c4  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100017c7  8d0488               LEA EAX,[EAX + ECX*0x4]
100017ca  50                   PUSH EAX
100017cb  e841070000           CALL 0x10001f11
100017d0  8bf0                 MOV ESI,EAX
100017d2  83c418               ADD ESP,0x18
100017d5  3bf3                 CMP ESI,EBX
100017d7  7508                 JNZ 0x100017e1
100017d9  6a08                 PUSH 0x8
100017db  e856faffff           CALL 0x10001236
100017e0  59                   POP ECX
100017e1  8d45f8               LEA EAX,[EBP + -0x8]
100017e4  50                   PUSH EAX
100017e5  8d45fc               LEA EAX,[EBP + -0x4]
100017e8  50                   PUSH EAX
100017e9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100017ec  8d0486               LEA EAX,[ESI + EAX*0x4]
100017ef  50                   PUSH EAX
100017f0  56                   PUSH ESI
100017f1  57                   PUSH EDI
100017f2  e817000000           CALL 0x1000180e
100017f7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100017fa  83c414               ADD ESP,0x14
100017fd  48                   DEC EAX
100017fe  893598530010         MOV dword ptr [0x10005398],ESI
10001804  5f                   POP EDI
10001805  5e                   POP ESI
10001806  a394530010           MOV [0x10005394],EAX
1000180b  5b                   POP EBX
1000180c  c9                   LEAVE
1000180d  c3                   RET

; ==== FUNCTION FUN_1000180e entry=1000180e sig=undefined __cdecl FUN_1000180e(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
1000180e  55                   PUSH EBP
1000180f  8bec                 MOV EBP,ESP
10001811  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
10001814  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10001817  53                   PUSH EBX
10001818  56                   PUSH ESI
10001819  832100               AND dword ptr [ECX],0x0
1000181c  8b7510               MOV ESI,dword ptr [EBP + 0x10]
1000181f  57                   PUSH EDI
10001820  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10001823  c70001000000         MOV dword ptr [EAX],0x1
10001829  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000182c  85ff                 TEST EDI,EDI
1000182e  7408                 JZ 0x10001838
10001830  8937                 MOV dword ptr [EDI],ESI
10001832  83c704               ADD EDI,0x4
10001835  897d0c               MOV dword ptr [EBP + 0xc],EDI
10001838  803822               CMP byte ptr [EAX],0x22
1000183b  7544                 JNZ 0x10001881
1000183d  8a5001               MOV DL,byte ptr [EAX + 0x1]
10001840  40                   INC EAX
10001841  80fa22               CMP DL,0x22
10001844  7429                 JZ 0x1000186f
10001846  84d2                 TEST DL,DL
10001848  7425                 JZ 0x1000186f
1000184a  0fb6d2               MOVZX EDX,DL
1000184d  f682a156001004       TEST byte ptr [EDX + 0x100056a1],0x4
10001854  740c                 JZ 0x10001862
10001856  ff01                 INC dword ptr [ECX]
10001858  85f6                 TEST ESI,ESI
1000185a  7406                 JZ 0x10001862
1000185c  8a10                 MOV DL,byte ptr [EAX]
1000185e  8816                 MOV byte ptr [ESI],DL
10001860  46                   INC ESI
10001861  40                   INC EAX
10001862  ff01                 INC dword ptr [ECX]
10001864  85f6                 TEST ESI,ESI
10001866  74d5                 JZ 0x1000183d
10001868  8a10                 MOV DL,byte ptr [EAX]
1000186a  8816                 MOV byte ptr [ESI],DL
1000186c  46                   INC ESI
1000186d  ebce                 JMP 0x1000183d
1000186f  ff01                 INC dword ptr [ECX]
10001871  85f6                 TEST ESI,ESI
10001873  7404                 JZ 0x10001879
10001875  802600               AND byte ptr [ESI],0x0
10001878  46                   INC ESI
10001879  803822               CMP byte ptr [EAX],0x22
1000187c  7546                 JNZ 0x100018c4
1000187e  40                   INC EAX
1000187f  eb43                 JMP 0x100018c4
10001881  ff01                 INC dword ptr [ECX]
10001883  85f6                 TEST ESI,ESI
10001885  7405                 JZ 0x1000188c
10001887  8a10                 MOV DL,byte ptr [EAX]
10001889  8816                 MOV byte ptr [ESI],DL
1000188b  46                   INC ESI
1000188c  8a10                 MOV DL,byte ptr [EAX]
1000188e  40                   INC EAX
1000188f  0fb6da               MOVZX EBX,DL
10001892  f683a156001004       TEST byte ptr [EBX + 0x100056a1],0x4
10001899  740c                 JZ 0x100018a7
1000189b  ff01                 INC dword ptr [ECX]
1000189d  85f6                 TEST ESI,ESI
1000189f  7405                 JZ 0x100018a6
100018a1  8a18                 MOV BL,byte ptr [EAX]
100018a3  881e                 MOV byte ptr [ESI],BL
100018a5  46                   INC ESI
100018a6  40                   INC EAX
100018a7  80fa20               CMP DL,0x20
100018aa  7409                 JZ 0x100018b5
100018ac  84d2                 TEST DL,DL
100018ae  7409                 JZ 0x100018b9
100018b0  80fa09               CMP DL,0x9
100018b3  75cc                 JNZ 0x10001881
100018b5  84d2                 TEST DL,DL
100018b7  7503                 JNZ 0x100018bc
100018b9  48                   DEC EAX
100018ba  eb08                 JMP 0x100018c4
100018bc  85f6                 TEST ESI,ESI
100018be  7404                 JZ 0x100018c4
100018c0  8066ff00             AND byte ptr [ESI + -0x1],0x0
100018c4  83651800             AND dword ptr [EBP + 0x18],0x0
100018c8  803800               CMP byte ptr [EAX],0x0
100018cb  0f84e0000000         JZ 0x100019b1
100018d1  8a10                 MOV DL,byte ptr [EAX]
100018d3  80fa20               CMP DL,0x20
100018d6  7405                 JZ 0x100018dd
100018d8  80fa09               CMP DL,0x9
100018db  7503                 JNZ 0x100018e0
100018dd  40                   INC EAX
100018de  ebf1                 JMP 0x100018d1
100018e0  803800               CMP byte ptr [EAX],0x0
100018e3  0f84c8000000         JZ 0x100019b1
100018e9  85ff                 TEST EDI,EDI
100018eb  7408                 JZ 0x100018f5
100018ed  8937                 MOV dword ptr [EDI],ESI
100018ef  83c704               ADD EDI,0x4
100018f2  897d0c               MOV dword ptr [EBP + 0xc],EDI
100018f5  8b5514               MOV EDX,dword ptr [EBP + 0x14]
100018f8  ff02                 INC dword ptr [EDX]
100018fa  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
10001901  33db                 XOR EBX,EBX
10001903  80385c               CMP byte ptr [EAX],0x5c
10001906  7504                 JNZ 0x1000190c
10001908  40                   INC EAX
10001909  43                   INC EBX
1000190a  ebf7                 JMP 0x10001903
1000190c  803822               CMP byte ptr [EAX],0x22
1000190f  752c                 JNZ 0x1000193d
10001911  f6c301               TEST BL,0x1
10001914  7525                 JNZ 0x1000193b
10001916  33ff                 XOR EDI,EDI
10001918  397d18               CMP dword ptr [EBP + 0x18],EDI
1000191b  740d                 JZ 0x1000192a
1000191d  80780122             CMP byte ptr [EAX + 0x1],0x22
10001921  8d5001               LEA EDX,[EAX + 0x1]
10001924  7504                 JNZ 0x1000192a
10001926  8bc2                 MOV EAX,EDX
10001928  eb03                 JMP 0x1000192d
1000192a  897d08               MOV dword ptr [EBP + 0x8],EDI
1000192d  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10001930  33d2                 XOR EDX,EDX
10001932  395518               CMP dword ptr [EBP + 0x18],EDX
10001935  0f94c2               SETZ DL
10001938  895518               MOV dword ptr [EBP + 0x18],EDX
1000193b  d1eb                 SHR EBX,0x1
1000193d  8bd3                 MOV EDX,EBX
1000193f  4b                   DEC EBX
10001940  85d2                 TEST EDX,EDX
10001942  740e                 JZ 0x10001952
10001944  43                   INC EBX
10001945  85f6                 TEST ESI,ESI
10001947  7404                 JZ 0x1000194d
10001949  c6065c               MOV byte ptr [ESI],0x5c
1000194c  46                   INC ESI
1000194d  ff01                 INC dword ptr [ECX]
1000194f  4b                   DEC EBX
10001950  75f3                 JNZ 0x10001945
10001952  8a10                 MOV DL,byte ptr [EAX]
10001954  84d2                 TEST DL,DL
10001956  744a                 JZ 0x100019a2
10001958  837d1800             CMP dword ptr [EBP + 0x18],0x0
1000195c  750a                 JNZ 0x10001968
1000195e  80fa20               CMP DL,0x20
10001961  743f                 JZ 0x100019a2
10001963  80fa09               CMP DL,0x9
10001966  743a                 JZ 0x100019a2
10001968  837d0800             CMP dword ptr [EBP + 0x8],0x0
1000196c  742e                 JZ 0x1000199c
1000196e  85f6                 TEST ESI,ESI
10001970  7419                 JZ 0x1000198b
10001972  0fb6da               MOVZX EBX,DL
10001975  f683a156001004       TEST byte ptr [EBX + 0x100056a1],0x4
1000197c  7406                 JZ 0x10001984
1000197e  8816                 MOV byte ptr [ESI],DL
10001980  46                   INC ESI
10001981  40                   INC EAX
10001982  ff01                 INC dword ptr [ECX]
10001984  8a10                 MOV DL,byte ptr [EAX]
10001986  8816                 MOV byte ptr [ESI],DL
10001988  46                   INC ESI
10001989  eb0f                 JMP 0x1000199a
1000198b  0fb6d2               MOVZX EDX,DL
1000198e  f682a156001004       TEST byte ptr [EDX + 0x100056a1],0x4
10001995  7403                 JZ 0x1000199a
10001997  40                   INC EAX
10001998  ff01                 INC dword ptr [ECX]
1000199a  ff01                 INC dword ptr [ECX]
1000199c  40                   INC EAX
1000199d  e958ffffff           JMP 0x100018fa
100019a2  85f6                 TEST ESI,ESI
100019a4  7404                 JZ 0x100019aa
100019a6  802600               AND byte ptr [ESI],0x0
100019a9  46                   INC ESI
100019aa  ff01                 INC dword ptr [ECX]
100019ac  e917ffffff           JMP 0x100018c8
100019b1  85ff                 TEST EDI,EDI
100019b3  7403                 JZ 0x100019b8
100019b5  832700               AND dword ptr [EDI],0x0
100019b8  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100019bb  5f                   POP EDI
100019bc  5e                   POP ESI
100019bd  5b                   POP EBX
100019be  ff00                 INC dword ptr [EAX]
100019c0  5d                   POP EBP
100019c1  c3                   RET

; ==== FUNCTION FUN_100019c2 entry=100019c2 sig=LPSTR __stdcall FUN_100019c2(void)
100019c2  51                   PUSH ECX
100019c3  51                   PUSH ECX
100019c4  a1c8540010           MOV EAX,[0x100054c8]
100019c9  53                   PUSH EBX
100019ca  55                   PUSH EBP
100019cb  8b2d04400010         MOV EBP,dword ptr [0x10004004]
100019d1  56                   PUSH ESI
100019d2  57                   PUSH EDI
100019d3  33db                 XOR EBX,EBX
100019d5  33f6                 XOR ESI,ESI
100019d7  33ff                 XOR EDI,EDI
100019d9  3bc3                 CMP EAX,EBX
100019db  7533                 JNZ 0x10001a10
100019dd  ffd5                 CALL EBP
100019df  8bf0                 MOV ESI,EAX
100019e1  3bf3                 CMP ESI,EBX
100019e3  740c                 JZ 0x100019f1
100019e5  c705c854001001000000 MOV dword ptr [0x100054c8],0x1
100019ef  eb28                 JMP 0x10001a19
100019f1  ff1500400010         CALL dword ptr [0x10004000]
100019f7  8bf8                 MOV EDI,EAX
100019f9  3bfb                 CMP EDI,EBX
100019fb  0f84ea000000         JZ 0x10001aeb
10001a01  c705c854001002000000 MOV dword ptr [0x100054c8],0x2
10001a0b  e98f000000           JMP 0x10001a9f
10001a10  83f801               CMP EAX,0x1
10001a13  0f8581000000         JNZ 0x10001a9a
10001a19  3bf3                 CMP ESI,EBX
10001a1b  750c                 JNZ 0x10001a29
10001a1d  ffd5                 CALL EBP
10001a1f  8bf0                 MOV ESI,EAX
10001a21  3bf3                 CMP ESI,EBX
10001a23  0f84c2000000         JZ 0x10001aeb
10001a29  66391e               CMP word ptr [ESI],BX
10001a2c  8bc6                 MOV EAX,ESI
10001a2e  740e                 JZ 0x10001a3e
10001a30  40                   INC EAX
10001a31  40                   INC EAX
10001a32  663918               CMP word ptr [EAX],BX
10001a35  75f9                 JNZ 0x10001a30
10001a37  40                   INC EAX
10001a38  40                   INC EAX
10001a39  663918               CMP word ptr [EAX],BX
10001a3c  75f2                 JNZ 0x10001a30
10001a3e  2bc6                 SUB EAX,ESI
10001a40  8b3d58400010         MOV EDI,dword ptr [0x10004058]
10001a46  d1f8                 SAR EAX,0x1
10001a48  53                   PUSH EBX
10001a49  53                   PUSH EBX
10001a4a  40                   INC EAX
10001a4b  53                   PUSH EBX
10001a4c  53                   PUSH EBX
10001a4d  50                   PUSH EAX
10001a4e  56                   PUSH ESI
10001a4f  53                   PUSH EBX
10001a50  53                   PUSH EBX
10001a51  89442434             MOV dword ptr [ESP + 0x34],EAX
10001a55  ffd7                 CALL EDI
10001a57  8be8                 MOV EBP,EAX
10001a59  3beb                 CMP EBP,EBX
10001a5b  7432                 JZ 0x10001a8f
10001a5d  55                   PUSH EBP
10001a5e  e8ae040000           CALL 0x10001f11
10001a63  3bc3                 CMP EAX,EBX
10001a65  59                   POP ECX
10001a66  89442410             MOV dword ptr [ESP + 0x10],EAX
10001a6a  7423                 JZ 0x10001a8f
10001a6c  53                   PUSH EBX
10001a6d  53                   PUSH EBX
10001a6e  55                   PUSH EBP
10001a6f  50                   PUSH EAX
10001a70  ff742424             PUSH dword ptr [ESP + 0x24]
10001a74  56                   PUSH ESI
10001a75  53                   PUSH EBX
10001a76  53                   PUSH EBX
10001a77  ffd7                 CALL EDI
10001a79  85c0                 TEST EAX,EAX
10001a7b  750e                 JNZ 0x10001a8b
10001a7d  ff742410             PUSH dword ptr [ESP + 0x10]
10001a81  e843040000           CALL 0x10001ec9
10001a86  59                   POP ECX
10001a87  895c2410             MOV dword ptr [ESP + 0x10],EBX
10001a8b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10001a8f  56                   PUSH ESI
10001a90  ff1554400010         CALL dword ptr [0x10004054]
10001a96  8bc3                 MOV EAX,EBX
10001a98  eb53                 JMP 0x10001aed
10001a9a  83f802               CMP EAX,0x2
10001a9d  754c                 JNZ 0x10001aeb
10001a9f  3bfb                 CMP EDI,EBX
10001aa1  750c                 JNZ 0x10001aaf
10001aa3  ff1500400010         CALL dword ptr [0x10004000]
10001aa9  8bf8                 MOV EDI,EAX
10001aab  3bfb                 CMP EDI,EBX
10001aad  743c                 JZ 0x10001aeb
10001aaf  381f                 CMP byte ptr [EDI],BL
10001ab1  8bc7                 MOV EAX,EDI
10001ab3  740a                 JZ 0x10001abf
10001ab5  40                   INC EAX
10001ab6  3818                 CMP byte ptr [EAX],BL
10001ab8  75fb                 JNZ 0x10001ab5
10001aba  40                   INC EAX
10001abb  3818                 CMP byte ptr [EAX],BL
10001abd  75f6                 JNZ 0x10001ab5
10001abf  2bc7                 SUB EAX,EDI
10001ac1  40                   INC EAX
10001ac2  8be8                 MOV EBP,EAX
10001ac4  55                   PUSH EBP
10001ac5  e847040000           CALL 0x10001f11
10001aca  8bf0                 MOV ESI,EAX
10001acc  59                   POP ECX
10001acd  3bf3                 CMP ESI,EBX
10001acf  7504                 JNZ 0x10001ad5
10001ad1  33f6                 XOR ESI,ESI
10001ad3  eb0b                 JMP 0x10001ae0
10001ad5  55                   PUSH EBP
10001ad6  57                   PUSH EDI
10001ad7  56                   PUSH ESI
10001ad8  e8230a0000           CALL 0x10002500
10001add  83c40c               ADD ESP,0xc
10001ae0  57                   PUSH EDI
10001ae1  ff1550400010         CALL dword ptr [0x10004050]
10001ae7  8bc6                 MOV EAX,ESI
10001ae9  eb02                 JMP 0x10001aed
10001aeb  33c0                 XOR EAX,EAX
10001aed  5f                   POP EDI
10001aee  5e                   POP ESI
10001aef  5d                   POP EBP
10001af0  5b                   POP EBX
10001af1  59                   POP ECX
10001af2  59                   POP ECX
10001af3  c3                   RET

; ==== FUNCTION FUN_10001af4 entry=10001af4 sig=undefined4 __cdecl FUN_10001af4(int param_1)
10001af4  33c0                 XOR EAX,EAX
10001af6  6a00                 PUSH 0x0
10001af8  39442408             CMP dword ptr [ESP + 0x8],EAX
10001afc  6800100000           PUSH 0x1000
10001b01  0f94c0               SETZ AL
10001b04  50                   PUSH EAX
10001b05  ff1564400010         CALL dword ptr [0x10004064]
10001b0b  85c0                 TEST EAX,EAX
10001b0d  a3a8570010           MOV [0x100057a8],EAX
10001b12  7415                 JZ 0x10001b29
10001b14  e81c0d0000           CALL 0x10002835
10001b19  85c0                 TEST EAX,EAX
10001b1b  750f                 JNZ 0x10001b2c
10001b1d  ff35a8570010         PUSH dword ptr [0x100057a8]
10001b23  ff1560400010         CALL dword ptr [0x10004060]
10001b29  33c0                 XOR EAX,EAX
10001b2b  c3                   RET
10001b2c  6a01                 PUSH 0x1
10001b2e  58                   POP EAX
10001b2f  c3                   RET

; ==== FUNCTION FUN_10001b30 entry=10001b30 sig=undefined __stdcall FUN_10001b30(void)
10001b30  53                   PUSH EBX
10001b31  33db                 XOR EBX,EBX
10001b33  391d84550010         CMP dword ptr [0x10005584],EBX
10001b39  55                   PUSH EBP
10001b3a  8b2d6c400010         MOV EBP,dword ptr [0x1000406c]
10001b40  7e44                 JLE 0x10001b86
10001b42  a188550010           MOV EAX,[0x10005588]
10001b47  56                   PUSH ESI
10001b48  57                   PUSH EDI
10001b49  8b3d68400010         MOV EDI,dword ptr [0x10004068]
10001b4f  8d700c               LEA ESI,[EAX + 0xc]
10001b52  6800400000           PUSH 0x4000
10001b57  6800001000           PUSH 0x100000
10001b5c  ff36                 PUSH dword ptr [ESI]
10001b5e  ffd7                 CALL EDI
10001b60  6800800000           PUSH 0x8000
10001b65  6a00                 PUSH 0x0
10001b67  ff36                 PUSH dword ptr [ESI]
10001b69  ffd7                 CALL EDI
10001b6b  ff7604               PUSH dword ptr [ESI + 0x4]
10001b6e  6a00                 PUSH 0x0
10001b70  ff35a8570010         PUSH dword ptr [0x100057a8]
10001b76  ffd5                 CALL EBP
10001b78  83c614               ADD ESI,0x14
10001b7b  43                   INC EBX
10001b7c  3b1d84550010         CMP EBX,dword ptr [0x10005584]
10001b82  7cce                 JL 0x10001b52
10001b84  5f                   POP EDI
10001b85  5e                   POP ESI
10001b86  ff3588550010         PUSH dword ptr [0x10005588]
10001b8c  6a00                 PUSH 0x0
10001b8e  ff35a8570010         PUSH dword ptr [0x100057a8]
10001b94  ffd5                 CALL EBP
10001b96  ff35a8570010         PUSH dword ptr [0x100057a8]
10001b9c  ff1560400010         CALL dword ptr [0x10004060]
10001ba2  5d                   POP EBP
10001ba3  5b                   POP EBX
10001ba4  c3                   RET

; ==== FUNCTION FUN_10001ba5 entry=10001ba5 sig=undefined __stdcall FUN_10001ba5(void)
10001ba5  a178530010           MOV EAX,[0x10005378]
10001baa  83f801               CMP EAX,0x1
10001bad  740d                 JZ 0x10001bbc
10001baf  85c0                 TEST EAX,EAX
10001bb1  752a                 JNZ 0x10001bdd
10001bb3  833d7c53001001       CMP dword ptr [0x1000537c],0x1
10001bba  7521                 JNZ 0x10001bdd
10001bbc  68fc000000           PUSH 0xfc
10001bc1  e818000000           CALL 0x10001bde
10001bc6  a1cc540010           MOV EAX,[0x100054cc]
10001bcb  59                   POP ECX
10001bcc  85c0                 TEST EAX,EAX
10001bce  7402                 JZ 0x10001bd2
10001bd0  ffd0                 CALL EAX
10001bd2  68ff000000           PUSH 0xff
10001bd7  e802000000           CALL 0x10001bde
10001bdc  59                   POP ECX
10001bdd  c3                   RET

; ==== FUNCTION FUN_10001bde entry=10001bde sig=undefined __cdecl FUN_10001bde(DWORD param_1)
10001bde  55                   PUSH EBP
10001bdf  8bec                 MOV EBP,ESP
10001be1  81eca4010000         SUB ESP,0x1a4
10001be7  8b5508               MOV EDX,dword ptr [EBP + 0x8]
10001bea  33c9                 XOR ECX,ECX
10001bec  b860500010           MOV EAX,0x10005060
10001bf1  3b10                 CMP EDX,dword ptr [EAX]
10001bf3  740b                 JZ 0x10001c00
10001bf5  83c008               ADD EAX,0x8
10001bf8  41                   INC ECX
10001bf9  3df0500010           CMP EAX,0x100050f0
10001bfe  7cf1                 JL 0x10001bf1
10001c00  56                   PUSH ESI
10001c01  8bf1                 MOV ESI,ECX
10001c03  c1e603               SHL ESI,0x3
10001c06  3b9660500010         CMP EDX,dword ptr [ESI + 0x10005060]
10001c0c  0f851c010000         JNZ 0x10001d2e
10001c12  a178530010           MOV EAX,[0x10005378]
10001c17  83f801               CMP EAX,0x1
10001c1a  0f84e8000000         JZ 0x10001d08
10001c20  85c0                 TEST EAX,EAX
10001c22  750d                 JNZ 0x10001c31
10001c24  833d7c53001001       CMP dword ptr [0x1000537c],0x1
10001c2b  0f84d7000000         JZ 0x10001d08
10001c31  81fafc000000         CMP EDX,0xfc
10001c37  0f84f1000000         JZ 0x10001d2e
10001c3d  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
10001c43  6804010000           PUSH 0x104
10001c48  50                   PUSH EAX
10001c49  6a00                 PUSH 0x0
10001c4b  ff154c400010         CALL dword ptr [0x1000404c]
10001c51  85c0                 TEST EAX,EAX
10001c53  7513                 JNZ 0x10001c68
10001c55  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
10001c5b  68a0430010           PUSH 0x100043a0
10001c60  50                   PUSH EAX
10001c61  e83a030000           CALL 0x10001fa0
10001c66  59                   POP ECX
10001c67  59                   POP ECX
10001c68  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
10001c6e  57                   PUSH EDI
10001c6f  50                   PUSH EAX
10001c70  8dbd5cfeffff         LEA EDI,[EBP + 0xfffffe5c]
10001c76  e815040000           CALL 0x10002090
10001c7b  40                   INC EAX
10001c7c  59                   POP ECX
10001c7d  83f83c               CMP EAX,0x3c
10001c80  7629                 JBE 0x10001cab
10001c82  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
10001c88  50                   PUSH EAX
10001c89  e802040000           CALL 0x10002090
10001c8e  8bf8                 MOV EDI,EAX
10001c90  8d855cfeffff         LEA EAX,[EBP + 0xfffffe5c]
10001c96  83e83b               SUB EAX,0x3b
10001c99  6a03                 PUSH 0x3
10001c9b  03f8                 ADD EDI,EAX
10001c9d  689c430010           PUSH 0x1000439c
10001ca2  57                   PUSH EDI
10001ca3  e868140000           CALL 0x10003110
10001ca8  83c410               ADD ESP,0x10
10001cab  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
10001cb1  6880430010           PUSH 0x10004380
10001cb6  50                   PUSH EAX
10001cb7  e8e4020000           CALL 0x10001fa0
10001cbc  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
10001cc2  57                   PUSH EDI
10001cc3  50                   PUSH EAX
10001cc4  e8e7020000           CALL 0x10001fb0
10001cc9  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
10001ccf  687c430010           PUSH 0x1000437c
10001cd4  50                   PUSH EAX
10001cd5  e8d6020000           CALL 0x10001fb0
10001cda  ffb664500010         PUSH dword ptr [ESI + 0x10005064]
10001ce0  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
10001ce6  50                   PUSH EAX
10001ce7  e8c4020000           CALL 0x10001fb0
10001cec  6810200100           PUSH 0x12010
10001cf1  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
10001cf7  6854430010           PUSH 0x10004354
10001cfc  50                   PUSH EAX
10001cfd  e87c130000           CALL 0x1000307e
10001d02  83c42c               ADD ESP,0x2c
10001d05  5f                   POP EDI
10001d06  eb26                 JMP 0x10001d2e
10001d08  8d4508               LEA EAX,[EBP + 0x8]
10001d0b  8db664500010         LEA ESI,[ESI + 0x10005064]
10001d11  6a00                 PUSH 0x0
10001d13  50                   PUSH EAX
10001d14  ff36                 PUSH dword ptr [ESI]
10001d16  e875030000           CALL 0x10002090
10001d1b  59                   POP ECX
10001d1c  50                   PUSH EAX
10001d1d  ff36                 PUSH dword ptr [ESI]
10001d1f  6af4                 PUSH -0xc
10001d21  ff153c400010         CALL dword ptr [0x1000403c]
10001d27  50                   PUSH EAX
10001d28  ff1570400010         CALL dword ptr [0x10004070]
10001d2e  5e                   POP ESI
10001d2f  c9                   LEAVE
10001d30  c3                   RET

; ==== FUNCTION FUN_10001d31 entry=10001d31 sig=undefined __stdcall FUN_10001d31(void)
10001d31  56                   PUSH ESI
10001d32  8b3574400010         MOV ESI,dword ptr [0x10004074]
10001d38  ff3534510010         PUSH dword ptr [0x10005134]
10001d3e  ffd6                 CALL ESI
10001d40  ff3524510010         PUSH dword ptr [0x10005124]
10001d46  ffd6                 CALL ESI
10001d48  ff3514510010         PUSH dword ptr [0x10005114]
10001d4e  ffd6                 CALL ESI
10001d50  ff35f4500010         PUSH dword ptr [0x100050f4]
10001d56  ffd6                 CALL ESI
10001d58  5e                   POP ESI
10001d59  c3                   RET

; ==== FUNCTION FUN_10001d5a entry=10001d5a sig=undefined __stdcall FUN_10001d5a(void)
10001d5a  56                   PUSH ESI
10001d5b  57                   PUSH EDI
10001d5c  8b3d48400010         MOV EDI,dword ptr [0x10004048]
10001d62  bef0500010           MOV ESI,0x100050f0
10001d67  8b06                 MOV EAX,dword ptr [ESI]
10001d69  85c0                 TEST EAX,EAX
10001d6b  742b                 JZ 0x10001d98
10001d6d  81fe34510010         CMP ESI,0x10005134
10001d73  7423                 JZ 0x10001d98
10001d75  81fe24510010         CMP ESI,0x10005124
10001d7b  741b                 JZ 0x10001d98
10001d7d  81fe14510010         CMP ESI,0x10005114
10001d83  7413                 JZ 0x10001d98
10001d85  81fef4500010         CMP ESI,0x100050f4
10001d8b  740b                 JZ 0x10001d98
10001d8d  50                   PUSH EAX
10001d8e  ffd7                 CALL EDI
10001d90  ff36                 PUSH dword ptr [ESI]
10001d92  e832010000           CALL 0x10001ec9
10001d97  59                   POP ECX
10001d98  83c604               ADD ESI,0x4
10001d9b  81feb0510010         CMP ESI,0x100051b0
10001da1  7cc4                 JL 0x10001d67
10001da3  ff3514510010         PUSH dword ptr [0x10005114]
10001da9  ffd7                 CALL EDI
10001dab  ff3524510010         PUSH dword ptr [0x10005124]
10001db1  ffd7                 CALL EDI
10001db3  ff3534510010         PUSH dword ptr [0x10005134]
10001db9  ffd7                 CALL EDI
10001dbb  ff35f4500010         PUSH dword ptr [0x100050f4]
10001dc1  ffd7                 CALL EDI
10001dc3  5f                   POP EDI
10001dc4  5e                   POP ESI
10001dc5  c3                   RET

; ==== FUNCTION FUN_10001dc6 entry=10001dc6 sig=undefined __cdecl FUN_10001dc6(int param_1)
10001dc6  55                   PUSH EBP
10001dc7  8bec                 MOV EBP,ESP
10001dc9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001dcc  56                   PUSH ESI
10001dcd  833c85f050001000     CMP dword ptr [EAX*0x4 + 0x100050f0],0x0
10001dd5  8d3485f0500010       LEA ESI,[EAX*0x4 + 0x100050f0]
10001ddc  753e                 JNZ 0x10001e1c
10001dde  57                   PUSH EDI
10001ddf  6a18                 PUSH 0x18
10001de1  e82b010000           CALL 0x10001f11
10001de6  8bf8                 MOV EDI,EAX
10001de8  59                   POP ECX
10001de9  85ff                 TEST EDI,EDI
10001deb  7508                 JNZ 0x10001df5
10001ded  6a11                 PUSH 0x11
10001def  e842f4ffff           CALL 0x10001236
10001df4  59                   POP ECX
10001df5  6a11                 PUSH 0x11
10001df7  e8caffffff           CALL 0x10001dc6
10001dfc  833e00               CMP dword ptr [ESI],0x0
10001dff  59                   POP ECX
10001e00  57                   PUSH EDI
10001e01  750a                 JNZ 0x10001e0d
10001e03  ff1574400010         CALL dword ptr [0x10004074]
10001e09  893e                 MOV dword ptr [ESI],EDI
10001e0b  eb06                 JMP 0x10001e13
10001e0d  e8b7000000           CALL 0x10001ec9
10001e12  59                   POP ECX
10001e13  6a11                 PUSH 0x11
10001e15  e80d000000           CALL 0x10001e27
10001e1a  59                   POP ECX
10001e1b  5f                   POP EDI
10001e1c  ff36                 PUSH dword ptr [ESI]
10001e1e  ff1578400010         CALL dword ptr [0x10004078]
10001e24  5e                   POP ESI
10001e25  5d                   POP EBP
10001e26  c3                   RET

; ==== FUNCTION FUN_10001e27 entry=10001e27 sig=undefined __cdecl FUN_10001e27(int param_1)
10001e27  55                   PUSH EBP
10001e28  8bec                 MOV EBP,ESP
10001e2a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001e2d  ff3485f0500010       PUSH dword ptr [EAX*0x4 + 0x100050f0]
10001e34  ff157c400010         CALL dword ptr [0x1000407c]
10001e3a  5d                   POP EBP
10001e3b  c3                   RET

; ==== FUNCTION FUN_10001e3c entry=10001e3c sig=int * __cdecl FUN_10001e3c(int param_1, int param_2)
10001e3c  53                   PUSH EBX
10001e3d  56                   PUSH ESI
10001e3e  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001e42  57                   PUSH EDI
10001e43  0faf742414           IMUL ESI,dword ptr [ESP + 0x14]
10001e48  83fee0               CMP ESI,-0x20
10001e4b  8bde                 MOV EBX,ESI
10001e4d  770d                 JA 0x10001e5c
10001e4f  85f6                 TEST ESI,ESI
10001e51  7503                 JNZ 0x10001e56
10001e53  6a01                 PUSH 0x1
10001e55  5e                   POP ESI
10001e56  83c60f               ADD ESI,0xf
10001e59  83e6f0               AND ESI,0xfffffff0
10001e5c  33ff                 XOR EDI,EDI
10001e5e  83fee0               CMP ESI,-0x20
10001e61  773a                 JA 0x10001e9d
10001e63  3b1d40530010         CMP EBX,dword ptr [0x10005340]
10001e69  771d                 JA 0x10001e88
10001e6b  6a09                 PUSH 0x9
10001e6d  e854ffffff           CALL 0x10001dc6
10001e72  53                   PUSH EBX
10001e73  e8510d0000           CALL 0x10002bc9
10001e78  6a09                 PUSH 0x9
10001e7a  8bf8                 MOV EDI,EAX
10001e7c  e8a6ffffff           CALL 0x10001e27
10001e81  83c40c               ADD ESP,0xc
10001e84  85ff                 TEST EDI,EDI
10001e86  752b                 JNZ 0x10001eb3
10001e88  56                   PUSH ESI
10001e89  6a08                 PUSH 0x8
10001e8b  ff35a8570010         PUSH dword ptr [0x100057a8]
10001e91  ff1580400010         CALL dword ptr [0x10004080]
10001e97  8bf8                 MOV EDI,EAX
10001e99  85ff                 TEST EDI,EDI
10001e9b  7522                 JNZ 0x10001ebf
10001e9d  833d4455001000       CMP dword ptr [0x10005544],0x0
10001ea4  7419                 JZ 0x10001ebf
10001ea6  56                   PUSH ESI
10001ea7  e8bc130000           CALL 0x10003268
10001eac  85c0                 TEST EAX,EAX
10001eae  59                   POP ECX
10001eaf  7414                 JZ 0x10001ec5
10001eb1  eba9                 JMP 0x10001e5c
10001eb3  53                   PUSH EBX
10001eb4  6a00                 PUSH 0x0
10001eb6  57                   PUSH EDI
10001eb7  e854130000           CALL 0x10003210
10001ebc  83c40c               ADD ESP,0xc
10001ebf  8bc7                 MOV EAX,EDI
10001ec1  5f                   POP EDI
10001ec2  5e                   POP ESI
10001ec3  5b                   POP EBX
10001ec4  c3                   RET
10001ec5  33c0                 XOR EAX,EAX
10001ec7  ebf8                 JMP 0x10001ec1

; ==== FUNCTION FUN_10001ec9 entry=10001ec9 sig=undefined __cdecl FUN_10001ec9(LPVOID param_1)
10001ec9  56                   PUSH ESI
10001eca  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001ece  85f6                 TEST ESI,ESI
10001ed0  743d                 JZ 0x10001f0f
10001ed2  6a09                 PUSH 0x9
10001ed4  e8edfeffff           CALL 0x10001dc6
10001ed9  56                   PUSH ESI
10001eda  e894090000           CALL 0x10002873
10001edf  59                   POP ECX
10001ee0  85c0                 TEST EAX,EAX
10001ee2  59                   POP ECX
10001ee3  7413                 JZ 0x10001ef8
10001ee5  56                   PUSH ESI
10001ee6  50                   PUSH EAX
10001ee7  e8b2090000           CALL 0x1000289e
10001eec  6a09                 PUSH 0x9
10001eee  e834ffffff           CALL 0x10001e27
10001ef3  83c40c               ADD ESP,0xc
10001ef6  5e                   POP ESI
10001ef7  c3                   RET
10001ef8  6a09                 PUSH 0x9
10001efa  e828ffffff           CALL 0x10001e27
10001eff  59                   POP ECX
10001f00  56                   PUSH ESI
10001f01  6a00                 PUSH 0x0
10001f03  ff35a8570010         PUSH dword ptr [0x100057a8]
10001f09  ff156c400010         CALL dword ptr [0x1000406c]
10001f0f  5e                   POP ESI
10001f10  c3                   RET

; ==== FUNCTION _malloc entry=10001f11 sig=void * __cdecl _malloc(size_t _Size)
10001f11  ff3544550010         PUSH dword ptr [0x10005544]
10001f17  ff742408             PUSH dword ptr [ESP + 0x8]
10001f1b  e803000000           CALL 0x10001f23
10001f20  59                   POP ECX
10001f21  59                   POP ECX
10001f22  c3                   RET

; ==== FUNCTION __nh_malloc entry=10001f23 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
10001f23  837c2404e0           CMP dword ptr [ESP + 0x4],-0x20
10001f28  7722                 JA 0x10001f4c
10001f2a  ff742404             PUSH dword ptr [ESP + 0x4]
10001f2e  e81c000000           CALL 0x10001f4f
10001f33  85c0                 TEST EAX,EAX
10001f35  59                   POP ECX
10001f36  7516                 JNZ 0x10001f4e
10001f38  39442408             CMP dword ptr [ESP + 0x8],EAX
10001f3c  7410                 JZ 0x10001f4e
10001f3e  ff742404             PUSH dword ptr [ESP + 0x4]
10001f42  e821130000           CALL 0x10003268
10001f47  85c0                 TEST EAX,EAX
10001f49  59                   POP ECX
10001f4a  75de                 JNZ 0x10001f2a
10001f4c  33c0                 XOR EAX,EAX
10001f4e  c3                   RET

; ==== FUNCTION FUN_10001f4f entry=10001f4f sig=int * __cdecl FUN_10001f4f(uint * param_1)
10001f4f  56                   PUSH ESI
10001f50  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001f54  3b3540530010         CMP ESI,dword ptr [0x10005340]
10001f5a  57                   PUSH EDI
10001f5b  7721                 JA 0x10001f7e
10001f5d  6a09                 PUSH 0x9
10001f5f  e862feffff           CALL 0x10001dc6
10001f64  56                   PUSH ESI
10001f65  e85f0c0000           CALL 0x10002bc9
10001f6a  6a09                 PUSH 0x9
10001f6c  8bf8                 MOV EDI,EAX
10001f6e  e8b4feffff           CALL 0x10001e27
10001f73  83c40c               ADD ESP,0xc
10001f76  85ff                 TEST EDI,EDI
10001f78  7404                 JZ 0x10001f7e
10001f7a  8bc7                 MOV EAX,EDI
10001f7c  eb1c                 JMP 0x10001f9a
10001f7e  85f6                 TEST ESI,ESI
10001f80  7503                 JNZ 0x10001f85
10001f82  6a01                 PUSH 0x1
10001f84  5e                   POP ESI
10001f85  83c60f               ADD ESI,0xf
10001f88  83e6f0               AND ESI,0xfffffff0
10001f8b  56                   PUSH ESI
10001f8c  6a00                 PUSH 0x0
10001f8e  ff35a8570010         PUSH dword ptr [0x100057a8]
10001f94  ff1580400010         CALL dword ptr [0x10004080]
10001f9a  5f                   POP EDI
10001f9b  5e                   POP ESI
10001f9c  c3                   RET
; undefined 3 bytes at 10001f9d

; ==== FUNCTION FUN_10001fa0 entry=10001fa0 sig=uint * __cdecl FUN_10001fa0(uint * param_1, uint * param_2)
10001fa0  57                   PUSH EDI
10001fa1  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
10001fa5  eb6a                 JMP 0x10002011

; ==== FUNCTION FUN_10001fa7 entry=10001fa7 sig=uint * __stdcall FUN_10001fa7(uint * param_1, uint * param_2)
10001fa7  8da42400000000       LEA ESP,[ESP]
10001fae  8bff                 MOV EDI,EDI

; ==== FUNCTION FUN_10001fb0 entry=10001fb0 sig=uint * __cdecl FUN_10001fb0(uint * param_1, uint * param_2)
10001fb0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001fb4  57                   PUSH EDI
10001fb5  f7c103000000         TEST ECX,0x3
10001fbb  740f                 JZ 0x10001fcc
10001fbd  8a01                 MOV AL,byte ptr [ECX]
10001fbf  41                   INC ECX
10001fc0  84c0                 TEST AL,AL
10001fc2  743b                 JZ 0x10001fff
10001fc4  f7c103000000         TEST ECX,0x3
10001fca  75f1                 JNZ 0x10001fbd
10001fcc  8b01                 MOV EAX,dword ptr [ECX]
10001fce  bafffefe7e           MOV EDX,0x7efefeff
10001fd3  03d0                 ADD EDX,EAX
10001fd5  83f0ff               XOR EAX,0xffffffff
10001fd8  33c2                 XOR EAX,EDX
10001fda  83c104               ADD ECX,0x4
10001fdd  a900010181           TEST EAX,0x81010100
10001fe2  74e8                 JZ 0x10001fcc
10001fe4  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
10001fe7  84c0                 TEST AL,AL
10001fe9  7423                 JZ 0x1000200e
10001feb  84e4                 TEST AH,AH
10001fed  741a                 JZ 0x10002009
10001fef  a90000ff00           TEST EAX,0xff0000
10001ff4  740e                 JZ 0x10002004
10001ff6  a9000000ff           TEST EAX,0xff000000
10001ffb  7402                 JZ 0x10001fff
10001ffd  ebcd                 JMP 0x10001fcc
10001fff  8d79ff               LEA EDI,[ECX + -0x1]
10002002  eb0d                 JMP 0x10002011
10002004  8d79fe               LEA EDI,[ECX + -0x2]
10002007  eb08                 JMP 0x10002011
10002009  8d79fd               LEA EDI,[ECX + -0x3]
1000200c  eb03                 JMP 0x10002011
1000200e  8d79fc               LEA EDI,[ECX + -0x4]
10002011  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002015  f7c103000000         TEST ECX,0x3
1000201b  7419                 JZ 0x10002036
1000201d  8a11                 MOV DL,byte ptr [ECX]
1000201f  41                   INC ECX
10002020  84d2                 TEST DL,DL
10002022  7464                 JZ 0x10002088
10002024  8817                 MOV byte ptr [EDI],DL
10002026  47                   INC EDI
10002027  f7c103000000         TEST ECX,0x3
1000202d  75ee                 JNZ 0x1000201d
1000202f  eb05                 JMP 0x10002036
10002031  8917                 MOV dword ptr [EDI],EDX
10002033  83c704               ADD EDI,0x4
10002036  bafffefe7e           MOV EDX,0x7efefeff
1000203b  8b01                 MOV EAX,dword ptr [ECX]
1000203d  03d0                 ADD EDX,EAX
1000203f  83f0ff               XOR EAX,0xffffffff
10002042  33c2                 XOR EAX,EDX
10002044  8b11                 MOV EDX,dword ptr [ECX]
10002046  83c104               ADD ECX,0x4
10002049  a900010181           TEST EAX,0x81010100
1000204e  74e1                 JZ 0x10002031
10002050  84d2                 TEST DL,DL
10002052  7434                 JZ 0x10002088
10002054  84f6                 TEST DH,DH
10002056  7427                 JZ 0x1000207f
10002058  f7c20000ff00         TEST EDX,0xff0000
1000205e  7412                 JZ 0x10002072
10002060  f7c2000000ff         TEST EDX,0xff000000
10002066  7402                 JZ 0x1000206a
10002068  ebc7                 JMP 0x10002031
1000206a  8917                 MOV dword ptr [EDI],EDX
1000206c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002070  5f                   POP EDI
10002071  c3                   RET
10002072  668917               MOV word ptr [EDI],DX
10002075  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002079  c6470200             MOV byte ptr [EDI + 0x2],0x0
1000207d  5f                   POP EDI
1000207e  c3                   RET
1000207f  668917               MOV word ptr [EDI],DX
10002082  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002086  5f                   POP EDI
10002087  c3                   RET
10002088  8817                 MOV byte ptr [EDI],DL
1000208a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000208e  5f                   POP EDI
1000208f  c3                   RET

; ==== FUNCTION _strlen entry=10002090 sig=size_t __cdecl _strlen(char * _Str)
10002090  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002094  f7c103000000         TEST ECX,0x3
1000209a  7414                 JZ 0x100020b0
1000209c  8a01                 MOV AL,byte ptr [ECX]
1000209e  41                   INC ECX
1000209f  84c0                 TEST AL,AL
100020a1  7440                 JZ 0x100020e3
100020a3  f7c103000000         TEST ECX,0x3
100020a9  75f1                 JNZ 0x1000209c
100020ab  0500000000           ADD EAX,0x0
100020b0  8b01                 MOV EAX,dword ptr [ECX]
100020b2  bafffefe7e           MOV EDX,0x7efefeff
100020b7  03d0                 ADD EDX,EAX
100020b9  83f0ff               XOR EAX,0xffffffff
100020bc  33c2                 XOR EAX,EDX
100020be  83c104               ADD ECX,0x4
100020c1  a900010181           TEST EAX,0x81010100
100020c6  74e8                 JZ 0x100020b0
100020c8  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
100020cb  84c0                 TEST AL,AL
100020cd  7432                 JZ 0x10002101
100020cf  84e4                 TEST AH,AH
100020d1  7424                 JZ 0x100020f7
100020d3  a90000ff00           TEST EAX,0xff0000
100020d8  7413                 JZ 0x100020ed
100020da  a9000000ff           TEST EAX,0xff000000
100020df  7402                 JZ 0x100020e3
100020e1  ebcd                 JMP 0x100020b0
100020e3  8d41ff               LEA EAX,[ECX + -0x1]
100020e6  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100020ea  2bc1                 SUB EAX,ECX
100020ec  c3                   RET
100020ed  8d41fe               LEA EAX,[ECX + -0x2]
100020f0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100020f4  2bc1                 SUB EAX,ECX
100020f6  c3                   RET
100020f7  8d41fd               LEA EAX,[ECX + -0x3]
100020fa  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100020fe  2bc1                 SUB EAX,ECX
10002100  c3                   RET
10002101  8d41fc               LEA EAX,[ECX + -0x4]
10002104  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002108  2bc1                 SUB EAX,ECX
1000210a  c3                   RET

; ==== FUNCTION FUN_1000210b entry=1000210b sig=undefined4 __cdecl FUN_1000210b(int param_1)
1000210b  55                   PUSH EBP
1000210c  8bec                 MOV EBP,ESP
1000210e  83ec18               SUB ESP,0x18
10002111  53                   PUSH EBX
10002112  56                   PUSH ESI
10002113  57                   PUSH EDI
10002114  6a19                 PUSH 0x19
10002116  e8abfcffff           CALL 0x10001dc6
1000211b  ff7508               PUSH dword ptr [EBP + 0x8]
1000211e  e895010000           CALL 0x100022b8
10002123  8bd8                 MOV EBX,EAX
10002125  59                   POP ECX
10002126  3b1d8c550010         CMP EBX,dword ptr [0x1000558c]
1000212c  59                   POP ECX
1000212d  895d08               MOV dword ptr [EBP + 0x8],EBX
10002130  7507                 JNZ 0x10002139
10002132  33f6                 XOR ESI,ESI
10002134  e970010000           JMP 0x100022a9
10002139  85db                 TEST EBX,EBX
1000213b  0f8456010000         JZ 0x10002297
10002141  33d2                 XOR EDX,EDX
10002143  b848520010           MOV EAX,0x10005248
10002148  3918                 CMP dword ptr [EAX],EBX
1000214a  7474                 JZ 0x100021c0
1000214c  83c030               ADD EAX,0x30
1000214f  42                   INC EDX
10002150  3d38530010           CMP EAX,0x10005338
10002155  7cf1                 JL 0x10002148
10002157  8d45e8               LEA EAX,[EBP + -0x18]
1000215a  50                   PUSH EAX
1000215b  53                   PUSH EBX
1000215c  ff155c400010         CALL dword ptr [0x1000405c]
10002162  6a01                 PUSH 0x1
10002164  5e                   POP ESI
10002165  3bc6                 CMP EAX,ESI
10002167  0f8521010000         JNZ 0x1000228e
1000216d  6a40                 PUSH 0x40
1000216f  8325a457001000       AND dword ptr [0x100057a4],0x0
10002176  59                   POP ECX
10002177  33c0                 XOR EAX,EAX
10002179  bfa0560010           MOV EDI,0x100056a0
1000217e  3975e8               CMP dword ptr [EBP + -0x18],ESI
10002181  f3ab                 STOSD.REP ES:EDI
10002183  aa                   STOSB ES:EDI
10002184  891d8c550010         MOV dword ptr [0x1000558c],EBX
1000218a  0f86eb000000         JBE 0x1000227b
10002190  807dee00             CMP byte ptr [EBP + -0x12],0x0
10002194  0f84bc000000         JZ 0x10002256
1000219a  8d4def               LEA ECX,[EBP + -0x11]
1000219d  8a11                 MOV DL,byte ptr [ECX]
1000219f  84d2                 TEST DL,DL
100021a1  0f84af000000         JZ 0x10002256
100021a7  0fb641ff             MOVZX EAX,byte ptr [ECX + -0x1]
100021ab  0fb6d2               MOVZX EDX,DL
100021ae  3bc2                 CMP EAX,EDX
100021b0  0f8794000000         JA 0x1000224a
100021b6  8088a156001004       OR byte ptr [EAX + 0x100056a1],0x4
100021bd  40                   INC EAX
100021be  ebee                 JMP 0x100021ae
100021c0  8365fc00             AND dword ptr [EBP + -0x4],0x0
100021c4  6a40                 PUSH 0x40
100021c6  59                   POP ECX
100021c7  33c0                 XOR EAX,EAX
100021c9  bfa0560010           MOV EDI,0x100056a0
100021ce  8d3452               LEA ESI,[EDX + EDX*0x2]
100021d1  f3ab                 STOSD.REP ES:EDI
100021d3  c1e604               SHL ESI,0x4
100021d6  aa                   STOSB ES:EDI
100021d7  8d9e58520010         LEA EBX,[ESI + 0x10005258]
100021dd  803b00               CMP byte ptr [EBX],0x0
100021e0  8bcb                 MOV ECX,EBX
100021e2  742c                 JZ 0x10002210
100021e4  8a5101               MOV DL,byte ptr [ECX + 0x1]
100021e7  84d2                 TEST DL,DL
100021e9  7425                 JZ 0x10002210
100021eb  0fb601               MOVZX EAX,byte ptr [ECX]
100021ee  0fb6fa               MOVZX EDI,DL
100021f1  3bc7                 CMP EAX,EDI
100021f3  7714                 JA 0x10002209
100021f5  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
100021f8  8a9240520010         MOV DL,byte ptr [EDX + 0x10005240]
100021fe  0890a1560010         OR byte ptr [EAX + 0x100056a1],DL
10002204  40                   INC EAX
10002205  3bc7                 CMP EAX,EDI
10002207  76f5                 JBE 0x100021fe
10002209  41                   INC ECX
1000220a  41                   INC ECX
1000220b  803900               CMP byte ptr [ECX],0x0
1000220e  75d4                 JNZ 0x100021e4
10002210  ff45fc               INC dword ptr [EBP + -0x4]
10002213  83c308               ADD EBX,0x8
10002216  837dfc04             CMP dword ptr [EBP + -0x4],0x4
1000221a  72c1                 JC 0x100021dd
1000221c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000221f  c7059c55001001000000 MOV dword ptr [0x1000559c],0x1
10002229  50                   PUSH EAX
1000222a  a38c550010           MOV [0x1000558c],EAX
1000222f  e8ce000000           CALL 0x10002302
10002234  8db64c520010         LEA ESI,[ESI + 0x1000524c]
1000223a  bf90550010           MOV EDI,0x10005590
1000223f  a5                   MOVSD ES:EDI,ESI
10002240  a5                   MOVSD ES:EDI,ESI
10002241  59                   POP ECX
10002242  a3a4570010           MOV [0x100057a4],EAX
10002247  a5                   MOVSD ES:EDI,ESI
10002248  eb52                 JMP 0x1000229c
1000224a  41                   INC ECX
1000224b  41                   INC ECX
1000224c  8079ff00             CMP byte ptr [ECX + -0x1],0x0
10002250  0f8547ffffff         JNZ 0x1000219d
10002256  8bc6                 MOV EAX,ESI
10002258  8088a156001008       OR byte ptr [EAX + 0x100056a1],0x8
1000225f  40                   INC EAX
10002260  3dff000000           CMP EAX,0xff
10002265  72f1                 JC 0x10002258
10002267  53                   PUSH EBX
10002268  e895000000           CALL 0x10002302
1000226d  59                   POP ECX
1000226e  a3a4570010           MOV [0x100057a4],EAX
10002273  89359c550010         MOV dword ptr [0x1000559c],ESI
10002279  eb07                 JMP 0x10002282
1000227b  83259c55001000       AND dword ptr [0x1000559c],0x0
10002282  33c0                 XOR EAX,EAX
10002284  bf90550010           MOV EDI,0x10005590
10002289  ab                   STOSD ES:EDI
1000228a  ab                   STOSD ES:EDI
1000228b  ab                   STOSD ES:EDI
1000228c  eb0e                 JMP 0x1000229c
1000228e  833d3055001000       CMP dword ptr [0x10005530],0x0
10002295  740f                 JZ 0x100022a6
10002297  e899000000           CALL 0x10002335
1000229c  e8bd000000           CALL 0x1000235e
100022a1  e98cfeffff           JMP 0x10002132
100022a6  83ceff               OR ESI,0xffffffff
100022a9  6a19                 PUSH 0x19
100022ab  e877fbffff           CALL 0x10001e27
100022b0  59                   POP ECX
100022b1  8bc6                 MOV EAX,ESI
100022b3  5f                   POP EDI
100022b4  5e                   POP ESI
100022b5  5b                   POP EBX
100022b6  c9                   LEAVE
100022b7  c3                   RET

; ==== FUNCTION FUN_100022b8 entry=100022b8 sig=int __cdecl FUN_100022b8(int param_1)
100022b8  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100022bc  83253055001000       AND dword ptr [0x10005530],0x0
100022c3  83f8fe               CMP EAX,-0x2
100022c6  7510                 JNZ 0x100022d8
100022c8  c7053055001001000000 MOV dword ptr [0x10005530],0x1
100022d2  ff258c400010         JMP dword ptr [0x1000408c]
100022d8  83f8fd               CMP EAX,-0x3
100022db  7510                 JNZ 0x100022ed
100022dd  c7053055001001000000 MOV dword ptr [0x10005530],0x1
100022e7  ff2588400010         JMP dword ptr [0x10004088]
100022ed  83f8fc               CMP EAX,-0x4
100022f0  750f                 JNZ 0x10002301
100022f2  a160550010           MOV EAX,[0x10005560]
100022f7  c7053055001001000000 MOV dword ptr [0x10005530],0x1
10002301  c3                   RET

; ==== FUNCTION FUN_10002302 entry=10002302 sig=undefined4 __cdecl FUN_10002302(int param_1)
10002302  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002306  2da4030000           SUB EAX,0x3a4
1000230b  7422                 JZ 0x1000232f
1000230d  83e804               SUB EAX,0x4
10002310  7417                 JZ 0x10002329
10002312  83e80d               SUB EAX,0xd
10002315  740c                 JZ 0x10002323
10002317  48                   DEC EAX
10002318  7403                 JZ 0x1000231d
1000231a  33c0                 XOR EAX,EAX
1000231c  c3                   RET
1000231d  b804040000           MOV EAX,0x404
10002322  c3                   RET
10002323  b812040000           MOV EAX,0x412
10002328  c3                   RET
10002329  b804080000           MOV EAX,0x804
1000232e  c3                   RET
1000232f  b811040000           MOV EAX,0x411
10002334  c3                   RET

; ==== FUNCTION FUN_10002335 entry=10002335 sig=undefined __stdcall FUN_10002335(void)
10002335  57                   PUSH EDI
10002336  6a40                 PUSH 0x40
10002338  59                   POP ECX
10002339  33c0                 XOR EAX,EAX
1000233b  bfa0560010           MOV EDI,0x100056a0
10002340  f3ab                 STOSD.REP ES:EDI
10002342  aa                   STOSB ES:EDI
10002343  33c0                 XOR EAX,EAX
10002345  bf90550010           MOV EDI,0x10005590
1000234a  a38c550010           MOV [0x1000558c],EAX
1000234f  a39c550010           MOV [0x1000559c],EAX
10002354  a3a4570010           MOV [0x100057a4],EAX
10002359  ab                   STOSD ES:EDI
1000235a  ab                   STOSD ES:EDI
1000235b  ab                   STOSD ES:EDI
1000235c  5f                   POP EDI
1000235d  c3                   RET

; ==== FUNCTION FUN_1000235e entry=1000235e sig=undefined __stdcall FUN_1000235e(void)
1000235e  55                   PUSH EBP
1000235f  8bec                 MOV EBP,ESP
10002361  81ec14050000         SUB ESP,0x514
10002367  8d45ec               LEA EAX,[EBP + -0x14]
1000236a  56                   PUSH ESI
1000236b  50                   PUSH EAX
1000236c  ff358c550010         PUSH dword ptr [0x1000558c]
10002372  ff155c400010         CALL dword ptr [0x1000405c]
10002378  83f801               CMP EAX,0x1
1000237b  0f8516010000         JNZ 0x10002497
10002381  33c0                 XOR EAX,EAX
10002383  be00010000           MOV ESI,0x100
10002388  888405ecfeffff       MOV byte ptr [EBP + EAX*0x1 + 0xfffffeec],AL
1000238f  40                   INC EAX
10002390  3bc6                 CMP EAX,ESI
10002392  72f4                 JC 0x10002388
10002394  8a45f2               MOV AL,byte ptr [EBP + -0xe]
10002397  c685ecfeffff20       MOV byte ptr [EBP + 0xfffffeec],0x20
1000239e  84c0                 TEST AL,AL
100023a0  7437                 JZ 0x100023d9
100023a2  53                   PUSH EBX
100023a3  57                   PUSH EDI
100023a4  8d55f3               LEA EDX,[EBP + -0xd]
100023a7  0fb60a               MOVZX ECX,byte ptr [EDX]
100023aa  0fb6c0               MOVZX EAX,AL
100023ad  3bc1                 CMP EAX,ECX
100023af  771d                 JA 0x100023ce
100023b1  2bc8                 SUB ECX,EAX
100023b3  8dbc05ecfeffff       LEA EDI,[EBP + EAX*0x1 + 0xfffffeec]
100023ba  41                   INC ECX
100023bb  b820202020           MOV EAX,0x20202020
100023c0  8bd9                 MOV EBX,ECX
100023c2  c1e902               SHR ECX,0x2
100023c5  f3ab                 STOSD.REP ES:EDI
100023c7  8bcb                 MOV ECX,EBX
100023c9  83e103               AND ECX,0x3
100023cc  f3aa                 STOSB.REP ES:EDI
100023ce  42                   INC EDX
100023cf  42                   INC EDX
100023d0  8a42ff               MOV AL,byte ptr [EDX + -0x1]
100023d3  84c0                 TEST AL,AL
100023d5  75d0                 JNZ 0x100023a7
100023d7  5f                   POP EDI
100023d8  5b                   POP EBX
100023d9  6a00                 PUSH 0x0
100023db  8d85ecfaffff         LEA EAX,[EBP + 0xfffffaec]
100023e1  ff35a4570010         PUSH dword ptr [0x100057a4]
100023e7  ff358c550010         PUSH dword ptr [0x1000558c]
100023ed  50                   PUSH EAX
100023ee  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
100023f4  56                   PUSH ESI
100023f5  50                   PUSH EAX
100023f6  6a01                 PUSH 0x1
100023f8  e8d5100000           CALL 0x100034d2
100023fd  6a00                 PUSH 0x0
100023ff  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
10002405  ff358c550010         PUSH dword ptr [0x1000558c]
1000240b  56                   PUSH ESI
1000240c  50                   PUSH EAX
1000240d  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
10002413  56                   PUSH ESI
10002414  50                   PUSH EAX
10002415  56                   PUSH ESI
10002416  ff35a4570010         PUSH dword ptr [0x100057a4]
1000241c  e8620e0000           CALL 0x10003283
10002421  6a00                 PUSH 0x0
10002423  8d85ecfcffff         LEA EAX,[EBP + 0xfffffcec]
10002429  ff358c550010         PUSH dword ptr [0x1000558c]
1000242f  56                   PUSH ESI
10002430  50                   PUSH EAX
10002431  8d85ecfeffff         LEA EAX,[EBP + 0xfffffeec]
10002437  56                   PUSH ESI
10002438  50                   PUSH EAX
10002439  6800020000           PUSH 0x200
1000243e  ff35a4570010         PUSH dword ptr [0x100057a4]
10002444  e83a0e0000           CALL 0x10003283
10002449  83c45c               ADD ESP,0x5c
1000244c  33c0                 XOR EAX,EAX
1000244e  8d8decfaffff         LEA ECX,[EBP + 0xfffffaec]
10002454  668b11               MOV DX,word ptr [ECX]
10002457  f6c201               TEST DL,0x1
1000245a  7416                 JZ 0x10002472
1000245c  8088a156001010       OR byte ptr [EAX + 0x100056a1],0x10
10002463  8a9405ecfdffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffdec]
1000246a  8890a0550010         MOV byte ptr [EAX + 0x100055a0],DL
10002470  eb1c                 JMP 0x1000248e
10002472  f6c202               TEST DL,0x2
10002475  7410                 JZ 0x10002487
10002477  8088a156001020       OR byte ptr [EAX + 0x100056a1],0x20
1000247e  8a9405ecfcffff       MOV DL,byte ptr [EBP + EAX*0x1 + 0xfffffcec]
10002485  ebe3                 JMP 0x1000246a
10002487  80a0a055001000       AND byte ptr [EAX + 0x100055a0],0x0
1000248e  40                   INC EAX
1000248f  41                   INC ECX
10002490  41                   INC ECX
10002491  3bc6                 CMP EAX,ESI
10002493  72bf                 JC 0x10002454
10002495  eb49                 JMP 0x100024e0
10002497  33c0                 XOR EAX,EAX
10002499  be00010000           MOV ESI,0x100
1000249e  83f841               CMP EAX,0x41
100024a1  7219                 JC 0x100024bc
100024a3  83f85a               CMP EAX,0x5a
100024a6  7714                 JA 0x100024bc
100024a8  8088a156001010       OR byte ptr [EAX + 0x100056a1],0x10
100024af  8ac8                 MOV CL,AL
100024b1  80c120               ADD CL,0x20
100024b4  8888a0550010         MOV byte ptr [EAX + 0x100055a0],CL
100024ba  eb1f                 JMP 0x100024db
100024bc  83f861               CMP EAX,0x61
100024bf  7213                 JC 0x100024d4
100024c1  83f87a               CMP EAX,0x7a
100024c4  770e                 JA 0x100024d4
100024c6  8088a156001020       OR byte ptr [EAX + 0x100056a1],0x20
100024cd  8ac8                 MOV CL,AL
100024cf  80e920               SUB CL,0x20
100024d2  ebe0                 JMP 0x100024b4
100024d4  80a0a055001000       AND byte ptr [EAX + 0x100055a0],0x0
100024db  40                   INC EAX
100024dc  3bc6                 CMP EAX,ESI
100024de  72be                 JC 0x1000249e
100024e0  5e                   POP ESI
100024e1  c9                   LEAVE
100024e2  c3                   RET

; ==== FUNCTION FUN_100024e3 entry=100024e3 sig=undefined __stdcall FUN_100024e3(void)
100024e3  833dc858001000       CMP dword ptr [0x100058c8],0x0
100024ea  7512                 JNZ 0x100024fe
100024ec  6afd                 PUSH -0x3
100024ee  e818fcffff           CALL 0x1000210b
100024f3  59                   POP ECX
100024f4  c705c858001001000000 MOV dword ptr [0x100058c8],0x1
100024fe  c3                   RET
; undefined 1 bytes at 100024ff

; ==== FUNCTION FUN_10002500 entry=10002500 sig=undefined4 * __cdecl FUN_10002500(undefined4 * param_1, undefined4 * param_2, uint param_3)
10002500  55                   PUSH EBP
10002501  8bec                 MOV EBP,ESP
10002503  57                   PUSH EDI
10002504  56                   PUSH ESI
10002505  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10002508  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000250b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000250e  8bc1                 MOV EAX,ECX
10002510  8bd1                 MOV EDX,ECX
10002512  03c6                 ADD EAX,ESI
10002514  3bfe                 CMP EDI,ESI
10002516  7608                 JBE 0x10002520
10002518  3bf8                 CMP EDI,EAX
1000251a  0f8278010000         JC 0x10002698
10002520  f7c703000000         TEST EDI,0x3
10002526  7514                 JNZ 0x1000253c
10002528  c1e902               SHR ECX,0x2
1000252b  83e203               AND EDX,0x3
1000252e  83f908               CMP ECX,0x8
10002531  7229                 JC 0x1000255c
10002533  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10002535::switchD:
10002535  ff249548260010       JMP dword ptr [EDX*0x4 + 0x10002648]
1000253c  8bc7                 MOV EAX,EDI
1000253e  ba03000000           MOV EDX,0x3
10002543  83e904               SUB ECX,0x4
10002546  720c                 JC 0x10002554
switchD_10002554::default:
10002548  83e003               AND EAX,0x3
1000254b  03c8                 ADD ECX,EAX
switchD_1000254d::switchD:
1000254d  ff248560250010       JMP dword ptr [EAX*0x4 + 0x10002560]
switchD_10002554::switchD:
10002554  ff248d58260010       JMP dword ptr [ECX*0x4 + 0x10002658]
compiler_data_1000255b:
1000255b  db[1] 
switchD_1000255c::switchD:
1000255c  ff248ddc250010       JMP dword ptr [ECX*0x4 + 0x100025dc]
; undefined 1 bytes at 10002563
switchD_1000254d::switchdataD_10002564:
10002564  addr 10002570
10002568  addr 1000259c
1000256c  addr 100025c0
switchD_1000254d::caseD_1:
10002570  23d1                 AND EDX,ECX
10002572  8a06                 MOV AL,byte ptr [ESI]
10002574  8807                 MOV byte ptr [EDI],AL
10002576  8a4601               MOV AL,byte ptr [ESI + 0x1]
10002579  884701               MOV byte ptr [EDI + 0x1],AL
1000257c  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000257f  c1e902               SHR ECX,0x2
10002582  884702               MOV byte ptr [EDI + 0x2],AL
10002585  83c603               ADD ESI,0x3
10002588  83c703               ADD EDI,0x3
1000258b  83f908               CMP ECX,0x8
1000258e  72cc                 JC 0x1000255c
10002590  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10002592::switchD:
10002592  ff249548260010       JMP dword ptr [EDX*0x4 + 0x10002648]
10002599  8d4900               LEA ECX,[ECX]
switchD_1000254d::caseD_2:
1000259c  23d1                 AND EDX,ECX
1000259e  8a06                 MOV AL,byte ptr [ESI]
100025a0  8807                 MOV byte ptr [EDI],AL
100025a2  8a4601               MOV AL,byte ptr [ESI + 0x1]
100025a5  c1e902               SHR ECX,0x2
100025a8  884701               MOV byte ptr [EDI + 0x1],AL
100025ab  83c602               ADD ESI,0x2
100025ae  83c702               ADD EDI,0x2
100025b1  83f908               CMP ECX,0x8
100025b4  72a6                 JC 0x1000255c
100025b6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100025b8::switchD:
100025b8  ff249548260010       JMP dword ptr [EDX*0x4 + 0x10002648]
compiler_data_100025bf:
100025bf  db[1] 
switchD_1000254d::caseD_3:
100025c0  23d1                 AND EDX,ECX
100025c2  8a06                 MOV AL,byte ptr [ESI]
100025c4  8807                 MOV byte ptr [EDI],AL
100025c6  46                   INC ESI
100025c7  c1e902               SHR ECX,0x2
100025ca  47                   INC EDI
100025cb  83f908               CMP ECX,0x8
100025ce  728c                 JC 0x1000255c
100025d0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100025d2::switchD:
100025d2  ff249548260010       JMP dword ptr [EDX*0x4 + 0x10002648]
compiler_data_100025d9:
100025d9  db[3] 
switchD_1000255c::switchdataD_100025dc:
100025dc  addr 1000263f
100025e0  addr 1000262c
100025e4  addr 10002624
100025e8  addr 1000261c
100025ec  addr 10002614
100025f0  addr 1000260c
100025f4  addr 10002604
100025f8  addr 100025fc
switchD_1000255c::caseD_7:
100025fc  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
10002600  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_1000255c::caseD_6:
10002604  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
10002608  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_1000255c::caseD_5:
1000260c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
10002610  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_1000255c::caseD_4:
10002614  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
10002618  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_1000255c::caseD_3:
1000261c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
10002620  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_1000255c::caseD_2:
10002624  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
10002628  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_1000255c::caseD_1:
1000262c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
10002630  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
10002634  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
1000263b  03f0                 ADD ESI,EAX
1000263d  03f8                 ADD EDI,EAX
switchD_1000255c::caseD_0:
1000263f  ff249548260010       JMP dword ptr [EDX*0x4 + 0x10002648]
compiler_data_10002646:
10002646  db[2] 
switchD_10002535::switchdataD_10002648:
10002648  addr 10002658
1000264c  addr 10002660
10002650  addr 1000266c
10002654  addr 10002680
switchD_10002535::caseD_0:
10002658  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000265b  5e                   POP ESI
1000265c  5f                   POP EDI
1000265d  c9                   LEAVE
1000265e  c3                   RET
compiler_data_1000265f:
1000265f  db[1] 
switchD_10002535::caseD_1:
10002660  8a06                 MOV AL,byte ptr [ESI]
10002662  8807                 MOV byte ptr [EDI],AL
10002664  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002667  5e                   POP ESI
10002668  5f                   POP EDI
10002669  c9                   LEAVE
1000266a  c3                   RET
compiler_data_1000266b:
1000266b  db[1] 
switchD_10002535::caseD_2:
1000266c  8a06                 MOV AL,byte ptr [ESI]
1000266e  8807                 MOV byte ptr [EDI],AL
10002670  8a4601               MOV AL,byte ptr [ESI + 0x1]
10002673  884701               MOV byte ptr [EDI + 0x1],AL
10002676  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002679  5e                   POP ESI
1000267a  5f                   POP EDI
1000267b  c9                   LEAVE
1000267c  c3                   RET
1000267d  8d4900               LEA ECX,[ECX]
switchD_10002535::caseD_3:
10002680  8a06                 MOV AL,byte ptr [ESI]
10002682  8807                 MOV byte ptr [EDI],AL
10002684  8a4601               MOV AL,byte ptr [ESI + 0x1]
10002687  884701               MOV byte ptr [EDI + 0x1],AL
1000268a  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000268d  884702               MOV byte ptr [EDI + 0x2],AL
10002690  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002693  5e                   POP ESI
10002694  5f                   POP EDI
10002695  c9                   LEAVE
10002696  c3                   RET
compiler_data_10002697:
10002697  db[1] 
10002698  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
1000269c  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
100026a0  f7c703000000         TEST EDI,0x3
100026a6  7524                 JNZ 0x100026cc
100026a8  c1e902               SHR ECX,0x2
100026ab  83e203               AND EDX,0x3
100026ae  83f908               CMP ECX,0x8
100026b1  720d                 JC 0x100026c0
100026b3  fd                   STD
100026b4  f3a5                 MOVSD.REP ES:EDI,ESI
100026b6  fc                   CLD
switchD_100026b7::switchD:
100026b7  ff2495e0270010       JMP dword ptr [EDX*0x4 + 0x100027e0]
100026be  8bff                 MOV EDI,EDI
100026c0  f7d9                 NEG ECX
switchD_100026c2::switchD:
100026c2  ff248d90270010       JMP dword ptr [ECX*0x4 + 0x10002790]
100026c9  8d4900               LEA ECX,[ECX]
100026cc  8bc7                 MOV EAX,EDI
100026ce  ba03000000           MOV EDX,0x3
100026d3  83f904               CMP ECX,0x4
100026d6  720c                 JC 0x100026e4
switchD_100026e4::default:
100026d8  83e003               AND EAX,0x3
100026db  2bc8                 SUB ECX,EAX
switchD_100026dd::switchD:
100026dd  ff2485e8260010       JMP dword ptr [EAX*0x4 + 0x100026e8]
switchD_100026e4::switchD:
100026e4  ff248de0270010       JMP dword ptr [ECX*0x4 + 0x100027e0]
; undefined 1 bytes at 100026eb
switchD_100026dd::switchdataD_100026ec:
100026ec  addr 100026f8
100026f0  addr 10002718
100026f4  addr 10002740
switchD_100026dd::caseD_1:
100026f8  8a4603               MOV AL,byte ptr [ESI + 0x3]
100026fb  23d1                 AND EDX,ECX
100026fd  884703               MOV byte ptr [EDI + 0x3],AL
10002700  4e                   DEC ESI
10002701  c1e902               SHR ECX,0x2
10002704  4f                   DEC EDI
10002705  83f908               CMP ECX,0x8
10002708  72b6                 JC 0x100026c0
1000270a  fd                   STD
1000270b  f3a5                 MOVSD.REP ES:EDI,ESI
1000270d  fc                   CLD
switchD_1000270e::switchD:
1000270e  ff2495e0270010       JMP dword ptr [EDX*0x4 + 0x100027e0]
10002715  8d4900               LEA ECX,[ECX]
switchD_100026dd::caseD_2:
10002718  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000271b  23d1                 AND EDX,ECX
1000271d  884703               MOV byte ptr [EDI + 0x3],AL
10002720  8a4602               MOV AL,byte ptr [ESI + 0x2]
10002723  c1e902               SHR ECX,0x2
10002726  884702               MOV byte ptr [EDI + 0x2],AL
10002729  83ee02               SUB ESI,0x2
1000272c  83ef02               SUB EDI,0x2
1000272f  83f908               CMP ECX,0x8
10002732  728c                 JC 0x100026c0
10002734  fd                   STD
10002735  f3a5                 MOVSD.REP ES:EDI,ESI
10002737  fc                   CLD
switchD_10002738::switchD:
10002738  ff2495e0270010       JMP dword ptr [EDX*0x4 + 0x100027e0]
compiler_data_1000273f:
1000273f  db[1] 
switchD_100026dd::caseD_3:
10002740  8a4603               MOV AL,byte ptr [ESI + 0x3]
10002743  23d1                 AND EDX,ECX
10002745  884703               MOV byte ptr [EDI + 0x3],AL
10002748  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000274b  884702               MOV byte ptr [EDI + 0x2],AL
1000274e  8a4601               MOV AL,byte ptr [ESI + 0x1]
10002751  c1e902               SHR ECX,0x2
10002754  884701               MOV byte ptr [EDI + 0x1],AL
10002757  83ee03               SUB ESI,0x3
1000275a  83ef03               SUB EDI,0x3
1000275d  83f908               CMP ECX,0x8
10002760  0f825affffff         JC 0x100026c0
10002766  fd                   STD
10002767  f3a5                 MOVSD.REP ES:EDI,ESI
10002769  fc                   CLD
switchD_1000276a::switchD:
1000276a  ff2495e0270010       JMP dword ptr [EDX*0x4 + 0x100027e0]
compiler_data_10002771:
10002771  db[3] 
switchD_100026c2::switchdataD_10002774:
10002774  addr 10002794
10002778  addr 1000279c
1000277c  addr 100027a4
10002780  addr 100027ac
10002784  addr 100027b4
10002788  addr 100027bc
1000278c  addr 100027c4
10002790  addr 100027d7
switchD_100026c2::caseD_7:
10002794  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
10002798  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_100026c2::caseD_6:
1000279c  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
100027a0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_100026c2::caseD_5:
100027a4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
100027a8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_100026c2::caseD_4:
100027ac  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
100027b0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_100026c2::caseD_3:
100027b4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
100027b8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_100026c2::caseD_2:
100027bc  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
100027c0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_100026c2::caseD_1:
100027c4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
100027c8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
100027cc  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
100027d3  03f0                 ADD ESI,EAX
100027d5  03f8                 ADD EDI,EAX
switchD_100026c2::caseD_0:
100027d7  ff2495e0270010       JMP dword ptr [EDX*0x4 + 0x100027e0]
compiler_data_100027de:
100027de  db[2] 
switchD_100026b7::switchdataD_100027e0:
100027e0  addr 100027f0
100027e4  addr 100027f8
100027e8  addr 10002808
100027ec  addr 1000281c
switchD_100026b7::caseD_0:
100027f0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100027f3  5e                   POP ESI
100027f4  5f                   POP EDI
100027f5  c9                   LEAVE
100027f6  c3                   RET
compiler_data_100027f7:
100027f7  db[1] 
switchD_100026b7::caseD_1:
100027f8  8a4603               MOV AL,byte ptr [ESI + 0x3]
100027fb  884703               MOV byte ptr [EDI + 0x3],AL
100027fe  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002801  5e                   POP ESI
10002802  5f                   POP EDI
10002803  c9                   LEAVE
10002804  c3                   RET
10002805  8d4900               LEA ECX,[ECX]
switchD_100026b7::caseD_2:
10002808  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000280b  884703               MOV byte ptr [EDI + 0x3],AL
1000280e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10002811  884702               MOV byte ptr [EDI + 0x2],AL
10002814  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002817  5e                   POP ESI
10002818  5f                   POP EDI
10002819  c9                   LEAVE
1000281a  c3                   RET
compiler_data_1000281b:
1000281b  db[1] 
switchD_100026b7::caseD_3:
1000281c  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000281f  884703               MOV byte ptr [EDI + 0x3],AL
10002822  8a4602               MOV AL,byte ptr [ESI + 0x2]
10002825  884702               MOV byte ptr [EDI + 0x2],AL
10002828  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000282b  884701               MOV byte ptr [EDI + 0x1],AL
1000282e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002831  5e                   POP ESI
10002832  5f                   POP EDI
10002833  c9                   LEAVE
10002834  c3                   RET

; ==== FUNCTION FUN_10002835 entry=10002835 sig=undefined4 __stdcall FUN_10002835(void)
10002835  6840010000           PUSH 0x140
1000283a  6a00                 PUSH 0x0
1000283c  ff35a8570010         PUSH dword ptr [0x100057a8]
10002842  ff1580400010         CALL dword ptr [0x10004080]
10002848  85c0                 TEST EAX,EAX
1000284a  a388550010           MOV [0x10005588],EAX
1000284f  7501                 JNZ 0x10002852
10002851  c3                   RET
10002852  83258055001000       AND dword ptr [0x10005580],0x0
10002859  83258455001000       AND dword ptr [0x10005584],0x0
10002860  6a01                 PUSH 0x1
10002862  a37c550010           MOV [0x1000557c],EAX
10002867  c7057455001010000000 MOV dword ptr [0x10005574],0x10
10002871  58                   POP EAX
10002872  c3                   RET

; ==== FUNCTION FUN_10002873 entry=10002873 sig=uint __cdecl FUN_10002873(int param_1)
10002873  a184550010           MOV EAX,[0x10005584]
10002878  8d0c80               LEA ECX,[EAX + EAX*0x4]
1000287b  a188550010           MOV EAX,[0x10005588]
10002880  8d0c88               LEA ECX,[EAX + ECX*0x4]
10002883  3bc1                 CMP EAX,ECX
10002885  7314                 JNC 0x1000289b
10002887  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000288b  2b500c               SUB EDX,dword ptr [EAX + 0xc]
1000288e  81fa00001000         CMP EDX,0x100000
10002894  7207                 JC 0x1000289d
10002896  83c014               ADD EAX,0x14
10002899  ebe8                 JMP 0x10002883
1000289b  33c0                 XOR EAX,EAX
1000289d  c3                   RET

; ==== FUNCTION FUN_1000289e entry=1000289e sig=undefined __cdecl FUN_1000289e(uint * param_1, uint param_2)
1000289e  55                   PUSH EBP
1000289f  8bec                 MOV EBP,ESP
100028a1  83ec14               SUB ESP,0x14
100028a4  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100028a7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100028aa  53                   PUSH EBX
100028ab  56                   PUSH ESI
100028ac  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100028af  8bf2                 MOV ESI,EDX
100028b1  2b710c               SUB ESI,dword ptr [ECX + 0xc]
100028b4  8b5afc               MOV EBX,dword ptr [EDX + -0x4]
100028b7  83c2fc               ADD EDX,-0x4
100028ba  57                   PUSH EDI
100028bb  c1ee0f               SHR ESI,0xf
100028be  8bce                 MOV ECX,ESI
100028c0  8b7afc               MOV EDI,dword ptr [EDX + -0x4]
100028c3  69c904020000         IMUL ECX,ECX,0x204
100028c9  4b                   DEC EBX
100028ca  897dfc               MOV dword ptr [EBP + -0x4],EDI
100028cd  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
100028d4  895df4               MOV dword ptr [EBP + -0xc],EBX
100028d7  894df0               MOV dword ptr [EBP + -0x10],ECX
100028da  8b0c13               MOV ECX,dword ptr [EBX + EDX*0x1]
100028dd  f6c101               TEST CL,0x1
100028e0  894df8               MOV dword ptr [EBP + -0x8],ECX
100028e3  757f                 JNZ 0x10002964
100028e5  c1f904               SAR ECX,0x4
100028e8  6a3f                 PUSH 0x3f
100028ea  49                   DEC ECX
100028eb  5f                   POP EDI
100028ec  894d0c               MOV dword ptr [EBP + 0xc],ECX
100028ef  3bcf                 CMP ECX,EDI
100028f1  7603                 JBE 0x100028f6
100028f3  897d0c               MOV dword ptr [EBP + 0xc],EDI
100028f6  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
100028fa  3b4c1308             CMP ECX,dword ptr [EBX + EDX*0x1 + 0x8]
100028fe  7548                 JNZ 0x10002948
10002900  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002903  83f920               CMP ECX,0x20
10002906  731c                 JNC 0x10002924
10002908  bf00000080           MOV EDI,0x80000000
1000290d  d3ef                 SHR EDI,CL
1000290f  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
10002913  f7d7                 NOT EDI
10002915  217cb044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDI
10002919  fe09                 DEC byte ptr [ECX]
1000291b  752b                 JNZ 0x10002948
1000291d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002920  2139                 AND dword ptr [ECX],EDI
10002922  eb24                 JMP 0x10002948
10002924  83c1e0               ADD ECX,-0x20
10002927  bf00000080           MOV EDI,0x80000000
1000292c  d3ef                 SHR EDI,CL
1000292e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002931  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
10002935  f7d7                 NOT EDI
10002937  21bcb0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDI
1000293e  fe09                 DEC byte ptr [ECX]
10002940  7506                 JNZ 0x10002948
10002942  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002945  217904               AND dword ptr [ECX + 0x4],EDI
10002948  8b4c1308             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x8]
1000294c  8b7c1304             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x4]
10002950  897904               MOV dword ptr [ECX + 0x4],EDI
10002953  8b4c1304             MOV ECX,dword ptr [EBX + EDX*0x1 + 0x4]
10002957  8b7c1308             MOV EDI,dword ptr [EBX + EDX*0x1 + 0x8]
1000295b  035df8               ADD EBX,dword ptr [EBP + -0x8]
1000295e  897908               MOV dword ptr [ECX + 0x8],EDI
10002961  895df4               MOV dword ptr [EBP + -0xc],EBX
10002964  8bfb                 MOV EDI,EBX
10002966  c1ff04               SAR EDI,0x4
10002969  4f                   DEC EDI
1000296a  83ff3f               CMP EDI,0x3f
1000296d  7603                 JBE 0x10002972
1000296f  6a3f                 PUSH 0x3f
10002971  5f                   POP EDI
10002972  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002975  83e101               AND ECX,0x1
10002978  894dec               MOV dword ptr [EBP + -0x14],ECX
1000297b  0f85a0000000         JNZ 0x10002a21
10002981  2b55fc               SUB EDX,dword ptr [EBP + -0x4]
10002984  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002987  c1f904               SAR ECX,0x4
1000298a  6a3f                 PUSH 0x3f
1000298c  8955f8               MOV dword ptr [EBP + -0x8],EDX
1000298f  49                   DEC ECX
10002990  5a                   POP EDX
10002991  3bca                 CMP ECX,EDX
10002993  894d0c               MOV dword ptr [EBP + 0xc],ECX
10002996  7605                 JBE 0x1000299d
10002998  89550c               MOV dword ptr [EBP + 0xc],EDX
1000299b  8bca                 MOV ECX,EDX
1000299d  035dfc               ADD EBX,dword ptr [EBP + -0x4]
100029a0  8bfb                 MOV EDI,EBX
100029a2  895df4               MOV dword ptr [EBP + -0xc],EBX
100029a5  c1ff04               SAR EDI,0x4
100029a8  4f                   DEC EDI
100029a9  3bfa                 CMP EDI,EDX
100029ab  7602                 JBE 0x100029af
100029ad  8bfa                 MOV EDI,EDX
100029af  3bcf                 CMP ECX,EDI
100029b1  746b                 JZ 0x10002a1e
100029b3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100029b6  8b5104               MOV EDX,dword ptr [ECX + 0x4]
100029b9  3b5108               CMP EDX,dword ptr [ECX + 0x8]
100029bc  7548                 JNZ 0x10002a06
100029be  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100029c1  83f920               CMP ECX,0x20
100029c4  731c                 JNC 0x100029e2
100029c6  ba00000080           MOV EDX,0x80000000
100029cb  d3ea                 SHR EDX,CL
100029cd  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
100029d1  f7d2                 NOT EDX
100029d3  2154b044             AND dword ptr [EAX + ESI*0x4 + 0x44],EDX
100029d7  fe09                 DEC byte ptr [ECX]
100029d9  752b                 JNZ 0x10002a06
100029db  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100029de  2111                 AND dword ptr [ECX],EDX
100029e0  eb24                 JMP 0x10002a06
100029e2  83c1e0               ADD ECX,-0x20
100029e5  ba00000080           MOV EDX,0x80000000
100029ea  d3ea                 SHR EDX,CL
100029ec  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100029ef  8d4c0104             LEA ECX,[ECX + EAX*0x1 + 0x4]
100029f3  f7d2                 NOT EDX
100029f5  2194b0c4000000       AND dword ptr [EAX + ESI*0x4 + 0xc4],EDX
100029fc  fe09                 DEC byte ptr [ECX]
100029fe  7506                 JNZ 0x10002a06
10002a00  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002a03  215104               AND dword ptr [ECX + 0x4],EDX
10002a06  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002a09  8b5108               MOV EDX,dword ptr [ECX + 0x8]
10002a0c  8b4904               MOV ECX,dword ptr [ECX + 0x4]
10002a0f  894a04               MOV dword ptr [EDX + 0x4],ECX
10002a12  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002a15  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10002a18  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10002a1b  894a08               MOV dword ptr [EDX + 0x8],ECX
10002a1e  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10002a21  837dec00             CMP dword ptr [EBP + -0x14],0x0
10002a25  7509                 JNZ 0x10002a30
10002a27  397d0c               CMP dword ptr [EBP + 0xc],EDI
10002a2a  0f8489000000         JZ 0x10002ab9
10002a30  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10002a33  8d0cf9               LEA ECX,[ECX + EDI*0x8]
10002a36  8b4904               MOV ECX,dword ptr [ECX + 0x4]
10002a39  894a04               MOV dword ptr [EDX + 0x4],ECX
10002a3c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10002a3f  8d0cf9               LEA ECX,[ECX + EDI*0x8]
10002a42  894a08               MOV dword ptr [EDX + 0x8],ECX
10002a45  895104               MOV dword ptr [ECX + 0x4],EDX
10002a48  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002a4b  895108               MOV dword ptr [ECX + 0x8],EDX
10002a4e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002a51  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
10002a54  7563                 JNZ 0x10002ab9
10002a56  8a4c0704             MOV CL,byte ptr [EDI + EAX*0x1 + 0x4]
10002a5a  83ff20               CMP EDI,0x20
10002a5d  884d0f               MOV byte ptr [EBP + 0xf],CL
10002a60  fec1                 INC CL
10002a62  884c0704             MOV byte ptr [EDI + EAX*0x1 + 0x4],CL
10002a66  7325                 JNC 0x10002a8d
10002a68  807d0f00             CMP byte ptr [EBP + 0xf],0x0
10002a6c  750e                 JNZ 0x10002a7c
10002a6e  bb00000080           MOV EBX,0x80000000
10002a73  8bcf                 MOV ECX,EDI
10002a75  d3eb                 SHR EBX,CL
10002a77  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002a7a  0919                 OR dword ptr [ECX],EBX
10002a7c  bb00000080           MOV EBX,0x80000000
10002a81  8bcf                 MOV ECX,EDI
10002a83  d3eb                 SHR EBX,CL
10002a85  8d44b044             LEA EAX,[EAX + ESI*0x4 + 0x44]
10002a89  0918                 OR dword ptr [EAX],EBX
10002a8b  eb29                 JMP 0x10002ab6
10002a8d  807d0f00             CMP byte ptr [EBP + 0xf],0x0
10002a91  7510                 JNZ 0x10002aa3
10002a93  8d4fe0               LEA ECX,[EDI + -0x20]
10002a96  bb00000080           MOV EBX,0x80000000
10002a9b  d3eb                 SHR EBX,CL
10002a9d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002aa0  095904               OR dword ptr [ECX + 0x4],EBX
10002aa3  8d4fe0               LEA ECX,[EDI + -0x20]
10002aa6  bf00000080           MOV EDI,0x80000000
10002aab  d3ef                 SHR EDI,CL
10002aad  8d84b0c4000000       LEA EAX,[EAX + ESI*0x4 + 0xc4]
10002ab4  0938                 OR dword ptr [EAX],EDI
10002ab6  8b5df4               MOV EBX,dword ptr [EBP + -0xc]
10002ab9  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10002abc  891a                 MOV dword ptr [EDX],EBX
10002abe  895c13fc             MOV dword ptr [EBX + EDX*0x1 + -0x4],EBX
10002ac2  ff08                 DEC dword ptr [EAX]
10002ac4  0f85fa000000         JNZ 0x10002bc4
10002aca  a180550010           MOV EAX,[0x10005580]
10002acf  85c0                 TEST EAX,EAX
10002ad1  0f84df000000         JZ 0x10002bb6
10002ad7  8b0d78550010         MOV ECX,dword ptr [0x10005578]
10002add  8b3d68400010         MOV EDI,dword ptr [0x10004068]
10002ae3  c1e10f               SHL ECX,0xf
10002ae6  03480c               ADD ECX,dword ptr [EAX + 0xc]
10002ae9  bb00800000           MOV EBX,0x8000
10002aee  6800400000           PUSH 0x4000
10002af3  53                   PUSH EBX
10002af4  51                   PUSH ECX
10002af5  ffd7                 CALL EDI
10002af7  8b0d78550010         MOV ECX,dword ptr [0x10005578]
10002afd  a180550010           MOV EAX,[0x10005580]
10002b02  ba00000080           MOV EDX,0x80000000
10002b07  d3ea                 SHR EDX,CL
10002b09  095008               OR dword ptr [EAX + 0x8],EDX
10002b0c  a180550010           MOV EAX,[0x10005580]
10002b11  8b0d78550010         MOV ECX,dword ptr [0x10005578]
10002b17  8b4010               MOV EAX,dword ptr [EAX + 0x10]
10002b1a  83a488c400000000     AND dword ptr [EAX + ECX*0x4 + 0xc4],0x0
10002b22  a180550010           MOV EAX,[0x10005580]
10002b27  8b4010               MOV EAX,dword ptr [EAX + 0x10]
10002b2a  fe4843               DEC byte ptr [EAX + 0x43]
10002b2d  a180550010           MOV EAX,[0x10005580]
10002b32  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10002b35  80794300             CMP byte ptr [ECX + 0x43],0x0
10002b39  7509                 JNZ 0x10002b44
10002b3b  836004fe             AND dword ptr [EAX + 0x4],0xfffffffe
10002b3f  a180550010           MOV EAX,[0x10005580]
10002b44  837808ff             CMP dword ptr [EAX + 0x8],-0x1
10002b48  756c                 JNZ 0x10002bb6
10002b4a  53                   PUSH EBX
10002b4b  6a00                 PUSH 0x0
10002b4d  ff700c               PUSH dword ptr [EAX + 0xc]
10002b50  ffd7                 CALL EDI
10002b52  a180550010           MOV EAX,[0x10005580]
10002b57  ff7010               PUSH dword ptr [EAX + 0x10]
10002b5a  6a00                 PUSH 0x0
10002b5c  ff35a8570010         PUSH dword ptr [0x100057a8]
10002b62  ff156c400010         CALL dword ptr [0x1000406c]
10002b68  a184550010           MOV EAX,[0x10005584]
10002b6d  8b1588550010         MOV EDX,dword ptr [0x10005588]
10002b73  8d0480               LEA EAX,[EAX + EAX*0x4]
10002b76  c1e002               SHL EAX,0x2
10002b79  8bc8                 MOV ECX,EAX
10002b7b  a180550010           MOV EAX,[0x10005580]
10002b80  2bc8                 SUB ECX,EAX
10002b82  8d4c11ec             LEA ECX,[ECX + EDX*0x1 + -0x14]
10002b86  51                   PUSH ECX
10002b87  8d4814               LEA ECX,[EAX + 0x14]
10002b8a  51                   PUSH ECX
10002b8b  50                   PUSH EAX
10002b8c  e88f0a0000           CALL 0x10003620
10002b91  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002b94  83c40c               ADD ESP,0xc
10002b97  ff0d84550010         DEC dword ptr [0x10005584]
10002b9d  3b0580550010         CMP EAX,dword ptr [0x10005580]
10002ba3  7603                 JBE 0x10002ba8
10002ba5  83e814               SUB EAX,0x14
10002ba8  8b0d88550010         MOV ECX,dword ptr [0x10005588]
10002bae  890d7c550010         MOV dword ptr [0x1000557c],ECX
10002bb4  eb03                 JMP 0x10002bb9
10002bb6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002bb9  a380550010           MOV [0x10005580],EAX
10002bbe  893578550010         MOV dword ptr [0x10005578],ESI
10002bc4  5f                   POP EDI
10002bc5  5e                   POP ESI
10002bc6  5b                   POP EBX
10002bc7  c9                   LEAVE
10002bc8  c3                   RET

; ==== FUNCTION FUN_10002bc9 entry=10002bc9 sig=int * __cdecl FUN_10002bc9(uint * param_1)
10002bc9  55                   PUSH EBP
10002bca  8bec                 MOV EBP,ESP
10002bcc  83ec14               SUB ESP,0x14
10002bcf  a184550010           MOV EAX,[0x10005584]
10002bd4  8b1588550010         MOV EDX,dword ptr [0x10005588]
10002bda  53                   PUSH EBX
10002bdb  56                   PUSH ESI
10002bdc  8d0480               LEA EAX,[EAX + EAX*0x4]
10002bdf  57                   PUSH EDI
10002be0  8d3c82               LEA EDI,[EDX + EAX*0x4]
10002be3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002be6  897dfc               MOV dword ptr [EBP + -0x4],EDI
10002be9  8d4817               LEA ECX,[EAX + 0x17]
10002bec  83e1f0               AND ECX,0xfffffff0
10002bef  894df0               MOV dword ptr [EBP + -0x10],ECX
10002bf2  c1f904               SAR ECX,0x4
10002bf5  49                   DEC ECX
10002bf6  83f920               CMP ECX,0x20
10002bf9  7d0e                 JGE 0x10002c09
10002bfb  83ceff               OR ESI,0xffffffff
10002bfe  d3ee                 SHR ESI,CL
10002c00  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
10002c04  8975f4               MOV dword ptr [EBP + -0xc],ESI
10002c07  eb10                 JMP 0x10002c19
10002c09  83c1e0               ADD ECX,-0x20
10002c0c  83c8ff               OR EAX,0xffffffff
10002c0f  33f6                 XOR ESI,ESI
10002c11  d3e8                 SHR EAX,CL
10002c13  8975f4               MOV dword ptr [EBP + -0xc],ESI
10002c16  8945f8               MOV dword ptr [EBP + -0x8],EAX
10002c19  a17c550010           MOV EAX,[0x1000557c]
10002c1e  8bd8                 MOV EBX,EAX
10002c20  3bdf                 CMP EBX,EDI
10002c22  895d08               MOV dword ptr [EBP + 0x8],EBX
10002c25  7319                 JNC 0x10002c40
10002c27  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10002c2a  8b3b                 MOV EDI,dword ptr [EBX]
10002c2c  234df8               AND ECX,dword ptr [EBP + -0x8]
10002c2f  23fe                 AND EDI,ESI
10002c31  0bcf                 OR ECX,EDI
10002c33  750b                 JNZ 0x10002c40
10002c35  83c314               ADD EBX,0x14
10002c38  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
10002c3b  895d08               MOV dword ptr [EBP + 0x8],EBX
10002c3e  72e7                 JC 0x10002c27
10002c40  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
10002c43  7579                 JNZ 0x10002cbe
10002c45  8bda                 MOV EBX,EDX
10002c47  3bd8                 CMP EBX,EAX
10002c49  895d08               MOV dword ptr [EBP + 0x8],EBX
10002c4c  7315                 JNC 0x10002c63
10002c4e  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10002c51  8b3b                 MOV EDI,dword ptr [EBX]
10002c53  234df8               AND ECX,dword ptr [EBP + -0x8]
10002c56  23fe                 AND EDI,ESI
10002c58  0bcf                 OR ECX,EDI
10002c5a  7505                 JNZ 0x10002c61
10002c5c  83c314               ADD EBX,0x14
10002c5f  ebe6                 JMP 0x10002c47
10002c61  3bd8                 CMP EBX,EAX
10002c63  7559                 JNZ 0x10002cbe
10002c65  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
10002c68  7311                 JNC 0x10002c7b
10002c6a  837b0800             CMP dword ptr [EBX + 0x8],0x0
10002c6e  7508                 JNZ 0x10002c78
10002c70  83c314               ADD EBX,0x14
10002c73  895d08               MOV dword ptr [EBP + 0x8],EBX
10002c76  ebed                 JMP 0x10002c65
10002c78  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
10002c7b  7526                 JNZ 0x10002ca3
10002c7d  8bda                 MOV EBX,EDX
10002c7f  3bd8                 CMP EBX,EAX
10002c81  895d08               MOV dword ptr [EBP + 0x8],EBX
10002c84  730d                 JNC 0x10002c93
10002c86  837b0800             CMP dword ptr [EBX + 0x8],0x0
10002c8a  7505                 JNZ 0x10002c91
10002c8c  83c314               ADD EBX,0x14
10002c8f  ebee                 JMP 0x10002c7f
10002c91  3bd8                 CMP EBX,EAX
10002c93  750e                 JNZ 0x10002ca3
10002c95  e838020000           CALL 0x10002ed2
10002c9a  8bd8                 MOV EBX,EAX
10002c9c  85db                 TEST EBX,EBX
10002c9e  895d08               MOV dword ptr [EBP + 0x8],EBX
10002ca1  7414                 JZ 0x10002cb7
10002ca3  53                   PUSH EBX
10002ca4  e8da020000           CALL 0x10002f83
10002ca9  59                   POP ECX
10002caa  8b4b10               MOV ECX,dword ptr [EBX + 0x10]
10002cad  8901                 MOV dword ptr [ECX],EAX
10002caf  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10002cb2  8338ff               CMP dword ptr [EAX],-0x1
10002cb5  7507                 JNZ 0x10002cbe
10002cb7  33c0                 XOR EAX,EAX
10002cb9  e90f020000           JMP 0x10002ecd
10002cbe  891d7c550010         MOV dword ptr [0x1000557c],EBX
10002cc4  8b4310               MOV EAX,dword ptr [EBX + 0x10]
10002cc7  8b10                 MOV EDX,dword ptr [EAX]
10002cc9  83faff               CMP EDX,-0x1
10002ccc  8955fc               MOV dword ptr [EBP + -0x4],EDX
10002ccf  7414                 JZ 0x10002ce5
10002cd1  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
10002cd8  8b7c9044             MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
10002cdc  234df8               AND ECX,dword ptr [EBP + -0x8]
10002cdf  23fe                 AND EDI,ESI
10002ce1  0bcf                 OR ECX,EDI
10002ce3  7537                 JNZ 0x10002d1c
10002ce5  8b90c4000000         MOV EDX,dword ptr [EAX + 0xc4]
10002ceb  8b7044               MOV ESI,dword ptr [EAX + 0x44]
10002cee  2355f8               AND EDX,dword ptr [EBP + -0x8]
10002cf1  2375f4               AND ESI,dword ptr [EBP + -0xc]
10002cf4  8365fc00             AND dword ptr [EBP + -0x4],0x0
10002cf8  8d4844               LEA ECX,[EAX + 0x44]
10002cfb  0bd6                 OR EDX,ESI
10002cfd  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
10002d00  7517                 JNZ 0x10002d19
10002d02  8b9184000000         MOV EDX,dword ptr [ECX + 0x84]
10002d08  ff45fc               INC dword ptr [EBP + -0x4]
10002d0b  2355f8               AND EDX,dword ptr [EBP + -0x8]
10002d0e  83c104               ADD ECX,0x4
10002d11  8bfe                 MOV EDI,ESI
10002d13  2339                 AND EDI,dword ptr [ECX]
10002d15  0bd7                 OR EDX,EDI
10002d17  74e9                 JZ 0x10002d02
10002d19  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10002d1c  8bca                 MOV ECX,EDX
10002d1e  33ff                 XOR EDI,EDI
10002d20  69c904020000         IMUL ECX,ECX,0x204
10002d26  8d8c0144010000       LEA ECX,[ECX + EAX*0x1 + 0x144]
10002d2d  894df4               MOV dword ptr [EBP + -0xc],ECX
10002d30  8b4c9044             MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
10002d34  23ce                 AND ECX,ESI
10002d36  750d                 JNZ 0x10002d45
10002d38  8b8c90c4000000       MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
10002d3f  6a20                 PUSH 0x20
10002d41  234df8               AND ECX,dword ptr [EBP + -0x8]
10002d44  5f                   POP EDI
10002d45  85c9                 TEST ECX,ECX
10002d47  7c05                 JL 0x10002d4e
10002d49  d1e1                 SHL ECX,0x1
10002d4b  47                   INC EDI
10002d4c  ebf7                 JMP 0x10002d45
10002d4e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10002d51  8b54f904             MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
10002d55  8b0a                 MOV ECX,dword ptr [EDX]
10002d57  2b4df0               SUB ECX,dword ptr [EBP + -0x10]
10002d5a  8bf1                 MOV ESI,ECX
10002d5c  894df8               MOV dword ptr [EBP + -0x8],ECX
10002d5f  c1fe04               SAR ESI,0x4
10002d62  4e                   DEC ESI
10002d63  83fe3f               CMP ESI,0x3f
10002d66  7e03                 JLE 0x10002d6b
10002d68  6a3f                 PUSH 0x3f
10002d6a  5e                   POP ESI
10002d6b  3bf7                 CMP ESI,EDI
10002d6d  0f840d010000         JZ 0x10002e80
10002d73  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002d76  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
10002d79  7561                 JNZ 0x10002ddc
10002d7b  83ff20               CMP EDI,0x20
10002d7e  7d2b                 JGE 0x10002dab
10002d80  bb00000080           MOV EBX,0x80000000
10002d85  8bcf                 MOV ECX,EDI
10002d87  d3eb                 SHR EBX,CL
10002d89  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002d8c  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
10002d90  f7d3                 NOT EBX
10002d92  895dec               MOV dword ptr [EBP + -0x14],EBX
10002d95  235c8844             AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
10002d99  895c8844             MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
10002d9d  fe0f                 DEC byte ptr [EDI]
10002d9f  7538                 JNZ 0x10002dd9
10002da1  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002da4  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
10002da7  210b                 AND dword ptr [EBX],ECX
10002da9  eb31                 JMP 0x10002ddc
10002dab  8d4fe0               LEA ECX,[EDI + -0x20]
10002dae  bb00000080           MOV EBX,0x80000000
10002db3  d3eb                 SHR EBX,CL
10002db5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002db8  8d7c3804             LEA EDI,[EAX + EDI*0x1 + 0x4]
10002dbc  8d8c88c4000000       LEA ECX,[EAX + ECX*0x4 + 0xc4]
10002dc3  f7d3                 NOT EBX
10002dc5  2119                 AND dword ptr [ECX],EBX
10002dc7  fe0f                 DEC byte ptr [EDI]
10002dc9  895dec               MOV dword ptr [EBP + -0x14],EBX
10002dcc  750b                 JNZ 0x10002dd9
10002dce  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002dd1  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
10002dd4  214b04               AND dword ptr [EBX + 0x4],ECX
10002dd7  eb03                 JMP 0x10002ddc
10002dd9  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002ddc  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10002ddf  8b7a04               MOV EDI,dword ptr [EDX + 0x4]
10002de2  837df800             CMP dword ptr [EBP + -0x8],0x0
10002de6  897904               MOV dword ptr [ECX + 0x4],EDI
10002de9  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002dec  8b7a08               MOV EDI,dword ptr [EDX + 0x8]
10002def  897908               MOV dword ptr [ECX + 0x8],EDI
10002df2  0f8494000000         JZ 0x10002e8c
10002df8  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10002dfb  8b7cf104             MOV EDI,dword ptr [ECX + ESI*0x8 + 0x4]
10002dff  8d0cf1               LEA ECX,[ECX + ESI*0x8]
10002e02  897a04               MOV dword ptr [EDX + 0x4],EDI
10002e05  894a08               MOV dword ptr [EDX + 0x8],ECX
10002e08  895104               MOV dword ptr [ECX + 0x4],EDX
10002e0b  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002e0e  895108               MOV dword ptr [ECX + 0x8],EDX
10002e11  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10002e14  3b4a08               CMP ECX,dword ptr [EDX + 0x8]
10002e17  7564                 JNZ 0x10002e7d
10002e19  8a4c0604             MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
10002e1d  83fe20               CMP ESI,0x20
10002e20  884d0b               MOV byte ptr [EBP + 0xb],CL
10002e23  7d29                 JGE 0x10002e4e
10002e25  fec1                 INC CL
10002e27  807d0b00             CMP byte ptr [EBP + 0xb],0x0
10002e2b  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
10002e2f  750b                 JNZ 0x10002e3c
10002e31  bf00000080           MOV EDI,0x80000000
10002e36  8bce                 MOV ECX,ESI
10002e38  d3ef                 SHR EDI,CL
10002e3a  093b                 OR dword ptr [EBX],EDI
10002e3c  bf00000080           MOV EDI,0x80000000
10002e41  8bce                 MOV ECX,ESI
10002e43  d3ef                 SHR EDI,CL
10002e45  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002e48  097c8844             OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
10002e4c  eb2f                 JMP 0x10002e7d
10002e4e  fec1                 INC CL
10002e50  807d0b00             CMP byte ptr [EBP + 0xb],0x0
10002e54  884c0604             MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
10002e58  750d                 JNZ 0x10002e67
10002e5a  8d4ee0               LEA ECX,[ESI + -0x20]
10002e5d  bf00000080           MOV EDI,0x80000000
10002e62  d3ef                 SHR EDI,CL
10002e64  097b04               OR dword ptr [EBX + 0x4],EDI
10002e67  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002e6a  8dbc88c4000000       LEA EDI,[EAX + ECX*0x4 + 0xc4]
10002e71  8d4ee0               LEA ECX,[ESI + -0x20]
10002e74  be00000080           MOV ESI,0x80000000
10002e79  d3ee                 SHR ESI,CL
10002e7b  0937                 OR dword ptr [EDI],ESI
10002e7d  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002e80  85c9                 TEST ECX,ECX
10002e82  740b                 JZ 0x10002e8f
10002e84  890a                 MOV dword ptr [EDX],ECX
10002e86  894c11fc             MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
10002e8a  eb03                 JMP 0x10002e8f
10002e8c  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002e8f  8b75f0               MOV ESI,dword ptr [EBP + -0x10]
10002e92  03d1                 ADD EDX,ECX
10002e94  8d4e01               LEA ECX,[ESI + 0x1]
10002e97  890a                 MOV dword ptr [EDX],ECX
10002e99  894c32fc             MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
10002e9d  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
10002ea0  8b0e                 MOV ECX,dword ptr [ESI]
10002ea2  85c9                 TEST ECX,ECX
10002ea4  8d7901               LEA EDI,[ECX + 0x1]
10002ea7  893e                 MOV dword ptr [ESI],EDI
10002ea9  751a                 JNZ 0x10002ec5
10002eab  3b1d80550010         CMP EBX,dword ptr [0x10005580]
10002eb1  7512                 JNZ 0x10002ec5
10002eb3  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002eb6  3b0d78550010         CMP ECX,dword ptr [0x10005578]
10002ebc  7507                 JNZ 0x10002ec5
10002ebe  83258055001000       AND dword ptr [0x10005580],0x0
10002ec5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10002ec8  8908                 MOV dword ptr [EAX],ECX
10002eca  8d4204               LEA EAX,[EDX + 0x4]
10002ecd  5f                   POP EDI
10002ece  5e                   POP ESI
10002ecf  5b                   POP EBX
10002ed0  c9                   LEAVE
10002ed1  c3                   RET

; ==== FUNCTION FUN_10002ed2 entry=10002ed2 sig=undefined4 * __stdcall FUN_10002ed2(void)
10002ed2  a184550010           MOV EAX,[0x10005584]
10002ed7  8b0d74550010         MOV ECX,dword ptr [0x10005574]
10002edd  56                   PUSH ESI
10002ede  57                   PUSH EDI
10002edf  33ff                 XOR EDI,EDI
10002ee1  3bc1                 CMP EAX,ECX
10002ee3  7530                 JNZ 0x10002f15
10002ee5  8d448950             LEA EAX,[ECX + ECX*0x4 + 0x50]
10002ee9  c1e002               SHL EAX,0x2
10002eec  50                   PUSH EAX
10002eed  ff3588550010         PUSH dword ptr [0x10005588]
10002ef3  57                   PUSH EDI
10002ef4  ff35a8570010         PUSH dword ptr [0x100057a8]
10002efa  ff1594400010         CALL dword ptr [0x10004094]
10002f00  3bc7                 CMP EAX,EDI
10002f02  7461                 JZ 0x10002f65
10002f04  83057455001010       ADD dword ptr [0x10005574],0x10
10002f0b  a388550010           MOV [0x10005588],EAX
10002f10  a184550010           MOV EAX,[0x10005584]
10002f15  8b0d88550010         MOV ECX,dword ptr [0x10005588]
10002f1b  68c4410000           PUSH 0x41c4
10002f20  6a08                 PUSH 0x8
10002f22  8d0480               LEA EAX,[EAX + EAX*0x4]
10002f25  ff35a8570010         PUSH dword ptr [0x100057a8]
10002f2b  8d3481               LEA ESI,[ECX + EAX*0x4]
10002f2e  ff1580400010         CALL dword ptr [0x10004080]
10002f34  3bc7                 CMP EAX,EDI
10002f36  894610               MOV dword ptr [ESI + 0x10],EAX
10002f39  742a                 JZ 0x10002f65
10002f3b  6a04                 PUSH 0x4
10002f3d  6800200000           PUSH 0x2000
10002f42  6800001000           PUSH 0x100000
10002f47  57                   PUSH EDI
10002f48  ff1590400010         CALL dword ptr [0x10004090]
10002f4e  3bc7                 CMP EAX,EDI
10002f50  89460c               MOV dword ptr [ESI + 0xc],EAX
10002f53  7514                 JNZ 0x10002f69
10002f55  ff7610               PUSH dword ptr [ESI + 0x10]
10002f58  57                   PUSH EDI
10002f59  ff35a8570010         PUSH dword ptr [0x100057a8]
10002f5f  ff156c400010         CALL dword ptr [0x1000406c]
10002f65  33c0                 XOR EAX,EAX
10002f67  eb17                 JMP 0x10002f80
10002f69  834e08ff             OR dword ptr [ESI + 0x8],0xffffffff
10002f6d  893e                 MOV dword ptr [ESI],EDI
10002f6f  897e04               MOV dword ptr [ESI + 0x4],EDI
10002f72  ff0584550010         INC dword ptr [0x10005584]
10002f78  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10002f7b  8308ff               OR dword ptr [EAX],0xffffffff
10002f7e  8bc6                 MOV EAX,ESI
10002f80  5f                   POP EDI
10002f81  5e                   POP ESI
10002f82  c3                   RET

; ==== FUNCTION FUN_10002f83 entry=10002f83 sig=int __cdecl FUN_10002f83(int param_1)
10002f83  55                   PUSH EBP
10002f84  8bec                 MOV EBP,ESP
10002f86  51                   PUSH ECX
10002f87  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10002f8a  53                   PUSH EBX
10002f8b  56                   PUSH ESI
10002f8c  57                   PUSH EDI
10002f8d  8b7110               MOV ESI,dword ptr [ECX + 0x10]
10002f90  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10002f93  33db                 XOR EBX,EBX
10002f95  85c0                 TEST EAX,EAX
10002f97  7c05                 JL 0x10002f9e
10002f99  d1e0                 SHL EAX,0x1
10002f9b  43                   INC EBX
10002f9c  ebf7                 JMP 0x10002f95
10002f9e  8bc3                 MOV EAX,EBX
10002fa0  6a3f                 PUSH 0x3f
10002fa2  69c004020000         IMUL EAX,EAX,0x204
10002fa8  5a                   POP EDX
10002fa9  8d843044010000       LEA EAX,[EAX + ESI*0x1 + 0x144]
10002fb0  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002fb3  894008               MOV dword ptr [EAX + 0x8],EAX
10002fb6  894004               MOV dword ptr [EAX + 0x4],EAX
10002fb9  83c008               ADD EAX,0x8
10002fbc  4a                   DEC EDX
10002fbd  75f4                 JNZ 0x10002fb3
10002fbf  8bfb                 MOV EDI,EBX
10002fc1  6a04                 PUSH 0x4
10002fc3  c1e70f               SHL EDI,0xf
10002fc6  03790c               ADD EDI,dword ptr [ECX + 0xc]
10002fc9  6800100000           PUSH 0x1000
10002fce  6800800000           PUSH 0x8000
10002fd3  57                   PUSH EDI
10002fd4  ff1590400010         CALL dword ptr [0x10004090]
10002fda  85c0                 TEST EAX,EAX
10002fdc  7508                 JNZ 0x10002fe6
10002fde  83c8ff               OR EAX,0xffffffff
10002fe1  e993000000           JMP 0x10003079
10002fe6  8d9700700000         LEA EDX,[EDI + 0x7000]
10002fec  3bfa                 CMP EDI,EDX
10002fee  773c                 JA 0x1000302c
10002ff0  8d4710               LEA EAX,[EDI + 0x10]
10002ff3  8348f8ff             OR dword ptr [EAX + -0x8],0xffffffff
10002ff7  8388ec0f0000ff       OR dword ptr [EAX + 0xfec],0xffffffff
10002ffe  8d88fc0f0000         LEA ECX,[EAX + 0xffc]
10003004  c740fcf00f0000       MOV dword ptr [EAX + -0x4],0xff0
1000300b  8908                 MOV dword ptr [EAX],ECX
1000300d  8d88fcefffff         LEA ECX,[EAX + 0xffffeffc]
10003013  894804               MOV dword ptr [EAX + 0x4],ECX
10003016  c780e80f0000f00f0000 MOV dword ptr [EAX + 0xfe8],0xff0
10003020  0500100000           ADD EAX,0x1000
10003025  8d48f0               LEA ECX,[EAX + -0x10]
10003028  3bca                 CMP ECX,EDX
1000302a  76c7                 JBE 0x10002ff3
1000302c  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000302f  8d4f0c               LEA ECX,[EDI + 0xc]
10003032  05f8010000           ADD EAX,0x1f8
10003037  6a01                 PUSH 0x1
10003039  5f                   POP EDI
1000303a  894804               MOV dword ptr [EAX + 0x4],ECX
1000303d  894108               MOV dword ptr [ECX + 0x8],EAX
10003040  8d4a0c               LEA ECX,[EDX + 0xc]
10003043  894808               MOV dword ptr [EAX + 0x8],ECX
10003046  894104               MOV dword ptr [ECX + 0x4],EAX
10003049  83649e4400           AND dword ptr [ESI + EBX*0x4 + 0x44],0x0
1000304e  89bc9ec4000000       MOV dword ptr [ESI + EBX*0x4 + 0xc4],EDI
10003055  8a4643               MOV AL,byte ptr [ESI + 0x43]
10003058  8ac8                 MOV CL,AL
1000305a  fec1                 INC CL
1000305c  84c0                 TEST AL,AL
1000305e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003061  884e43               MOV byte ptr [ESI + 0x43],CL
10003064  7503                 JNZ 0x10003069
10003066  097804               OR dword ptr [EAX + 0x4],EDI
10003069  ba00000080           MOV EDX,0x80000000
1000306e  8bcb                 MOV ECX,EBX
10003070  d3ea                 SHR EDX,CL
10003072  f7d2                 NOT EDX
10003074  215008               AND dword ptr [EAX + 0x8],EDX
10003077  8bc3                 MOV EAX,EBX
10003079  5f                   POP EDI
1000307a  5e                   POP ESI
1000307b  5b                   POP EBX
1000307c  c9                   LEAVE
1000307d  c3                   RET

; ==== FUNCTION FUN_1000307e entry=1000307e sig=int __cdecl FUN_1000307e(undefined4 param_1, undefined4 param_2, undefined4 param_3)
1000307e  53                   PUSH EBX
1000307f  33db                 XOR EBX,EBX
10003081  391d34550010         CMP dword ptr [0x10005534],EBX
10003087  56                   PUSH ESI
10003088  57                   PUSH EDI
10003089  7542                 JNZ 0x100030cd
1000308b  68e8430010           PUSH 0x100043e8
10003090  ff159c400010         CALL dword ptr [0x1000409c]
10003096  8bf8                 MOV EDI,EAX
10003098  3bfb                 CMP EDI,EBX
1000309a  7467                 JZ 0x10003103
1000309c  8b3584400010         MOV ESI,dword ptr [0x10004084]
100030a2  68dc430010           PUSH 0x100043dc
100030a7  57                   PUSH EDI
100030a8  ffd6                 CALL ESI
100030aa  85c0                 TEST EAX,EAX
100030ac  a334550010           MOV [0x10005534],EAX
100030b1  7450                 JZ 0x10003103
100030b3  68cc430010           PUSH 0x100043cc
100030b8  57                   PUSH EDI
100030b9  ffd6                 CALL ESI
100030bb  68b8430010           PUSH 0x100043b8
100030c0  57                   PUSH EDI
100030c1  a338550010           MOV [0x10005538],EAX
100030c6  ffd6                 CALL ESI
100030c8  a33c550010           MOV [0x1000553c],EAX
100030cd  a138550010           MOV EAX,[0x10005538]
100030d2  85c0                 TEST EAX,EAX
100030d4  7416                 JZ 0x100030ec
100030d6  ffd0                 CALL EAX
100030d8  8bd8                 MOV EBX,EAX
100030da  85db                 TEST EBX,EBX
100030dc  740e                 JZ 0x100030ec
100030de  a13c550010           MOV EAX,[0x1000553c]
100030e3  85c0                 TEST EAX,EAX
100030e5  7405                 JZ 0x100030ec
100030e7  53                   PUSH EBX
100030e8  ffd0                 CALL EAX
100030ea  8bd8                 MOV EBX,EAX
100030ec  ff742418             PUSH dword ptr [ESP + 0x18]
100030f0  ff742418             PUSH dword ptr [ESP + 0x18]
100030f4  ff742418             PUSH dword ptr [ESP + 0x18]
100030f8  53                   PUSH EBX
100030f9  ff1534550010         CALL dword ptr [0x10005534]
100030ff  5f                   POP EDI
10003100  5e                   POP ESI
10003101  5b                   POP EBX
10003102  c3                   RET
10003103  33c0                 XOR EAX,EAX
10003105  ebf8                 JMP 0x100030ff
; undefined 9 bytes at 10003107

; ==== FUNCTION _strncpy entry=10003110 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10003110  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003114  57                   PUSH EDI
10003115  85c9                 TEST ECX,ECX
10003117  747a                 JZ 0x10003193
10003119  56                   PUSH ESI
1000311a  53                   PUSH EBX
1000311b  8bd9                 MOV EBX,ECX
1000311d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003121  f7c603000000         TEST ESI,0x3
10003127  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000312b  7507                 JNZ 0x10003134
1000312d  c1e902               SHR ECX,0x2
10003130  756f                 JNZ 0x100031a1
10003132  eb21                 JMP 0x10003155
10003134  8a06                 MOV AL,byte ptr [ESI]
10003136  46                   INC ESI
10003137  8807                 MOV byte ptr [EDI],AL
10003139  47                   INC EDI
1000313a  49                   DEC ECX
1000313b  7425                 JZ 0x10003162
1000313d  84c0                 TEST AL,AL
1000313f  7429                 JZ 0x1000316a
10003141  f7c603000000         TEST ESI,0x3
10003147  75eb                 JNZ 0x10003134
10003149  8bd9                 MOV EBX,ECX
1000314b  c1e902               SHR ECX,0x2
1000314e  7551                 JNZ 0x100031a1
10003150  83e303               AND EBX,0x3
10003153  740d                 JZ 0x10003162
10003155  8a06                 MOV AL,byte ptr [ESI]
10003157  46                   INC ESI
10003158  8807                 MOV byte ptr [EDI],AL
1000315a  47                   INC EDI
1000315b  84c0                 TEST AL,AL
1000315d  742f                 JZ 0x1000318e
1000315f  4b                   DEC EBX
10003160  75f3                 JNZ 0x10003155
10003162  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003166  5b                   POP EBX
10003167  5e                   POP ESI
10003168  5f                   POP EDI
10003169  c3                   RET
1000316a  f7c703000000         TEST EDI,0x3
10003170  7412                 JZ 0x10003184
10003172  8807                 MOV byte ptr [EDI],AL
10003174  47                   INC EDI
10003175  49                   DEC ECX
10003176  0f848a000000         JZ 0x10003206
1000317c  f7c703000000         TEST EDI,0x3
10003182  75ee                 JNZ 0x10003172
10003184  8bd9                 MOV EBX,ECX
10003186  c1e902               SHR ECX,0x2
10003189  756c                 JNZ 0x100031f7
1000318b  8807                 MOV byte ptr [EDI],AL
1000318d  47                   INC EDI
1000318e  4b                   DEC EBX
1000318f  75fa                 JNZ 0x1000318b
10003191  5b                   POP EBX
10003192  5e                   POP ESI
10003193  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003197  5f                   POP EDI
10003198  c3                   RET
10003199  8917                 MOV dword ptr [EDI],EDX
1000319b  83c704               ADD EDI,0x4
1000319e  49                   DEC ECX
1000319f  74af                 JZ 0x10003150
100031a1  bafffefe7e           MOV EDX,0x7efefeff
100031a6  8b06                 MOV EAX,dword ptr [ESI]
100031a8  03d0                 ADD EDX,EAX
100031aa  83f0ff               XOR EAX,0xffffffff
100031ad  33c2                 XOR EAX,EDX
100031af  8b16                 MOV EDX,dword ptr [ESI]
100031b1  83c604               ADD ESI,0x4
100031b4  a900010181           TEST EAX,0x81010100
100031b9  74de                 JZ 0x10003199
100031bb  84d2                 TEST DL,DL
100031bd  742c                 JZ 0x100031eb
100031bf  84f6                 TEST DH,DH
100031c1  741e                 JZ 0x100031e1
100031c3  f7c20000ff00         TEST EDX,0xff0000
100031c9  740c                 JZ 0x100031d7
100031cb  f7c2000000ff         TEST EDX,0xff000000
100031d1  75c6                 JNZ 0x10003199
100031d3  8917                 MOV dword ptr [EDI],EDX
100031d5  eb18                 JMP 0x100031ef
100031d7  81e2ffff0000         AND EDX,0xffff
100031dd  8917                 MOV dword ptr [EDI],EDX
100031df  eb0e                 JMP 0x100031ef
100031e1  81e2ff000000         AND EDX,0xff
100031e7  8917                 MOV dword ptr [EDI],EDX
100031e9  eb04                 JMP 0x100031ef
100031eb  33d2                 XOR EDX,EDX
100031ed  8917                 MOV dword ptr [EDI],EDX
100031ef  83c704               ADD EDI,0x4
100031f2  33c0                 XOR EAX,EAX
100031f4  49                   DEC ECX
100031f5  740a                 JZ 0x10003201
100031f7  33c0                 XOR EAX,EAX
100031f9  8907                 MOV dword ptr [EDI],EAX
100031fb  83c704               ADD EDI,0x4
100031fe  49                   DEC ECX
100031ff  75f8                 JNZ 0x100031f9
10003201  83e303               AND EBX,0x3
10003204  7585                 JNZ 0x1000318b
10003206  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000320a  5b                   POP EBX
1000320b  5e                   POP ESI
1000320c  5f                   POP EDI
1000320d  c3                   RET
; undefined 2 bytes at 1000320e

; ==== FUNCTION _memset entry=10003210 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
10003210  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003214  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003218  85d2                 TEST EDX,EDX
1000321a  7447                 JZ 0x10003263
1000321c  33c0                 XOR EAX,EAX
1000321e  8a442408             MOV AL,byte ptr [ESP + 0x8]
10003222  57                   PUSH EDI
10003223  8bf9                 MOV EDI,ECX
10003225  83fa04               CMP EDX,0x4
10003228  722d                 JC 0x10003257
1000322a  f7d9                 NEG ECX
1000322c  83e103               AND ECX,0x3
1000322f  7408                 JZ 0x10003239
10003231  2bd1                 SUB EDX,ECX
10003233  8807                 MOV byte ptr [EDI],AL
10003235  47                   INC EDI
10003236  49                   DEC ECX
10003237  75fa                 JNZ 0x10003233
10003239  8bc8                 MOV ECX,EAX
1000323b  c1e008               SHL EAX,0x8
1000323e  03c1                 ADD EAX,ECX
10003240  8bc8                 MOV ECX,EAX
10003242  c1e010               SHL EAX,0x10
10003245  03c1                 ADD EAX,ECX
10003247  8bca                 MOV ECX,EDX
10003249  83e203               AND EDX,0x3
1000324c  c1e902               SHR ECX,0x2
1000324f  7406                 JZ 0x10003257
10003251  f3ab                 STOSD.REP ES:EDI
10003253  85d2                 TEST EDX,EDX
10003255  7406                 JZ 0x1000325d
10003257  8807                 MOV byte ptr [EDI],AL
10003259  47                   INC EDI
1000325a  4a                   DEC EDX
1000325b  75fa                 JNZ 0x10003257
1000325d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003261  5f                   POP EDI
10003262  c3                   RET
10003263  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003267  c3                   RET

; ==== FUNCTION FUN_10003268 entry=10003268 sig=undefined4 __cdecl FUN_10003268(undefined4 param_1)
10003268  a140550010           MOV EAX,[0x10005540]
1000326d  85c0                 TEST EAX,EAX
1000326f  740f                 JZ 0x10003280
10003271  ff742404             PUSH dword ptr [ESP + 0x4]
10003275  ffd0                 CALL EAX
10003277  85c0                 TEST EAX,EAX
10003279  59                   POP ECX
1000327a  7404                 JZ 0x10003280
1000327c  6a01                 PUSH 0x1
1000327e  58                   POP EAX
1000327f  c3                   RET
10003280  33c0                 XOR EAX,EAX
10003282  c3                   RET

; ==== FUNCTION FUN_10003283 entry=10003283 sig=int __cdecl FUN_10003283(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7, int param_8)
10003283  55                   PUSH EBP
10003284  8bec                 MOV EBP,ESP
10003286  6aff                 PUSH -0x1
10003288  6800440010           PUSH 0x10004400
1000328d  68503a0010           PUSH 0x10003a50
10003292  64a100000000         MOV EAX,FS:[0x0]
10003298  50                   PUSH EAX
10003299  64892500000000       MOV dword ptr FS:[0x0],ESP
100032a0  83ec1c               SUB ESP,0x1c
100032a3  53                   PUSH EBX
100032a4  56                   PUSH ESI
100032a5  57                   PUSH EDI
100032a6  8965e8               MOV dword ptr [EBP + -0x18],ESP
100032a9  33ff                 XOR EDI,EDI
100032ab  393d68550010         CMP dword ptr [0x10005568],EDI
100032b1  7546                 JNZ 0x100032f9
100032b3  57                   PUSH EDI
100032b4  57                   PUSH EDI
100032b5  6a01                 PUSH 0x1
100032b7  5b                   POP EBX
100032b8  53                   PUSH EBX
100032b9  68f8430010           PUSH 0x100043f8
100032be  be00010000           MOV ESI,0x100
100032c3  56                   PUSH ESI
100032c4  57                   PUSH EDI
100032c5  ff1598400010         CALL dword ptr [0x10004098]
100032cb  85c0                 TEST EAX,EAX
100032cd  7408                 JZ 0x100032d7
100032cf  891d68550010         MOV dword ptr [0x10005568],EBX
100032d5  eb22                 JMP 0x100032f9
100032d7  57                   PUSH EDI
100032d8  57                   PUSH EDI
100032d9  53                   PUSH EBX
100032da  68f4430010           PUSH 0x100043f4
100032df  56                   PUSH ESI
100032e0  57                   PUSH EDI
100032e1  ff15a4400010         CALL dword ptr [0x100040a4]
100032e7  85c0                 TEST EAX,EAX
100032e9  0f8422010000         JZ 0x10003411
100032ef  c7056855001002000000 MOV dword ptr [0x10005568],0x2
100032f9  397d14               CMP dword ptr [EBP + 0x14],EDI
100032fc  7e10                 JLE 0x1000330e
100032fe  ff7514               PUSH dword ptr [EBP + 0x14]
10003301  ff7510               PUSH dword ptr [EBP + 0x10]
10003304  e89e010000           CALL 0x100034a7
10003309  59                   POP ECX
1000330a  59                   POP ECX
1000330b  894514               MOV dword ptr [EBP + 0x14],EAX
1000330e  a168550010           MOV EAX,[0x10005568]
10003313  83f802               CMP EAX,0x2
10003316  751d                 JNZ 0x10003335
10003318  ff751c               PUSH dword ptr [EBP + 0x1c]
1000331b  ff7518               PUSH dword ptr [EBP + 0x18]
1000331e  ff7514               PUSH dword ptr [EBP + 0x14]
10003321  ff7510               PUSH dword ptr [EBP + 0x10]
10003324  ff750c               PUSH dword ptr [EBP + 0xc]
10003327  ff7508               PUSH dword ptr [EBP + 0x8]
1000332a  ff15a4400010         CALL dword ptr [0x100040a4]
10003330  e9de000000           JMP 0x10003413
10003335  83f801               CMP EAX,0x1
10003338  0f85d3000000         JNZ 0x10003411
1000333e  397d20               CMP dword ptr [EBP + 0x20],EDI
10003341  7508                 JNZ 0x1000334b
10003343  a160550010           MOV EAX,[0x10005560]
10003348  894520               MOV dword ptr [EBP + 0x20],EAX
1000334b  57                   PUSH EDI
1000334c  57                   PUSH EDI
1000334d  ff7514               PUSH dword ptr [EBP + 0x14]
10003350  ff7510               PUSH dword ptr [EBP + 0x10]
10003353  8b4524               MOV EAX,dword ptr [EBP + 0x24]
10003356  f7d8                 NEG EAX
10003358  1bc0                 SBB EAX,EAX
1000335a  83e008               AND EAX,0x8
1000335d  40                   INC EAX
1000335e  50                   PUSH EAX
1000335f  ff7520               PUSH dword ptr [EBP + 0x20]
10003362  ff15a0400010         CALL dword ptr [0x100040a0]
10003368  8bd8                 MOV EBX,EAX
1000336a  895de4               MOV dword ptr [EBP + -0x1c],EBX
1000336d  3bdf                 CMP EBX,EDI
1000336f  0f849c000000         JZ 0x10003411
10003375  897dfc               MOV dword ptr [EBP + -0x4],EDI
10003378  8d041b               LEA EAX,[EBX + EBX*0x1]
1000337b  83c003               ADD EAX,0x3
1000337e  24fc                 AND AL,0xfc
10003380  e8ab070000           CALL 0x10003b30
10003385  8965e8               MOV dword ptr [EBP + -0x18],ESP
10003388  8bc4                 MOV EAX,ESP
1000338a  8945dc               MOV dword ptr [EBP + -0x24],EAX
1000338d  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
10003391  eb13                 JMP 0x100033a6

; ==== FUNCTION FUN_10003393 entry=10003393 sig=undefined4 __stdcall FUN_10003393(void)
10003393  6a01                 PUSH 0x1
10003395  58                   POP EAX
10003396  c3                   RET

; ==== FUNCTION FUN_10003397 entry=10003397 sig=int __stdcall FUN_10003397(void)
10003397  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000339a  33ff                 XOR EDI,EDI
1000339c  897ddc               MOV dword ptr [EBP + -0x24],EDI
1000339f  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
100033a3  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
100033a6  397ddc               CMP dword ptr [EBP + -0x24],EDI
100033a9  7466                 JZ 0x10003411
100033ab  53                   PUSH EBX
100033ac  ff75dc               PUSH dword ptr [EBP + -0x24]
100033af  ff7514               PUSH dword ptr [EBP + 0x14]
100033b2  ff7510               PUSH dword ptr [EBP + 0x10]
100033b5  6a01                 PUSH 0x1
100033b7  ff7520               PUSH dword ptr [EBP + 0x20]
100033ba  ff15a0400010         CALL dword ptr [0x100040a0]
100033c0  85c0                 TEST EAX,EAX
100033c2  744d                 JZ 0x10003411
100033c4  57                   PUSH EDI
100033c5  57                   PUSH EDI
100033c6  53                   PUSH EBX
100033c7  ff75dc               PUSH dword ptr [EBP + -0x24]
100033ca  ff750c               PUSH dword ptr [EBP + 0xc]
100033cd  ff7508               PUSH dword ptr [EBP + 0x8]
100033d0  ff1598400010         CALL dword ptr [0x10004098]
100033d6  8bf0                 MOV ESI,EAX
100033d8  8975d8               MOV dword ptr [EBP + -0x28],ESI
100033db  3bf7                 CMP ESI,EDI
100033dd  7432                 JZ 0x10003411
100033df  f6450d04             TEST byte ptr [EBP + 0xd],0x4
100033e3  7440                 JZ 0x10003425
100033e5  397d1c               CMP dword ptr [EBP + 0x1c],EDI
100033e8  0f84b2000000         JZ 0x100034a0
100033ee  3b751c               CMP ESI,dword ptr [EBP + 0x1c]
100033f1  7f1e                 JG 0x10003411
100033f3  ff751c               PUSH dword ptr [EBP + 0x1c]
100033f6  ff7518               PUSH dword ptr [EBP + 0x18]
100033f9  53                   PUSH EBX
100033fa  ff75dc               PUSH dword ptr [EBP + -0x24]
100033fd  ff750c               PUSH dword ptr [EBP + 0xc]
10003400  ff7508               PUSH dword ptr [EBP + 0x8]
10003403  ff1598400010         CALL dword ptr [0x10004098]
10003409  85c0                 TEST EAX,EAX
1000340b  0f858f000000         JNZ 0x100034a0
10003411  33c0                 XOR EAX,EAX
10003413  8d65c8               LEA ESP,[EBP + -0x38]
10003416  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10003419  64890d00000000       MOV dword ptr FS:[0x0],ECX
10003420  5f                   POP EDI
10003421  5e                   POP ESI
10003422  5b                   POP EBX
10003423  c9                   LEAVE
10003424  c3                   RET
10003425  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000342c  8d0436               LEA EAX,[ESI + ESI*0x1]
1000342f  83c003               ADD EAX,0x3
10003432  24fc                 AND AL,0xfc
10003434  e8f7060000           CALL 0x10003b30
10003439  8965e8               MOV dword ptr [EBP + -0x18],ESP
1000343c  8bdc                 MOV EBX,ESP
1000343e  895de0               MOV dword ptr [EBP + -0x20],EBX
10003441  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
10003445  eb12                 JMP 0x10003459

; ==== FUNCTION FUN_10003447 entry=10003447 sig=undefined4 __stdcall FUN_10003447(void)
10003447  6a01                 PUSH 0x1
10003449  58                   POP EAX
1000344a  c3                   RET

; ==== FUNCTION FUN_1000344b entry=1000344b sig=int __stdcall FUN_1000344b(void)
1000344b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000344e  33ff                 XOR EDI,EDI
10003450  33db                 XOR EBX,EBX
10003452  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
10003456  8b75d8               MOV ESI,dword ptr [EBP + -0x28]
10003459  3bdf                 CMP EBX,EDI
1000345b  74b4                 JZ 0x10003411
1000345d  56                   PUSH ESI
1000345e  53                   PUSH EBX
1000345f  ff75e4               PUSH dword ptr [EBP + -0x1c]
10003462  ff75dc               PUSH dword ptr [EBP + -0x24]
10003465  ff750c               PUSH dword ptr [EBP + 0xc]
10003468  ff7508               PUSH dword ptr [EBP + 0x8]
1000346b  ff1598400010         CALL dword ptr [0x10004098]
10003471  85c0                 TEST EAX,EAX
10003473  749c                 JZ 0x10003411
10003475  397d1c               CMP dword ptr [EBP + 0x1c],EDI
10003478  57                   PUSH EDI
10003479  57                   PUSH EDI
1000347a  7504                 JNZ 0x10003480
1000347c  57                   PUSH EDI
1000347d  57                   PUSH EDI
1000347e  eb06                 JMP 0x10003486
10003480  ff751c               PUSH dword ptr [EBP + 0x1c]
10003483  ff7518               PUSH dword ptr [EBP + 0x18]
10003486  56                   PUSH ESI
10003487  53                   PUSH EBX
10003488  6820020000           PUSH 0x220
1000348d  ff7520               PUSH dword ptr [EBP + 0x20]
10003490  ff1558400010         CALL dword ptr [0x10004058]
10003496  8bf0                 MOV ESI,EAX
10003498  3bf7                 CMP ESI,EDI
1000349a  0f8471ffffff         JZ 0x10003411
100034a0  8bc6                 MOV EAX,ESI
100034a2  e96cffffff           JMP 0x10003413

; ==== FUNCTION FUN_100034a7 entry=100034a7 sig=int __cdecl FUN_100034a7(char * param_1, int param_2)
100034a7  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100034ab  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100034af  85d2                 TEST EDX,EDX
100034b1  56                   PUSH ESI
100034b2  8d4aff               LEA ECX,[EDX + -0x1]
100034b5  740d                 JZ 0x100034c4
100034b7  803800               CMP byte ptr [EAX],0x0
100034ba  7408                 JZ 0x100034c4
100034bc  40                   INC EAX
100034bd  8bf1                 MOV ESI,ECX
100034bf  49                   DEC ECX
100034c0  85f6                 TEST ESI,ESI
100034c2  75f3                 JNZ 0x100034b7
100034c4  803800               CMP byte ptr [EAX],0x0
100034c7  5e                   POP ESI
100034c8  7505                 JNZ 0x100034cf
100034ca  2b442404             SUB EAX,dword ptr [ESP + 0x4]
100034ce  c3                   RET
100034cf  8bc2                 MOV EAX,EDX
100034d1  c3                   RET

; ==== FUNCTION FUN_100034d2 entry=100034d2 sig=BOOL __cdecl FUN_100034d2(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6, int param_7)
100034d2  55                   PUSH EBP
100034d3  8bec                 MOV EBP,ESP
100034d5  6aff                 PUSH -0x1
100034d7  6818440010           PUSH 0x10004418
100034dc  68503a0010           PUSH 0x10003a50
100034e1  64a100000000         MOV EAX,FS:[0x0]
100034e7  50                   PUSH EAX
100034e8  64892500000000       MOV dword ptr FS:[0x0],ESP
100034ef  83ec18               SUB ESP,0x18
100034f2  53                   PUSH EBX
100034f3  56                   PUSH ESI
100034f4  57                   PUSH EDI
100034f5  8965e8               MOV dword ptr [EBP + -0x18],ESP
100034f8  a16c550010           MOV EAX,[0x1000556c]
100034fd  33db                 XOR EBX,EBX
100034ff  3bc3                 CMP EAX,EBX
10003501  753e                 JNZ 0x10003541
10003503  8d45e4               LEA EAX,[EBP + -0x1c]
10003506  50                   PUSH EAX
10003507  6a01                 PUSH 0x1
10003509  5e                   POP ESI
1000350a  56                   PUSH ESI
1000350b  68f8430010           PUSH 0x100043f8
10003510  56                   PUSH ESI
10003511  ff150c400010         CALL dword ptr [0x1000400c]
10003517  85c0                 TEST EAX,EAX
10003519  7404                 JZ 0x1000351f
1000351b  8bc6                 MOV EAX,ESI
1000351d  eb1d                 JMP 0x1000353c
1000351f  8d45e4               LEA EAX,[EBP + -0x1c]
10003522  50                   PUSH EAX
10003523  56                   PUSH ESI
10003524  68f4430010           PUSH 0x100043f4
10003529  56                   PUSH ESI
1000352a  53                   PUSH EBX
1000352b  ff15a8400010         CALL dword ptr [0x100040a8]
10003531  85c0                 TEST EAX,EAX
10003533  0f84ce000000         JZ 0x10003607
10003539  6a02                 PUSH 0x2
1000353b  58                   POP EAX
1000353c  a36c550010           MOV [0x1000556c],EAX
10003541  83f802               CMP EAX,0x2
10003544  7524                 JNZ 0x1000356a
10003546  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10003549  3bc3                 CMP EAX,EBX
1000354b  7505                 JNZ 0x10003552
1000354d  a150550010           MOV EAX,[0x10005550]
10003552  ff7514               PUSH dword ptr [EBP + 0x14]
10003555  ff7510               PUSH dword ptr [EBP + 0x10]
10003558  ff750c               PUSH dword ptr [EBP + 0xc]
1000355b  ff7508               PUSH dword ptr [EBP + 0x8]
1000355e  50                   PUSH EAX
1000355f  ff15a8400010         CALL dword ptr [0x100040a8]
10003565  e99f000000           JMP 0x10003609
1000356a  83f801               CMP EAX,0x1
1000356d  0f8594000000         JNZ 0x10003607
10003573  395d18               CMP dword ptr [EBP + 0x18],EBX
10003576  7508                 JNZ 0x10003580
10003578  a160550010           MOV EAX,[0x10005560]
1000357d  894518               MOV dword ptr [EBP + 0x18],EAX
10003580  53                   PUSH EBX
10003581  53                   PUSH EBX
10003582  ff7510               PUSH dword ptr [EBP + 0x10]
10003585  ff750c               PUSH dword ptr [EBP + 0xc]
10003588  8b4520               MOV EAX,dword ptr [EBP + 0x20]
1000358b  f7d8                 NEG EAX
1000358d  1bc0                 SBB EAX,EAX
1000358f  83e008               AND EAX,0x8
10003592  40                   INC EAX
10003593  50                   PUSH EAX
10003594  ff7518               PUSH dword ptr [EBP + 0x18]
10003597  ff15a0400010         CALL dword ptr [0x100040a0]
1000359d  8945e0               MOV dword ptr [EBP + -0x20],EAX
100035a0  3bc3                 CMP EAX,EBX
100035a2  7463                 JZ 0x10003607
100035a4  895dfc               MOV dword ptr [EBP + -0x4],EBX
100035a7  8d3c00               LEA EDI,[EAX + EAX*0x1]
100035aa  8bc7                 MOV EAX,EDI
100035ac  83c003               ADD EAX,0x3
100035af  24fc                 AND AL,0xfc
100035b1  e87a050000           CALL 0x10003b30
100035b6  8965e8               MOV dword ptr [EBP + -0x18],ESP
100035b9  8bf4                 MOV ESI,ESP
100035bb  8975dc               MOV dword ptr [EBP + -0x24],ESI
100035be  57                   PUSH EDI
100035bf  53                   PUSH EBX
100035c0  56                   PUSH ESI
100035c1  e84afcffff           CALL 0x10003210
100035c6  83c40c               ADD ESP,0xc
100035c9  eb0b                 JMP 0x100035d6

; ==== FUNCTION FUN_100035cb entry=100035cb sig=undefined4 __stdcall FUN_100035cb(void)
100035cb  6a01                 PUSH 0x1
100035cd  58                   POP EAX
100035ce  c3                   RET

; ==== FUNCTION FUN_100035cf entry=100035cf sig=BOOL __stdcall FUN_100035cf(void)
100035cf  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
100035d2  33db                 XOR EBX,EBX
100035d4  33f6                 XOR ESI,ESI
100035d6  834dfcff             OR dword ptr [EBP + -0x4],0xffffffff
100035da  3bf3                 CMP ESI,EBX
100035dc  7429                 JZ 0x10003607
100035de  ff75e0               PUSH dword ptr [EBP + -0x20]
100035e1  56                   PUSH ESI
100035e2  ff7510               PUSH dword ptr [EBP + 0x10]
100035e5  ff750c               PUSH dword ptr [EBP + 0xc]
100035e8  6a01                 PUSH 0x1
100035ea  ff7518               PUSH dword ptr [EBP + 0x18]
100035ed  ff15a0400010         CALL dword ptr [0x100040a0]
100035f3  3bc3                 CMP EAX,EBX
100035f5  7410                 JZ 0x10003607
100035f7  ff7514               PUSH dword ptr [EBP + 0x14]
100035fa  50                   PUSH EAX
100035fb  56                   PUSH ESI
100035fc  ff7508               PUSH dword ptr [EBP + 0x8]
100035ff  ff150c400010         CALL dword ptr [0x1000400c]
10003605  eb02                 JMP 0x10003609
10003607  33c0                 XOR EAX,EAX
10003609  8d65cc               LEA ESP,[EBP + -0x34]
1000360c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
1000360f  64890d00000000       MOV dword ptr FS:[0x0],ECX
10003616  5f                   POP EDI
10003617  5e                   POP ESI
10003618  5b                   POP EBX
10003619  c9                   LEAVE
1000361a  c3                   RET
; undefined 5 bytes at 1000361b

; ==== FUNCTION FUN_10003620 entry=10003620 sig=undefined4 * __cdecl FUN_10003620(undefined4 * param_1, undefined4 * param_2, uint param_3)
10003620  55                   PUSH EBP
10003621  8bec                 MOV EBP,ESP
10003623  57                   PUSH EDI
10003624  56                   PUSH ESI
10003625  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10003628  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000362b  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000362e  8bc1                 MOV EAX,ECX
10003630  8bd1                 MOV EDX,ECX
10003632  03c6                 ADD EAX,ESI
10003634  3bfe                 CMP EDI,ESI
10003636  7608                 JBE 0x10003640
10003638  3bf8                 CMP EDI,EAX
1000363a  0f8278010000         JC 0x100037b8
10003640  f7c703000000         TEST EDI,0x3
10003646  7514                 JNZ 0x1000365c
10003648  c1e902               SHR ECX,0x2
1000364b  83e203               AND EDX,0x3
1000364e  83f908               CMP ECX,0x8
10003651  7229                 JC 0x1000367c
10003653  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10003655::switchD:
10003655  ff249568370010       JMP dword ptr [EDX*0x4 + 0x10003768]
1000365c  8bc7                 MOV EAX,EDI
1000365e  ba03000000           MOV EDX,0x3
10003663  83e904               SUB ECX,0x4
10003666  720c                 JC 0x10003674
switchD_10003674::default:
10003668  83e003               AND EAX,0x3
1000366b  03c8                 ADD ECX,EAX
switchD_1000366d::switchD:
1000366d  ff248580360010       JMP dword ptr [EAX*0x4 + 0x10003680]
switchD_10003674::switchD:
10003674  ff248d78370010       JMP dword ptr [ECX*0x4 + 0x10003778]
compiler_data_1000367b:
1000367b  db[1] 
switchD_1000367c::switchD:
1000367c  ff248dfc360010       JMP dword ptr [ECX*0x4 + 0x100036fc]
; undefined 1 bytes at 10003683
switchD_1000366d::switchdataD_10003684:
10003684  addr 10003690
10003688  addr 100036bc
1000368c  addr 100036e0
switchD_1000366d::caseD_1:
10003690  23d1                 AND EDX,ECX
10003692  8a06                 MOV AL,byte ptr [ESI]
10003694  8807                 MOV byte ptr [EDI],AL
10003696  8a4601               MOV AL,byte ptr [ESI + 0x1]
10003699  884701               MOV byte ptr [EDI + 0x1],AL
1000369c  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000369f  c1e902               SHR ECX,0x2
100036a2  884702               MOV byte ptr [EDI + 0x2],AL
100036a5  83c603               ADD ESI,0x3
100036a8  83c703               ADD EDI,0x3
100036ab  83f908               CMP ECX,0x8
100036ae  72cc                 JC 0x1000367c
100036b0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100036b2::switchD:
100036b2  ff249568370010       JMP dword ptr [EDX*0x4 + 0x10003768]
100036b9  8d4900               LEA ECX,[ECX]
switchD_1000366d::caseD_2:
100036bc  23d1                 AND EDX,ECX
100036be  8a06                 MOV AL,byte ptr [ESI]
100036c0  8807                 MOV byte ptr [EDI],AL
100036c2  8a4601               MOV AL,byte ptr [ESI + 0x1]
100036c5  c1e902               SHR ECX,0x2
100036c8  884701               MOV byte ptr [EDI + 0x1],AL
100036cb  83c602               ADD ESI,0x2
100036ce  83c702               ADD EDI,0x2
100036d1  83f908               CMP ECX,0x8
100036d4  72a6                 JC 0x1000367c
100036d6  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100036d8::switchD:
100036d8  ff249568370010       JMP dword ptr [EDX*0x4 + 0x10003768]
compiler_data_100036df:
100036df  db[1] 
switchD_1000366d::caseD_3:
100036e0  23d1                 AND EDX,ECX
100036e2  8a06                 MOV AL,byte ptr [ESI]
100036e4  8807                 MOV byte ptr [EDI],AL
100036e6  46                   INC ESI
100036e7  c1e902               SHR ECX,0x2
100036ea  47                   INC EDI
100036eb  83f908               CMP ECX,0x8
100036ee  728c                 JC 0x1000367c
100036f0  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100036f2::switchD:
100036f2  ff249568370010       JMP dword ptr [EDX*0x4 + 0x10003768]
compiler_data_100036f9:
100036f9  db[3] 
switchD_1000367c::switchdataD_100036fc:
100036fc  addr 1000375f
10003700  addr 1000374c
10003704  addr 10003744
10003708  addr 1000373c
1000370c  addr 10003734
10003710  addr 1000372c
10003714  addr 10003724
10003718  addr 1000371c
switchD_1000367c::caseD_7:
1000371c  8b448ee4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c]
10003720  89448fe4             MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX
switchD_1000367c::caseD_6:
10003724  8b448ee8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18]
10003728  89448fe8             MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX
switchD_1000367c::caseD_5:
1000372c  8b448eec             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14]
10003730  89448fec             MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX
switchD_1000367c::caseD_4:
10003734  8b448ef0             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10]
10003738  89448ff0             MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX
switchD_1000367c::caseD_3:
1000373c  8b448ef4             MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc]
10003740  89448ff4             MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX
switchD_1000367c::caseD_2:
10003744  8b448ef8             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8]
10003748  89448ff8             MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX
switchD_1000367c::caseD_1:
1000374c  8b448efc             MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4]
10003750  89448ffc             MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX
10003754  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
1000375b  03f0                 ADD ESI,EAX
1000375d  03f8                 ADD EDI,EAX
switchD_1000367c::caseD_0:
1000375f  ff249568370010       JMP dword ptr [EDX*0x4 + 0x10003768]
compiler_data_10003766:
10003766  db[2] 
switchD_10003655::switchdataD_10003768:
10003768  addr 10003778
1000376c  addr 10003780
10003770  addr 1000378c
10003774  addr 100037a0
switchD_10003655::caseD_0:
10003778  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000377b  5e                   POP ESI
1000377c  5f                   POP EDI
1000377d  c9                   LEAVE
1000377e  c3                   RET
compiler_data_1000377f:
1000377f  db[1] 
switchD_10003655::caseD_1:
10003780  8a06                 MOV AL,byte ptr [ESI]
10003782  8807                 MOV byte ptr [EDI],AL
10003784  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003787  5e                   POP ESI
10003788  5f                   POP EDI
10003789  c9                   LEAVE
1000378a  c3                   RET
compiler_data_1000378b:
1000378b  db[1] 
switchD_10003655::caseD_2:
1000378c  8a06                 MOV AL,byte ptr [ESI]
1000378e  8807                 MOV byte ptr [EDI],AL
10003790  8a4601               MOV AL,byte ptr [ESI + 0x1]
10003793  884701               MOV byte ptr [EDI + 0x1],AL
10003796  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003799  5e                   POP ESI
1000379a  5f                   POP EDI
1000379b  c9                   LEAVE
1000379c  c3                   RET
1000379d  8d4900               LEA ECX,[ECX]
switchD_10003655::caseD_3:
100037a0  8a06                 MOV AL,byte ptr [ESI]
100037a2  8807                 MOV byte ptr [EDI],AL
100037a4  8a4601               MOV AL,byte ptr [ESI + 0x1]
100037a7  884701               MOV byte ptr [EDI + 0x1],AL
100037aa  8a4602               MOV AL,byte ptr [ESI + 0x2]
100037ad  884702               MOV byte ptr [EDI + 0x2],AL
100037b0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100037b3  5e                   POP ESI
100037b4  5f                   POP EDI
100037b5  c9                   LEAVE
100037b6  c3                   RET
compiler_data_100037b7:
100037b7  db[1] 
100037b8  8d7431fc             LEA ESI,[ECX + ESI*0x1 + -0x4]
100037bc  8d7c39fc             LEA EDI,[ECX + EDI*0x1 + -0x4]
100037c0  f7c703000000         TEST EDI,0x3
100037c6  7524                 JNZ 0x100037ec
100037c8  c1e902               SHR ECX,0x2
100037cb  83e203               AND EDX,0x3
100037ce  83f908               CMP ECX,0x8
100037d1  720d                 JC 0x100037e0
100037d3  fd                   STD
100037d4  f3a5                 MOVSD.REP ES:EDI,ESI
100037d6  fc                   CLD
switchD_100037d7::switchD:
100037d7  ff249500390010       JMP dword ptr [EDX*0x4 + 0x10003900]
100037de  8bff                 MOV EDI,EDI
100037e0  f7d9                 NEG ECX
switchD_100037e2::switchD:
100037e2  ff248db0380010       JMP dword ptr [ECX*0x4 + 0x100038b0]
100037e9  8d4900               LEA ECX,[ECX]
100037ec  8bc7                 MOV EAX,EDI
100037ee  ba03000000           MOV EDX,0x3
100037f3  83f904               CMP ECX,0x4
100037f6  720c                 JC 0x10003804
switchD_10003804::default:
100037f8  83e003               AND EAX,0x3
100037fb  2bc8                 SUB ECX,EAX
switchD_100037fd::switchD:
100037fd  ff248508380010       JMP dword ptr [EAX*0x4 + 0x10003808]
switchD_10003804::switchD:
10003804  ff248d00390010       JMP dword ptr [ECX*0x4 + 0x10003900]
; undefined 1 bytes at 1000380b
switchD_100037fd::switchdataD_1000380c:
1000380c  addr 10003818
10003810  addr 10003838
10003814  addr 10003860
switchD_100037fd::caseD_1:
10003818  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000381b  23d1                 AND EDX,ECX
1000381d  884703               MOV byte ptr [EDI + 0x3],AL
10003820  4e                   DEC ESI
10003821  c1e902               SHR ECX,0x2
10003824  4f                   DEC EDI
10003825  83f908               CMP ECX,0x8
10003828  72b6                 JC 0x100037e0
1000382a  fd                   STD
1000382b  f3a5                 MOVSD.REP ES:EDI,ESI
1000382d  fc                   CLD
switchD_1000382e::switchD:
1000382e  ff249500390010       JMP dword ptr [EDX*0x4 + 0x10003900]
10003835  8d4900               LEA ECX,[ECX]
switchD_100037fd::caseD_2:
10003838  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000383b  23d1                 AND EDX,ECX
1000383d  884703               MOV byte ptr [EDI + 0x3],AL
10003840  8a4602               MOV AL,byte ptr [ESI + 0x2]
10003843  c1e902               SHR ECX,0x2
10003846  884702               MOV byte ptr [EDI + 0x2],AL
10003849  83ee02               SUB ESI,0x2
1000384c  83ef02               SUB EDI,0x2
1000384f  83f908               CMP ECX,0x8
10003852  728c                 JC 0x100037e0
10003854  fd                   STD
10003855  f3a5                 MOVSD.REP ES:EDI,ESI
10003857  fc                   CLD
switchD_10003858::switchD:
10003858  ff249500390010       JMP dword ptr [EDX*0x4 + 0x10003900]
compiler_data_1000385f:
1000385f  db[1] 
switchD_100037fd::caseD_3:
10003860  8a4603               MOV AL,byte ptr [ESI + 0x3]
10003863  23d1                 AND EDX,ECX
10003865  884703               MOV byte ptr [EDI + 0x3],AL
10003868  8a4602               MOV AL,byte ptr [ESI + 0x2]
1000386b  884702               MOV byte ptr [EDI + 0x2],AL
1000386e  8a4601               MOV AL,byte ptr [ESI + 0x1]
10003871  c1e902               SHR ECX,0x2
10003874  884701               MOV byte ptr [EDI + 0x1],AL
10003877  83ee03               SUB ESI,0x3
1000387a  83ef03               SUB EDI,0x3
1000387d  83f908               CMP ECX,0x8
10003880  0f825affffff         JC 0x100037e0
10003886  fd                   STD
10003887  f3a5                 MOVSD.REP ES:EDI,ESI
10003889  fc                   CLD
switchD_1000388a::switchD:
1000388a  ff249500390010       JMP dword ptr [EDX*0x4 + 0x10003900]
compiler_data_10003891:
10003891  db[3] 
switchD_100037e2::switchdataD_10003894:
10003894  addr 100038b4
10003898  addr 100038bc
1000389c  addr 100038c4
100038a0  addr 100038cc
100038a4  addr 100038d4
100038a8  addr 100038dc
100038ac  addr 100038e4
100038b0  addr 100038f7
switchD_100037e2::caseD_7:
100038b4  8b448e1c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c]
100038b8  89448f1c             MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX
switchD_100037e2::caseD_6:
100038bc  8b448e18             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18]
100038c0  89448f18             MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX
switchD_100037e2::caseD_5:
100038c4  8b448e14             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14]
100038c8  89448f14             MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX
switchD_100037e2::caseD_4:
100038cc  8b448e10             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10]
100038d0  89448f10             MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX
switchD_100037e2::caseD_3:
100038d4  8b448e0c             MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc]
100038d8  89448f0c             MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX
switchD_100037e2::caseD_2:
100038dc  8b448e08             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8]
100038e0  89448f08             MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX
switchD_100037e2::caseD_1:
100038e4  8b448e04             MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4]
100038e8  89448f04             MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX
100038ec  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
100038f3  03f0                 ADD ESI,EAX
100038f5  03f8                 ADD EDI,EAX
switchD_100037e2::caseD_0:
100038f7  ff249500390010       JMP dword ptr [EDX*0x4 + 0x10003900]
compiler_data_100038fe:
100038fe  db[2] 
switchD_100037d7::switchdataD_10003900:
10003900  addr 10003910
10003904  addr 10003918
10003908  addr 10003928
1000390c  addr 1000393c
switchD_100037d7::caseD_0:
10003910  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003913  5e                   POP ESI
10003914  5f                   POP EDI
10003915  c9                   LEAVE
10003916  c3                   RET
compiler_data_10003917:
10003917  db[1] 
switchD_100037d7::caseD_1:
10003918  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000391b  884703               MOV byte ptr [EDI + 0x3],AL
1000391e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003921  5e                   POP ESI
10003922  5f                   POP EDI
10003923  c9                   LEAVE
10003924  c3                   RET
10003925  8d4900               LEA ECX,[ECX]
switchD_100037d7::caseD_2:
10003928  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000392b  884703               MOV byte ptr [EDI + 0x3],AL
1000392e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10003931  884702               MOV byte ptr [EDI + 0x2],AL
10003934  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003937  5e                   POP ESI
10003938  5f                   POP EDI
10003939  c9                   LEAVE
1000393a  c3                   RET
compiler_data_1000393b:
1000393b  db[1] 
switchD_100037d7::caseD_3:
1000393c  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000393f  884703               MOV byte ptr [EDI + 0x3],AL
10003942  8a4602               MOV AL,byte ptr [ESI + 0x2]
10003945  884702               MOV byte ptr [EDI + 0x2],AL
10003948  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000394b  884701               MOV byte ptr [EDI + 0x1],AL
1000394e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003951  5e                   POP ESI
10003952  5f                   POP EDI
10003953  c9                   LEAVE
10003954  c3                   RET
; undefined 3 bytes at 10003955

; ==== FUNCTION __global_unwind2 entry=10003958 sig=undefined __cdecl __global_unwind2(PVOID param_1)
10003958  55                   PUSH EBP
10003959  8bec                 MOV EBP,ESP
1000395b  53                   PUSH EBX
1000395c  56                   PUSH ESI
1000395d  57                   PUSH EDI
1000395e  55                   PUSH EBP
1000395f  6a00                 PUSH 0x0
10003961  6a00                 PUSH 0x0
10003963  6870390010           PUSH 0x10003970
10003968  ff7508               PUSH dword ptr [EBP + 0x8]
1000396b  e8f0010000           CALL 0x10003b60
10003970  5d                   POP EBP
10003971  5f                   POP EDI
10003972  5e                   POP ESI
10003973  5b                   POP EBX
10003974  8be5                 MOV ESP,EBP
10003976  5d                   POP EBP
10003977  c3                   RET

; ==== FUNCTION FUN_10003978 entry=10003978 sig=undefined4 __cdecl FUN_10003978(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
10003978  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000397c  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
10003983  b801000000           MOV EAX,0x1
10003988  740f                 JZ 0x10003999
1000398a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000398e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003992  8902                 MOV dword ptr [EDX],EAX
10003994  b803000000           MOV EAX,0x3
10003999  c3                   RET

; ==== FUNCTION __local_unwind2 entry=1000399a sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
1000399a  53                   PUSH EBX
1000399b  56                   PUSH ESI
1000399c  57                   PUSH EDI
1000399d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100039a1  50                   PUSH EAX
100039a2  6afe                 PUSH -0x2
100039a4  6878390010           PUSH 0x10003978
100039a9  64ff3500000000       PUSH dword ptr FS:[0x0]
100039b0  64892500000000       MOV dword ptr FS:[0x0],ESP
100039b7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100039bb  8b5808               MOV EBX,dword ptr [EAX + 0x8]
100039be  8b700c               MOV ESI,dword ptr [EAX + 0xc]
100039c1  83feff               CMP ESI,-0x1
100039c4  742e                 JZ 0x100039f4
100039c6  3b742424             CMP ESI,dword ptr [ESP + 0x24]
100039ca  7428                 JZ 0x100039f4
100039cc  8d3476               LEA ESI,[ESI + ESI*0x2]
100039cf  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
100039d2  894c2408             MOV dword ptr [ESP + 0x8],ECX
100039d6  89480c               MOV dword ptr [EAX + 0xc],ECX
100039d9  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
100039de  7512                 JNZ 0x100039f2
100039e0  6801010000           PUSH 0x101
100039e5  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
100039e9  e840000000           CALL 0x10003a2e
100039ee  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
100039f2  ebc3                 JMP 0x100039b7
100039f4  648f0500000000       POP dword ptr FS:[0x0]
100039fb  83c40c               ADD ESP,0xc
100039fe  5f                   POP EDI
100039ff  5e                   POP ESI
10003a00  5b                   POP EBX
10003a01  c3                   RET

; ==== FUNCTION FUN_10003a02 entry=10003a02 sig=undefined4 __stdcall FUN_10003a02(void)
10003a02  33c0                 XOR EAX,EAX
10003a04  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
10003a0b  81790478390010       CMP dword ptr [ECX + 0x4],0x10003978
10003a12  7510                 JNZ 0x10003a24
10003a14  8b510c               MOV EDX,dword ptr [ECX + 0xc]
10003a17  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003a1a  395108               CMP dword ptr [ECX + 0x8],EDX
10003a1d  7505                 JNZ 0x10003a24
10003a1f  b801000000           MOV EAX,0x1
10003a24  c3                   RET

; ==== FUNCTION FUN_10003a25 entry=10003a25 sig=undefined __fastcall FUN_10003a25(undefined4 param_1)
10003a25  53                   PUSH EBX
10003a26  51                   PUSH ECX
10003a27  bb50530010           MOV EBX,0x10005350
10003a2c  eb0a                 JMP 0x10003a38

; ==== FUNCTION FUN_10003a2e entry=10003a2e sig=undefined __stdcall FUN_10003a2e(void)
10003a2e  53                   PUSH EBX
10003a2f  51                   PUSH ECX
10003a30  bb50530010           MOV EBX,0x10005350
10003a35  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003a38  894b08               MOV dword ptr [EBX + 0x8],ECX
10003a3b  894304               MOV dword ptr [EBX + 0x4],EAX
10003a3e  896b0c               MOV dword ptr [EBX + 0xc],EBP
10003a41  59                   POP ECX
10003a42  5b                   POP EBX
10003a43  c20400               RET 0x4
; undefined 2 bytes at 10003a46
ExceptionHandlerMarker_VC20XC00:
10003a48  db[8] 

; ==== FUNCTION FUN_10003a50 entry=10003a50 sig=undefined4 __cdecl FUN_10003a50(int param_1, PVOID param_2, undefined4 param_3)
10003a50  55                   PUSH EBP
10003a51  8bec                 MOV EBP,ESP
10003a53  83ec08               SUB ESP,0x8
10003a56  53                   PUSH EBX
10003a57  56                   PUSH ESI
10003a58  57                   PUSH EDI
10003a59  55                   PUSH EBP
10003a5a  fc                   CLD
10003a5b  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10003a5e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003a61  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
10003a68  0f8582000000         JNZ 0x10003af0
10003a6e  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003a71  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003a74  8945fc               MOV dword ptr [EBP + -0x4],EAX
10003a77  8d45f8               LEA EAX,[EBP + -0x8]
10003a7a  8943fc               MOV dword ptr [EBX + -0x4],EAX
10003a7d  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10003a80  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10003a83  83feff               CMP ESI,-0x1
10003a86  7461                 JZ 0x10003ae9
10003a88  8d0c76               LEA ECX,[ESI + ESI*0x2]
10003a8b  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10003a90  7445                 JZ 0x10003ad7
10003a92  56                   PUSH ESI
10003a93  55                   PUSH EBP
10003a94  8d6b10               LEA EBP,[EBX + 0x10]
10003a97  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
10003a9b  5d                   POP EBP
10003a9c  5e                   POP ESI
10003a9d  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10003aa0  0bc0                 OR EAX,EAX
10003aa2  7433                 JZ 0x10003ad7
10003aa4  783c                 JS 0x10003ae2
10003aa6  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10003aa9  53                   PUSH EBX
10003aaa  e8a9feffff           CALL 0x10003958
10003aaf  83c404               ADD ESP,0x4
10003ab2  8d6b10               LEA EBP,[EBX + 0x10]
10003ab5  56                   PUSH ESI
10003ab6  53                   PUSH EBX
10003ab7  e8defeffff           CALL 0x1000399a
10003abc  83c408               ADD ESP,0x8
10003abf  8d0c76               LEA ECX,[ESI + ESI*0x2]
10003ac2  6a01                 PUSH 0x1
10003ac4  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
10003ac8  e861ffffff           CALL 0x10003a2e
10003acd  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
10003ad0  89430c               MOV dword ptr [EBX + 0xc],EAX
10003ad3  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
10003ad7  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10003ada  8d0c76               LEA ECX,[ESI + ESI*0x2]
10003add  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
10003ae0  eba1                 JMP 0x10003a83
10003ae2  b800000000           MOV EAX,0x0
10003ae7  eb1c                 JMP 0x10003b05
10003ae9  b801000000           MOV EAX,0x1
10003aee  eb15                 JMP 0x10003b05
10003af0  55                   PUSH EBP
10003af1  8d6b10               LEA EBP,[EBX + 0x10]
10003af4  6aff                 PUSH -0x1
10003af6  53                   PUSH EBX
10003af7  e89efeffff           CALL 0x1000399a
10003afc  83c408               ADD ESP,0x8
10003aff  5d                   POP EBP
10003b00  b801000000           MOV EAX,0x1
10003b05  5d                   POP EBP
10003b06  5f                   POP EDI
10003b07  5e                   POP ESI
10003b08  5b                   POP EBX
10003b09  8be5                 MOV ESP,EBP
10003b0b  5d                   POP EBP
10003b0c  c3                   RET

; ==== FUNCTION FUN_10003b0d entry=10003b0d sig=undefined __stdcall FUN_10003b0d(int param_1)
10003b0d  55                   PUSH EBP
10003b0e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003b12  8b29                 MOV EBP,dword ptr [ECX]
10003b14  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10003b17  50                   PUSH EAX
10003b18  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10003b1b  50                   PUSH EAX
10003b1c  e879feffff           CALL 0x1000399a
10003b21  83c408               ADD ESP,0x8
10003b24  5d                   POP EBP
10003b25  c20400               RET 0x4
; undefined 8 bytes at 10003b28

; ==== FUNCTION FUN_10003b30 entry=10003b30 sig=undefined __stdcall FUN_10003b30(void)
10003b30  51                   PUSH ECX
10003b31  3d00100000           CMP EAX,0x1000
10003b36  8d4c2408             LEA ECX,[ESP + 0x8]
10003b3a  7214                 JC 0x10003b50
10003b3c  81e900100000         SUB ECX,0x1000
10003b42  2d00100000           SUB EAX,0x1000
10003b47  8501                 TEST dword ptr [ECX],EAX
10003b49  3d00100000           CMP EAX,0x1000
10003b4e  73ec                 JNC 0x10003b3c
10003b50  2bc8                 SUB ECX,EAX
10003b52  8bc4                 MOV EAX,ESP
10003b54  8501                 TEST dword ptr [ECX],EAX
10003b56  8be1                 MOV ESP,ECX
10003b58  8b08                 MOV ECX,dword ptr [EAX]
10003b5a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10003b5d  50                   PUSH EAX
10003b5e  c3                   RET
; undefined 1 bytes at 10003b5f

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=10003b60 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
10003b60  ff2508400010         JMP dword ptr [0x10004008]
; undefined 1178 bytes at 10003b66
10004000  addr 000046d4
10004004  addr 000046ec
10004008  addr 0000485c
1000400c  addr 0000484a
10004010  addr 0000457c
10004014  addr 0000458e
10004018  addr 0000459c
1000401c  addr 000045aa
10004020  addr 000045be
10004024  addr 000045d2
10004028  addr 000045e8
1000402c  addr 000045f6
10004030  addr 00004602
10004034  addr 0000460c
10004038  addr 0000461a
1000403c  addr 0000462c
10004040  addr 0000463c
10004044  addr 0000464a
10004048  addr 0000465c
1000404c  addr 00004674
10004050  addr 0000468a
10004054  addr 000046a4
10004058  addr 000046be
1000405c  addr 000047a0
10004060  addr 00004706
10004064  addr 00004714
10004068  addr 00004722
1000406c  addr 00004730
10004070  addr 0000473c
10004074  addr 00004748
10004078  addr 00004764
1000407c  addr 0000477c
10004080  addr 00004794
10004084  addr 000047e0
10004088  addr 000047ac
1000408c  addr 000047b6
10004090  addr 000047c2
10004094  addr 000047d2
10004098  addr 00004828
1000409c  addr 000047f2
100040a0  addr 00004802
100040a4  addr 00004818
100040a8  addr 00004838
; undefined 4 bytes at 100040ac
100040b0  addr 0000455c
100040b4  addr 00004524
100040b8  addr 00004546
100040bc  addr 00004536
; undefined 8 bytes at 100040c0
100040c8  ds "runtime error "
; undefined 4 bytes at 100040d8
100040dc  ds "TLOSS error\r\n"
100040ec  ds "SING error\r\n"
100040fc  ds "DOMAIN error\r\n"
1000410c  ds "R6028\r\n- unable to initialize heap\r\n"
10004134  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000416c  ds "R6026\r\n- not enough space for stdio initialization\r\n"
100041a4  ds "R6025\r\n- pure virtual function call\r\n"
100041cc  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
10004204  ds "R6019\r\n- unable to open console device\r\n"
10004230  ds "R6018\r\n- unexpected heap error\r\n"
10004254  ds "R6017\r\n- unexpected multithread lock error\r\n"
10004284  ds "R6016\r\n- not enough space for thread data\r\n"
100042b0  ds "\r\nabnormal program termination\r\n"
100042d4  ds "R6009\r\n- not enough space for environment\r\n"
10004300  ds "R6008\r\n- not enough space for arguments\r\n"
1000432c  ds "R6002\r\n- floating point not loaded\r\n"
10004354  ds "Microsoft Visual C++ Runtime Library"
; undefined 7 bytes at 10004379
10004380  ds "Runtime Error!\n\nProgram: "
; undefined 6 bytes at 1000439a
100043a0  ds "<program name unknown>"
; undefined 1 bytes at 100043b7
100043b8  ds "GetLastActivePopup"
; undefined 1 bytes at 100043cb
100043cc  ds "GetActiveWindow"
100043dc  ds "MessageBoxA"
100043e8  ds "user32.dll"
; undefined 17 bytes at 100043f3
10004404  addr 10003393
10004408  addr 10003397
; undefined 4 bytes at 1000440c
10004410  addr 10003447
10004414  addr 1000344b
; undefined 4 bytes at 10004418
1000441c  addr 100035cb
10004420  addr 100035cf
10004424  ddw 4510h
10004428  ddw 0h
1000442c  ddw 0h
10004430  ddw 4570h
10004434  ddw 40B0h
10004438  ddw 4460h
1000443c  ddw 0h
10004440  ddw 0h
10004444  ddw 4868h
10004448  ddw 4000h
; undefined 20 bytes at 1000444c
10004460  ddw 46D4h
10004464  ddw 46ECh
10004468  ddw 485Ch
1000446c  ddw 484Ah
10004470  ddw 457Ch
10004474  ddw 458Eh
10004478  ddw 459Ch
1000447c  ddw 45AAh
10004480  ddw 45BEh
10004484  ddw 45D2h
10004488  ddw 45E8h
1000448c  ddw 45F6h
10004490  ddw 4602h
10004494  ddw 460Ch
10004498  ddw 461Ah
1000449c  ddw 462Ch
100044a0  ddw 463Ch
100044a4  ddw 464Ah
100044a8  ddw 465Ch
100044ac  ddw 4674h
100044b0  ddw 468Ah
100044b4  ddw 46A4h
100044b8  ddw 46BEh
100044bc  ddw 47A0h
100044c0  ddw 4706h
100044c4  ddw 4714h
100044c8  ddw 4722h
100044cc  ddw 4730h
100044d0  ddw 473Ch
100044d4  ddw 4748h
100044d8  ddw 4764h
100044dc  ddw 477Ch
100044e0  ddw 4794h
100044e4  ddw 47E0h
100044e8  ddw 47ACh
100044ec  ddw 47B6h
100044f0  ddw 47C2h
100044f4  ddw 47D2h
100044f8  ddw 4828h
100044fc  ddw 47F2h
10004500  ddw 4802h
10004504  ddw 4818h
10004508  ddw 4838h
; undefined 4 bytes at 1000450c
10004510  ddw 455Ch
10004514  ddw 4524h
10004518  ddw 4546h
1000451c  ddw 4536h
; undefined 4 bytes at 10004520
10004524  dw 15h
10004526  ds "CallNextHookEx"
; undefined 1 bytes at 10004535
10004536  dw 1DEh
10004538  ds "PostMessageA"
; undefined 1 bytes at 10004545
10004546  dw 286h
10004548  ds "UnhookWindowsHookEx"
1000455c  dw 262h
1000455e  ds "SetWindowsHookExA"
10004570  ds "USER32.dll"
; undefined 1 bytes at 1000457b
1000457c  dw CAh
1000457e  ds "GetCommandLineA"
1000458e  dw 174h
10004590  ds "GetVersion"
; undefined 1 bytes at 1000459b
1000459c  dw 7Dh
1000459e  ds "ExitProcess"
100045aa  dw 29Eh
100045ac  ds "TerminateProcess"
; undefined 1 bytes at 100045bd
100045be  dw F7h
100045c0  ds "GetCurrentProcess"
100045d2  dw FAh
100045d4  ds "GetCurrentThreadId"
; undefined 1 bytes at 100045e7
100045e8  dw 2A5h
100045ea  ds "TlsSetValue"
100045f6  dw 2A2h
100045f8  ds "TlsAlloc"
; undefined 1 bytes at 10004601
10004602  dw 2A3h
10004604  ds "TlsFree"
1000460c  dw 2A4h
1000460e  ds "TlsGetValue"
1000461a  dw 26Dh
1000461c  ds "SetHandleCount"
; undefined 1 bytes at 1000462b
1000462c  dw 152h
1000462e  ds "GetStdHandle"
; undefined 1 bytes at 1000463b
1000463c  dw 115h
1000463e  ds "GetFileType"
1000464a  dw 150h
1000464c  ds "GetStartupInfoA"
1000465c  dw 55h
1000465e  ds "DeleteCriticalSection"
10004674  dw 124h
10004676  ds "GetModuleFileNameA"
; undefined 1 bytes at 10004689
1000468a  dw B2h
1000468c  ds "FreeEnvironmentStringsA"
100046a4  dw B3h
100046a6  ds "FreeEnvironmentStringsW"
100046be  dw 2D2h
100046c0  ds "WideCharToMultiByte"
100046d4  dw 106h
100046d6  ds "GetEnvironmentStrings"
100046ec  dw 108h
100046ee  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 10004705
10004706  dw 19Dh
10004708  ds "HeapDestroy"
10004714  dw 19Bh
10004716  ds "HeapCreate"
; undefined 1 bytes at 10004721
10004722  dw 2BFh
10004724  ds "VirtualFree"
10004730  dw 19Fh
10004732  ds "HeapFree"
; undefined 1 bytes at 1000473b
1000473c  dw 2DFh
1000473e  ds "WriteFile"
10004748  dw 1AAh
1000474a  ds "InitializeCriticalSection"
10004764  dw 66h
10004766  ds "EnterCriticalSection"
; undefined 1 bytes at 1000477b
1000477c  dw 1C1h
1000477e  ds "LeaveCriticalSection"
; undefined 1 bytes at 10004793
10004794  dw 199h
10004796  ds "HeapAlloc"
100047a0  dw BFh
100047a2  ds "GetCPInfo"
100047ac  dw B9h
100047ae  ds "GetACP"
; undefined 1 bytes at 100047b5
100047b6  dw 131h
100047b8  ds "GetOEMCP"
; undefined 1 bytes at 100047c1
100047c2  dw 2BBh
100047c4  ds "VirtualAlloc"
; undefined 1 bytes at 100047d1
100047d2  dw 1A2h
100047d4  ds "HeapReAlloc"
100047e0  dw 13Eh
100047e2  ds "GetProcAddress"
; undefined 1 bytes at 100047f1
100047f2  dw 1C2h
100047f4  ds "LoadLibraryA"
; undefined 1 bytes at 10004801
10004802  dw 1E4h
10004804  ds "MultiByteToWideChar"
10004818  dw 1BFh
1000481a  ds "LCMapStringA"
; undefined 1 bytes at 10004827
10004828  dw 1C0h
1000482a  ds "LCMapStringW"
; undefined 1 bytes at 10004837
10004838  dw 153h
1000483a  ds "GetStringTypeA"
; undefined 1 bytes at 10004849
1000484a  dw 156h
1000484c  ds "GetStringTypeW"
; undefined 1 bytes at 1000485b
1000485c  dw 22Fh
1000485e  ds "RtlUnwind"
10004868  ds "KERNEL32.dll"
; undefined 11 bytes at 10004875
10004880  IMAGE_DIRECTORY_ENTRY_EXPORT 
100048a8  ibo32 10001000
100048ac  ibo32 10001070
100048b0  ibo32 10001050
100048b4  ibo32 100048d4
100048b8  ibo32 100048dc
100048bc  ibo32 100048e6
100048c0  dw 0h
100048c2  dw 1h
100048c4  dw 2h
100048c6  ds "HORSEHOOK.dll"
100048d4  ds "CbtFunc"
100048dc  ds "HookHorse"
100048e6  ds "UnhookHorse"
; undefined 1854 bytes at 100048f2
10005030  addr 10001296
10005034  undefined4 FFFFFFFFh
; undefined 40 bytes at 10005038
10005060  undefined4 00000002h
; undefined 4 bytes at 10005064
10005068  undefined4 00000008h
; undefined 4 bytes at 1000506c
10005070  undefined4 00000009h
10005074  addr 100042d4
; undefined 120 bytes at 10005078
100050f0  undefined4 00000000h
100050f4  addr 100054d0
; undefined 28 bytes at 100050f8
10005114  addr 10005500
; undefined 12 bytes at 10005118
10005124  addr 10005518
; undefined 12 bytes at 10005128
10005134  addr 100054e8
; undefined 272 bytes at 10005138
10005248  undefined4 000003A4h
; undefined 44 bytes at 1000524c
10005278  undefined4 000003A8h
1000527c  undefined4 A3DAA3C1h
10005280  undefined4 00000020h
10005284  undefined4 00000000h
10005288  undefined1 00h
10005289  undefined1 00h
1000528a  undefined1 00h
; undefined 5 bytes at 1000528b
10005290  undefined1 00h
10005291  undefined1 00h
10005292  undefined1 00h
10005293  undefined1 00h
; undefined 172 bytes at 10005294
10005340  undefined4 000003F8h
; undefined 16 bytes at 10005344
10005354  undefined4 00000000h
10005358  undefined4 00000000h
1000535c  undefined4 00000000h
10005360  undefined4 00000000h
; undefined 8 bytes at 10005364
1000536c  undefined4 00000000h
10005370  undefined4 00000000h
; undefined 4 bytes at 10005374
10005378  undefined4 00000000h
1000537c  undefined4 00000000h
; undefined 4 bytes at 10005380
10005384  undefined4 00000000h
; undefined 52 bytes at 10005388
100053bc  undefined4 00000000h
100053c0  undefined4 00000000h
; undefined 260 bytes at 100053c4
100054c8  undefined4 00000000h
100054cc  undefined4 00000000h
; undefined 96 bytes at 100054d0
10005530  undefined4 00000000h
10005534  undefined4 00000000h
10005538  undefined4 00000000h
1000553c  undefined4 00000000h
10005540  undefined4 00000000h
10005544  undefined4 00000000h
; undefined 8 bytes at 10005548
10005550  undefined4 00000000h
; undefined 12 bytes at 10005554
10005560  undefined4 00000000h
; undefined 4 bytes at 10005564
10005568  undefined4 00000000h
1000556c  undefined4 00000000h
10005570  undefined4 00000000h
10005574  undefined4 00000000h
10005578  undefined4 00000000h
1000557c  undefined4 00000000h
10005580  undefined4 00000000h
10005584  undefined4 00000000h
10005588  undefined4 00000000h
1000558c  undefined4 00000000h
10005590  undefined4 00000000h
10005594  undefined4 00000000h
10005598  undefined4 00000000h
; undefined 4 bytes at 1000559c
100055a0  undefined1 00h
100055a1  undefined1 00h
; undefined 254 bytes at 100055a2
100056a0  undefined4 00000000h
100056a4  undefined1 00h
; undefined 255 bytes at 100056a5
100057a4  undefined4 00000000h
100057a8  undefined4 00000000h
; undefined 20 bytes at 100057ac
100057c0  undefined4 00000000h
100057c4  undefined4 00000000h
; undefined 248 bytes at 100057c8
100058c0  undefined4 00000000h
; undefined 4 bytes at 100058c4
100058c8  undefined4 00000000h
100058cc  undefined4 00000000h
100058d0  undefined4 00000000h
100058d4  undefined4 00000000h
100058d8  undefined4 00000000h
100058dc  undefined4 00000000h
; undefined 1824 bytes at 100058e0
10006000  undefined4 00000000h
; undefined 4092 bytes at 10006004
10007000  IMAGE_BASE_RELOCATION 
10007008  dw 3010h
1000700a  dw 3024h
1000700c  dw 302Eh
1000700e  dw 3038h
10007010  dw 3051h
10007012  dw 305Ah
10007014  dw 3061h
10007016  dw 3067h
10007018  dw 3076h
1000701a  dw 307Fh
1000701c  dw 3084h
1000701e  dw 308Ch
10007020  dw 3094h
10007022  dw 3099h
10007024  dw 30A5h
10007026  dw 30CFh
10007028  dw 30D6h
1000702a  dw 30E5h
1000702c  dw 30EDh
1000702e  dw 30F8h
10007030  dw 30FEh
10007032  dw 3104h
10007034  dw 310Eh
10007036  dw 3126h
10007038  dw 312Bh
1000703a  dw 3135h
1000703c  dw 314Fh
1000703e  dw 315Dh
10007040  dw 3165h
10007042  dw 316Bh
10007044  dw 31AEh
10007046  dw 31C0h
10007048  dw 321Ch
1000704a  dw 3237h
1000704c  dw 3246h
1000704e  dw 3262h
10007050  dw 326Ah
10007052  dw 3275h
10007054  dw 327Ah
10007056  dw 3284h
10007058  dw 3289h
1000705a  dw 32C1h
1000705c  dw 32CDh
1000705e  dw 32D4h
10007060  dw 32E4h
10007062  dw 32EAh
10007064  dw 32F1h
10007066  dw 32FBh
10007068  dw 3314h
1000706a  dw 331Ch
1000706c  dw 3321h
1000706e  dw 332Dh
10007070  dw 3332h
10007072  dw 334Fh
10007074  dw 3355h
10007076  dw 338Fh
10007078  dw 3397h
1000707a  dw 33B1h
1000707c  dw 33B7h
1000707e  dw 33C8h
10007080  dw 33E1h
10007082  dw 33EDh
10007084  dw 33F3h
10007086  dw 3400h
10007088  dw 340Dh
1000708a  dw 3426h
1000708c  dw 3488h
1000708e  dw 34A0h
10007090  dw 34A6h
10007092  dw 34D0h
10007094  dw 34D6h
10007096  dw 34F8h
10007098  dw 350Ch
1000709a  dw 353Eh
1000709c  dw 3545h
1000709e  dw 355Ah
100070a0  dw 358Ch
100070a2  dw 3596h
100070a4  dw 35B7h
100070a6  dw 35CCh
100070a8  dw 35F0h
100070aa  dw 361Ah
100070ac  dw 3628h
100070ae  dw 3659h
100070b0  dw 365Fh
100070b2  dw 366Ch
100070b4  dw 368Dh
100070b6  dw 36B2h
100070b8  dw 36C1h
100070ba  dw 36D0h
100070bc  dw 3702h
100070be  dw 3712h
100070c0  dw 3755h
100070c2  dw 3761h
100070c4  dw 376Bh
100070c6  dw 377Fh
100070c8  dw 378Dh
100070ca  dw 379Ah
100070cc  dw 379Fh
100070ce  dw 37A5h
100070d0  dw 3800h
100070d2  dw 3807h
100070d4  dw 384Fh
100070d6  dw 3894h
100070d8  dw 3977h
100070da  dw 3990h
100070dc  dw 39C5h
100070de  dw 39CDh
100070e0  dw 39E7h
100070e2  dw 39F3h
100070e4  dw 3A03h
100070e6  dw 3A42h
100070e8  dw 3A92h
100070ea  dw 3AA5h
100070ec  dw 3AE3h
100070ee  dw 3B07h
100070f0  dw 3B0Eh
100070f2  dw 3B1Fh
100070f4  dw 3B25h
100070f6  dw 3B35h
100070f8  dw 3B3Ch
100070fa  dw 3B43h
100070fc  dw 3B4Bh
100070fe  dw 3B72h
10007100  dw 3B7Eh
10007102  dw 3B88h
10007104  dw 3B90h
10007106  dw 3B98h
10007108  dw 3B9Eh
1000710a  dw 3BA6h
1000710c  dw 3BB5h
1000710e  dw 3BC7h
10007110  dw 3BEDh
10007112  dw 3BFAh
10007114  dw 3C08h
10007116  dw 3C13h
10007118  dw 3C26h
1000711a  dw 3C4Dh
1000711c  dw 3C5Ch
1000711e  dw 3C9Eh
10007120  dw 3CB2h
10007122  dw 3CD0h
10007124  dw 3CDCh
10007126  dw 3CF8h
10007128  dw 3D0Dh
1000712a  dw 3D23h
1000712c  dw 3D2Ah
1000712e  dw 3D34h
10007130  dw 3D3Ah
10007132  dw 3D42h
10007134  dw 3D4Ah
10007136  dw 3D52h
10007138  dw 3D5Eh
1000713a  dw 3D63h
1000713c  dw 3D6Fh
1000713e  dw 3D77h
10007140  dw 3D7Fh
10007142  dw 3D87h
10007144  dw 3D9Dh
10007146  dw 3DA5h
10007148  dw 3DADh
1000714a  dw 3DB5h
1000714c  dw 3DBDh
1000714e  dw 3DD0h
10007150  dw 3DD8h
10007152  dw 3E05h
10007154  dw 3E20h
10007156  dw 3E30h
10007158  dw 3E36h
1000715a  dw 3E65h
1000715c  dw 3E8Dh
1000715e  dw 3E93h
10007160  dw 3E9Fh
10007162  dw 3F05h
10007164  dw 3F0Bh
10007166  dw 3F13h
10007168  dw 3F56h
1000716a  dw 3F90h
1000716c  dw 3F96h
1000716e  dw 0h
10007170  IMAGE_BASE_RELOCATION 
10007178  dw 3128h
1000717a  dw 3144h
1000717c  dw 3151h
1000717e  dw 315Eh
10007180  dw 3171h
10007182  dw 317Ah
10007184  dw 3186h
10007186  dw 31B8h
10007188  dw 31CAh
1000718a  dw 31D9h
1000718c  dw 31FAh
1000718e  dw 3200h
10007190  dw 3221h
10007192  dw 322Bh
10007194  dw 3236h
10007196  dw 323Bh
10007198  dw 3243h
1000719a  dw 325Ah
1000719c  dw 326Fh
1000719e  dw 3275h
100071a0  dw 327Dh
100071a2  dw 3285h
100071a4  dw 3290h
100071a6  dw 32BEh
100071a8  dw 32CAh
100071aa  dw 32D4h
100071ac  dw 32DFh
100071ae  dw 32E9h
100071b0  dw 32F3h
100071b2  dw 32F9h
100071b4  dw 333Ch
100071b6  dw 3346h
100071b8  dw 334Bh
100071ba  dw 3350h
100071bc  dw 3355h
100071be  dw 336Eh
100071c0  dw 3374h
100071c2  dw 33E3h
100071c4  dw 33E9h
100071c6  dw 3407h
100071c8  dw 3418h
100071ca  dw 342Bh
100071cc  dw 3440h
100071ce  dw 345Eh
100071d0  dw 346Ch
100071d2  dw 3479h
100071d4  dw 3489h
100071d6  dw 34AAh
100071d8  dw 34B6h
100071da  dw 34C8h
100071dc  dw 34D6h
100071de  dw 34E5h
100071e0  dw 34F6h
100071e2  dw 3538h
100071e4  dw 3550h
100071e6  dw 3557h
100071e8  dw 355Fh
100071ea  dw 3564h
100071ec  dw 3568h
100071ee  dw 356Ch
100071f0  dw 3595h
100071f2  dw 35BBh
100071f4  dw 35D5h
100071f6  dw 35DCh
100071f8  dw 35E0h
100071fa  dw 35E4h
100071fc  dw 35E8h
100071fe  dw 35ECh
10007200  dw 35F0h
10007202  dw 35F4h
10007204  dw 35F8h
10007206  dw 3642h
10007208  dw 3648h
1000720a  dw 364Ch
1000720c  dw 3650h
1000720e  dw 3654h
10007210  dw 36BAh
10007212  dw 36C5h
10007214  dw 36E0h
10007216  dw 36E7h
10007218  dw 36ECh
1000721a  dw 36F0h
1000721c  dw 36F4h
1000721e  dw 3711h
10007220  dw 373Bh
10007222  dw 376Dh
10007224  dw 3774h
10007226  dw 3778h
10007228  dw 377Ch
1000722a  dw 3780h
1000722c  dw 3784h
1000722e  dw 3788h
10007230  dw 378Ch
10007232  dw 3790h
10007234  dw 37DAh
10007236  dw 37E0h
10007238  dw 37E4h
1000723a  dw 37E8h
1000723c  dw 37ECh
1000723e  dw 383Eh
10007240  dw 3844h
10007242  dw 384Bh
10007244  dw 3854h
10007246  dw 385Bh
10007248  dw 3863h
1000724a  dw 3869h
1000724c  dw 3874h
1000724e  dw 387Ch
10007250  dw 3ACBh
10007252  dw 3AD9h
10007254  dw 3ADFh
10007256  dw 3AF9h
10007258  dw 3AFEh
1000725a  dw 3B0Dh
1000725c  dw 3B13h
1000725e  dw 3B23h
10007260  dw 3B2Eh
10007262  dw 3B40h
10007264  dw 3B53h
10007266  dw 3B5Eh
10007268  dw 3B64h
1000726a  dw 3B69h
1000726c  dw 3B6Fh
1000726e  dw 3B7Ch
10007270  dw 3B99h
10007272  dw 3B9Fh
10007274  dw 3BAAh
10007276  dw 3BB0h
10007278  dw 3BBAh
1000727a  dw 3BC0h
1000727c  dw 3BD0h
1000727e  dw 3BD6h
10007280  dw 3C1Ah
10007282  dw 3CC0h
10007284  dw 3EADh
10007286  dw 3EB8h
10007288  dw 3EC0h
1000728a  dw 3ED3h
1000728c  dw 3ED9h
1000728e  dw 3EEFh
10007290  dw 3EF6h
10007292  dw 3EFCh
10007294  dw 3F06h
10007296  dw 3F0Ch
10007298  dw 3F11h
1000729a  dw 3F17h
1000729c  dw 3F27h
1000729e  dw 3F30h
100072a0  dw 3F4Ah
100072a2  dw 3F5Bh
100072a4  dw 3F61h
100072a6  dw 3F74h
100072a8  dw 3FD6h
100072aa  dw 0h
100072ac  IMAGE_BASE_RELOCATION 
100072b4  dw 3083h
100072b6  dw 308Ch
100072b8  dw 3092h
100072ba  dw 309Eh
100072bc  dw 30A3h
100072be  dw 30ADh
100072c0  dw 30B4h
100072c2  dw 30BCh
100072c4  dw 30C2h
100072c6  dw 30C9h
100072c8  dw 30CEh
100072ca  dw 30DFh
100072cc  dw 30FBh
100072ce  dw 3269h
100072d0  dw 3289h
100072d2  dw 328Eh
100072d4  dw 32ADh
100072d6  dw 32BAh
100072d8  dw 32C7h
100072da  dw 32D1h
100072dc  dw 32DBh
100072de  dw 32E3h
100072e0  dw 32F1h
100072e2  dw 330Fh
100072e4  dw 332Ch
100072e6  dw 3344h
100072e8  dw 3364h
100072ea  dw 33BCh
100072ec  dw 33D2h
100072ee  dw 3405h
100072f0  dw 346Dh
100072f2  dw 3492h
100072f4  dw 34D8h
100072f6  dw 34DDh
100072f8  dw 34F9h
100072fa  dw 350Ch
100072fc  dw 3513h
100072fe  dw 3525h
10007300  dw 352Dh
10007302  dw 353Dh
10007304  dw 354Eh
10007306  dw 3561h
10007308  dw 3579h
1000730a  dw 3599h
1000730c  dw 35EFh
1000730e  dw 3601h
10007310  dw 3658h
10007312  dw 3670h
10007314  dw 3677h
10007316  dw 367Fh
10007318  dw 3684h
1000731a  dw 3688h
1000731c  dw 368Ch
1000731e  dw 36B5h
10007320  dw 36DBh
10007322  dw 36F5h
10007324  dw 36FCh
10007326  dw 3700h
10007328  dw 3704h
1000732a  dw 3708h
1000732c  dw 370Ch
1000732e  dw 3710h
10007330  dw 3714h
10007332  dw 3718h
10007334  dw 3762h
10007336  dw 3768h
10007338  dw 376Ch
1000733a  dw 3770h
1000733c  dw 3774h
1000733e  dw 37DAh
10007340  dw 37E5h
10007342  dw 3800h
10007344  dw 3807h
10007346  dw 380Ch
10007348  dw 3810h
1000734a  dw 3814h
1000734c  dw 3831h
1000734e  dw 385Bh
10007350  dw 388Dh
10007352  dw 3894h
10007354  dw 3898h
10007356  dw 389Ch
10007358  dw 38A0h
1000735a  dw 38A4h
1000735c  dw 38A8h
1000735e  dw 38ACh
10007360  dw 38B0h
10007362  dw 38FAh
10007364  dw 3900h
10007366  dw 3904h
10007368  dw 3908h
1000736a  dw 390Ch
1000736c  dw 3964h
1000736e  dw 39A5h
10007370  dw 3A0Eh
10007372  dw 3A28h
10007374  dw 3A31h
10007376  dw 3B62h
10007378  IMAGE_BASE_RELOCATION 
10007380  dw 3404h
10007382  dw 3408h
10007384  dw 3410h
10007386  dw 3414h
10007388  dw 341Ch
1000738a  dw 3420h
1000738c  IMAGE_BASE_RELOCATION 
10007394  dw 300Ch
10007396  dw 3030h
10007398  dw 3064h
1000739a  dw 306Ch
1000739c  dw 3074h
1000739e  dw 307Ch
100073a0  dw 3084h
100073a2  dw 308Ch
100073a4  dw 3094h
100073a6  dw 309Ch
100073a8  dw 30A4h
100073aa  dw 30ACh
100073ac  dw 30B4h
100073ae  dw 30BCh
100073b0  dw 30C4h
100073b2  dw 30CCh
100073b4  dw 30D4h
100073b6  dw 30DCh
100073b8  dw 30E4h
100073ba  dw 30ECh
100073bc  dw 30F4h
100073be  dw 3114h
100073c0  dw 3124h
100073c2  dw 3134h
; undefined 3132 bytes at 100073c4
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
