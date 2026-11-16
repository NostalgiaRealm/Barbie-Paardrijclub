; Ghidra listing for dplaysvr.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_NT_HEADERS32 
00400178  IMAGE_SECTION_HEADER 
004001a0  IMAGE_SECTION_HEADER 
004001c8  IMAGE_SECTION_HEADER 
004001f0  IMAGE_SECTION_HEADER 
00400218  IMAGE_SECTION_HEADER 
00400240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 00400268

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined4 __cdecl FUN_00401000(undefined4 * param_1)
00401000  83ec38               SUB ESP,0x38
00401003  8d442404             LEA EAX,[ESP + 0x4]
00401007  56                   PUSH ESI
00401008  8b742440             MOV ESI,dword ptr [ESP + 0x40]
0040100c  6a32                 PUSH 0x32
0040100e  50                   PUSH EAX
0040100f  c70600000000         MOV dword ptr [ESI],0x0
00401015  ff1578614000         CALL dword ptr [0x00406178]
0040101b  85c0                 TEST EAX,EAX
0040101d  7410                 JZ 0x0040102f
0040101f  ff1568614000         CALL dword ptr [0x00406168]
00401025  b805400080           MOV EAX,0x80004005
0040102a  5e                   POP ESI
0040102b  83c438               ADD ESP,0x38
0040102e  c3                   RET
0040102f  8d442408             LEA EAX,[ESP + 0x8]
00401033  50                   PUSH EAX
00401034  ff1554614000         CALL dword ptr [0x00406154]
0040103a  85c0                 TEST EAX,EAX
0040103c  7510                 JNZ 0x0040104e
0040103e  ff1568614000         CALL dword ptr [0x00406168]
00401044  b805400080           MOV EAX,0x80004005
00401049  5e                   POP ESI
0040104a  83c438               ADD ESP,0x38
0040104d  c3                   RET
0040104e  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00401051  8b08                 MOV ECX,dword ptr [EAX]
00401053  33c0                 XOR EAX,EAX
00401055  8b11                 MOV EDX,dword ptr [ECX]
00401057  8916                 MOV dword ptr [ESI],EDX
00401059  5e                   POP ESI
0040105a  83c438               ADD ESP,0x38
0040105d  c3                   RET
compiler_data_0040105e:
0040105e  db[2] 

; ==== FUNCTION FUN_00401060 entry=00401060 sig=int __cdecl FUN_00401060(int param_1)
00401060  53                   PUSH EBX
00401061  a160614000           MOV EAX,[0x00406160]
00401066  56                   PUSH ESI
00401067  57                   PUSH EDI
00401068  33ff                 XOR EDI,EDI
0040106a  3bc7                 CMP EAX,EDI
0040106c  750d                 JNZ 0x0040107b
0040106e  e88d040000           CALL 0x00401500
00401073  85c0                 TEST EAX,EAX
00401075  0f8c93000000         JL 0x0040110e
0040107b  a174614000           MOV EAX,[0x00406174]
00401080  8b742410             MOV ESI,dword ptr [ESP + 0x10]
00401084  85c0                 TEST EAX,EAX
00401086  741a                 JZ 0x004010a2
00401088  85ff                 TEST EDI,EDI
0040108a  7516                 JNZ 0x004010a2
0040108c  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0040108f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00401092  3bd1                 CMP EDX,ECX
00401094  7505                 JNZ 0x0040109b
00401096  bf01000000           MOV EDI,0x1
0040109b  8b4014               MOV EAX,dword ptr [EAX + 0x14]
0040109e  85c0                 TEST EAX,EAX
004010a0  75e6                 JNZ 0x00401088
004010a2  6a18                 PUSH 0x18
004010a4  e8870a0000           CALL 0x00401b30
004010a9  83c404               ADD ESP,0x4
004010ac  8bd8                 MOV EBX,EAX
004010ae  85db                 TEST EBX,EBX
004010b0  7509                 JNZ 0x004010bb
004010b2  b80e000780           MOV EAX,0x8007000e
004010b7  5f                   POP EDI
004010b8  5e                   POP ESI
004010b9  5b                   POP EBX
004010ba  c3                   RET
004010bb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004010be  8d4b04               LEA ECX,[EBX + 0x4]
004010c1  51                   PUSH ECX
004010c2  894310               MOV dword ptr [EBX + 0x10],EAX
004010c5  66c7030200           MOV word ptr [EBX],0x2
004010ca  e831ffffff           CALL 0x00401000
004010cf  83c404               ADD ESP,0x4
004010d2  85c0                 TEST EAX,EAX
004010d4  7d12                 JGE 0x004010e8
004010d6  53                   PUSH EBX
004010d7  e8740a0000           CALL 0x00401b50
004010dc  83c404               ADD ESP,0x4
004010df  b8fa007788           MOV EAX,0x887700fa
004010e4  5f                   POP EDI
004010e5  5e                   POP ESI
004010e6  5b                   POP EBX
004010e7  c3                   RET
004010e8  668b4608             MOV AX,word ptr [ESI + 0x8]
004010ec  85ff                 TEST EDI,EDI
004010ee  66894302             MOV word ptr [EBX + 0x2],AX
004010f2  8b0d74614000         MOV ECX,dword ptr [0x00406174]
004010f8  894b14               MOV dword ptr [EBX + 0x14],ECX
004010fb  891d74614000         MOV dword ptr [0x00406174],EBX
00401101  7509                 JNZ 0x0040110c
00401103  56                   PUSH ESI
00401104  e817070000           CALL 0x00401820
00401109  83c404               ADD ESP,0x4
0040110c  33c0                 XOR EAX,EAX
0040110e  5f                   POP EDI
0040110f  5e                   POP ESI
00401110  5b                   POP EBX
00401111  c3                   RET
compiler_data_00401112:
00401112  db[14] 

; ==== FUNCTION FUN_00401120 entry=00401120 sig=undefined4 __stdcall FUN_00401120(int param_1, int param_2)
00401120  83ec04               SUB ESP,0x4
00401123  8b0d74614000         MOV ECX,dword ptr [0x00406174]
00401129  53                   PUSH EBX
0040112a  56                   PUSH ESI
0040112b  57                   PUSH EDI
0040112c  33f6                 XOR ESI,ESI
0040112e  55                   PUSH EBP
0040112f  33ed                 XOR EBP,EBP
00401131  3bcd                 CMP ECX,EBP
00401133  746a                 JZ 0x0040119f
00401135  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
00401139  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
0040113d  85ed                 TEST EBP,EBP
0040113f  755e                 JNZ 0x0040119f
00401141  8b4110               MOV EAX,dword ptr [ECX + 0x10]
00401144  8b5704               MOV EDX,dword ptr [EDI + 0x4]
00401147  3bd0                 CMP EDX,EAX
00401149  754b                 JNZ 0x00401196
0040114b  85db                 TEST EBX,EBX
0040114d  750a                 JNZ 0x00401159
0040114f  668b4708             MOV AX,word ptr [EDI + 0x8]
00401153  66394102             CMP word ptr [ECX + 0x2],AX
00401157  753d                 JNZ 0x00401196
00401159  8b5114               MOV EDX,dword ptr [ECX + 0x14]
0040115c  8d4114               LEA EAX,[ECX + 0x14]
0040115f  85f6                 TEST ESI,ESI
00401161  7405                 JZ 0x00401168
00401163  895614               MOV dword ptr [ESI + 0x14],EDX
00401166  eb06                 JMP 0x0040116e
00401168  891574614000         MOV dword ptr [0x00406174],EDX
0040116e  85db                 TEST EBX,EBX
00401170  7408                 JZ 0x0040117a
00401172  8b00                 MOV EAX,dword ptr [EAX]
00401174  89442410             MOV dword ptr [ESP + 0x10],EAX
00401178  eb0d                 JMP 0x00401187
0040117a  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00401182  bd01000000           MOV EBP,0x1
00401187  51                   PUSH ECX
00401188  e8c3090000           CALL 0x00401b50
0040118d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401191  83c404               ADD ESP,0x4
00401194  eb05                 JMP 0x0040119b
00401196  8bf1                 MOV ESI,ECX
00401198  8b4914               MOV ECX,dword ptr [ECX + 0x14]
0040119b  85c9                 TEST ECX,ECX
0040119d  759e                 JNZ 0x0040113d
0040119f  33c0                 XOR EAX,EAX
004011a1  5d                   POP EBP
004011a2  5f                   POP EDI
004011a3  5e                   POP ESI
004011a4  5b                   POP EBX
004011a5  83c404               ADD ESP,0x4
004011a8  c20800               RET 0x8
compiler_data_004011ab:
004011ab  db[5] 

; ==== FUNCTION FUN_004011b0 entry=004011b0 sig=undefined __cdecl FUN_004011b0(int param_1, int param_2)
004011b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004011b4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004011b8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
004011bb  894a08               MOV dword ptr [EDX + 0x8],ECX
004011be  c3                   RET
compiler_data_004011bf:
004011bf  db[1] 

; ==== FUNCTION FUN_004011c0 entry=004011c0 sig=undefined __cdecl FUN_004011c0(uint * param_1, undefined4 param_2, int param_3)
004011c0  53                   PUSH EBX
004011c1  56                   PUSH ESI
004011c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004011c6  57                   PUSH EDI
004011c7  8b3d74614000         MOV EDI,dword ptr [0x00406174]
004011cd  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004011d1  8b06                 MOV EAX,dword ptr [ESI]
004011d3  51                   PUSH ECX
004011d4  25ffff0f00           AND EAX,0xfffff
004011d9  56                   PUSH ESI
004011da  8906                 MOV dword ptr [ESI],EAX
004011dc  0d0000b0ca           OR EAX,0xcab00000
004011e1  8906                 MOV dword ptr [ESI],EAX
004011e3  e8c8ffffff           CALL 0x004011b0
004011e8  83c408               ADD ESP,0x8
004011eb  85ff                 TEST EDI,EDI
004011ed  7429                 JZ 0x00401218
004011ef  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
004011f3  6a10                 PUSH 0x10
004011f5  a134504000           MOV EAX,[0x00405034]
004011fa  57                   PUSH EDI
004011fb  6a00                 PUSH 0x0
004011fd  53                   PUSH EBX
004011fe  56                   PUSH ESI
004011ff  50                   PUSH EAX
00401200  ff1564614000         CALL dword ptr [0x00406164]
00401206  83f8ff               CMP EAX,-0x1
00401209  7506                 JNZ 0x00401211
0040120b  ff1568614000         CALL dword ptr [0x00406168]
00401211  8b7f14               MOV EDI,dword ptr [EDI + 0x14]
00401214  85ff                 TEST EDI,EDI
00401216  75db                 JNZ 0x004011f3
00401218  5f                   POP EDI
00401219  5e                   POP ESI
0040121a  5b                   POP EBX
0040121b  c3                   RET
compiler_data_0040121c:
0040121c  db[4] 

; ==== FUNCTION FUN_00401220 entry=00401220 sig=undefined __stdcall FUN_00401220(void)
00401220  83ec14               SUB ESP,0x14
00401223  c744240010000000     MOV dword ptr [ESP],0x10
0040122b  53                   PUSH EBX
0040122c  56                   PUSH ESI
0040122d  57                   PUSH EDI
0040122e  bb00040000           MOV EBX,0x400
00401233  55                   PUSH EBP
00401234  53                   PUSH EBX
00401235  e8f6080000           CALL 0x00401b30
0040123a  83c404               ADD ESP,0x4
0040123d  8bf8                 MOV EDI,EAX
0040123f  85ff                 TEST EDI,EDI
00401241  7514                 JNZ 0x00401257
00401243  6a00                 PUSH 0x0
00401245  ff15d4814000         CALL dword ptr [0x004081d4]
0040124b  33c0                 XOR EAX,EAX
0040124d  5d                   POP EBP
0040124e  5f                   POP EDI
0040124f  5e                   POP ESI
00401250  5b                   POP EBX
00401251  83c414               ADD ESP,0x14
00401254  c20400               RET 0x4
00401257  8b35d8814000         MOV ESI,dword ptr [0x004081d8]
0040125d  8d442410             LEA EAX,[ESP + 0x10]
00401261  8d4c2414             LEA ECX,[ESP + 0x14]
00401265  50                   PUSH EAX
00401266  8b1530504000         MOV EDX,dword ptr [0x00405030]
0040126c  51                   PUSH ECX
0040126d  6a00                 PUSH 0x0
0040126f  53                   PUSH EBX
00401270  57                   PUSH EDI
00401271  52                   PUSH EDX
00401272  ff1558614000         CALL dword ptr [0x00406158]
00401278  83f8ff               CMP EAX,-0x1
0040127b  8be8                 MOV EBP,EAX
0040127d  7521                 JNZ 0x004012a0
0040127f  ff1568614000         CALL dword ptr [0x00406168]
00401285  3d38270000           CMP EAX,0x2738
0040128a  754a                 JNZ 0x004012d6
0040128c  03db                 ADD EBX,EBX
0040128e  53                   PUSH EBX
0040128f  57                   PUSH EDI
00401290  e8db080000           CALL 0x00401b70
00401295  83c408               ADD ESP,0x8
00401298  85c0                 TEST EAX,EAX
0040129a  743a                 JZ 0x004012d6
0040129c  8bf8                 MOV EDI,EAX
0040129e  ebbd                 JMP 0x0040125d
004012a0  83fd04               CMP EBP,0x4
004012a3  72b8                 JC 0x0040125d
004012a5  8b07                 MOV EAX,dword ptr [EDI]
004012a7  250000f0ff           AND EAX,0xfff00000
004012ac  3d0000b0fa           CMP EAX,0xfab00000
004012b1  75aa                 JNZ 0x0040125d
004012b3  6830614000           PUSH 0x406130
004012b8  ffd6                 CALL ESI
004012ba  8d442414             LEA EAX,[ESP + 0x14]
004012be  50                   PUSH EAX
004012bf  55                   PUSH EBP
004012c0  57                   PUSH EDI
004012c1  e8fafeffff           CALL 0x004011c0
004012c6  83c40c               ADD ESP,0xc
004012c9  6830614000           PUSH 0x406130
004012ce  ff1560814000         CALL dword ptr [0x00408160]
004012d4  eb87                 JMP 0x0040125d
004012d6  85ff                 TEST EDI,EDI
004012d8  7409                 JZ 0x004012e3
004012da  57                   PUSH EDI
004012db  e870080000           CALL 0x00401b50
004012e0  83c404               ADD ESP,0x4
004012e3  6a00                 PUSH 0x0
004012e5  ff15d4814000         CALL dword ptr [0x004081d4]
004012eb  33c0                 XOR EAX,EAX
004012ed  5d                   POP EBP
004012ee  5f                   POP EDI
004012ef  5e                   POP ESI
004012f0  5b                   POP EBX
004012f1  83c414               ADD ESP,0x14
004012f4  c20400               RET 0x4
compiler_data_004012f7:
004012f7  db[9] 

; ==== FUNCTION FUN_00401300 entry=00401300 sig=undefined4 __stdcall FUN_00401300(void)
00401300  81ec90010000         SUB ESP,0x190
00401306  53                   PUSH EBX
00401307  56                   PUSH ESI
00401308  57                   PUSH EDI
00401309  68b8504000           PUSH 0x4050b8
0040130e  ff156c814000         CALL dword ptr [0x0040816c]
00401314  8bf8                 MOV EDI,EAX
00401316  85ff                 TEST EDI,EDI
00401318  0f84fc000000         JZ 0x0040141a
0040131e  68ac504000           PUSH 0x4050ac
00401323  8b3568814000         MOV ESI,dword ptr [0x00408168]
00401329  57                   PUSH EDI
0040132a  ffd6                 CALL ESI
0040132c  a37c614000           MOV [0x0040617c],EAX
00401331  85c0                 TEST EAX,EAX
00401333  0f84da000000         JZ 0x00401413
00401339  689c504000           PUSH 0x40509c
0040133e  57                   PUSH EDI
0040133f  ffd6                 CALL ESI
00401341  a368614000           MOV [0x00406168],EAX
00401346  85c0                 TEST EAX,EAX
00401348  0f84c5000000         JZ 0x00401413
0040134e  688c504000           PUSH 0x40508c
00401353  57                   PUSH EDI
00401354  ffd6                 CALL ESI
00401356  a354614000           MOV [0x00406154],EAX
0040135b  85c0                 TEST EAX,EAX
0040135d  0f84b0000000         JZ 0x00401413
00401363  6880504000           PUSH 0x405080
00401368  57                   PUSH EDI
00401369  ffd6                 CALL ESI
0040136b  a378614000           MOV [0x00406178],EAX
00401370  85c0                 TEST EAX,EAX
00401372  0f849b000000         JZ 0x00401413
00401378  6878504000           PUSH 0x405078
0040137d  57                   PUSH EDI
0040137e  ffd6                 CALL ESI
00401380  a364614000           MOV [0x00406164],EAX
00401385  85c0                 TEST EAX,EAX
00401387  0f8486000000         JZ 0x00401413
0040138d  686c504000           PUSH 0x40506c
00401392  57                   PUSH EDI
00401393  ffd6                 CALL ESI
00401395  a358614000           MOV [0x00406158],EAX
0040139a  85c0                 TEST EAX,EAX
0040139c  7475                 JZ 0x00401413
0040139e  6860504000           PUSH 0x405060
004013a3  57                   PUSH EDI
004013a4  ffd6                 CALL ESI
004013a6  a36c614000           MOV [0x0040616c],EAX
004013ab  85c0                 TEST EAX,EAX
004013ad  7464                 JZ 0x00401413
004013af  6854504000           PUSH 0x405054
004013b4  57                   PUSH EDI
004013b5  ffd6                 CALL ESI
004013b7  a370614000           MOV [0x00406170],EAX
004013bc  85c0                 TEST EAX,EAX
004013be  7453                 JZ 0x00401413
004013c0  6848504000           PUSH 0x405048
004013c5  57                   PUSH EDI
004013c6  ffd6                 CALL ESI
004013c8  a380614000           MOV [0x00406180],EAX
004013cd  85c0                 TEST EAX,EAX
004013cf  7442                 JZ 0x00401413
004013d1  6840504000           PUSH 0x405040
004013d6  57                   PUSH EDI
004013d7  ffd6                 CALL ESI
004013d9  a350614000           MOV [0x00406150],EAX
004013de  85c0                 TEST EAX,EAX
004013e0  7431                 JZ 0x00401413
004013e2  6838504000           PUSH 0x405038
004013e7  57                   PUSH EDI
004013e8  ffd6                 CALL ESI
004013ea  a35c614000           MOV [0x0040615c],EAX
004013ef  85c0                 TEST EAX,EAX
004013f1  7420                 JZ 0x00401413
004013f3  8d44240c             LEA EAX,[ESP + 0xc]
004013f7  50                   PUSH EAX
004013f8  6801010000           PUSH 0x101
004013fd  ff157c614000         CALL dword ptr [0x0040617c]
00401403  85c0                 TEST EAX,EAX
00401405  750c                 JNZ 0x00401413
00401407  33c0                 XOR EAX,EAX
00401409  5f                   POP EDI
0040140a  5e                   POP ESI
0040140b  5b                   POP EBX
0040140c  81c490010000         ADD ESP,0x190
00401412  c3                   RET
00401413  57                   PUSH EDI
00401414  ff1564814000         CALL dword ptr [0x00408164]
0040141a  b8fa007788           MOV EAX,0x887700fa
0040141f  5f                   POP EDI
00401420  5e                   POP ESI
00401421  5b                   POP EBX
00401422  81c490010000         ADD ESP,0x190
00401428  c3                   RET
compiler_data_00401429:
00401429  db[7] 

; ==== FUNCTION FUN_00401430 entry=00401430 sig=undefined4 __stdcall FUN_00401430(void)
00401430  83ec14               SUB ESP,0x14
00401433  56                   PUSH ESI
00401434  6a00                 PUSH 0x0
00401436  6a02                 PUSH 0x2
00401438  6a02                 PUSH 0x2
0040143a  ff155c614000         CALL dword ptr [0x0040615c]
00401440  83f8ff               CMP EAX,-0x1
00401443  8bf0                 MOV ESI,EAX
00401445  7469                 JZ 0x004014b0
00401447  668b442420           MOV AX,word ptr [ESP + 0x20]
0040144c  6a10                 PUSH 0x10
0040144e  668944240e           MOV word ptr [ESP + 0xe],AX
00401453  8d4c240c             LEA ECX,[ESP + 0xc]
00401457  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040145f  66c744240c0200       MOV word ptr [ESP + 0xc],0x2
00401466  51                   PUSH ECX
00401467  56                   PUSH ESI
00401468  ff1550614000         CALL dword ptr [0x00406150]
0040146e  83f8ff               CMP EAX,-0x1
00401471  743d                 JZ 0x004014b0
00401473  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00401477  85c0                 TEST EAX,EAX
00401479  7428                 JZ 0x004014a3
0040147b  8d442404             LEA EAX,[ESP + 0x4]
0040147f  6a04                 PUSH 0x4
00401481  c744240801000000     MOV dword ptr [ESP + 0x8],0x1
00401489  50                   PUSH EAX
0040148a  6a20                 PUSH 0x20
0040148c  68ffff0000           PUSH 0xffff
00401491  56                   PUSH ESI
00401492  ff1580614000         CALL dword ptr [0x00406180]
00401498  83f8ff               CMP EAX,-0x1
0040149b  7506                 JNZ 0x004014a3
0040149d  ff1568614000         CALL dword ptr [0x00406168]
004014a3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004014a7  8930                 MOV dword ptr [EAX],ESI
004014a9  33c0                 XOR EAX,EAX
004014ab  5e                   POP ESI
004014ac  83c414               ADD ESP,0x14
004014af  c3                   RET
004014b0  ff1568614000         CALL dword ptr [0x00406168]
004014b6  83feff               CMP ESI,-0x1
004014b9  7407                 JZ 0x004014c2
004014bb  56                   PUSH ESI
004014bc  ff1570614000         CALL dword ptr [0x00406170]
004014c2  b805400080           MOV EAX,0x80004005
004014c7  5e                   POP ESI
004014c8  83c414               ADD ESP,0x14
004014cb  c3                   RET
compiler_data_004014cc:
004014cc  db[4] 

; ==== FUNCTION FUN_004014d0 entry=004014d0 sig=undefined __cdecl FUN_004014d0(int * param_1)
004014d0  56                   PUSH ESI
004014d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
004014d5  8b06                 MOV EAX,dword ptr [ESI]
004014d7  83f8ff               CMP EAX,-0x1
004014da  7418                 JZ 0x004014f4
004014dc  50                   PUSH EAX
004014dd  ff1570614000         CALL dword ptr [0x00406170]
004014e3  83f8ff               CMP EAX,-0x1
004014e6  7506                 JNZ 0x004014ee
004014e8  ff1568614000         CALL dword ptr [0x00406168]
004014ee  c706ffffffff         MOV dword ptr [ESI],0xffffffff
004014f4  5e                   POP ESI
004014f5  c3                   RET
compiler_data_004014f6:
004014f6  db[10] 

; ==== FUNCTION FUN_00401500 entry=00401500 sig=int __stdcall FUN_00401500(void)
00401500  83ec04               SUB ESP,0x4
00401503  53                   PUSH EBX
00401504  56                   PUSH ESI
00401505  e8f6fdffff           CALL 0x00401300
0040150a  85c0                 TEST EAX,EAX
0040150c  7c6e                 JL 0x0040157c
0040150e  6a01                 PUSH 0x1
00401510  68ba080000           PUSH 0x8ba
00401515  6830504000           PUSH 0x405030
0040151a  e811ffffff           CALL 0x00401430
0040151f  83c40c               ADD ESP,0xc
00401522  8bf0                 MOV ESI,EAX
00401524  85f6                 TEST ESI,ESI
00401526  7c38                 JL 0x00401560
00401528  6a00                 PUSH 0x0
0040152a  6a00                 PUSH 0x0
0040152c  6834504000           PUSH 0x405034
00401531  e8fafeffff           CALL 0x00401430
00401536  83c40c               ADD ESP,0xc
00401539  8bf0                 MOV ESI,EAX
0040153b  85f6                 TEST ESI,ESI
0040153d  7c21                 JL 0x00401560
0040153f  8d442408             LEA EAX,[ESP + 0x8]
00401543  50                   PUSH EAX
00401544  6a00                 PUSH 0x0
00401546  6a00                 PUSH 0x0
00401548  6820124000           PUSH 0x401220
0040154d  6a00                 PUSH 0x0
0040154f  6a00                 PUSH 0x0
00401551  ff1570814000         CALL dword ptr [0x00408170]
00401557  85c0                 TEST EAX,EAX
00401559  7527                 JNZ 0x00401582
0040155b  be05400080           MOV ESI,0x80004005
00401560  6830504000           PUSH 0x405030
00401565  e866ffffff           CALL 0x004014d0
0040156a  83c404               ADD ESP,0x4
0040156d  6834504000           PUSH 0x405034
00401572  e859ffffff           CALL 0x004014d0
00401577  83c404               ADD ESP,0x4
0040157a  8bc6                 MOV EAX,ESI
0040157c  5e                   POP ESI
0040157d  5b                   POP EBX
0040157e  83c404               ADD ESP,0x4
00401581  c3                   RET
00401582  33c0                 XOR EAX,EAX
00401584  5e                   POP ESI
00401585  c7056061400001000000 MOV dword ptr [0x00406160],0x1
0040158f  5b                   POP EBX
00401590  83c404               ADD ESP,0x4
00401593  c3                   RET
compiler_data_00401594:
00401594  db[12] 

; ==== FUNCTION FUN_004015a0 entry=004015a0 sig=undefined __stdcall FUN_004015a0(void)
004015a0  56                   PUSH ESI
004015a1  8b3574614000         MOV ESI,dword ptr [0x00406174]
004015a7  85f6                 TEST ESI,ESI
004015a9  7412                 JZ 0x004015bd
004015ab  56                   PUSH ESI
004015ac  8bc6                 MOV EAX,ESI
004015ae  8b7614               MOV ESI,dword ptr [ESI + 0x14]
004015b1  e89a050000           CALL 0x00401b50
004015b6  83c404               ADD ESP,0x4
004015b9  85f6                 TEST ESI,ESI
004015bb  75ee                 JNZ 0x004015ab
004015bd  6830504000           PUSH 0x405030
004015c2  e809ffffff           CALL 0x004014d0
004015c7  83c404               ADD ESP,0x4
004015ca  6834504000           PUSH 0x405034
004015cf  e8fcfeffff           CALL 0x004014d0
004015d4  83c404               ADD ESP,0x4
004015d7  5e                   POP ESI
004015d8  c3                   RET
compiler_data_004015d9:
004015d9  db[7] 

; ==== FUNCTION FUN_004015e0 entry=004015e0 sig=undefined __stdcall FUN_004015e0(undefined4 * param_1)
004015e0  83ec18               SUB ESP,0x18
004015e3  53                   PUSH EBX
004015e4  56                   PUSH ESI
004015e5  8b742424             MOV ESI,dword ptr [ESP + 0x24]
004015e9  57                   PUSH EDI
004015ea  55                   PUSH EBP
004015eb  8b4604               MOV EAX,dword ptr [ESI + 0x4]
004015ee  50                   PUSH EAX
004015ef  6a00                 PUSH 0x0
004015f1  6800041000           PUSH 0x100400
004015f6  ff157c814000         CALL dword ptr [0x0040817c]
004015fc  8bf8                 MOV EDI,EAX
004015fe  85ff                 TEST EDI,EDI
00401600  750c                 JNZ 0x0040160e
00401602  6a00                 PUSH 0x0
00401604  8b1dd4814000         MOV EBX,dword ptr [0x004081d4]
0040160a  ffd3                 CALL EBX

; ==== FUNCTION thunk_FUN_00401614 entry=0040160c sig=undefined __stdcall thunk_FUN_00401614(void)
0040160c  eb06                 JMP 0x00401614

; ==== FUNCTION FUN_0040160e entry=0040160e sig=undefined __stdcall FUN_0040160e(void)
0040160e  8b1dd4814000         MOV EBX,dword ptr [0x004081d4]

; ==== FUNCTION FUN_00401614 entry=00401614 sig=undefined __stdcall FUN_00401614(void)
00401614  6aff                 PUSH -0x1
00401616  57                   PUSH EDI
00401617  ff1578814000         CALL dword ptr [0x00408178]
0040161d  83f8ff               CMP EAX,-0x1
00401620  750f                 JNZ 0x00401631
00401622  57                   PUSH EDI
00401623  8b2d74814000         MOV EBP,dword ptr [0x00408174]
00401629  ffd5                 CALL EBP
0040162b  6a00                 PUSH 0x0
0040162d  ffd3                 CALL EBX

; ==== FUNCTION thunk_FUN_00401637 entry=0040162f sig=undefined __stdcall thunk_FUN_00401637(void)
0040162f  eb06                 JMP 0x00401637

; ==== FUNCTION FUN_00401631 entry=00401631 sig=undefined __stdcall FUN_00401631(void)
00401631  8b2d74814000         MOV EBP,dword ptr [0x00408174]

; ==== FUNCTION FUN_00401637 entry=00401637 sig=undefined __stdcall FUN_00401637(void)
00401637  6830614000           PUSH 0x406130
0040163c  ff15d8814000         CALL dword ptr [0x004081d8]
00401642  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00401645  33d2                 XOR EDX,EDX
00401647  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040164b  8b0d48614000         MOV ECX,dword ptr [0x00406148]
00401651  3bca                 CMP ECX,EDX
00401653  7426                 JZ 0x0040167b
00401655  3bf1                 CMP ESI,ECX
00401657  740a                 JZ 0x00401663
00401659  8bd1                 MOV EDX,ECX
0040165b  8b09                 MOV ECX,dword ptr [ECX]
0040165d  85c9                 TEST ECX,ECX
0040165f  75f4                 JNZ 0x00401655
00401661  eb18                 JMP 0x0040167b
00401663  8b01                 MOV EAX,dword ptr [ECX]
00401665  85d2                 TEST EDX,EDX
00401667  7507                 JNZ 0x00401670
00401669  a348614000           MOV [0x00406148],EAX
0040166e  eb02                 JMP 0x00401672
00401670  8902                 MOV dword ptr [EDX],EAX
00401672  51                   PUSH ECX
00401673  e8d8040000           CALL 0x00401b50
00401678  83c404               ADD ESP,0x4
0040167b  a14c614000           MOV EAX,[0x0040614c]
00401680  85c0                 TEST EAX,EAX
00401682  7412                 JZ 0x00401696
00401684  6830614000           PUSH 0x406130
00401689  ff1560814000         CALL dword ptr [0x00408160]
0040168f  57                   PUSH EDI
00401690  ffd5                 CALL EBP
00401692  6a00                 PUSH 0x0
00401694  ffd3                 CALL EBX
00401696  8d442418             LEA EAX,[ESP + 0x18]
0040169a  33f6                 XOR ESI,ESI
0040169c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004016a0  6a01                 PUSH 0x1
004016a2  8930                 MOV dword ptr [EAX],ESI
004016a4  897004               MOV dword ptr [EAX + 0x4],ESI
004016a7  897008               MOV dword ptr [EAX + 0x8],ESI
004016aa  6689700c             MOV word ptr [EAX + 0xc],SI
004016ae  8d44241c             LEA EAX,[ESP + 0x1c]
004016b2  894c2420             MOV dword ptr [ESP + 0x20],ECX
004016b6  50                   PUSH EAX
004016b7  e864faffff           CALL 0x00401120
004016bc  6830614000           PUSH 0x406130
004016c1  ff1560814000         CALL dword ptr [0x00408160]
004016c7  57                   PUSH EDI
004016c8  ffd5                 CALL EBP
004016ca  56                   PUSH ESI
004016cb  ffd3                 CALL EBX
004016cd  33c0                 XOR EAX,EAX
004016cf  5d                   POP EBP
004016d0  5f                   POP EDI
004016d1  5e                   POP ESI
004016d2  5b                   POP EBX
004016d3  83c418               ADD ESP,0x18
004016d6  c20400               RET 0x4
compiler_data_004016d9:
004016d9  db[7] 

; ==== FUNCTION FUN_004016e0 entry=004016e0 sig=undefined __stdcall FUN_004016e0(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
004016e0  53                   PUSH EBX
004016e1  56                   PUSH ESI
004016e2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004016e6  57                   PUSH EDI
004016e7  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
004016eb  83fe16               CMP ESI,0x16
004016ee  7524                 JNZ 0x00401714
004016f0  85ff                 TEST EDI,EDI
004016f2  7520                 JNZ 0x00401714
004016f4  6830614000           PUSH 0x406130
004016f9  ff15d8814000         CALL dword ptr [0x004081d8]
004016ff  c7054c61400001000000 MOV dword ptr [0x0040614c],0x1
00401709  6830614000           PUSH 0x406130
0040170e  ff1560814000         CALL dword ptr [0x00408160]
00401714  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00401718  57                   PUSH EDI
00401719  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040171d  50                   PUSH EAX
0040171e  56                   PUSH ESI
0040171f  51                   PUSH ECX
00401720  ff1558824000         CALL dword ptr [0x00408258]
00401726  5f                   POP EDI
00401727  5e                   POP ESI
00401728  5b                   POP EBX
00401729  c21000               RET 0x10
compiler_data_0040172c:
0040172c  db[4] 

; ==== FUNCTION FUN_00401730 entry=00401730 sig=undefined __stdcall FUN_00401730(void)
00401730  83ec44               SUB ESP,0x44
00401733  c7442424c8504000     MOV dword ptr [ESP + 0x24],0x4050c8
0040173b  53                   PUSH EBX
0040173c  56                   PUSH ESI
0040173d  57                   PUSH EDI
0040173e  55                   PUSH EBP
0040173f  6a04                 PUSH 0x4
00401741  33f6                 XOR ESI,ESI
00401743  ff1558814000         CALL dword ptr [0x00408158]
00401749  8944242c             MOV dword ptr [ESP + 0x2c],EAX
0040174d  89742424             MOV dword ptr [ESP + 0x24],ESI
00401751  a12c614000           MOV EAX,[0x0040612c]
00401756  89742428             MOV dword ptr [ESP + 0x28],ESI
0040175a  89442420             MOV dword ptr [ESP + 0x20],EAX
0040175e  89742430             MOV dword ptr [ESP + 0x30],ESI
00401762  8d4c2410             LEA ECX,[ESP + 0x10]
00401766  89742410             MOV dword ptr [ESP + 0x10],ESI
0040176a  8974241c             MOV dword ptr [ESP + 0x1c],ESI
0040176e  51                   PUSH ECX
0040176f  c7442418e0164000     MOV dword ptr [ESP + 0x18],0x4016e0
00401777  8974241c             MOV dword ptr [ESP + 0x1c],ESI
0040177b  ff1544824000         CALL dword ptr [0x00408244]
00401781  6685c0               TEST AX,AX
00401784  750b                 JNZ 0x00401791
00401786  56                   PUSH ESI
00401787  8b35d4814000         MOV ESI,dword ptr [0x004081d4]
0040178d  ffd6                 CALL ESI

; ==== FUNCTION thunk_FUN_00401797 entry=0040178f sig=undefined __stdcall thunk_FUN_00401797(void)
0040178f  eb06                 JMP 0x00401797

; ==== FUNCTION FUN_00401791 entry=00401791 sig=undefined __stdcall FUN_00401791(void)
00401791  8b35d4814000         MOV ESI,dword ptr [0x004081d4]

; ==== FUNCTION FUN_00401797 entry=00401797 sig=undefined __stdcall FUN_00401797(void)
00401797  6a00                 PUSH 0x0
00401799  a12c614000           MOV EAX,[0x0040612c]
0040179e  50                   PUSH EAX
0040179f  6a00                 PUSH 0x0
004017a1  6a00                 PUSH 0x0
004017a3  6a00                 PUSH 0x0
004017a5  6a00                 PUSH 0x0
004017a7  6a00                 PUSH 0x0
004017a9  6a00                 PUSH 0x0
004017ab  6800000080           PUSH 0x80000000
004017b0  68c8504000           PUSH 0x4050c8
004017b5  68c8504000           PUSH 0x4050c8
004017ba  6a00                 PUSH 0x0
004017bc  ff1548824000         CALL dword ptr [0x00408248]
004017c2  85c0                 TEST EAX,EAX
004017c4  7504                 JNZ 0x004017ca
004017c6  6a00                 PUSH 0x0
004017c8  ffd6                 CALL ESI
004017ca  8d442438             LEA EAX,[ESP + 0x38]
004017ce  6a00                 PUSH 0x0
004017d0  6a00                 PUSH 0x0
004017d2  8b3d4c824000         MOV EDI,dword ptr [0x0040824c]
004017d8  6a00                 PUSH 0x0
004017da  50                   PUSH EAX
004017db  ffd7                 CALL EDI
004017dd  85c0                 TEST EAX,EAX
004017df  742b                 JZ 0x0040180c
004017e1  8b1d50824000         MOV EBX,dword ptr [0x00408250]
004017e7  8b2d54824000         MOV EBP,dword ptr [0x00408254]
004017ed  8d442438             LEA EAX,[ESP + 0x38]
004017f1  50                   PUSH EAX
004017f2  ffd3                 CALL EBX
004017f4  8d442438             LEA EAX,[ESP + 0x38]
004017f8  50                   PUSH EAX
004017f9  ffd5                 CALL EBP
004017fb  8d442438             LEA EAX,[ESP + 0x38]
004017ff  6a00                 PUSH 0x0
00401801  6a00                 PUSH 0x0
00401803  6a00                 PUSH 0x0
00401805  50                   PUSH EAX
00401806  ffd7                 CALL EDI
00401808  85c0                 TEST EAX,EAX
0040180a  75e1                 JNZ 0x004017ed
0040180c  6a01                 PUSH 0x1
0040180e  ffd6                 CALL ESI
00401810  5d                   POP EBP
00401811  5f                   POP EDI
00401812  5e                   POP ESI
00401813  5b                   POP EBX
00401814  83c444               ADD ESP,0x44
00401817  c3                   RET
compiler_data_00401818:
00401818  db[8] 

; ==== FUNCTION FUN_00401820 entry=00401820 sig=undefined __cdecl FUN_00401820(int param_1)
00401820  83ec04               SUB ESP,0x4
00401823  53                   PUSH EBX
00401824  56                   PUSH ESI
00401825  6830614000           PUSH 0x406130
0040182a  ff15d8814000         CALL dword ptr [0x004081d8]
00401830  8b0d48614000         MOV ECX,dword ptr [0x00406148]
00401836  33d2                 XOR EDX,EDX
00401838  8b742410             MOV ESI,dword ptr [ESP + 0x10]
0040183c  3bca                 CMP ECX,EDX
0040183e  7417                 JZ 0x00401857
00401840  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00401843  8b5904               MOV EBX,dword ptr [ECX + 0x4]
00401846  3bd8                 CMP EBX,EAX
00401848  7408                 JZ 0x00401852
0040184a  8b09                 MOV ECX,dword ptr [ECX]
0040184c  85c9                 TEST ECX,ECX
0040184e  75f3                 JNZ 0x00401843
00401850  eb05                 JMP 0x00401857
00401852  ba01000000           MOV EDX,0x1
00401857  85d2                 TEST EDX,EDX
00401859  7543                 JNZ 0x0040189e
0040185b  6a08                 PUSH 0x8
0040185d  e8ce020000           CALL 0x00401b30
00401862  83c404               ADD ESP,0x4
00401865  85c0                 TEST EAX,EAX
00401867  7435                 JZ 0x0040189e
00401869  8b0d48614000         MOV ECX,dword ptr [0x00406148]
0040186f  8d5c2408             LEA EBX,[ESP + 0x8]
00401873  53                   PUSH EBX
00401874  8908                 MOV dword ptr [EAX],ECX
00401876  6a00                 PUSH 0x0
00401878  a348614000           MOV [0x00406148],EAX
0040187d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00401880  50                   PUSH EAX
00401881  68e0154000           PUSH 0x4015e0
00401886  895004               MOV dword ptr [EAX + 0x4],EDX
00401889  6a00                 PUSH 0x0
0040188b  6a00                 PUSH 0x0
0040188d  ff1570814000         CALL dword ptr [0x00408170]
00401893  85c0                 TEST EAX,EAX
00401895  7407                 JZ 0x0040189e
00401897  50                   PUSH EAX
00401898  ff1574814000         CALL dword ptr [0x00408174]
0040189e  6830614000           PUSH 0x406130
004018a3  ff1560814000         CALL dword ptr [0x00408160]
004018a9  5e                   POP ESI
004018aa  5b                   POP EBX
004018ab  83c404               ADD ESP,0x4
004018ae  c3                   RET
compiler_data_004018af:
004018af  db[1] 

; ==== FUNCTION FUN_004018b0 entry=004018b0 sig=undefined __stdcall FUN_004018b0(void)
004018b0  56                   PUSH ESI
004018b1  68f4504000           PUSH 0x4050f4
004018b6  ff156c814000         CALL dword ptr [0x0040816c]
004018bc  8bf0                 MOV ESI,EAX
004018be  85f6                 TEST ESI,ESI
004018c0  7426                 JZ 0x004018e8
004018c2  68dc504000           PUSH 0x4050dc
004018c7  56                   PUSH ESI
004018c8  ff1568814000         CALL dword ptr [0x00408168]
004018ce  85c0                 TEST EAX,EAX
004018d0  7509                 JNZ 0x004018db
004018d2  56                   PUSH ESI
004018d3  ff1564814000         CALL dword ptr [0x00408164]
004018d9  5e                   POP ESI
004018da  c3                   RET
004018db  6a01                 PUSH 0x1
004018dd  6a00                 PUSH 0x0
004018df  ffd0                 CALL EAX
004018e1  56                   PUSH ESI
004018e2  ff1564814000         CALL dword ptr [0x00408164]
004018e8  5e                   POP ESI
004018e9  c3                   RET
compiler_data_004018ea:
004018ea  db[6] 

; ==== FUNCTION FUN_004018f0 entry=004018f0 sig=undefined4 __stdcall FUN_004018f0(undefined4 param_1)
004018f0  81ec0c040000         SUB ESP,0x40c
004018f6  8d44240c             LEA EAX,[ESP + 0xc]
004018fa  53                   PUSH EBX
004018fb  56                   PUSH ESI
004018fc  57                   PUSH EDI
004018fd  55                   PUSH EBP
004018fe  6800040000           PUSH 0x400
00401903  50                   PUSH EAX
00401904  ff15ac814000         CALL dword ptr [0x004081ac]
0040190a  8d4c241c             LEA ECX,[ESP + 0x1c]
0040190e  51                   PUSH ECX
0040190f  ff15a8814000         CALL dword ptr [0x004081a8]
00401915  e896ffffff           CALL 0x004018b0
0040191a  8b8c2420040000       MOV ECX,dword ptr [ESP + 0x420]
00401921  684c514000           PUSH 0x40514c
00401926  6a00                 PUSH 0x0
00401928  8b35a4814000         MOV ESI,dword ptr [0x004081a4]
0040192e  6a01                 PUSH 0x1
00401930  890d2c614000         MOV dword ptr [0x0040612c],ECX
00401936  6a00                 PUSH 0x0
00401938  ffd6                 CALL ESI
0040193a  89442414             MOV dword ptr [ESP + 0x14],EAX
0040193e  e84d020000           CALL 0x00401b90
00401943  85c0                 TEST EAX,EAX
00401945  750f                 JNZ 0x00401956
00401947  33c0                 XOR EAX,EAX
00401949  5d                   POP EBP
0040194a  5f                   POP EDI
0040194b  5e                   POP ESI
0040194c  5b                   POP EBX
0040194d  81c40c040000         ADD ESP,0x40c
00401953  c21000               RET 0x10
00401956  6838514000           PUSH 0x405138
0040195b  6a0e                 PUSH 0xe
0040195d  6a00                 PUSH 0x0
0040195f  6a04                 PUSH 0x4
00401961  6a00                 PUSH 0x0
00401963  6aff                 PUSH -0x1
00401965  ff15a0814000         CALL dword ptr [0x004081a0]
0040196b  8bd8                 MOV EBX,EAX
0040196d  85db                 TEST EBX,EBX
0040196f  74d6                 JZ 0x00401947
00401971  6828514000           PUSH 0x405128
00401976  6a00                 PUSH 0x0
00401978  6a00                 PUSH 0x0
0040197a  ff159c814000         CALL dword ptr [0x0040819c]
00401980  89442410             MOV dword ptr [ESP + 0x10],EAX
00401984  85c0                 TEST EAX,EAX
00401986  7509                 JNZ 0x00401991
00401988  53                   PUSH EBX
00401989  ff1574814000         CALL dword ptr [0x00408174]
0040198f  ebb6                 JMP 0x00401947
00401991  6818514000           PUSH 0x405118
00401996  6a00                 PUSH 0x0
00401998  6a00                 PUSH 0x0
0040199a  6a00                 PUSH 0x0
0040199c  ffd6                 CALL ESI
0040199e  8be8                 MOV EBP,EAX
004019a0  85ed                 TEST EBP,EBP
004019a2  7514                 JNZ 0x004019b8
004019a4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004019a8  50                   PUSH EAX
004019a9  ff1574814000         CALL dword ptr [0x00408174]
004019af  53                   PUSH EBX
004019b0  ff1574814000         CALL dword ptr [0x00408174]
004019b6  eb8f                 JMP 0x00401947
004019b8  6804514000           PUSH 0x405104
004019bd  6a00                 PUSH 0x0
004019bf  6a00                 PUSH 0x0
004019c1  6a00                 PUSH 0x0
004019c3  ffd6                 CALL ESI
004019c5  8bf0                 MOV ESI,EAX
004019c7  85f6                 TEST ESI,ESI
004019c9  751e                 JNZ 0x004019e9
004019cb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004019cf  50                   PUSH EAX
004019d0  ff1574814000         CALL dword ptr [0x00408174]
004019d6  53                   PUSH EBX
004019d7  ff1574814000         CALL dword ptr [0x00408174]
004019dd  55                   PUSH EBP
004019de  ff1574814000         CALL dword ptr [0x00408174]
004019e4  e95effffff           JMP 0x00401947
004019e9  8d442418             LEA EAX,[ESP + 0x18]
004019ed  50                   PUSH EAX
004019ee  6a00                 PUSH 0x0
004019f0  6a00                 PUSH 0x0
004019f2  6830174000           PUSH 0x401730
004019f7  6a00                 PUSH 0x0
004019f9  6a00                 PUSH 0x0
004019fb  ff1570814000         CALL dword ptr [0x00408170]
00401a01  85c0                 TEST EAX,EAX
00401a03  7525                 JNZ 0x00401a2a
00401a05  56                   PUSH ESI
00401a06  ff1574814000         CALL dword ptr [0x00408174]
00401a0c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401a10  50                   PUSH EAX
00401a11  ff1574814000         CALL dword ptr [0x00408174]
00401a17  53                   PUSH EBX
00401a18  ff1574814000         CALL dword ptr [0x00408174]
00401a1e  55                   PUSH EBP
00401a1f  ff1574814000         CALL dword ptr [0x00408174]
00401a25  e91dffffff           JMP 0x00401947
00401a2a  50                   PUSH EAX
00401a2b  bf30614000           MOV EDI,0x406130
00401a30  ff1574814000         CALL dword ptr [0x00408174]
00401a36  33c0                 XOR EAX,EAX
00401a38  b906000000           MOV ECX,0x6
00401a3d  f3ab                 STOSD.REP ES:EDI
00401a3f  6830614000           PUSH 0x406130
00401a44  ff1598814000         CALL dword ptr [0x00408198]
00401a4a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00401a4e  50                   PUSH EAX
00401a4f  ff1580814000         CALL dword ptr [0x00408180]
00401a55  6aff                 PUSH -0x1
00401a57  55                   PUSH EBP
00401a58  ff1578814000         CALL dword ptr [0x00408178]
00401a5e  83f8ff               CMP EAX,-0x1
00401a61  74f2                 JZ 0x00401a55
00401a63  6830614000           PUSH 0x406130
00401a68  ff15d8814000         CALL dword ptr [0x004081d8]
00401a6e  6a00                 PUSH 0x0
00401a70  6a00                 PUSH 0x0
00401a72  6a00                 PUSH 0x0
00401a74  681f000f00           PUSH 0xf001f
00401a79  53                   PUSH EBX
00401a7a  ff1594814000         CALL dword ptr [0x00408194]
00401a80  8bf8                 MOV EDI,EAX
00401a82  85ff                 TEST EDI,EDI
00401a84  750d                 JNZ 0x00401a93
00401a86  6830614000           PUSH 0x406130
00401a8b  ff1560814000         CALL dword ptr [0x00408160]
00401a91  ebc2                 JMP 0x00401a55
00401a93  8b07                 MOV EAX,dword ptr [EDI]
00401a95  48                   DEC EAX
00401a96  83f803               CMP EAX,0x3
00401a99  7765                 JA 0x00401b00
switchD_00401a9b::switchD:
00401a9b  ff2485201b4000       JMP dword ptr [EAX*0x4 + 0x401b20]
switchD_00401a9b::caseD_1:
00401aa2  e8f9faffff           CALL 0x004015a0
00401aa7  56                   PUSH ESI
00401aa8  ff1580814000         CALL dword ptr [0x00408180]
00401aae  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401ab2  50                   PUSH EAX
00401ab3  ff1574814000         CALL dword ptr [0x00408174]
00401ab9  57                   PUSH EDI
00401aba  ff1584814000         CALL dword ptr [0x00408184]
00401ac0  53                   PUSH EBX
00401ac1  ff1574814000         CALL dword ptr [0x00408174]
00401ac7  55                   PUSH EBP
00401ac8  ff1574814000         CALL dword ptr [0x00408174]
00401ace  6a00                 PUSH 0x0
00401ad0  ff1590814000         CALL dword ptr [0x00408190]
00401ad6  50                   PUSH EAX
00401ad7  ff158c814000         CALL dword ptr [0x0040818c]
00401add  eb21                 JMP 0x00401b00
switchD_00401a9b::caseD_2:
00401adf  57                   PUSH EDI
00401ae0  e87bf5ffff           CALL 0x00401060
00401ae5  83c404               ADD ESP,0x4
00401ae8  89470a               MOV dword ptr [EDI + 0xa],EAX
00401aeb  eb13                 JMP 0x00401b00
switchD_00401a9b::caseD_3:
00401aed  6a00                 PUSH 0x0
00401aef  57                   PUSH EDI
00401af0  e82bf6ffff           CALL 0x00401120
00401af5  eb09                 JMP 0x00401b00
switchD_00401a9b::caseD_4:
00401af7  ff1588814000         CALL dword ptr [0x00408188]
00401afd  894704               MOV dword ptr [EDI + 0x4],EAX
switchD_00401a9b::default:
00401b00  57                   PUSH EDI
00401b01  ff1584814000         CALL dword ptr [0x00408184]
00401b07  56                   PUSH ESI
00401b08  ff1580814000         CALL dword ptr [0x00408180]
00401b0e  6830614000           PUSH 0x406130
00401b13  ff1560814000         CALL dword ptr [0x00408160]
00401b19  e937ffffff           JMP 0x00401a55
compiler_data_00401b1e:
00401b1e  db[2] 
switchD_00401a9b::switchdataD_00401b20:
00401b20  addr 00401aa2
00401b24  addr 00401adf
00401b28  addr 00401aed
00401b2c  addr 00401af7

; ==== FUNCTION FUN_00401b30 entry=00401b30 sig=undefined __cdecl FUN_00401b30(SIZE_T param_1)
00401b30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401b34  53                   PUSH EBX
00401b35  50                   PUSH EAX
00401b36  8b0d64514000         MOV ECX,dword ptr [0x00405164]
00401b3c  6a08                 PUSH 0x8
00401b3e  51                   PUSH ECX
00401b3f  ff15b0814000         CALL dword ptr [0x004081b0]
00401b45  5b                   POP EBX
00401b46  c3                   RET
compiler_data_00401b47:
00401b47  db[9] 

; ==== FUNCTION FUN_00401b50 entry=00401b50 sig=undefined __cdecl FUN_00401b50(LPVOID param_1)
00401b50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401b54  53                   PUSH EBX
00401b55  85c0                 TEST EAX,EAX
00401b57  740f                 JZ 0x00401b68
00401b59  50                   PUSH EAX
00401b5a  6a00                 PUSH 0x0
00401b5c  a164514000           MOV EAX,[0x00405164]
00401b61  50                   PUSH EAX
00401b62  ff15b4814000         CALL dword ptr [0x004081b4]
00401b68  5b                   POP EBX
00401b69  c3                   RET
compiler_data_00401b6a:
00401b6a  db[6] 

; ==== FUNCTION FUN_00401b70 entry=00401b70 sig=undefined __cdecl FUN_00401b70(LPVOID param_1, SIZE_T param_2)
00401b70  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401b74  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401b78  50                   PUSH EAX
00401b79  8b1564514000         MOV EDX,dword ptr [0x00405164]
00401b7f  51                   PUSH ECX
00401b80  6a08                 PUSH 0x8
00401b82  52                   PUSH EDX
00401b83  ff15b8814000         CALL dword ptr [0x004081b8]
00401b89  c3                   RET
compiler_data_00401b8a:
00401b8a  db[6] 

; ==== FUNCTION FUN_00401b90 entry=00401b90 sig=undefined4 __stdcall FUN_00401b90(void)
00401b90  a164514000           MOV EAX,[0x00405164]
00401b95  85c0                 TEST EAX,EAX
00401b97  751b                 JNZ 0x00401bb4
00401b99  6a00                 PUSH 0x0
00401b9b  6800200000           PUSH 0x2000
00401ba0  6a00                 PUSH 0x0
00401ba2  ff15bc814000         CALL dword ptr [0x004081bc]
00401ba8  a364514000           MOV [0x00405164],EAX
00401bad  85c0                 TEST EAX,EAX
00401baf  7503                 JNZ 0x00401bb4
00401bb1  33c0                 XOR EAX,EAX
00401bb3  c3                   RET
00401bb4  b801000000           MOV EAX,0x1
00401bb9  c3                   RET
compiler_data_00401bba:
00401bba  db[6] 

; ==== FUNCTION entry entry=00401bc0 sig=undefined __stdcall entry(void)
00401bc0  64a100000000         MOV EAX,FS:[0x0]
00401bc6  55                   PUSH EBP
00401bc7  8bec                 MOV EBP,ESP
00401bc9  6aff                 PUSH -0x1
00401bcb  6800404000           PUSH 0x404000
00401bd0  68b02c4000           PUSH 0x402cb0
00401bd5  50                   PUSH EAX
00401bd6  64892500000000       MOV dword ptr FS:[0x0],ESP
00401bdd  83ec60               SUB ESP,0x60
00401be0  53                   PUSH EBX
00401be1  56                   PUSH ESI
00401be2  57                   PUSH EDI
00401be3  8965e8               MOV dword ptr [EBP + -0x18],ESP
00401be6  ff15e8814000         CALL dword ptr [0x004081e8]
00401bec  a380514000           MOV [0x00405180],EAX
00401bf1  33c0                 XOR EAX,EAX
00401bf3  a081514000           MOV AL,[0x00405181]
00401bf8  a38c514000           MOV [0x0040518c],EAX
00401bfd  a180514000           MOV EAX,[0x00405180]
00401c02  c12d8051400010       SHR dword ptr [0x00405180],0x10
00401c09  25ff000000           AND EAX,0xff
00401c0e  a388514000           MOV [0x00405188],EAX
00401c13  c1e008               SHL EAX,0x8
00401c16  03058c514000         ADD EAX,dword ptr [0x0040518c]
00401c1c  a384514000           MOV [0x00405184],EAX
00401c21  e86a100000           CALL 0x00402c90
00401c26  e8750f0000           CALL 0x00402ba0
00401c2b  85c0                 TEST EAX,EAX
00401c2d  750a                 JNZ 0x00401c39
00401c2f  6a10                 PUSH 0x10
00401c31  e82a010000           CALL 0x00401d60
00401c36  83c404               ADD ESP,0x4
00401c39  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
00401c40  e87b0d0000           CALL 0x004029c0
00401c45  e8660d0000           CALL 0x004029b0
00401c4a  ff15e4814000         CALL dword ptr [0x004081e4]
00401c50  a3ac724000           MOV [0x004072ac],EAX
00401c55  e8a6080000           CALL 0x00402500
00401c5a  a368514000           MOV [0x00405168],EAX
00401c5f  85c0                 TEST EAX,EAX
00401c61  7409                 JZ 0x00401c6c
00401c63  833dac72400000       CMP dword ptr [0x004072ac],0x0
00401c6a  750a                 JNZ 0x00401c76
00401c6c  6aff                 PUSH -0x1
00401c6e  e84d010000           CALL 0x00401dc0
00401c73  83c404               ADD ESP,0x4
00401c76  e805060000           CALL 0x00402280
00401c7b  e820050000           CALL 0x004021a0
00401c80  e80b010000           CALL 0x00401d90
00401c85  8b35ac724000         MOV ESI,dword ptr [0x004072ac]
00401c8b  8a06                 MOV AL,byte ptr [ESI]
00401c8d  3c22                 CMP AL,0x22
00401c8f  740c                 JZ 0x00401c9d
00401c91  3c20                 CMP AL,0x20
00401c93  7635                 JBE 0x00401cca
00401c95  46                   INC ESI
00401c96  803e20               CMP byte ptr [ESI],0x20
00401c99  77fa                 JA 0x00401c95
00401c9b  eb2d                 JMP 0x00401cca
00401c9d  46                   INC ESI
00401c9e  803e22               CMP byte ptr [ESI],0x22
00401ca1  7426                 JZ 0x00401cc9
00401ca3  8a5dd8               MOV BL,byte ptr [EBP + -0x28]
00401ca6  8a1e                 MOV BL,byte ptr [ESI]
00401ca8  84db                 TEST BL,BL
00401caa  7418                 JZ 0x00401cc4
00401cac  33c0                 XOR EAX,EAX
00401cae  8ac3                 MOV AL,BL
00401cb0  50                   PUSH EAX
00401cb1  e88a040000           CALL 0x00402140
00401cb6  83c404               ADD ESP,0x4
00401cb9  85c0                 TEST EAX,EAX
00401cbb  7401                 JZ 0x00401cbe
00401cbd  46                   INC ESI
00401cbe  46                   INC ESI
00401cbf  803e22               CMP byte ptr [ESI],0x22
00401cc2  75e2                 JNZ 0x00401ca6
00401cc4  803e22               CMP byte ptr [ESI],0x22
00401cc7  7501                 JNZ 0x00401cca
00401cc9  46                   INC ESI
00401cca  803e00               CMP byte ptr [ESI],0x0
00401ccd  740b                 JZ 0x00401cda
00401ccf  803e20               CMP byte ptr [ESI],0x20
00401cd2  7706                 JA 0x00401cda
00401cd4  46                   INC ESI
00401cd5  803e00               CMP byte ptr [ESI],0x0
00401cd8  75f5                 JNZ 0x00401ccf
00401cda  c745bc00000000       MOV dword ptr [EBP + -0x44],0x0
00401ce1  8d4590               LEA EAX,[EBP + -0x70]
00401ce4  50                   PUSH EAX
00401ce5  ff15e0814000         CALL dword ptr [0x004081e0]
00401ceb  f645bc01             TEST byte ptr [EBP + -0x44],0x1
00401cef  b80a000000           MOV EAX,0xa
00401cf4  7408                 JZ 0x00401cfe
00401cf6  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
00401cf9  25ffff0000           AND EAX,0xffff
00401cfe  50                   PUSH EAX
00401cff  56                   PUSH ESI
00401d00  6a00                 PUSH 0x0
00401d02  6a00                 PUSH 0x0
00401d04  ff15dc814000         CALL dword ptr [0x004081dc]
00401d0a  50                   PUSH EAX
00401d0b  e8e0fbffff           CALL 0x004018f0
00401d10  50                   PUSH EAX
00401d11  e8aa000000           CALL 0x00401dc0
00401d16  eb27                 JMP 0x00401d3f

; ==== FUNCTION FUN_00401d18 entry=00401d18 sig=undefined __stdcall FUN_00401d18(void)
00401d18  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401d1b  8b00                 MOV EAX,dword ptr [EAX]
00401d1d  8b00                 MOV EAX,dword ptr [EAX]
00401d1f  8945e0               MOV dword ptr [EBP + -0x20],EAX
00401d22  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401d25  50                   PUSH EAX
00401d26  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401d29  50                   PUSH EAX
00401d2a  e891020000           CALL 0x00401fc0
00401d2f  83c408               ADD ESP,0x8
00401d32  c3                   RET

; ==== FUNCTION FUN_00401d33 entry=00401d33 sig=undefined __stdcall FUN_00401d33(void)
00401d33  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
00401d36  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401d39  50                   PUSH EAX
00401d3a  e8a1000000           CALL 0x00401de0
00401d3f  83c404               ADD ESP,0x4
00401d42  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
00401d49  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00401d4c  5f                   POP EDI
00401d4d  64a300000000         MOV FS:[0x0],EAX
00401d53  5e                   POP ESI
00401d54  5b                   POP EBX
00401d55  8be5                 MOV ESP,EBP
00401d57  5d                   POP EBP
00401d58  c3                   RET
compiler_data_00401d59:
00401d59  db[7] 

; ==== FUNCTION __amsg_exit entry=00401d60 sig=void __cdecl __amsg_exit(int param_1)
00401d60  833d7451400001       CMP dword ptr [0x00405174],0x1
00401d67  7505                 JNZ 0x00401d6e
00401d69  e822100000           CALL 0x00402d90
00401d6e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401d72  50                   PUSH EAX
00401d73  e858100000           CALL 0x00402dd0
00401d78  83c404               ADD ESP,0x4
00401d7b  68ff000000           PUSH 0xff
00401d80  ff1570514000         CALL dword ptr [0x00405170]
00401d86  83c404               ADD ESP,0x4
00401d89  c3                   RET
compiler_data_00401d8a:
00401d8a  db[6] 

; ==== FUNCTION __cinit entry=00401d90 sig=int __cdecl __cinit(int param_1)
00401d90  a1a4724000           MOV EAX,[0x004072a4]
00401d95  85c0                 TEST EAX,EAX
00401d97  7402                 JZ 0x00401d9b
00401d99  ffd0                 CALL EAX
00401d9b  6810504000           PUSH 0x405010
00401da0  6808504000           PUSH 0x405008
00401da5  e806010000           CALL 0x00401eb0
00401daa  83c408               ADD ESP,0x8
00401dad  6804504000           PUSH 0x405004
00401db2  6800504000           PUSH 0x405000
00401db7  e8f4000000           CALL 0x00401eb0
00401dbc  83c408               ADD ESP,0x8
00401dbf  c3                   RET

; ==== FUNCTION FUN_00401dc0 entry=00401dc0 sig=undefined __cdecl FUN_00401dc0(UINT param_1)
00401dc0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401dc4  6a00                 PUSH 0x0
00401dc6  6a00                 PUSH 0x0
00401dc8  50                   PUSH EAX
00401dc9  e832000000           CALL 0x00401e00
00401dce  83c40c               ADD ESP,0xc
00401dd1  c3                   RET
compiler_data_00401dd2:
00401dd2  db[14] 

; ==== FUNCTION __exit entry=00401de0 sig=noreturn void __cdecl __exit(int _Code)
00401de0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401de4  6a00                 PUSH 0x0
00401de6  6a01                 PUSH 0x1
00401de8  50                   PUSH EAX
00401de9  e812000000           CALL 0x00401e00
00401dee  83c40c               ADD ESP,0xc
00401df1  c3                   RET
compiler_data_00401df2:
00401df2  db[14] 

; ==== FUNCTION FUN_00401e00 entry=00401e00 sig=undefined __cdecl FUN_00401e00(UINT param_1, int param_2, int param_3)
00401e00  53                   PUSH EBX
00401e01  56                   PUSH ESI
00401e02  e889000000           CALL 0x00401e90
00401e07  c705b851400001000000 MOV dword ptr [0x004051b8],0x1
00401e11  837c241000           CMP dword ptr [ESP + 0x10],0x0
00401e16  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00401e1a  881db4514000         MOV byte ptr [0x004051b4],BL
00401e20  753f                 JNZ 0x00401e61
00401e22  833da872400000       CMP dword ptr [0x004072a8],0x0
00401e29  7424                 JZ 0x00401e4f
00401e2b  8b35a0724000         MOV ESI,dword ptr [0x004072a0]
00401e31  83ee04               SUB ESI,0x4
00401e34  3b35a8724000         CMP ESI,dword ptr [0x004072a8]
00401e3a  7213                 JC 0x00401e4f
00401e3c  8b06                 MOV EAX,dword ptr [ESI]
00401e3e  85c0                 TEST EAX,EAX
00401e40  7402                 JZ 0x00401e44
00401e42  ffd0                 CALL EAX
00401e44  83ee04               SUB ESI,0x4
00401e47  3b35a8724000         CMP ESI,dword ptr [0x004072a8]
00401e4d  73ed                 JNC 0x00401e3c
00401e4f  681c504000           PUSH 0x40501c
00401e54  6814504000           PUSH 0x405014
00401e59  e852000000           CALL 0x00401eb0
00401e5e  83c408               ADD ESP,0x8
00401e61  6824504000           PUSH 0x405024
00401e66  6820504000           PUSH 0x405020
00401e6b  e840000000           CALL 0x00401eb0
00401e70  83c408               ADD ESP,0x8
00401e73  85db                 TEST EBX,EBX
00401e75  7408                 JZ 0x00401e7f
00401e77  e824000000           CALL 0x00401ea0
00401e7c  5e                   POP ESI
00401e7d  5b                   POP EBX
00401e7e  c3                   RET
00401e7f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401e83  50                   PUSH EAX
00401e84  ff15ec814000         CALL dword ptr [0x004081ec]
00401e8a  5e                   POP ESI
00401e8b  5b                   POP EBX
00401e8c  c3                   RET
compiler_data_00401e8d:
00401e8d  db[3] 

; ==== FUNCTION FUN_00401e90 entry=00401e90 sig=undefined __stdcall FUN_00401e90(void)
00401e90  6a0d                 PUSH 0xd
00401e92  e859110000           CALL 0x00402ff0
00401e97  83c404               ADD ESP,0x4
00401e9a  c3                   RET
compiler_data_00401e9b:
00401e9b  db[5] 

; ==== FUNCTION FUN_00401ea0 entry=00401ea0 sig=undefined __stdcall FUN_00401ea0(void)
00401ea0  6a0d                 PUSH 0xd
00401ea2  e8b9110000           CALL 0x00403060
00401ea7  83c404               ADD ESP,0x4
00401eaa  c3                   RET
compiler_data_00401eab:
00401eab  db[5] 

; ==== FUNCTION __initterm entry=00401eb0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
00401eb0  56                   PUSH ESI
00401eb1  57                   PUSH EDI
00401eb2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00401eb6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00401eba  3bfe                 CMP EDI,ESI
00401ebc  760f                 JBE 0x00401ecd
00401ebe  8b06                 MOV EAX,dword ptr [ESI]
00401ec0  85c0                 TEST EAX,EAX
00401ec2  7402                 JZ 0x00401ec6
00401ec4  ffd0                 CALL EAX
00401ec6  83c604               ADD ESI,0x4
00401ec9  3bfe                 CMP EDI,ESI
00401ecb  77f1                 JA 0x00401ebe
00401ecd  5f                   POP EDI
00401ece  5e                   POP ESI
00401ecf  c3                   RET

; ==== FUNCTION __global_unwind2 entry=00401ed0 sig=undefined __cdecl __global_unwind2(PVOID param_1)
00401ed0  55                   PUSH EBP
00401ed1  8bec                 MOV EBP,ESP
00401ed3  53                   PUSH EBX
00401ed4  56                   PUSH ESI
00401ed5  57                   PUSH EDI
00401ed6  55                   PUSH EBP
00401ed7  6a00                 PUSH 0x0
00401ed9  6a00                 PUSH 0x0
00401edb  68e81e4000           PUSH 0x401ee8
00401ee0  ff7508               PUSH dword ptr [EBP + 0x8]
00401ee3  e8a4200000           CALL 0x00403f8c
00401ee8  5d                   POP EBP
00401ee9  5f                   POP EDI
00401eea  5e                   POP ESI
00401eeb  5b                   POP EBX
00401eec  8be5                 MOV ESP,EBP
00401eee  5d                   POP EBP
00401eef  c3                   RET

; ==== FUNCTION FUN_00401ef0 entry=00401ef0 sig=undefined4 __cdecl FUN_00401ef0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
00401ef0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401ef4  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
00401efb  b801000000           MOV EAX,0x1
00401f00  740f                 JZ 0x00401f11
00401f02  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401f06  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00401f0a  8902                 MOV dword ptr [EDX],EAX
00401f0c  b803000000           MOV EAX,0x3
00401f11  c3                   RET

; ==== FUNCTION __local_unwind2 entry=00401f12 sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
00401f12  53                   PUSH EBX
00401f13  56                   PUSH ESI
00401f14  57                   PUSH EDI
00401f15  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00401f19  50                   PUSH EAX
00401f1a  6afe                 PUSH -0x2
00401f1c  68f01e4000           PUSH 0x401ef0
00401f21  64ff3500000000       PUSH dword ptr FS:[0x0]
00401f28  64892500000000       MOV dword ptr FS:[0x0],ESP
00401f2f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00401f33  8b5808               MOV EBX,dword ptr [EAX + 0x8]
00401f36  8b700c               MOV ESI,dword ptr [EAX + 0xc]
00401f39  83feff               CMP ESI,-0x1
00401f3c  742e                 JZ 0x00401f6c
00401f3e  3b742424             CMP ESI,dword ptr [ESP + 0x24]
00401f42  7428                 JZ 0x00401f6c
00401f44  8d3476               LEA ESI,[ESI + ESI*0x2]
00401f47  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
00401f4a  894c2408             MOV dword ptr [ESP + 0x8],ECX
00401f4e  89480c               MOV dword ptr [EAX + 0xc],ECX
00401f51  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
00401f56  7512                 JNZ 0x00401f6a
00401f58  6801010000           PUSH 0x101
00401f5d  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
00401f61  e840000000           CALL 0x00401fa6
00401f66  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
00401f6a  ebc3                 JMP 0x00401f2f
00401f6c  648f0500000000       POP dword ptr FS:[0x0]
00401f73  83c40c               ADD ESP,0xc
00401f76  5f                   POP EDI
00401f77  5e                   POP ESI
00401f78  5b                   POP EBX
00401f79  c3                   RET

; ==== FUNCTION FUN_00401f7a entry=00401f7a sig=undefined4 __stdcall FUN_00401f7a(void)
00401f7a  33c0                 XOR EAX,EAX
00401f7c  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
00401f83  817904f01e4000       CMP dword ptr [ECX + 0x4],0x401ef0
00401f8a  7510                 JNZ 0x00401f9c
00401f8c  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00401f8f  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00401f92  395108               CMP dword ptr [ECX + 0x8],EDX
00401f95  7505                 JNZ 0x00401f9c
00401f97  b801000000           MOV EAX,0x1
00401f9c  c3                   RET

; ==== FUNCTION FUN_00401f9d entry=00401f9d sig=undefined __fastcall FUN_00401f9d(undefined4 param_1)
00401f9d  53                   PUSH EBX
00401f9e  51                   PUSH ECX
00401f9f  bbbc514000           MOV EBX,0x4051bc
00401fa4  eb0a                 JMP 0x00401fb0

; ==== FUNCTION FUN_00401fa6 entry=00401fa6 sig=undefined __stdcall FUN_00401fa6(void)
00401fa6  53                   PUSH EBX
00401fa7  51                   PUSH ECX
00401fa8  bbbc514000           MOV EBX,0x4051bc
00401fad  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00401fb0  894b08               MOV dword ptr [EBX + 0x8],ECX
00401fb3  894304               MOV dword ptr [EBX + 0x4],EAX
00401fb6  896b0c               MOV dword ptr [EBX + 0xc],EBP
00401fb9  59                   POP ECX
00401fba  5b                   POP EBX
00401fbb  c20400               RET 0x4
compiler_data_00401fbe:
00401fbe  db[2] 

; ==== FUNCTION __XcptFilter entry=00401fc0 sig=int __cdecl __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)
00401fc0  53                   PUSH EBX
00401fc1  56                   PUSH ESI
00401fc2  57                   PUSH EDI
00401fc3  55                   PUSH EBP
00401fc4  e8570c0000           CALL 0x00402c20
00401fc9  8bf0                 MOV ESI,EAX
00401fcb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00401fcf  8b4650               MOV EAX,dword ptr [ESI + 0x50]
00401fd2  50                   PUSH EAX
00401fd3  51                   PUSH ECX
00401fd4  e837010000           CALL 0x00402110
00401fd9  83c408               ADD ESP,0x8
00401fdc  85c0                 TEST EAX,EAX
00401fde  0f841b010000         JZ 0x004020ff
00401fe4  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00401fe7  85d2                 TEST EDX,EDX
00401fe9  0f8410010000         JZ 0x004020ff
00401fef  83fa05               CMP EDX,0x5
00401ff2  7511                 JNZ 0x00402005
00401ff4  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
00401ffb  b801000000           MOV EAX,0x1
00402000  5d                   POP EBP
00402001  5f                   POP EDI
00402002  5e                   POP ESI
00402003  5b                   POP EBX
00402004  c3                   RET
00402005  83fa01               CMP EDX,0x1
00402008  750a                 JNZ 0x00402014
0040200a  b8ffffffff           MOV EAX,0xffffffff
0040200f  5d                   POP EBP
00402010  5f                   POP EDI
00402011  5e                   POP ESI
00402012  5b                   POP EBX
00402013  c3                   RET
00402014  8b7e54               MOV EDI,dword ptr [ESI + 0x54]
00402017  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040201b  894e54               MOV dword ptr [ESI + 0x54],ECX
0040201e  83780408             CMP dword ptr [EAX + 0x4],0x8
00402022  0f85ba000000         JNZ 0x004020e2
00402028  8b1d48524000         MOV EBX,dword ptr [0x00405248]
0040202e  8b0d4c524000         MOV ECX,dword ptr [0x0040524c]
00402034  03cb                 ADD ECX,EBX
00402036  3bcb                 CMP ECX,EBX
00402038  7e25                 JLE 0x0040205f
0040203a  8d0c5b               LEA ECX,[EBX + EBX*0x2]
0040203d  c1e102               SHL ECX,0x2
00402040  8b6e50               MOV EBP,dword ptr [ESI + 0x50]
00402043  83c10c               ADD ECX,0xc
00402046  43                   INC EBX
00402047  c7440dfc00000000     MOV dword ptr [EBP + ECX*0x1 + -0x4],0x0
0040204f  8b2d4c524000         MOV EBP,dword ptr [0x0040524c]
00402055  032d48524000         ADD EBP,dword ptr [0x00405248]
0040205b  3beb                 CMP EBP,EBX
0040205d  7fe1                 JG 0x00402040
0040205f  8b5e58               MOV EBX,dword ptr [ESI + 0x58]
00402062  8b00                 MOV EAX,dword ptr [EAX]
00402064  3d8e0000c0           CMP EAX,0xc000008e
00402069  7509                 JNZ 0x00402074
0040206b  c7465883000000       MOV dword ptr [ESI + 0x58],0x83
00402072  eb5e                 JMP 0x004020d2
00402074  3d900000c0           CMP EAX,0xc0000090
00402079  7509                 JNZ 0x00402084
0040207b  c7465881000000       MOV dword ptr [ESI + 0x58],0x81
00402082  eb4e                 JMP 0x004020d2
00402084  3d910000c0           CMP EAX,0xc0000091
00402089  7509                 JNZ 0x00402094
0040208b  c7465884000000       MOV dword ptr [ESI + 0x58],0x84
00402092  eb3e                 JMP 0x004020d2
00402094  3d930000c0           CMP EAX,0xc0000093
00402099  7509                 JNZ 0x004020a4
0040209b  c7465885000000       MOV dword ptr [ESI + 0x58],0x85
004020a2  eb2e                 JMP 0x004020d2
004020a4  3d8d0000c0           CMP EAX,0xc000008d
004020a9  7509                 JNZ 0x004020b4
004020ab  c7465882000000       MOV dword ptr [ESI + 0x58],0x82
004020b2  eb1e                 JMP 0x004020d2
004020b4  3d8f0000c0           CMP EAX,0xc000008f
004020b9  7509                 JNZ 0x004020c4
004020bb  c7465886000000       MOV dword ptr [ESI + 0x58],0x86
004020c2  eb0e                 JMP 0x004020d2
004020c4  3d920000c0           CMP EAX,0xc0000092
004020c9  7507                 JNZ 0x004020d2
004020cb  c746588a000000       MOV dword ptr [ESI + 0x58],0x8a
004020d2  8b4658               MOV EAX,dword ptr [ESI + 0x58]
004020d5  50                   PUSH EAX
004020d6  6a08                 PUSH 0x8
004020d8  ffd2                 CALL EDX
004020da  83c408               ADD ESP,0x8
004020dd  895e58               MOV dword ptr [ESI + 0x58],EBX
004020e0  eb10                 JMP 0x004020f2
004020e2  c7400800000000       MOV dword ptr [EAX + 0x8],0x0
004020e9  8b4004               MOV EAX,dword ptr [EAX + 0x4]
004020ec  50                   PUSH EAX
004020ed  ffd2                 CALL EDX
004020ef  83c404               ADD ESP,0x4
004020f2  b8ffffffff           MOV EAX,0xffffffff
004020f7  5d                   POP EBP
004020f8  897e54               MOV dword ptr [ESI + 0x54],EDI
004020fb  5f                   POP EDI
004020fc  5e                   POP ESI
004020fd  5b                   POP EBX
004020fe  c3                   RET
004020ff  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00402103  51                   PUSH ECX
00402104  ff15f4814000         CALL dword ptr [0x004081f4]
0040210a  5d                   POP EBP
0040210b  5f                   POP EDI
0040210c  5e                   POP ESI
0040210d  5b                   POP EBX
0040210e  c3                   RET
compiler_data_0040210f:
0040210f  db[1] 

; ==== FUNCTION xcptlookup entry=00402110 sig=uint __cdecl xcptlookup(int param_1, int * param_2)
00402110  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402114  56                   PUSH ESI
00402115  8bf0                 MOV ESI,EAX
00402117  8b542408             MOV EDX,dword ptr [ESP + 0x8]
0040211b  3916                 CMP dword ptr [ESI],EDX
0040211d  7413                 JZ 0x00402132
0040211f  83c60c               ADD ESI,0xc
00402122  8b0d54524000         MOV ECX,dword ptr [0x00405254]
00402128  8d0c49               LEA ECX,[ECX + ECX*0x2]
0040212b  8d0c88               LEA ECX,[EAX + ECX*0x4]
0040212e  3bce                 CMP ECX,ESI
00402130  77e9                 JA 0x0040211b
00402132  8b06                 MOV EAX,dword ptr [ESI]
00402134  2bc2                 SUB EAX,EDX
00402136  83f801               CMP EAX,0x1
00402139  1bc0                 SBB EAX,EAX
0040213b  23c6                 AND EAX,ESI
0040213d  5e                   POP ESI
0040213e  c3                   RET
compiler_data_0040213f:
0040213f  db[1] 

; ==== FUNCTION __ismbblead entry=00402140 sig=int __cdecl __ismbblead(uint _C)
00402140  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402144  6a04                 PUSH 0x4
00402146  6a00                 PUSH 0x0
00402148  50                   PUSH EAX
00402149  e812000000           CALL 0x00402160
0040214e  83c40c               ADD ESP,0xc
00402151  c3                   RET
compiler_data_00402152:
00402152  db[14] 

; ==== FUNCTION x_ismbbtype entry=00402160 sig=undefined4 __cdecl x_ismbbtype(byte param_1, uint param_2, byte param_3)
00402160  33d2                 XOR EDX,EDX
00402162  33c9                 XOR ECX,ECX
00402164  8a542404             MOV DL,byte ptr [ESP + 0x4]
00402168  8a8a61524000         MOV CL,byte ptr [EDX + 0x405261]
0040216e  854c240c             TEST dword ptr [ESP + 0xc],ECX
00402172  7520                 JNZ 0x00402194
00402174  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402178  b900000000           MOV ECX,0x0
0040217d  85c0                 TEST EAX,EAX
0040217f  740c                 JZ 0x0040218d
00402181  33c9                 XOR ECX,ECX
00402183  668b0c55c2584000     MOV CX,word ptr [EDX*0x2 + 0x4058c2]
0040218b  23c8                 AND ECX,EAX
0040218d  85c9                 TEST ECX,ECX
0040218f  7503                 JNZ 0x00402194
00402191  33c0                 XOR EAX,EAX
00402193  c3                   RET
00402194  b801000000           MOV EAX,0x1
00402199  c3                   RET
compiler_data_0040219a:
0040219a  db[6] 

; ==== FUNCTION FUN_004021a0 entry=004021a0 sig=undefined __stdcall FUN_004021a0(void)
004021a0  83ec04               SUB ESP,0x4
004021a3  8b1568514000         MOV EDX,dword ptr [0x00405168]
004021a9  53                   PUSH EBX
004021aa  56                   PUSH ESI
004021ab  57                   PUSH EDI
004021ac  33f6                 XOR ESI,ESI
004021ae  55                   PUSH EBP
004021af  803a00               CMP byte ptr [EDX],0x0
004021b2  741a                 JZ 0x004021ce
004021b4  803a3d               CMP byte ptr [EDX],0x3d
004021b7  7401                 JZ 0x004021ba
004021b9  46                   INC ESI
004021ba  8bfa                 MOV EDI,EDX
004021bc  b9ffffffff           MOV ECX,0xffffffff
004021c1  2bc0                 SUB EAX,EAX
004021c3  f2ae                 SCASB.REPNE ES:EDI
004021c5  f7d1                 NOT ECX
004021c7  03d1                 ADD EDX,ECX
004021c9  803a00               CMP byte ptr [EDX],0x0
004021cc  75e6                 JNZ 0x004021b4
004021ce  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
004021d5  50                   PUSH EAX
004021d6  e8a50f0000           CALL 0x00403180
004021db  a39c514000           MOV [0x0040519c],EAX
004021e0  83c404               ADD ESP,0x4
004021e3  8bd8                 MOV EBX,EAX
004021e5  85db                 TEST EBX,EBX
004021e7  750a                 JNZ 0x004021f3
004021e9  6a09                 PUSH 0x9
004021eb  e870fbffff           CALL 0x00401d60
004021f0  83c404               ADD ESP,0x4
004021f3  8b2d68514000         MOV EBP,dword ptr [0x00405168]
004021f9  8bc5                 MOV EAX,EBP
004021fb  807d0000             CMP byte ptr [EBP],0x0
004021ff  745e                 JZ 0x0040225f
00402201  8bfd                 MOV EDI,EBP
00402203  b9ffffffff           MOV ECX,0xffffffff
00402208  2bc0                 SUB EAX,EAX
0040220a  f2ae                 SCASB.REPNE ES:EDI
0040220c  f7d1                 NOT ECX
0040220e  894c2410             MOV dword ptr [ESP + 0x10],ECX
00402212  807d003d             CMP byte ptr [EBP],0x3d
00402216  743d                 JZ 0x00402255
00402218  51                   PUSH ECX
00402219  e8620f0000           CALL 0x00403180
0040221e  83c404               ADD ESP,0x4
00402221  8903                 MOV dword ptr [EBX],EAX
00402223  85c0                 TEST EAX,EAX
00402225  750a                 JNZ 0x00402231
00402227  6a09                 PUSH 0x9
00402229  e832fbffff           CALL 0x00401d60
0040222e  83c404               ADD ESP,0x4
00402231  8bfd                 MOV EDI,EBP
00402233  b9ffffffff           MOV ECX,0xffffffff
00402238  2bc0                 SUB EAX,EAX
0040223a  f2ae                 SCASB.REPNE ES:EDI
0040223c  f7d1                 NOT ECX
0040223e  2bf9                 SUB EDI,ECX
00402240  8bc1                 MOV EAX,ECX
00402242  c1e902               SHR ECX,0x2
00402245  8bf7                 MOV ESI,EDI
00402247  8b3b                 MOV EDI,dword ptr [EBX]
00402249  83c304               ADD EBX,0x4
0040224c  f3a5                 MOVSD.REP ES:EDI,ESI
0040224e  8bc8                 MOV ECX,EAX
00402250  83e103               AND ECX,0x3
00402253  f3a4                 MOVSB.REP ES:EDI,ESI
00402255  036c2410             ADD EBP,dword ptr [ESP + 0x10]
00402259  807d0000             CMP byte ptr [EBP],0x0
0040225d  75a2                 JNZ 0x00402201
0040225f  a168514000           MOV EAX,[0x00405168]
00402264  50                   PUSH EAX
00402265  e8f60e0000           CALL 0x00403160
0040226a  83c404               ADD ESP,0x4
0040226d  c70300000000         MOV dword ptr [EBX],0x0
00402273  5d                   POP EBP
00402274  5f                   POP EDI
00402275  5e                   POP ESI
00402276  5b                   POP EBX
00402277  83c404               ADD ESP,0x4
0040227a  c3                   RET
compiler_data_0040227b:
0040227b  db[5] 

; ==== FUNCTION __setargv entry=00402280 sig=int __cdecl __setargv(void)
00402280  83ec08               SUB ESP,0x8
00402283  56                   PUSH ESI
00402284  57                   PUSH EDI
00402285  6804010000           PUSH 0x104
0040228a  bec05f4000           MOV ESI,0x405fc0
0040228f  56                   PUSH ESI
00402290  6a00                 PUSH 0x0
00402292  ff15f8814000         CALL dword ptr [0x004081f8]
00402298  a1ac724000           MOV EAX,[0x004072ac]
0040229d  8935ac514000         MOV dword ptr [0x004051ac],ESI
004022a3  803800               CMP byte ptr [EAX],0x0
004022a6  7406                 JZ 0x004022ae
004022a8  8b35ac724000         MOV ESI,dword ptr [0x004072ac]
004022ae  8d44240c             LEA EAX,[ESP + 0xc]
004022b2  8d4c2408             LEA ECX,[ESP + 0x8]
004022b6  50                   PUSH EAX
004022b7  51                   PUSH ECX
004022b8  6a00                 PUSH 0x0
004022ba  6a00                 PUSH 0x0
004022bc  56                   PUSH ESI
004022bd  e85e000000           CALL 0x00402320
004022c2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004022c6  83c414               ADD ESP,0x14
004022c9  c1e002               SHL EAX,0x2
004022cc  0344240c             ADD EAX,dword ptr [ESP + 0xc]
004022d0  50                   PUSH EAX
004022d1  e8aa0e0000           CALL 0x00403180
004022d6  83c404               ADD ESP,0x4
004022d9  8bf8                 MOV EDI,EAX
004022db  85ff                 TEST EDI,EDI
004022dd  750a                 JNZ 0x004022e9
004022df  6a08                 PUSH 0x8
004022e1  e87afaffff           CALL 0x00401d60
004022e6  83c404               ADD ESP,0x4
004022e9  8d44240c             LEA EAX,[ESP + 0xc]
004022ed  8d4c2408             LEA ECX,[ESP + 0x8]
004022f1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004022f5  50                   PUSH EAX
004022f6  51                   PUSH ECX
004022f7  8d0497               LEA EAX,[EDI + EDX*0x4]
004022fa  50                   PUSH EAX
004022fb  57                   PUSH EDI
004022fc  56                   PUSH ESI
004022fd  e81e000000           CALL 0x00402320
00402302  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00402306  83c414               ADD ESP,0x14
00402309  48                   DEC EAX
0040230a  893d94514000         MOV dword ptr [0x00405194],EDI
00402310  5f                   POP EDI
00402311  a390514000           MOV [0x00405190],EAX
00402316  5e                   POP ESI
00402317  83c408               ADD ESP,0x8
0040231a  c3                   RET
compiler_data_0040231b:
0040231b  db[5] 

; ==== FUNCTION parse_cmdline entry=00402320 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
00402320  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00402324  53                   PUSH EBX
00402325  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00402329  56                   PUSH ESI
0040232a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040232e  57                   PUSH EDI
0040232f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00402333  55                   PUSH EBP
00402334  837c241800           CMP dword ptr [ESP + 0x18],0x0
00402339  c70100000000         MOV dword ptr [ECX],0x0
0040233f  c70201000000         MOV dword ptr [EDX],0x1
00402345  740b                 JZ 0x00402352
00402347  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040234b  8344241804           ADD dword ptr [ESP + 0x18],0x4
00402350  8902                 MOV dword ptr [EDX],EAX
00402352  803e22               CMP byte ptr [ESI],0x22
00402355  7446                 JZ 0x0040239d
00402357  ff01                 INC dword ptr [ECX]
00402359  85c0                 TEST EAX,EAX
0040235b  7405                 JZ 0x00402362
0040235d  8a16                 MOV DL,byte ptr [ESI]
0040235f  8810                 MOV byte ptr [EAX],DL
00402361  40                   INC EAX
00402362  8a16                 MOV DL,byte ptr [ESI]
00402364  46                   INC ESI
00402365  33db                 XOR EBX,EBX
00402367  8ada                 MOV BL,DL
00402369  f6836152400004       TEST byte ptr [EBX + 0x405261],0x4
00402370  740c                 JZ 0x0040237e
00402372  ff01                 INC dword ptr [ECX]
00402374  85c0                 TEST EAX,EAX
00402376  7405                 JZ 0x0040237d
00402378  8a1e                 MOV BL,byte ptr [ESI]
0040237a  8818                 MOV byte ptr [EAX],BL
0040237c  40                   INC EAX
0040237d  46                   INC ESI
0040237e  80fa20               CMP DL,0x20
00402381  7409                 JZ 0x0040238c
00402383  84d2                 TEST DL,DL
00402385  7409                 JZ 0x00402390
00402387  80fa09               CMP DL,0x9
0040238a  75cb                 JNZ 0x00402357
0040238c  84d2                 TEST DL,DL
0040238e  7503                 JNZ 0x00402393
00402390  4e                   DEC ESI
00402391  eb50                 JMP 0x004023e3
00402393  85c0                 TEST EAX,EAX
00402395  744c                 JZ 0x004023e3
00402397  c640ff00             MOV byte ptr [EAX + -0x1],0x0
0040239b  eb46                 JMP 0x004023e3
0040239d  46                   INC ESI
0040239e  803e22               CMP byte ptr [ESI],0x22
004023a1  7430                 JZ 0x004023d3
004023a3  8a1e                 MOV BL,byte ptr [ESI]
004023a5  84db                 TEST BL,BL
004023a7  742a                 JZ 0x004023d3
004023a9  33d2                 XOR EDX,EDX
004023ab  8ad3                 MOV DL,BL
004023ad  f6826152400004       TEST byte ptr [EDX + 0x405261],0x4
004023b4  740c                 JZ 0x004023c2
004023b6  ff01                 INC dword ptr [ECX]
004023b8  85c0                 TEST EAX,EAX
004023ba  7406                 JZ 0x004023c2
004023bc  8a16                 MOV DL,byte ptr [ESI]
004023be  46                   INC ESI
004023bf  8810                 MOV byte ptr [EAX],DL
004023c1  40                   INC EAX
004023c2  ff01                 INC dword ptr [ECX]
004023c4  85c0                 TEST EAX,EAX
004023c6  7405                 JZ 0x004023cd
004023c8  8a16                 MOV DL,byte ptr [ESI]
004023ca  8810                 MOV byte ptr [EAX],DL
004023cc  40                   INC EAX
004023cd  46                   INC ESI
004023ce  803e22               CMP byte ptr [ESI],0x22
004023d1  75d0                 JNZ 0x004023a3
004023d3  ff01                 INC dword ptr [ECX]
004023d5  85c0                 TEST EAX,EAX
004023d7  7404                 JZ 0x004023dd
004023d9  c60000               MOV byte ptr [EAX],0x0
004023dc  40                   INC EAX
004023dd  803e22               CMP byte ptr [ESI],0x22
004023e0  7501                 JNZ 0x004023e3
004023e2  46                   INC ESI
004023e3  33ff                 XOR EDI,EDI
004023e5  803e00               CMP byte ptr [ESI],0x0
004023e8  0f84e8000000         JZ 0x004024d6
004023ee  8a16                 MOV DL,byte ptr [ESI]
004023f0  80fa20               CMP DL,0x20
004023f3  7405                 JZ 0x004023fa
004023f5  80fa09               CMP DL,0x9
004023f8  7503                 JNZ 0x004023fd
004023fa  46                   INC ESI
004023fb  ebf1                 JMP 0x004023ee
004023fd  803e00               CMP byte ptr [ESI],0x0
00402400  0f84d0000000         JZ 0x004024d6
00402406  837c241800           CMP dword ptr [ESP + 0x18],0x0
0040240b  740b                 JZ 0x00402418
0040240d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00402411  8344241804           ADD dword ptr [ESP + 0x18],0x4
00402416  8902                 MOV dword ptr [EDX],EAX
00402418  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040241c  ff02                 INC dword ptr [EDX]
0040241e  bb01000000           MOV EBX,0x1
00402423  33ed                 XOR EBP,EBP
00402425  803e5c               CMP byte ptr [ESI],0x5c
00402428  7507                 JNZ 0x00402431
0040242a  46                   INC ESI
0040242b  45                   INC EBP
0040242c  803e5c               CMP byte ptr [ESI],0x5c
0040242f  74f9                 JZ 0x0040242a
00402431  803e22               CMP byte ptr [ESI],0x22
00402434  7524                 JNZ 0x0040245a
00402436  f7c501000000         TEST EBP,0x1
0040243c  7519                 JNZ 0x00402457
0040243e  85ff                 TEST EDI,EDI
00402440  740c                 JZ 0x0040244e
00402442  8d5601               LEA EDX,[ESI + 0x1]
00402445  803a22               CMP byte ptr [EDX],0x22
00402448  7504                 JNZ 0x0040244e
0040244a  8bf2                 MOV ESI,EDX
0040244c  eb02                 JMP 0x00402450
0040244e  33db                 XOR EBX,EBX
00402450  83ff01               CMP EDI,0x1
00402453  1bff                 SBB EDI,EDI
00402455  f7df                 NEG EDI
00402457  c1ed01               SHR EBP,0x1
0040245a  8bd5                 MOV EDX,EBP
0040245c  4d                   DEC EBP
0040245d  85d2                 TEST EDX,EDX
0040245f  7411                 JZ 0x00402472
00402461  85c0                 TEST EAX,EAX
00402463  7404                 JZ 0x00402469
00402465  c6005c               MOV byte ptr [EAX],0x5c
00402468  40                   INC EAX
00402469  8bd5                 MOV EDX,EBP
0040246b  ff01                 INC dword ptr [ECX]
0040246d  4d                   DEC EBP
0040246e  85d2                 TEST EDX,EDX
00402470  75ef                 JNZ 0x00402461
00402472  8a16                 MOV DL,byte ptr [ESI]
00402474  84d2                 TEST DL,DL
00402476  744f                 JZ 0x004024c7
00402478  85ff                 TEST EDI,EDI
0040247a  750a                 JNZ 0x00402486
0040247c  80fa20               CMP DL,0x20
0040247f  7446                 JZ 0x004024c7
00402481  80fa09               CMP DL,0x9
00402484  7441                 JZ 0x004024c7
00402486  85db                 TEST EBX,EBX
00402488  7437                 JZ 0x004024c1
0040248a  85c0                 TEST EAX,EAX
0040248c  7421                 JZ 0x004024af
0040248e  33db                 XOR EBX,EBX
00402490  8ada                 MOV BL,DL
00402492  f6836152400004       TEST byte ptr [EBX + 0x405261],0x4
00402499  7406                 JZ 0x004024a1
0040249b  8810                 MOV byte ptr [EAX],DL
0040249d  46                   INC ESI
0040249e  40                   INC EAX
0040249f  ff01                 INC dword ptr [ECX]
004024a1  8a16                 MOV DL,byte ptr [ESI]
004024a3  40                   INC EAX
004024a4  46                   INC ESI
004024a5  8850ff               MOV byte ptr [EAX + -0x1],DL
004024a8  ff01                 INC dword ptr [ECX]
004024aa  e96fffffff           JMP 0x0040241e
004024af  33db                 XOR EBX,EBX
004024b1  8ada                 MOV BL,DL
004024b3  f6836152400004       TEST byte ptr [EBX + 0x405261],0x4
004024ba  7403                 JZ 0x004024bf
004024bc  46                   INC ESI
004024bd  ff01                 INC dword ptr [ECX]
004024bf  ff01                 INC dword ptr [ECX]
004024c1  46                   INC ESI
004024c2  e957ffffff           JMP 0x0040241e
004024c7  85c0                 TEST EAX,EAX
004024c9  7404                 JZ 0x004024cf
004024cb  c60000               MOV byte ptr [EAX],0x0
004024ce  40                   INC EAX
004024cf  ff01                 INC dword ptr [ECX]
004024d1  e90fffffff           JMP 0x004023e5
004024d6  837c241800           CMP dword ptr [ESP + 0x18],0x0
004024db  740a                 JZ 0x004024e7
004024dd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004024e1  c70200000000         MOV dword ptr [EDX],0x0
004024e7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
004024eb  5d                   POP EBP
004024ec  5f                   POP EDI
004024ed  5e                   POP ESI
004024ee  5b                   POP EBX
004024ef  ff02                 INC dword ptr [EDX]
004024f1  c3                   RET
compiler_data_004024f2:
004024f2  db[14] 

; ==== FUNCTION FUN_00402500 entry=00402500 sig=LPSTR __stdcall FUN_00402500(void)
00402500  83ec04               SUB ESP,0x4
00402503  833d5c52400000       CMP dword ptr [0x0040525c],0x0
0040250a  53                   PUSH EBX
0040250b  56                   PUSH ESI
0040250c  57                   PUSH EDI
0040250d  55                   PUSH EBP
0040250e  7540                 JNZ 0x00402550
00402510  8b35c4814000         MOV ESI,dword ptr [0x004081c4]
00402516  ffd6                 CALL ESI
00402518  8bf8                 MOV EDI,EAX
0040251a  85ff                 TEST EDI,EDI
0040251c  7410                 JZ 0x0040252e
0040251e  c7055c52400001000000 MOV dword ptr [0x0040525c],0x1
00402528  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
0040252c  eb30                 JMP 0x0040255e
0040252e  ff1500824000         CALL dword ptr [0x00408200]
00402534  8bd8                 MOV EBX,EAX
00402536  85db                 TEST EBX,EBX
00402538  740c                 JZ 0x00402546
0040253a  c7055c52400002000000 MOV dword ptr [0x0040525c],0x2
00402544  eb18                 JMP 0x0040255e
00402546  33c0                 XOR EAX,EAX
00402548  5d                   POP EBP
00402549  5f                   POP EDI
0040254a  5e                   POP ESI
0040254b  5b                   POP EBX
0040254c  83c404               ADD ESP,0x4
0040254f  c3                   RET
00402550  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00402554  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00402558  8b35c4814000         MOV ESI,dword ptr [0x004081c4]
0040255e  833d5c52400001       CMP dword ptr [0x0040525c],0x1
00402565  0f85a2000000         JNZ 0x0040260d
0040256b  85ff                 TEST EDI,EDI
0040256d  7512                 JNZ 0x00402581
0040256f  ffd6                 CALL ESI
00402571  8bf8                 MOV EDI,EAX
00402573  85ff                 TEST EDI,EDI
00402575  750a                 JNZ 0x00402581
00402577  33c0                 XOR EAX,EAX
00402579  5d                   POP EBP
0040257a  5f                   POP EDI
0040257b  5e                   POP ESI
0040257c  5b                   POP EBX
0040257d  83c404               ADD ESP,0x4
00402580  c3                   RET
00402581  66833f00             CMP word ptr [EDI],0x0
00402585  8bf7                 MOV ESI,EDI
00402587  7412                 JZ 0x0040259b
00402589  83c602               ADD ESI,0x2
0040258c  66833e00             CMP word ptr [ESI],0x0
00402590  75f7                 JNZ 0x00402589
00402592  83c602               ADD ESI,0x2
00402595  66833e00             CMP word ptr [ESI],0x0
00402599  75ee                 JNZ 0x00402589
0040259b  2bf7                 SUB ESI,EDI
0040259d  6a00                 PUSH 0x0
0040259f  c1fe01               SAR ESI,0x1
004025a2  6a00                 PUSH 0x0
004025a4  46                   INC ESI
004025a5  6a00                 PUSH 0x0
004025a7  6a00                 PUSH 0x0
004025a9  56                   PUSH ESI
004025aa  57                   PUSH EDI
004025ab  6a00                 PUSH 0x0
004025ad  6a00                 PUSH 0x0
004025af  ff15c0814000         CALL dword ptr [0x004081c0]
004025b5  8be8                 MOV EBP,EAX
004025b7  85ed                 TEST EBP,EBP
004025b9  7441                 JZ 0x004025fc
004025bb  55                   PUSH EBP
004025bc  e8bf0b0000           CALL 0x00403180
004025c1  83c404               ADD ESP,0x4
004025c4  8bd8                 MOV EBX,EAX
004025c6  85db                 TEST EBX,EBX
004025c8  7432                 JZ 0x004025fc
004025ca  6a00                 PUSH 0x0
004025cc  6a00                 PUSH 0x0
004025ce  55                   PUSH EBP
004025cf  53                   PUSH EBX
004025d0  56                   PUSH ESI
004025d1  57                   PUSH EDI
004025d2  6a00                 PUSH 0x0
004025d4  6a00                 PUSH 0x0
004025d6  ff15c0814000         CALL dword ptr [0x004081c0]
004025dc  85c0                 TEST EAX,EAX
004025de  750b                 JNZ 0x004025eb
004025e0  53                   PUSH EBX
004025e1  e87a0b0000           CALL 0x00403160
004025e6  83c404               ADD ESP,0x4
004025e9  33db                 XOR EBX,EBX
004025eb  57                   PUSH EDI
004025ec  ff1504824000         CALL dword ptr [0x00408204]
004025f2  8bc3                 MOV EAX,EBX
004025f4  5d                   POP EBP
004025f5  5f                   POP EDI
004025f6  5e                   POP ESI
004025f7  5b                   POP EBX
004025f8  83c404               ADD ESP,0x4
004025fb  c3                   RET
004025fc  57                   PUSH EDI
004025fd  ff1504824000         CALL dword ptr [0x00408204]
00402603  33c0                 XOR EAX,EAX
00402605  5d                   POP EBP
00402606  5f                   POP EDI
00402607  5e                   POP ESI
00402608  5b                   POP EBX
00402609  83c404               ADD ESP,0x4
0040260c  c3                   RET
0040260d  833d5c52400002       CMP dword ptr [0x0040525c],0x2
00402614  757b                 JNZ 0x00402691
00402616  85db                 TEST EBX,EBX
00402618  7516                 JNZ 0x00402630
0040261a  ff1500824000         CALL dword ptr [0x00408200]
00402620  8bd8                 MOV EBX,EAX
00402622  85db                 TEST EBX,EBX
00402624  750a                 JNZ 0x00402630
00402626  33c0                 XOR EAX,EAX
00402628  5d                   POP EBP
00402629  5f                   POP EDI
0040262a  5e                   POP ESI
0040262b  5b                   POP EBX
0040262c  83c404               ADD ESP,0x4
0040262f  c3                   RET
00402630  8beb                 MOV EBP,EBX
00402632  803b00               CMP byte ptr [EBX],0x0
00402635  740e                 JZ 0x00402645
00402637  45                   INC EBP
00402638  807d0000             CMP byte ptr [EBP],0x0
0040263c  75f9                 JNZ 0x00402637
0040263e  45                   INC EBP
0040263f  807d0000             CMP byte ptr [EBP],0x0
00402643  75f2                 JNZ 0x00402637
00402645  2beb                 SUB EBP,EBX
00402647  45                   INC EBP
00402648  55                   PUSH EBP
00402649  e8320b0000           CALL 0x00403180
0040264e  89442414             MOV dword ptr [ESP + 0x14],EAX
00402652  83c404               ADD ESP,0x4
00402655  85c0                 TEST EAX,EAX
00402657  7511                 JNZ 0x0040266a
00402659  53                   PUSH EBX
0040265a  ff15fc814000         CALL dword ptr [0x004081fc]
00402660  33c0                 XOR EAX,EAX
00402662  5d                   POP EBP
00402663  5f                   POP EDI
00402664  5e                   POP ESI
00402665  5b                   POP EBX
00402666  83c404               ADD ESP,0x4
00402669  c3                   RET
0040266a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
0040266e  8bf3                 MOV ESI,EBX
00402670  8bcd                 MOV ECX,EBP
00402672  c1e902               SHR ECX,0x2
00402675  f3a5                 MOVSD.REP ES:EDI,ESI
00402677  8bcd                 MOV ECX,EBP
00402679  53                   PUSH EBX
0040267a  83e103               AND ECX,0x3
0040267d  f3a4                 MOVSB.REP ES:EDI,ESI
0040267f  ff15fc814000         CALL dword ptr [0x004081fc]
00402685  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402689  5d                   POP EBP
0040268a  5f                   POP EDI
0040268b  5e                   POP ESI
0040268c  5b                   POP EBX
0040268d  83c404               ADD ESP,0x4
00402690  c3                   RET
00402691  33c0                 XOR EAX,EAX
00402693  5d                   POP EBP
00402694  5f                   POP EDI
00402695  5e                   POP ESI
00402696  5b                   POP EBX
00402697  83c404               ADD ESP,0x4
0040269a  c3                   RET
compiler_data_0040269b:
0040269b  db[5] 

; ==== FUNCTION FUN_004026a0 entry=004026a0 sig=undefined4 __cdecl FUN_004026a0(int param_1)
004026a0  83ec18               SUB ESP,0x18
004026a3  53                   PUSH EBX
004026a4  56                   PUSH ESI
004026a5  57                   PUSH EDI
004026a6  55                   PUSH EBP
004026a7  6a19                 PUSH 0x19
004026a9  e842090000           CALL 0x00402ff0
004026ae  8b442430             MOV EAX,dword ptr [ESP + 0x30]
004026b2  83c404               ADD ESP,0x4
004026b5  50                   PUSH EAX
004026b6  e815020000           CALL 0x004028d0
004026bb  83c404               ADD ESP,0x4
004026be  8be8                 MOV EBP,EAX
004026c0  3b2d64534000         CMP EBP,dword ptr [0x00405364]
004026c6  7514                 JNZ 0x004026dc
004026c8  6a19                 PUSH 0x19
004026ca  e891090000           CALL 0x00403060
004026cf  83c404               ADD ESP,0x4
004026d2  33c0                 XOR EAX,EAX
004026d4  5d                   POP EBP
004026d5  5f                   POP EDI
004026d6  5e                   POP ESI
004026d7  5b                   POP EBX
004026d8  83c418               ADD ESP,0x18
004026db  c3                   RET
004026dc  85ed                 TEST EBP,EBP
004026de  7519                 JNZ 0x004026f9
004026e0  e89b020000           CALL 0x00402980
004026e5  6a19                 PUSH 0x19
004026e7  e874090000           CALL 0x00403060
004026ec  83c404               ADD ESP,0x4
004026ef  33c0                 XOR EAX,EAX
004026f1  5d                   POP EBP
004026f2  5f                   POP EDI
004026f3  5e                   POP ESI
004026f4  5b                   POP EBX
004026f5  83c418               ADD ESP,0x18
004026f8  c3                   RET
004026f9  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
00402701  b888534000           MOV EAX,0x405388
00402706  3928                 CMP dword ptr [EAX],EBP
00402708  0f849b000000         JZ 0x004027a9
0040270e  83c030               ADD EAX,0x30
00402711  ff442410             INC dword ptr [ESP + 0x10]
00402715  3d78544000           CMP EAX,0x405478
0040271a  72ea                 JC 0x00402706
0040271c  8d442414             LEA EAX,[ESP + 0x14]
00402720  50                   PUSH EAX
00402721  55                   PUSH EBP
00402722  ff1510824000         CALL dword ptr [0x00408210]
00402728  83f801               CMP EAX,0x1
0040272b  0f8559010000         JNZ 0x0040288a
00402731  bf60524000           MOV EDI,0x405260
00402736  33c0                 XOR EAX,EAX
00402738  b940000000           MOV ECX,0x40
0040273d  f3ab                 STOSD.REP ES:EDI
0040273f  aa                   STOSB ES:EDI
00402740  837c241401           CMP dword ptr [ESP + 0x14],0x1
00402745  0f8610010000         JBE 0x0040285b
0040274b  8d74241a             LEA ESI,[ESP + 0x1a]
0040274f  3844241a             CMP byte ptr [ESP + 0x1a],AL
00402753  742c                 JZ 0x00402781
00402755  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402758  84c0                 TEST AL,AL
0040275a  7425                 JZ 0x00402781
0040275c  33c9                 XOR ECX,ECX
0040275e  33d2                 XOR EDX,EDX
00402760  8a0e                 MOV CL,byte ptr [ESI]
00402762  8ad0                 MOV DL,AL
00402764  3bd1                 CMP EDX,ECX
00402766  7211                 JC 0x00402779
00402768  80896152400004       OR byte ptr [ECX + 0x405261],0x4
0040276f  41                   INC ECX
00402770  33c0                 XOR EAX,EAX
00402772  8a4601               MOV AL,byte ptr [ESI + 0x1]
00402775  3bc1                 CMP EAX,ECX
00402777  73ef                 JNC 0x00402768
00402779  83c602               ADD ESI,0x2
0040277c  803e00               CMP byte ptr [ESI],0x0
0040277f  75d4                 JNZ 0x00402755
00402781  b801000000           MOV EAX,0x1
00402786  80886152400008       OR byte ptr [EAX + 0x405261],0x8
0040278d  40                   INC EAX
0040278e  3dff000000           CMP EAX,0xff
00402793  72f1                 JC 0x00402786
00402795  55                   PUSH EBP
00402796  892d64534000         MOV dword ptr [0x00405364],EBP
0040279c  e87f010000           CALL 0x00402920
004027a1  83c404               ADD ESP,0x4
004027a4  e9b9000000           JMP 0x00402862
004027a9  bf60524000           MOV EDI,0x405260
004027ae  33c0                 XOR EAX,EAX
004027b0  b940000000           MOV ECX,0x40
004027b5  f3ab                 STOSD.REP ES:EDI
004027b7  aa                   STOSB ES:EDI
004027b8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004027bc  8d1449               LEA EDX,[ECX + ECX*0x2]
004027bf  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
004027c6  8d0c07               LEA ECX,[EDI + EAX*0x1]
004027c9  8d34cd98534000       LEA ESI,[ECX*0x8 + 0x405398]
004027d0  803e00               CMP byte ptr [ESI],0x0
004027d3  7431                 JZ 0x00402806
004027d5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
004027d8  84c9                 TEST CL,CL
004027da  742a                 JZ 0x00402806
004027dc  33d2                 XOR EDX,EDX
004027de  33db                 XOR EBX,EBX
004027e0  8a16                 MOV DL,byte ptr [ESI]
004027e2  8ad9                 MOV BL,CL
004027e4  3bda                 CMP EBX,EDX
004027e6  7216                 JC 0x004027fe
004027e8  8a8880534000         MOV CL,byte ptr [EAX + 0x405380]
004027ee  088a61524000         OR byte ptr [EDX + 0x405261],CL
004027f4  42                   INC EDX
004027f5  33db                 XOR EBX,EBX
004027f7  8a5e01               MOV BL,byte ptr [ESI + 0x1]
004027fa  3bda                 CMP EBX,EDX
004027fc  73f0                 JNC 0x004027ee
004027fe  83c602               ADD ESI,0x2
00402801  803e00               CMP byte ptr [ESI],0x0
00402804  75cf                 JNZ 0x004027d5
00402806  40                   INC EAX
00402807  83f804               CMP EAX,0x4
0040280a  72ba                 JC 0x004027c6
0040280c  55                   PUSH EBP
0040280d  892d64534000         MOV dword ptr [0x00405364],EBP
00402813  e808010000           CALL 0x00402920
00402818  83c404               ADD ESP,0x4
0040281b  ba70534000           MOV EDX,0x405370
00402820  a368534000           MOV [0x00405368],EAX
00402825  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00402829  c1e004               SHL EAX,0x4
0040282c  8b9c4090534000       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x405390]
00402833  6a19                 PUSH 0x19
00402835  8d8c408c534000       LEA ECX,[EAX + EAX*0x2 + 0x40538c]
0040283c  8b01                 MOV EAX,dword ptr [ECX]
0040283e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
00402841  8902                 MOV dword ptr [EDX],EAX
00402843  895a04               MOV dword ptr [EDX + 0x4],EBX
00402846  894a08               MOV dword ptr [EDX + 0x8],ECX
00402849  e812080000           CALL 0x00403060
0040284e  83c404               ADD ESP,0x4
00402851  33c0                 XOR EAX,EAX
00402853  5d                   POP EBP
00402854  5f                   POP EDI
00402855  5e                   POP ESI
00402856  5b                   POP EBX
00402857  83c418               ADD ESP,0x18
0040285a  c3                   RET
0040285b  33c0                 XOR EAX,EAX
0040285d  a364534000           MOV [0x00405364],EAX
00402862  b970534000           MOV ECX,0x405370
00402867  6a19                 PUSH 0x19
00402869  a368534000           MOV [0x00405368],EAX
0040286e  33c0                 XOR EAX,EAX
00402870  8901                 MOV dword ptr [ECX],EAX
00402872  894104               MOV dword ptr [ECX + 0x4],EAX
00402875  894108               MOV dword ptr [ECX + 0x8],EAX
00402878  e8e3070000           CALL 0x00403060
0040287d  83c404               ADD ESP,0x4
00402880  33c0                 XOR EAX,EAX
00402882  5d                   POP EBP
00402883  5f                   POP EDI
00402884  5e                   POP ESI
00402885  5b                   POP EBX
00402886  83c418               ADD ESP,0x18
00402889  c3                   RET
0040288a  833d7c53400000       CMP dword ptr [0x0040537c],0x0
00402891  7419                 JZ 0x004028ac
00402893  e8e8000000           CALL 0x00402980
00402898  6a19                 PUSH 0x19
0040289a  e8c1070000           CALL 0x00403060
0040289f  83c404               ADD ESP,0x4
004028a2  33c0                 XOR EAX,EAX
004028a4  5d                   POP EBP
004028a5  5f                   POP EDI
004028a6  5e                   POP ESI
004028a7  5b                   POP EBX
004028a8  83c418               ADD ESP,0x18
004028ab  c3                   RET
004028ac  6a19                 PUSH 0x19
004028ae  e8ad070000           CALL 0x00403060
004028b3  83c404               ADD ESP,0x4
004028b6  b8ffffffff           MOV EAX,0xffffffff
004028bb  5d                   POP EBP
004028bc  5f                   POP EDI
004028bd  5e                   POP ESI
004028be  5b                   POP EBX
004028bf  83c418               ADD ESP,0x18
004028c2  c3                   RET
compiler_data_004028c3:
004028c3  db[13] 

; ==== FUNCTION getSystemCP entry=004028d0 sig=int __cdecl getSystemCP(int param_1)
004028d0  c7057c53400000000000 MOV dword ptr [0x0040537c],0x0
004028da  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004028de  83f8fe               CMP EAX,-0x2
004028e1  7510                 JNZ 0x004028f3
004028e3  c7057c53400001000000 MOV dword ptr [0x0040537c],0x1
004028ed  ff2518824000         JMP dword ptr [0x00408218]
004028f3  83f8fd               CMP EAX,-0x3
004028f6  7510                 JNZ 0x00402908
004028f8  c7057c53400001000000 MOV dword ptr [0x0040537c],0x1
00402902  ff2514824000         JMP dword ptr [0x00408214]
00402908  83f8fc               CMP EAX,-0x4
0040290b  750f                 JNZ 0x0040291c
0040290d  c7057c53400001000000 MOV dword ptr [0x0040537c],0x1
00402917  a1e05a4000           MOV EAX,[0x00405ae0]
0040291c  c3                   RET
compiler_data_0040291d:
0040291d  db[3] 

; ==== FUNCTION _CPtoLCID entry=00402920 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
00402920  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402924  2da4030000           SUB EAX,0x3a4
00402929  83f812               CMP EAX,0x12
0040292c  770f                 JA 0x0040293d
0040292e  33c9                 XOR ECX,ECX
00402930  8a886c294000         MOV CL,byte ptr [EAX + 0x40296c]
switchD_00402936::switchD:
00402936  ff248d58294000       JMP dword ptr [ECX*0x4 + 0x402958]
switchD_00402936::caseD_3a5:
0040293d  33c0                 XOR EAX,EAX
0040293f  c3                   RET
switchD_00402936::caseD_3a4:
00402940  b811040000           MOV EAX,0x411
00402945  c3                   RET
switchD_00402936::caseD_3a8:
00402946  b804080000           MOV EAX,0x804
0040294b  c3                   RET
switchD_00402936::caseD_3b5:
0040294c  b812040000           MOV EAX,0x412
00402951  c3                   RET
switchD_00402936::caseD_3b6:
00402952  b804040000           MOV EAX,0x404
00402957  c3                   RET
compiler_data_00402958:
00402958  addr[5] 
compiler_data_0040296c:
0040296c  db[19] 
compiler_data_0040297f:
0040297f  db[1] 

; ==== FUNCTION setSBCS entry=00402980 sig=undefined __cdecl setSBCS(void)
00402980  57                   PUSH EDI
00402981  33c0                 XOR EAX,EAX
00402983  bf60524000           MOV EDI,0x405260
00402988  b940000000           MOV ECX,0x40
0040298d  f3ab                 STOSD.REP ES:EDI
0040298f  aa                   STOSB ES:EDI
00402990  a370534000           MOV [0x00405370],EAX
00402995  b970534000           MOV ECX,0x405370
0040299a  5f                   POP EDI
0040299b  a364534000           MOV [0x00405364],EAX
004029a0  a368534000           MOV [0x00405368],EAX
004029a5  894104               MOV dword ptr [ECX + 0x4],EAX
004029a8  894108               MOV dword ptr [ECX + 0x8],EAX
004029ab  c3                   RET
compiler_data_004029ac:
004029ac  db[4] 

; ==== FUNCTION FUN_004029b0 entry=004029b0 sig=undefined __stdcall FUN_004029b0(void)
004029b0  6afd                 PUSH -0x3
004029b2  e8e9fcffff           CALL 0x004026a0
004029b7  83c404               ADD ESP,0x4
004029ba  c3                   RET
compiler_data_004029bb:
004029bb  db[5] 

; ==== FUNCTION FUN_004029c0 entry=004029c0 sig=undefined __stdcall FUN_004029c0(void)
004029c0  83ec44               SUB ESP,0x44
004029c3  53                   PUSH EBX
004029c4  56                   PUSH ESI
004029c5  57                   PUSH EDI
004029c6  55                   PUSH EBP
004029c7  6880040000           PUSH 0x480
004029cc  e8af070000           CALL 0x00403180
004029d1  83c404               ADD ESP,0x4
004029d4  8bf0                 MOV ESI,EAX
004029d6  85f6                 TEST ESI,ESI
004029d8  750a                 JNZ 0x004029e4
004029da  6a1b                 PUSH 0x1b
004029dc  e87ff3ffff           CALL 0x00401d60
004029e1  83c404               ADD ESP,0x4
004029e4  8d8680040000         LEA EAX,[ESI + 0x480]
004029ea  8935a0714000         MOV dword ptr [0x004071a0],ESI
004029f0  c7059471400020000000 MOV dword ptr [0x00407194],0x20
004029fa  3bc6                 CMP EAX,ESI
004029fc  7628                 JBE 0x00402a26
004029fe  33c9                 XOR ECX,ECX
00402a00  ba0a000000           MOV EDX,0xa
00402a05  884e04               MOV byte ptr [ESI + 0x4],CL
00402a08  83c624               ADD ESI,0x24
00402a0b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
00402a12  8856e1               MOV byte ptr [ESI + -0x1f],DL
00402a15  894ee4               MOV dword ptr [ESI + -0x1c],ECX
00402a18  a1a0714000           MOV EAX,[0x004071a0]
00402a1d  0580040000           ADD EAX,0x480
00402a22  3bc6                 CMP EAX,ESI
00402a24  77df                 JA 0x00402a05
00402a26  8d442410             LEA EAX,[ESP + 0x10]
00402a2a  50                   PUSH EAX
00402a2b  ff15e0814000         CALL dword ptr [0x004081e0]
00402a31  66837c244200         CMP word ptr [ESP + 0x42],0x0
00402a37  0f84d5000000         JZ 0x00402b12
00402a3d  837c244400           CMP dword ptr [ESP + 0x44],0x0
00402a42  0f84ca000000         JZ 0x00402b12
00402a48  8b442444             MOV EAX,dword ptr [ESP + 0x44]
00402a4c  8b28                 MOV EBP,dword ptr [EAX]
00402a4e  8d7804               LEA EDI,[EAX + 0x4]
00402a51  81fd00080000         CMP EBP,0x800
00402a57  8d5c3d00             LEA EBX,[EBP + EDI*0x1]
00402a5b  7c05                 JL 0x00402a62
00402a5d  bd00080000           MOV EBP,0x800
00402a62  392d94714000         CMP dword ptr [0x00407194],EBP
00402a68  7d5e                 JGE 0x00402ac8
00402a6a  bea4714000           MOV ESI,0x4071a4
00402a6f  6880040000           PUSH 0x480
00402a74  e807070000           CALL 0x00403180
00402a79  83c404               ADD ESP,0x4
00402a7c  85c0                 TEST EAX,EAX
00402a7e  7442                 JZ 0x00402ac2
00402a80  8d8880040000         LEA ECX,[EAX + 0x480]
00402a86  8906                 MOV dword ptr [ESI],EAX
00402a88  83059471400020       ADD dword ptr [0x00407194],0x20
00402a8f  3bc8                 CMP ECX,EAX
00402a91  7622                 JBE 0x00402ab5
00402a93  33c9                 XOR ECX,ECX
00402a95  884804               MOV byte ptr [EAX + 0x4],CL
00402a98  83c024               ADD EAX,0x24
00402a9b  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
00402aa2  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
00402aa6  8948e4               MOV dword ptr [EAX + -0x1c],ECX
00402aa9  8b16                 MOV EDX,dword ptr [ESI]
00402aab  81c280040000         ADD EDX,0x480
00402ab1  3bd0                 CMP EDX,EAX
00402ab3  77e0                 JA 0x00402a95
00402ab5  83c604               ADD ESI,0x4
00402ab8  392d94714000         CMP dword ptr [0x00407194],EBP
00402abe  7caf                 JL 0x00402a6f
00402ac0  eb06                 JMP 0x00402ac8
00402ac2  8b2d94714000         MOV EBP,dword ptr [0x00407194]
00402ac8  33f6                 XOR ESI,ESI
00402aca  85ed                 TEST EBP,EBP
00402acc  7e44                 JLE 0x00402b12
00402ace  8b03                 MOV EAX,dword ptr [EBX]
00402ad0  83f8ff               CMP EAX,-0x1
00402ad3  7434                 JZ 0x00402b09
00402ad5  f60701               TEST byte ptr [EDI],0x1
00402ad8  742f                 JZ 0x00402b09
00402ada  50                   PUSH EAX
00402adb  ff1520824000         CALL dword ptr [0x00408220]
00402ae1  85c0                 TEST EAX,EAX
00402ae3  7424                 JZ 0x00402b09
00402ae5  8bc6                 MOV EAX,ESI
00402ae7  8bce                 MOV ECX,ESI
00402ae9  83e0e7               AND EAX,0xffffffe7
00402aec  83e11f               AND ECX,0x1f
00402aef  c1f803               SAR EAX,0x3
00402af2  c1e102               SHL ECX,0x2
00402af5  8b90a0714000         MOV EDX,dword ptr [EAX + 0x4071a0]
00402afb  8b03                 MOV EAX,dword ptr [EBX]
00402afd  8d0cc9               LEA ECX,[ECX + ECX*0x8]
00402b00  03ca                 ADD ECX,EDX
00402b02  8901                 MOV dword ptr [ECX],EAX
00402b04  8a17                 MOV DL,byte ptr [EDI]
00402b06  885104               MOV byte ptr [ECX + 0x4],DL
00402b09  46                   INC ESI
00402b0a  47                   INC EDI
00402b0b  83c304               ADD EBX,0x4
00402b0e  3bf5                 CMP ESI,EBP
00402b10  7cbc                 JL 0x00402ace
00402b12  33f6                 XOR ESI,ESI
00402b14  33ff                 XOR EDI,EDI
00402b16  8b1da0714000         MOV EBX,dword ptr [0x004071a0]
00402b1c  03de                 ADD EBX,ESI
00402b1e  833bff               CMP dword ptr [EBX],-0x1
00402b21  7557                 JNZ 0x00402b7a
00402b23  b8f6ffffff           MOV EAX,0xfffffff6
00402b28  85f6                 TEST ESI,ESI
00402b2a  c6430481             MOV byte ptr [EBX + 0x4],0x81
00402b2e  740e                 JZ 0x00402b3e
00402b30  8d47ff               LEA EAX,[EDI + -0x1]
00402b33  83f801               CMP EAX,0x1
00402b36  b8f5ffffff           MOV EAX,0xfffffff5
00402b3b  83d0ff               ADC EAX,-0x1
00402b3e  50                   PUSH EAX
00402b3f  ff1524824000         CALL dword ptr [0x00408224]
00402b45  83f8ff               CMP EAX,-0x1
00402b48  8be8                 MOV EBP,EAX
00402b4a  7428                 JZ 0x00402b74
00402b4c  55                   PUSH EBP
00402b4d  ff1520824000         CALL dword ptr [0x00408220]
00402b53  85c0                 TEST EAX,EAX
00402b55  741d                 JZ 0x00402b74
00402b57  25ff000000           AND EAX,0xff
00402b5c  892b                 MOV dword ptr [EBX],EBP
00402b5e  83f802               CMP EAX,0x2
00402b61  7506                 JNZ 0x00402b69
00402b63  804b0440             OR byte ptr [EBX + 0x4],0x40
00402b67  eb15                 JMP 0x00402b7e
00402b69  83f803               CMP EAX,0x3
00402b6c  7510                 JNZ 0x00402b7e
00402b6e  804b0408             OR byte ptr [EBX + 0x4],0x8
00402b72  eb0a                 JMP 0x00402b7e
00402b74  804b0440             OR byte ptr [EBX + 0x4],0x40
00402b78  eb04                 JMP 0x00402b7e
00402b7a  804b0480             OR byte ptr [EBX + 0x4],0x80
00402b7e  83c624               ADD ESI,0x24
00402b81  47                   INC EDI
00402b82  83fe6c               CMP ESI,0x6c
00402b85  7c8f                 JL 0x00402b16
00402b87  a194714000           MOV EAX,[0x00407194]
00402b8c  50                   PUSH EAX
00402b8d  ff151c824000         CALL dword ptr [0x0040821c]
00402b93  5d                   POP EBP
00402b94  5f                   POP EDI
00402b95  5e                   POP ESI
00402b96  5b                   POP EBX
00402b97  83c444               ADD ESP,0x44
00402b9a  c3                   RET
compiler_data_00402b9b:
00402b9b  db[5] 

; ==== FUNCTION __mtinit entry=00402ba0 sig=int __cdecl __mtinit(void)
00402ba0  56                   PUSH ESI
00402ba1  e81a040000           CALL 0x00402fc0
00402ba6  ff1530824000         CALL dword ptr [0x00408230]
00402bac  a39c544000           MOV [0x0040549c],EAX
00402bb1  83f8ff               CMP EAX,-0x1
00402bb4  7504                 JNZ 0x00402bba
00402bb6  33c0                 XOR EAX,EAX
00402bb8  5e                   POP ESI
00402bb9  c3                   RET
00402bba  6a74                 PUSH 0x74
00402bbc  6a01                 PUSH 0x1
00402bbe  e83d060000           CALL 0x00403200
00402bc3  83c408               ADD ESP,0x8
00402bc6  8bf0                 MOV ESI,EAX
00402bc8  85f6                 TEST ESI,ESI
00402bca  7430                 JZ 0x00402bfc
00402bcc  56                   PUSH ESI
00402bcd  a19c544000           MOV EAX,[0x0040549c]
00402bd2  50                   PUSH EAX
00402bd3  ff152c824000         CALL dword ptr [0x0040822c]
00402bd9  85c0                 TEST EAX,EAX
00402bdb  741f                 JZ 0x00402bfc
00402bdd  56                   PUSH ESI
00402bde  e81d000000           CALL 0x00402c00
00402be3  83c404               ADD ESP,0x4
00402be6  ff150c824000         CALL dword ptr [0x0040820c]
00402bec  8906                 MOV dword ptr [ESI],EAX
00402bee  b801000000           MOV EAX,0x1
00402bf3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
00402bfa  5e                   POP ESI
00402bfb  c3                   RET
00402bfc  33c0                 XOR EAX,EAX
00402bfe  5e                   POP ESI
00402bff  c3                   RET

; ==== FUNCTION __initptd entry=00402c00 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
00402c00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c04  c74050d0514000       MOV dword ptr [EAX + 0x50],0x4051d0
00402c0b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
00402c12  c3                   RET
compiler_data_00402c13:
00402c13  db[13] 

; ==== FUNCTION __getptd entry=00402c20 sig=_ptiddata __cdecl __getptd(void)
00402c20  56                   PUSH ESI
00402c21  57                   PUSH EDI
00402c22  ff153c824000         CALL dword ptr [0x0040823c]
00402c28  8bf0                 MOV ESI,EAX
00402c2a  a19c544000           MOV EAX,[0x0040549c]
00402c2f  50                   PUSH EAX
00402c30  ff1538824000         CALL dword ptr [0x00408238]
00402c36  8bf8                 MOV EDI,EAX
00402c38  85ff                 TEST EDI,EDI
00402c3a  7547                 JNZ 0x00402c83
00402c3c  6a74                 PUSH 0x74
00402c3e  6a01                 PUSH 0x1
00402c40  e8bb050000           CALL 0x00403200
00402c45  83c408               ADD ESP,0x8
00402c48  8bf8                 MOV EDI,EAX
00402c4a  85ff                 TEST EDI,EDI
00402c4c  742b                 JZ 0x00402c79
00402c4e  57                   PUSH EDI
00402c4f  a19c544000           MOV EAX,[0x0040549c]
00402c54  50                   PUSH EAX
00402c55  ff152c824000         CALL dword ptr [0x0040822c]
00402c5b  85c0                 TEST EAX,EAX
00402c5d  741a                 JZ 0x00402c79
00402c5f  57                   PUSH EDI
00402c60  e89bffffff           CALL 0x00402c00
00402c65  83c404               ADD ESP,0x4
00402c68  ff150c824000         CALL dword ptr [0x0040820c]
00402c6e  8907                 MOV dword ptr [EDI],EAX
00402c70  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
00402c77  eb0a                 JMP 0x00402c83
00402c79  6a10                 PUSH 0x10
00402c7b  e8e0f0ffff           CALL 0x00401d60
00402c80  83c404               ADD ESP,0x4
00402c83  56                   PUSH ESI
00402c84  ff1534824000         CALL dword ptr [0x00408234]
00402c8a  8bc7                 MOV EAX,EDI
00402c8c  5f                   POP EDI
00402c8d  5e                   POP ESI
00402c8e  c3                   RET
compiler_data_00402c8f:
00402c8f  db[1] 

; ==== FUNCTION FUN_00402c90 entry=00402c90 sig=undefined __stdcall FUN_00402c90(void)
00402c90  6a00                 PUSH 0x0
00402c92  6800100000           PUSH 0x1000
00402c97  6a00                 PUSH 0x0
00402c99  ff15bc814000         CALL dword ptr [0x004081bc]
00402c9f  a390714000           MOV [0x00407190],EAX
00402ca4  c3                   RET
compiler_data_00402ca5:
00402ca5  db[11] 

; ==== FUNCTION FUN_00402cb0 entry=00402cb0 sig=undefined4 __cdecl FUN_00402cb0(int param_1, PVOID param_2, undefined4 param_3)
00402cb0  55                   PUSH EBP
00402cb1  8bec                 MOV EBP,ESP
00402cb3  83ec08               SUB ESP,0x8
00402cb6  53                   PUSH EBX
00402cb7  56                   PUSH ESI
00402cb8  57                   PUSH EDI
00402cb9  55                   PUSH EBP
00402cba  fc                   CLD
00402cbb  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00402cbe  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402cc1  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402cc8  0f8582000000         JNZ 0x00402d50
00402cce  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402cd1  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402cd4  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402cd7  8d45f8               LEA EAX,[EBP + -0x8]
00402cda  8943fc               MOV dword ptr [EBX + -0x4],EAX
00402cdd  8b730c               MOV ESI,dword ptr [EBX + 0xc]
00402ce0  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402ce3  83feff               CMP ESI,-0x1
00402ce6  7461                 JZ 0x00402d49
00402ce8  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402ceb  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
00402cf0  7445                 JZ 0x00402d37
00402cf2  56                   PUSH ESI
00402cf3  55                   PUSH EBP
00402cf4  8d6b10               LEA EBP,[EBX + 0x10]
00402cf7  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
00402cfb  5d                   POP EBP
00402cfc  5e                   POP ESI
00402cfd  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
00402d00  0bc0                 OR EAX,EAX
00402d02  7433                 JZ 0x00402d37
00402d04  783c                 JS 0x00402d42
00402d06  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402d09  53                   PUSH EBX
00402d0a  e8c1f1ffff           CALL 0x00401ed0
00402d0f  83c404               ADD ESP,0x4
00402d12  8d6b10               LEA EBP,[EBX + 0x10]
00402d15  56                   PUSH ESI
00402d16  53                   PUSH EBX
00402d17  e8f6f1ffff           CALL 0x00401f12
00402d1c  83c408               ADD ESP,0x8
00402d1f  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402d22  6a01                 PUSH 0x1
00402d24  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
00402d28  e879f2ffff           CALL 0x00401fa6
00402d2d  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
00402d30  89430c               MOV dword ptr [EBX + 0xc],EAX
00402d33  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
00402d37  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
00402d3a  8d0c76               LEA ECX,[ESI + ESI*0x2]
00402d3d  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
00402d40  eba1                 JMP 0x00402ce3
00402d42  b800000000           MOV EAX,0x0
00402d47  eb1c                 JMP 0x00402d65
00402d49  b801000000           MOV EAX,0x1
00402d4e  eb15                 JMP 0x00402d65
00402d50  55                   PUSH EBP
00402d51  8d6b10               LEA EBP,[EBX + 0x10]
00402d54  6aff                 PUSH -0x1
00402d56  53                   PUSH EBX
00402d57  e8b6f1ffff           CALL 0x00401f12
00402d5c  83c408               ADD ESP,0x8
00402d5f  5d                   POP EBP
00402d60  b801000000           MOV EAX,0x1
00402d65  5d                   POP EBP
00402d66  5f                   POP EDI
00402d67  5e                   POP ESI
00402d68  5b                   POP EBX
00402d69  8be5                 MOV ESP,EBP
00402d6b  5d                   POP EBP
00402d6c  c3                   RET

; ==== FUNCTION FUN_00402d6d entry=00402d6d sig=undefined __stdcall FUN_00402d6d(int param_1)
00402d6d  55                   PUSH EBP
00402d6e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402d72  8b29                 MOV EBP,dword ptr [ECX]
00402d74  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00402d77  50                   PUSH EAX
00402d78  8b4118               MOV EAX,dword ptr [ECX + 0x18]
00402d7b  50                   PUSH EAX
00402d7c  e891f1ffff           CALL 0x00401f12
00402d81  83c408               ADD ESP,0x8
00402d84  5d                   POP EBP
00402d85  c20400               RET 0x4
compiler_data_00402d88:
00402d88  db[8] 

; ==== FUNCTION __FF_MSGBANNER entry=00402d90 sig=void __cdecl __FF_MSGBANNER(void)
00402d90  a174514000           MOV EAX,[0x00405174]
00402d95  83f801               CMP EAX,0x1
00402d98  740d                 JZ 0x00402da7
00402d9a  85c0                 TEST EAX,EAX
00402d9c  752e                 JNZ 0x00402dcc
00402d9e  833d7851400001       CMP dword ptr [0x00405178],0x1
00402da5  7525                 JNZ 0x00402dcc
00402da7  68fc000000           PUSH 0xfc
00402dac  e81f000000           CALL 0x00402dd0
00402db1  83c404               ADD ESP,0x4
00402db4  a190574000           MOV EAX,[0x00405790]
00402db9  85c0                 TEST EAX,EAX
00402dbb  7402                 JZ 0x00402dbf
00402dbd  ffd0                 CALL EAX
00402dbf  68ff000000           PUSH 0xff
00402dc4  e807000000           CALL 0x00402dd0
00402dc9  83c404               ADD ESP,0x4
00402dcc  c3                   RET
compiler_data_00402dcd:
00402dcd  db[3] 

; ==== FUNCTION FUN_00402dd0 entry=00402dd0 sig=undefined __cdecl FUN_00402dd0(int param_1)
00402dd0  81eca8010000         SUB ESP,0x1a8
00402dd6  33c0                 XOR EAX,EAX
00402dd8  b908574000           MOV ECX,0x405708
00402ddd  53                   PUSH EBX
00402dde  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
00402de5  56                   PUSH ESI
00402de6  57                   PUSH EDI
00402de7  55                   PUSH EBP
00402de8  3911                 CMP dword ptr [ECX],EDX
00402dea  740c                 JZ 0x00402df8
00402dec  83c108               ADD ECX,0x8
00402def  40                   INC EAX
00402df0  81f990574000         CMP ECX,0x405790
00402df6  72f0                 JC 0x00402de8
00402df8  3914c508574000       CMP dword ptr [EAX*0x8 + 0x405708],EDX
00402dff  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
00402e06  0f85a7010000         JNZ 0x00402fb3
00402e0c  833d7451400001       CMP dword ptr [0x00405174],0x1
00402e13  0f845f010000         JZ 0x00402f78
00402e19  833d7451400000       CMP dword ptr [0x00405174],0x0
00402e20  750d                 JNZ 0x00402e2f
00402e22  833d7851400001       CMP dword ptr [0x00405178],0x1
00402e29  0f8449010000         JZ 0x00402f78
00402e2f  81fafc000000         CMP EDX,0xfc
00402e35  0f8478010000         JZ 0x00402fb3
00402e3b  8d8424b4000000       LEA EAX,[ESP + 0xb4]
00402e42  6804010000           PUSH 0x104
00402e47  50                   PUSH EAX
00402e48  8b2df8814000         MOV EBP,dword ptr [0x004081f8]
00402e4e  6a00                 PUSH 0x0
00402e50  ffd5                 CALL EBP
00402e52  85c0                 TEST EAX,EAX
00402e54  7516                 JNZ 0x00402e6c
00402e56  bee0574000           MOV ESI,0x4057e0
00402e5b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00402e62  b905000000           MOV ECX,0x5
00402e67  f3a5                 MOVSD.REP ES:EDI,ESI
00402e69  66a5                 MOVSW ES:EDI,ESI
00402e6b  a4                   MOVSB ES:EDI,ESI
00402e6c  8dac24b4000000       LEA EBP,[ESP + 0xb4]
00402e73  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00402e7a  b9ffffffff           MOV ECX,0xffffffff
00402e7f  2bc0                 SUB EAX,EAX
00402e81  f2ae                 SCASB.REPNE ES:EDI
00402e83  f7d1                 NOT ECX
00402e85  83f93c               CMP ECX,0x3c
00402e88  7626                 JBE 0x00402eb0
00402e8a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
00402e91  b9ffffffff           MOV ECX,0xffffffff
00402e96  2bc0                 SUB EAX,EAX
00402e98  6a03                 PUSH 0x3
00402e9a  f2ae                 SCASB.REPNE ES:EDI
00402e9c  f7d1                 NOT ECX
00402e9e  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
00402ea2  68dc574000           PUSH 0x4057dc
00402ea7  55                   PUSH EBP
00402ea8  e853040000           CALL 0x00403300
00402ead  83c40c               ADD ESP,0xc
00402eb0  bec0574000           MOV ESI,0x4057c0
00402eb5  8d7c2414             LEA EDI,[ESP + 0x14]
00402eb9  b906000000           MOV ECX,0x6
00402ebe  f3a5                 MOVSD.REP ES:EDI,ESI
00402ec0  66a5                 MOVSW ES:EDI,ESI
00402ec2  8bfd                 MOV EDI,EBP
00402ec4  b9ffffffff           MOV ECX,0xffffffff
00402ec9  2bc0                 SUB EAX,EAX
00402ecb  f2ae                 SCASB.REPNE ES:EDI
00402ecd  f7d1                 NOT ECX
00402ecf  2bf9                 SUB EDI,ECX
00402ed1  8bd1                 MOV EDX,ECX
00402ed3  8bf7                 MOV ESI,EDI
00402ed5  b9ffffffff           MOV ECX,0xffffffff
00402eda  8d7c2414             LEA EDI,[ESP + 0x14]
00402ede  2bc0                 SUB EAX,EAX
00402ee0  f2ae                 SCASB.REPNE ES:EDI
00402ee2  4f                   DEC EDI
00402ee3  8bca                 MOV ECX,EDX
00402ee5  c1e902               SHR ECX,0x2
00402ee8  f3a5                 MOVSD.REP ES:EDI,ESI
00402eea  8bca                 MOV ECX,EDX
00402eec  83e103               AND ECX,0x3
00402eef  f3a4                 MOVSB.REP ES:EDI,ESI
00402ef1  bfbc574000           MOV EDI,0x4057bc
00402ef6  b9ffffffff           MOV ECX,0xffffffff
00402efb  2bc0                 SUB EAX,EAX
00402efd  f2ae                 SCASB.REPNE ES:EDI
00402eff  f7d1                 NOT ECX
00402f01  2bf9                 SUB EDI,ECX
00402f03  8bd1                 MOV EDX,ECX
00402f05  8bf7                 MOV ESI,EDI
00402f07  b9ffffffff           MOV ECX,0xffffffff
00402f0c  8d7c2414             LEA EDI,[ESP + 0x14]
00402f10  2bc0                 SUB EAX,EAX
00402f12  f2ae                 SCASB.REPNE ES:EDI
00402f14  4f                   DEC EDI
00402f15  8bca                 MOV ECX,EDX
00402f17  c1e902               SHR ECX,0x2
00402f1a  f3a5                 MOVSD.REP ES:EDI,ESI
00402f1c  8bca                 MOV ECX,EDX
00402f1e  83e103               AND ECX,0x3
00402f21  f3a4                 MOVSB.REP ES:EDI,ESI
00402f23  8bbb0c574000         MOV EDI,dword ptr [EBX + 0x40570c]
00402f29  b9ffffffff           MOV ECX,0xffffffff
00402f2e  2bc0                 SUB EAX,EAX
00402f30  f2ae                 SCASB.REPNE ES:EDI
00402f32  f7d1                 NOT ECX
00402f34  2bf9                 SUB EDI,ECX
00402f36  8bf7                 MOV ESI,EDI
00402f38  8bd1                 MOV EDX,ECX
00402f3a  8d7c2414             LEA EDI,[ESP + 0x14]
00402f3e  b9ffffffff           MOV ECX,0xffffffff
00402f43  2bc0                 SUB EAX,EAX
00402f45  f2ae                 SCASB.REPNE ES:EDI
00402f47  4f                   DEC EDI
00402f48  8bca                 MOV ECX,EDX
00402f4a  c1e902               SHR ECX,0x2
00402f4d  f3a5                 MOVSD.REP ES:EDI,ESI
00402f4f  8bca                 MOV ECX,EDX
00402f51  6810200100           PUSH 0x12010
00402f56  83e103               AND ECX,0x3
00402f59  6894574000           PUSH 0x405794
00402f5e  f3a4                 MOVSB.REP ES:EDI,ESI
00402f60  8d44241c             LEA EAX,[ESP + 0x1c]
00402f64  50                   PUSH EAX
00402f65  e8f6020000           CALL 0x00403260
00402f6a  83c40c               ADD ESP,0xc
00402f6d  5d                   POP EBP
00402f6e  5f                   POP EDI
00402f6f  5e                   POP ESI
00402f70  5b                   POP EBX
00402f71  81c4a8010000         ADD ESP,0x1a8
00402f77  c3                   RET
00402f78  a1a0714000           MOV EAX,[0x004071a0]
00402f7d  8b7048               MOV ESI,dword ptr [EAX + 0x48]
00402f80  83feff               CMP ESI,-0x1
00402f83  750a                 JNZ 0x00402f8f
00402f85  6af4                 PUSH -0xc
00402f87  ff1524824000         CALL dword ptr [0x00408224]
00402f8d  8bf0                 MOV ESI,EAX
00402f8f  8b930c574000         MOV EDX,dword ptr [EBX + 0x40570c]
00402f95  6a00                 PUSH 0x0
00402f97  8d442414             LEA EAX,[ESP + 0x14]
00402f9b  8bfa                 MOV EDI,EDX
00402f9d  50                   PUSH EAX
00402f9e  b9ffffffff           MOV ECX,0xffffffff
00402fa3  2bc0                 SUB EAX,EAX
00402fa5  f2ae                 SCASB.REPNE ES:EDI
00402fa7  f7d1                 NOT ECX
00402fa9  49                   DEC ECX
00402faa  51                   PUSH ECX
00402fab  52                   PUSH EDX
00402fac  56                   PUSH ESI
00402fad  ff1508824000         CALL dword ptr [0x00408208]
00402fb3  5d                   POP EBP
00402fb4  5f                   POP EDI
00402fb5  5e                   POP ESI
00402fb6  5b                   POP EBX
00402fb7  81c4a8010000         ADD ESP,0x1a8
00402fbd  c3                   RET
compiler_data_00402fbe:
00402fbe  db[2] 

; ==== FUNCTION __mtinitlocks entry=00402fc0 sig=int __cdecl __mtinitlocks(void)
00402fc0  56                   PUSH ESI
00402fc1  a13c584000           MOV EAX,[0x0040583c]
00402fc6  50                   PUSH EAX
00402fc7  8b3598814000         MOV ESI,dword ptr [0x00408198]
00402fcd  ffd6                 CALL ESI
00402fcf  8b0d2c584000         MOV ECX,dword ptr [0x0040582c]
00402fd5  51                   PUSH ECX
00402fd6  ffd6                 CALL ESI
00402fd8  a11c584000           MOV EAX,[0x0040581c]
00402fdd  50                   PUSH EAX
00402fde  ffd6                 CALL ESI
00402fe0  a1fc574000           MOV EAX,[0x004057fc]
00402fe5  50                   PUSH EAX
00402fe6  ffd6                 CALL ESI
00402fe8  5e                   POP ESI
00402fe9  c3                   RET
compiler_data_00402fea:
00402fea  db[6] 

; ==== FUNCTION __lock entry=00402ff0 sig=void __cdecl __lock(int _File)
00402ff0  55                   PUSH EBP
00402ff1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402ff5  8bec                 MOV EBP,ESP
00402ff7  56                   PUSH ESI
00402ff8  57                   PUSH EDI
00402ff9  8d3c85f8574000       LEA EDI,[EAX*0x4 + 0x4057f8]
00403000  833f00               CMP dword ptr [EDI],0x0
00403003  7546                 JNZ 0x0040304b
00403005  6a18                 PUSH 0x18
00403007  e874010000           CALL 0x00403180
0040300c  83c404               ADD ESP,0x4
0040300f  8bf0                 MOV ESI,EAX
00403011  85f6                 TEST ESI,ESI
00403013  750a                 JNZ 0x0040301f
00403015  6a11                 PUSH 0x11
00403017  e844edffff           CALL 0x00401d60
0040301c  83c404               ADD ESP,0x4
0040301f  6a11                 PUSH 0x11
00403021  e8caffffff           CALL 0x00402ff0
00403026  83c404               ADD ESP,0x4
00403029  833f00               CMP dword ptr [EDI],0x0
0040302c  56                   PUSH ESI
0040302d  750a                 JNZ 0x00403039
0040302f  ff1598814000         CALL dword ptr [0x00408198]
00403035  8937                 MOV dword ptr [EDI],ESI
00403037  eb08                 JMP 0x00403041
00403039  e822010000           CALL 0x00403160
0040303e  83c404               ADD ESP,0x4
00403041  6a11                 PUSH 0x11
00403043  e818000000           CALL 0x00403060
00403048  83c404               ADD ESP,0x4
0040304b  8b07                 MOV EAX,dword ptr [EDI]
0040304d  50                   PUSH EAX
0040304e  ff15d8814000         CALL dword ptr [0x004081d8]
00403054  5f                   POP EDI
00403055  5e                   POP ESI
00403056  5d                   POP EBP
00403057  c3                   RET
compiler_data_00403058:
00403058  db[8] 

; ==== FUNCTION FUN_00403060 entry=00403060 sig=undefined __cdecl FUN_00403060(int param_1)
00403060  55                   PUSH EBP
00403061  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403065  8bec                 MOV EBP,ESP
00403067  8b0c85f8574000       MOV ECX,dword ptr [EAX*0x4 + 0x4057f8]
0040306e  51                   PUSH ECX
0040306f  ff1560814000         CALL dword ptr [0x00408160]
00403075  5d                   POP EBP
00403076  c3                   RET
compiler_data_00403077:
00403077  db[9] 

; ==== FUNCTION FID_conflict:__lock_file entry=00403080 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
00403080  55                   PUSH EBP
00403081  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403085  8bec                 MOV EBP,ESP
00403087  3d305b4000           CMP EAX,0x405b30
0040308c  721c                 JC 0x004030aa
0040308e  3d905d4000           CMP EAX,0x405d90
00403093  7715                 JA 0x004030aa
00403095  2d305b4000           SUB EAX,0x405b30
0040309a  c1f805               SAR EAX,0x5
0040309d  83c01c               ADD EAX,0x1c
004030a0  50                   PUSH EAX
004030a1  e84affffff           CALL 0x00402ff0
004030a6  8be5                 MOV ESP,EBP
004030a8  5d                   POP EBP
004030a9  c3                   RET
004030aa  83c020               ADD EAX,0x20
004030ad  50                   PUSH EAX
004030ae  ff15d8814000         CALL dword ptr [0x004081d8]
004030b4  5d                   POP EBP
004030b5  c3                   RET
compiler_data_004030b6:
004030b6  db[10] 

; ==== FUNCTION FUN_004030c0 entry=004030c0 sig=undefined __cdecl FUN_004030c0(int param_1, int param_2)
004030c0  55                   PUSH EBP
004030c1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004030c5  8bec                 MOV EBP,ESP
004030c7  83f814               CMP EAX,0x14
004030ca  7d0d                 JGE 0x004030d9
004030cc  83c01c               ADD EAX,0x1c
004030cf  50                   PUSH EAX
004030d0  e81bffffff           CALL 0x00402ff0
004030d5  8be5                 MOV ESP,EBP
004030d7  5d                   POP EBP
004030d8  c3                   RET
004030d9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
004030dc  83c020               ADD EAX,0x20
004030df  50                   PUSH EAX
004030e0  ff15d8814000         CALL dword ptr [0x004081d8]
004030e6  5d                   POP EBP
004030e7  c3                   RET
compiler_data_004030e8:
004030e8  db[8] 

; ==== FUNCTION FID_conflict:__lock_file entry=004030f0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
004030f0  55                   PUSH EBP
004030f1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004030f5  8bec                 MOV EBP,ESP
004030f7  3d305b4000           CMP EAX,0x405b30
004030fc  721c                 JC 0x0040311a
004030fe  3d905d4000           CMP EAX,0x405d90
00403103  7715                 JA 0x0040311a
00403105  2d305b4000           SUB EAX,0x405b30
0040310a  c1f805               SAR EAX,0x5
0040310d  83c01c               ADD EAX,0x1c
00403110  50                   PUSH EAX
00403111  e84affffff           CALL 0x00403060
00403116  8be5                 MOV ESP,EBP
00403118  5d                   POP EBP
00403119  c3                   RET
0040311a  83c020               ADD EAX,0x20
0040311d  50                   PUSH EAX
0040311e  ff1560814000         CALL dword ptr [0x00408160]
00403124  5d                   POP EBP
00403125  c3                   RET
compiler_data_00403126:
00403126  db[10] 

; ==== FUNCTION FUN_00403130 entry=00403130 sig=undefined __cdecl FUN_00403130(int param_1, int param_2)
00403130  55                   PUSH EBP
00403131  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403135  8bec                 MOV EBP,ESP
00403137  83f814               CMP EAX,0x14
0040313a  7d0d                 JGE 0x00403149
0040313c  83c01c               ADD EAX,0x1c
0040313f  50                   PUSH EAX
00403140  e81bffffff           CALL 0x00403060
00403145  8be5                 MOV ESP,EBP
00403147  5d                   POP EBP
00403148  c3                   RET
00403149  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040314c  83c020               ADD EAX,0x20
0040314f  50                   PUSH EAX
00403150  ff1560814000         CALL dword ptr [0x00408160]
00403156  5d                   POP EBP
00403157  c3                   RET
compiler_data_00403158:
00403158  db[8] 

; ==== FUNCTION FUN_00403160 entry=00403160 sig=undefined __cdecl FUN_00403160(LPVOID param_1)
00403160  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403164  85c0                 TEST EAX,EAX
00403166  740f                 JZ 0x00403177
00403168  50                   PUSH EAX
00403169  6a00                 PUSH 0x0
0040316b  a190714000           MOV EAX,[0x00407190]
00403170  50                   PUSH EAX
00403171  ff15b4814000         CALL dword ptr [0x004081b4]
00403177  c3                   RET
compiler_data_00403178:
00403178  db[8] 

; ==== FUNCTION FUN_00403180 entry=00403180 sig=undefined __cdecl FUN_00403180(SIZE_T param_1)
00403180  a1b45d4000           MOV EAX,[0x00405db4]
00403185  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403189  50                   PUSH EAX
0040318a  51                   PUSH ECX
0040318b  e810000000           CALL 0x004031a0
00403190  83c408               ADD ESP,0x8
00403193  c3                   RET
compiler_data_00403194:
00403194  db[12] 

; ==== FUNCTION FUN_004031a0 entry=004031a0 sig=int __cdecl FUN_004031a0(SIZE_T param_1, int param_2)
004031a0  56                   PUSH ESI
004031a1  57                   PUSH EDI
004031a2  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
004031a6  83ffe0               CMP EDI,-0x20
004031a9  7605                 JBE 0x004031b0
004031ab  33c0                 XOR EAX,EAX
004031ad  5f                   POP EDI
004031ae  5e                   POP ESI
004031af  c3                   RET
004031b0  85ff                 TEST EDI,EDI
004031b2  7505                 JNZ 0x004031b9
004031b4  bf01000000           MOV EDI,0x1
004031b9  8b742410             MOV ESI,dword ptr [ESP + 0x10]
004031bd  57                   PUSH EDI
004031be  e81d000000           CALL 0x004031e0
004031c3  83c404               ADD ESP,0x4
004031c6  85c0                 TEST EAX,EAX
004031c8  7513                 JNZ 0x004031dd
004031ca  85f6                 TEST ESI,ESI
004031cc  740f                 JZ 0x004031dd
004031ce  57                   PUSH EDI
004031cf  e84c020000           CALL 0x00403420
004031d4  83c404               ADD ESP,0x4
004031d7  85c0                 TEST EAX,EAX
004031d9  75e2                 JNZ 0x004031bd
004031db  33c0                 XOR EAX,EAX
004031dd  5f                   POP EDI
004031de  5e                   POP ESI
004031df  c3                   RET

; ==== FUNCTION FUN_004031e0 entry=004031e0 sig=undefined __cdecl FUN_004031e0(SIZE_T param_1)
004031e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004031e4  8b0d90714000         MOV ECX,dword ptr [0x00407190]
004031ea  50                   PUSH EAX
004031eb  6a00                 PUSH 0x0
004031ed  51                   PUSH ECX
004031ee  ff15b0814000         CALL dword ptr [0x004081b0]
004031f4  c3                   RET
compiler_data_004031f5:
004031f5  db[11] 

; ==== FUNCTION FUN_00403200 entry=00403200 sig=LPVOID __cdecl FUN_00403200(int param_1, int param_2)
00403200  56                   PUSH ESI
00403201  57                   PUSH EDI
00403202  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
00403206  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
0040320b  85ff                 TEST EDI,EDI
0040320d  7505                 JNZ 0x00403214
0040320f  bf01000000           MOV EDI,0x1
00403214  8b35b0814000         MOV ESI,dword ptr [0x004081b0]
0040321a  a190714000           MOV EAX,[0x00407190]
0040321f  83ffe0               CMP EDI,-0x20
00403222  7604                 JBE 0x00403228
00403224  33c0                 XOR EAX,EAX
00403226  eb06                 JMP 0x0040322e
00403228  57                   PUSH EDI
00403229  6a08                 PUSH 0x8
0040322b  50                   PUSH EAX
0040322c  ffd6                 CALL ESI
0040322e  85c0                 TEST EAX,EAX
00403230  751d                 JNZ 0x0040324f
00403232  833db45d400000       CMP dword ptr [0x00405db4],0x0
00403239  7414                 JZ 0x0040324f
0040323b  57                   PUSH EDI
0040323c  e8df010000           CALL 0x00403420
00403241  83c404               ADD ESP,0x4
00403244  85c0                 TEST EAX,EAX
00403246  a190714000           MOV EAX,[0x00407190]
0040324b  75d2                 JNZ 0x0040321f
0040324d  33c0                 XOR EAX,EAX
0040324f  5f                   POP EDI
00403250  5e                   POP ESI
00403251  c3                   RET
compiler_data_00403252:
00403252  db[14] 

; ==== FUNCTION ___crtMessageBoxA entry=00403260 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
00403260  53                   PUSH EBX
00403261  56                   PUSH ESI
00403262  57                   PUSH EDI
00403263  33f6                 XOR ESI,ESI
00403265  3935e45a4000         CMP dword ptr [0x00405ae4],ESI
0040326b  7542                 JNZ 0x004032af
0040326d  68205b4000           PUSH 0x405b20
00403272  ff156c814000         CALL dword ptr [0x0040816c]
00403278  8bf8                 MOV EDI,EAX
0040327a  85ff                 TEST EDI,EDI
0040327c  746e                 JZ 0x004032ec
0040327e  68145b4000           PUSH 0x405b14
00403283  8b1d68814000         MOV EBX,dword ptr [0x00408168]
00403289  57                   PUSH EDI
0040328a  ffd3                 CALL EBX
0040328c  a3e45a4000           MOV [0x00405ae4],EAX
00403291  85c0                 TEST EAX,EAX
00403293  7457                 JZ 0x004032ec
00403295  68045b4000           PUSH 0x405b04
0040329a  57                   PUSH EDI
0040329b  ffd3                 CALL EBX
0040329d  68f05a4000           PUSH 0x405af0
004032a2  a3e85a4000           MOV [0x00405ae8],EAX
004032a7  57                   PUSH EDI
004032a8  ffd3                 CALL EBX
004032aa  a3ec5a4000           MOV [0x00405aec],EAX
004032af  a1e85a4000           MOV EAX,[0x00405ae8]
004032b4  85c0                 TEST EAX,EAX
004032b6  7404                 JZ 0x004032bc
004032b8  ffd0                 CALL EAX
004032ba  8bf0                 MOV ESI,EAX
004032bc  85f6                 TEST ESI,ESI
004032be  7412                 JZ 0x004032d2
004032c0  833dec5a400000       CMP dword ptr [0x00405aec],0x0
004032c7  7409                 JZ 0x004032d2
004032c9  56                   PUSH ESI
004032ca  ff15ec5a4000         CALL dword ptr [0x00405aec]
004032d0  8bf0                 MOV ESI,EAX
004032d2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004032d6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004032da  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004032de  50                   PUSH EAX
004032df  51                   PUSH ECX
004032e0  52                   PUSH EDX
004032e1  56                   PUSH ESI
004032e2  ff15e45a4000         CALL dword ptr [0x00405ae4]
004032e8  5f                   POP EDI
004032e9  5e                   POP ESI
004032ea  5b                   POP EBX
004032eb  c3                   RET
004032ec  33c0                 XOR EAX,EAX
004032ee  5f                   POP EDI
004032ef  5e                   POP ESI
004032f0  5b                   POP EBX
004032f1  c3                   RET
compiler_data_004032f2:
004032f2  db[14] 

; ==== FUNCTION FUN_00403300 entry=00403300 sig=char * __cdecl FUN_00403300(char * param_1, char * param_2, int param_3)
00403300  55                   PUSH EBP
00403301  8bec                 MOV EBP,ESP
00403303  57                   PUSH EDI
00403304  56                   PUSH ESI
00403305  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00403308  8b750c               MOV ESI,dword ptr [EBP + 0xc]
0040330b  8bd7                 MOV EDX,EDI
0040330d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00403310  e30c                 JECXZ 0x0040331e
00403312  ac                   LODSB ESI
00403313  0ac0                 OR AL,AL
00403315  7403                 JZ 0x0040331a
00403317  aa                   STOSB ES:EDI
00403318  e2f8                 LOOP 0x00403312
0040331a  32c0                 XOR AL,AL
0040331c  f3aa                 STOSB.REP ES:EDI
0040331e  8bc2                 MOV EAX,EDX
00403320  5e                   POP ESI
00403321  5f                   POP EDI
00403322  c9                   LEAVE
00403323  c3                   RET
compiler_data_00403324:
00403324  db[12] 

; ==== FUNCTION FUN_00403330 entry=00403330 sig=undefined __stdcall FUN_00403330(void)
00403330  833d8461400000       CMP dword ptr [0x00406184],0x0
00403337  56                   PUSH ESI
00403338  750c                 JNZ 0x00403346
0040333a  c7058461400000020000 MOV dword ptr [0x00406184],0x200
00403344  eb13                 JMP 0x00403359
00403346  833d8461400014       CMP dword ptr [0x00406184],0x14
0040334d  7d0a                 JGE 0x00403359
0040334f  c7058461400014000000 MOV dword ptr [0x00406184],0x14
00403359  6a04                 PUSH 0x4
0040335b  a184614000           MOV EAX,[0x00406184]
00403360  50                   PUSH EAX
00403361  e89afeffff           CALL 0x00403200
00403366  83c408               ADD ESP,0x8
00403369  a388614000           MOV [0x00406188],EAX
0040336e  85c0                 TEST EAX,EAX
00403370  7529                 JNZ 0x0040339b
00403372  c7058461400014000000 MOV dword ptr [0x00406184],0x14
0040337c  6a04                 PUSH 0x4
0040337e  6a14                 PUSH 0x14
00403380  e87bfeffff           CALL 0x00403200
00403385  83c408               ADD ESP,0x8
00403388  a388614000           MOV [0x00406188],EAX
0040338d  85c0                 TEST EAX,EAX
0040338f  750a                 JNZ 0x0040339b
00403391  6a1a                 PUSH 0x1a
00403393  e8c8e9ffff           CALL 0x00401d60
00403398  83c404               ADD ESP,0x4
0040339b  b9305b4000           MOV ECX,0x405b30
004033a0  33c0                 XOR EAX,EAX
004033a2  8b1588614000         MOV EDX,dword ptr [0x00406188]
004033a8  83c004               ADD EAX,0x4
004033ab  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
004033af  83c120               ADD ECX,0x20
004033b2  83f850               CMP EAX,0x50
004033b5  7ceb                 JL 0x004033a2
004033b7  33d2                 XOR EDX,EDX
004033b9  be405b4000           MOV ESI,0x405b40
004033be  8bc2                 MOV EAX,EDX
004033c0  8bca                 MOV ECX,EDX
004033c2  83e0e7               AND EAX,0xffffffe7
004033c5  83e11f               AND ECX,0x1f
004033c8  c1f803               SAR EAX,0x3
004033cb  c1e102               SHL ECX,0x2
004033ce  8b80a0714000         MOV EAX,dword ptr [EAX + 0x4071a0]
004033d4  8d0cc9               LEA ECX,[ECX + ECX*0x8]
004033d7  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
004033da  83f8ff               CMP EAX,-0x1
004033dd  7404                 JZ 0x004033e3
004033df  85c0                 TEST EAX,EAX
004033e1  7506                 JNZ 0x004033e9
004033e3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
004033e9  83c620               ADD ESI,0x20
004033ec  42                   INC EDX
004033ed  81fea05b4000         CMP ESI,0x405ba0
004033f3  72c9                 JC 0x004033be
004033f5  5e                   POP ESI
004033f6  c3                   RET

; ==== FUNCTION __break entry=004033f7 sig=noreturn undefined __stdcall __break(void)
004033f7  cc                   INT3

; ==== FUNCTION __break entry=004033f8 sig=noreturn undefined __stdcall __break(void)
004033f8  cc                   INT3

; ==== FUNCTION __break entry=004033f9 sig=noreturn undefined __stdcall __break(void)
004033f9  cc                   INT3

; ==== FUNCTION __break entry=004033fa sig=noreturn undefined __stdcall __break(void)
004033fa  cc                   INT3

; ==== FUNCTION __break entry=004033fb sig=noreturn undefined __stdcall __break(void)
004033fb  cc                   INT3

; ==== FUNCTION __break entry=004033fc sig=noreturn undefined __stdcall __break(void)
004033fc  cc                   INT3

; ==== FUNCTION __break entry=004033fd sig=noreturn undefined __stdcall __break(void)
004033fd  cc                   INT3

; ==== FUNCTION __break entry=004033fe sig=noreturn undefined __stdcall __break(void)
004033fe  cc                   INT3

; ==== FUNCTION __break entry=004033ff sig=noreturn undefined __stdcall __break(void)
004033ff  cc                   INT3

; ==== FUNCTION FUN_00403400 entry=00403400 sig=undefined __stdcall FUN_00403400(void)
00403400  e8ab010000           CALL 0x004035b0
00403405  803db451400000       CMP byte ptr [0x004051b4],0x0
0040340c  7405                 JZ 0x00403413
0040340e  e94d000000           JMP 0x00403460
00403413  c3                   RET

; ==== FUNCTION __break entry=00403414 sig=noreturn undefined __stdcall __break(void)
00403414  cc                   INT3

; ==== FUNCTION __break entry=00403415 sig=noreturn undefined __stdcall __break(void)
00403415  cc                   INT3

; ==== FUNCTION __break entry=00403416 sig=noreturn undefined __stdcall __break(void)
00403416  cc                   INT3

; ==== FUNCTION __break entry=00403417 sig=noreturn undefined __stdcall __break(void)
00403417  cc                   INT3

; ==== FUNCTION __break entry=00403418 sig=noreturn undefined __stdcall __break(void)
00403418  cc                   INT3

; ==== FUNCTION __break entry=00403419 sig=noreturn undefined __stdcall __break(void)
00403419  cc                   INT3

; ==== FUNCTION __break entry=0040341a sig=noreturn undefined __stdcall __break(void)
0040341a  cc                   INT3

; ==== FUNCTION __break entry=0040341b sig=noreturn undefined __stdcall __break(void)
0040341b  cc                   INT3

; ==== FUNCTION __break entry=0040341c sig=noreturn undefined __stdcall __break(void)
0040341c  cc                   INT3

; ==== FUNCTION __break entry=0040341d sig=noreturn undefined __stdcall __break(void)
0040341d  cc                   INT3

; ==== FUNCTION __break entry=0040341e sig=noreturn undefined __stdcall __break(void)
0040341e  cc                   INT3

; ==== FUNCTION __break entry=0040341f sig=noreturn undefined __stdcall __break(void)
0040341f  cc                   INT3

; ==== FUNCTION __callnewh entry=00403420 sig=int __cdecl __callnewh(size_t _Size)
00403420  6a09                 PUSH 0x9
00403422  e8c9fbffff           CALL 0x00402ff0
00403427  83c404               ADD ESP,0x4
0040342a  a128614000           MOV EAX,[0x00406128]
0040342f  85c0                 TEST EAX,EAX
00403431  741e                 JZ 0x00403451
00403433  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403437  51                   PUSH ECX
00403438  ffd0                 CALL EAX
0040343a  83c404               ADD ESP,0x4
0040343d  85c0                 TEST EAX,EAX
0040343f  7410                 JZ 0x00403451
00403441  6a09                 PUSH 0x9
00403443  e818fcffff           CALL 0x00403060
00403448  83c404               ADD ESP,0x4
0040344b  b801000000           MOV EAX,0x1
00403450  c3                   RET
00403451  6a09                 PUSH 0x9
00403453  e808fcffff           CALL 0x00403060
00403458  83c404               ADD ESP,0x4
0040345b  33c0                 XOR EAX,EAX
0040345d  c3                   RET
compiler_data_0040345e:
0040345e  db[2] 

; ==== FUNCTION FUN_00403460 entry=00403460 sig=int __stdcall FUN_00403460(void)
00403460  53                   PUSH EBX
00403461  56                   PUSH ESI
00403462  57                   PUSH EDI
00403463  33f6                 XOR ESI,ESI
00403465  55                   PUSH EBP
00403466  bf03000000           MOV EDI,0x3
0040346b  6a02                 PUSH 0x2
0040346d  e87efbffff           CALL 0x00402ff0
00403472  83c404               ADD ESP,0x4
00403475  393d84614000         CMP dword ptr [0x00406184],EDI
0040347b  7e6a                 JLE 0x004034e7
0040347d  bd0c000000           MOV EBP,0xc
00403482  8b1d28824000         MOV EBX,dword ptr [0x00408228]
00403488  a188614000           MOV EAX,[0x00406188]
0040348d  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
00403490  85c0                 TEST EAX,EAX
00403492  7447                 JZ 0x004034db
00403494  f6400c83             TEST byte ptr [EAX + 0xc],0x83
00403498  740f                 JZ 0x004034a9
0040349a  50                   PUSH EAX
0040349b  e8e0010000           CALL 0x00403680
004034a0  83c404               ADD ESP,0x4
004034a3  83f8ff               CMP EAX,-0x1
004034a6  7401                 JZ 0x004034a9
004034a8  46                   INC ESI
004034a9  83fd50               CMP EBP,0x50
004034ac  7c2d                 JL 0x004034db
004034ae  a188614000           MOV EAX,[0x00406188]
004034b3  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
004034b6  83c020               ADD EAX,0x20
004034b9  50                   PUSH EAX
004034ba  ffd3                 CALL EBX
004034bc  8b0d88614000         MOV ECX,dword ptr [0x00406188]
004034c2  8b1429               MOV EDX,dword ptr [ECX + EBP*0x1]
004034c5  52                   PUSH EDX
004034c6  e895fcffff           CALL 0x00403160
004034cb  83c404               ADD ESP,0x4
004034ce  8b0d88614000         MOV ECX,dword ptr [0x00406188]
004034d4  c7042900000000       MOV dword ptr [ECX + EBP*0x1],0x0
004034db  83c504               ADD EBP,0x4
004034de  47                   INC EDI
004034df  3b3d84614000         CMP EDI,dword ptr [0x00406184]
004034e5  7ca1                 JL 0x00403488
004034e7  6a02                 PUSH 0x2
004034e9  e872fbffff           CALL 0x00403060
004034ee  83c404               ADD ESP,0x4
004034f1  8bc6                 MOV EAX,ESI
004034f3  5d                   POP EBP
004034f4  5f                   POP EDI
004034f5  5e                   POP ESI
004034f6  5b                   POP EBX
004034f7  c3                   RET
compiler_data_004034f8:
004034f8  db[8] 

; ==== FUNCTION __fflush_lk entry=00403500 sig=int __cdecl __fflush_lk(FILE * param_1)
00403500  56                   PUSH ESI
00403501  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403505  56                   PUSH ESI
00403506  e835000000           CALL 0x00403540
0040350b  83c404               ADD ESP,0x4
0040350e  85c0                 TEST EAX,EAX
00403510  7407                 JZ 0x00403519
00403512  b8ffffffff           MOV EAX,0xffffffff
00403517  5e                   POP ESI
00403518  c3                   RET
00403519  f6460d40             TEST byte ptr [ESI + 0xd],0x40
0040351d  7419                 JZ 0x00403538
0040351f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
00403522  50                   PUSH EAX
00403523  e8f8010000           CALL 0x00403720
00403528  83c404               ADD ESP,0x4
0040352b  83f801               CMP EAX,0x1
0040352e  b800000000           MOV EAX,0x0
00403533  5e                   POP ESI
00403534  83d0ff               ADC EAX,-0x1
00403537  c3                   RET
00403538  33c0                 XOR EAX,EAX
0040353a  5e                   POP ESI
0040353b  c3                   RET
compiler_data_0040353c:
0040353c  db[4] 

; ==== FUNCTION __flush entry=00403540 sig=int __cdecl __flush(FILE * _File)
00403540  53                   PUSH EBX
00403541  56                   PUSH ESI
00403542  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403546  57                   PUSH EDI
00403547  33ff                 XOR EDI,EDI
00403549  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040354c  8bc8                 MOV ECX,EAX
0040354e  80e103               AND CL,0x3
00403551  80f902               CMP CL,0x2
00403554  753c                 JNZ 0x00403592
00403556  a908010000           TEST EAX,0x108
0040355b  7435                 JZ 0x00403592
0040355d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00403560  8b1e                 MOV EBX,dword ptr [ESI]
00403562  2bd8                 SUB EBX,EAX
00403564  85db                 TEST EBX,EBX
00403566  7e2a                 JLE 0x00403592
00403568  53                   PUSH EBX
00403569  50                   PUSH EAX
0040356a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
0040356d  50                   PUSH EAX
0040356e  e85d020000           CALL 0x004037d0
00403573  83c40c               ADD ESP,0xc
00403576  3bc3                 CMP EAX,EBX
00403578  750f                 JNZ 0x00403589
0040357a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040357d  a880                 TEST AL,0x80
0040357f  7411                 JZ 0x00403592
00403581  83e0fd               AND EAX,0xfffffffd
00403584  89460c               MOV dword ptr [ESI + 0xc],EAX
00403587  eb09                 JMP 0x00403592
00403589  834e0c20             OR dword ptr [ESI + 0xc],0x20
0040358d  bfffffffff           MOV EDI,0xffffffff
00403592  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00403595  8906                 MOV dword ptr [ESI],EAX
00403597  8bc7                 MOV EAX,EDI
00403599  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
004035a0  5f                   POP EDI
004035a1  5e                   POP ESI
004035a2  5b                   POP EBX
004035a3  c3                   RET
compiler_data_004035a4:
004035a4  db[12] 

; ==== FUNCTION FUN_004035b0 entry=004035b0 sig=undefined __stdcall FUN_004035b0(void)
004035b0  6a01                 PUSH 0x1

; ==== FUNCTION FUN_004035b2 entry=004035b2 sig=undefined __stdcall FUN_004035b2(void)
004035b2  e809000000           CALL 0x004035c0
004035b7  83c404               ADD ESP,0x4
004035ba  c3                   RET

; ==== FUNCTION __break entry=004035bb sig=noreturn undefined __stdcall __break(void)
004035bb  cc                   INT3

; ==== FUNCTION __break entry=004035bc sig=noreturn undefined __stdcall __break(void)
004035bc  cc                   INT3

; ==== FUNCTION __break entry=004035bd sig=noreturn undefined __stdcall __break(void)
004035bd  cc                   INT3

; ==== FUNCTION __break entry=004035be sig=noreturn undefined __stdcall __break(void)
004035be  cc                   INT3

; ==== FUNCTION __break entry=004035bf sig=noreturn undefined __stdcall __break(void)
004035bf  cc                   INT3

; ==== FUNCTION FUN_004035c0 entry=004035c0 sig=int __cdecl FUN_004035c0(int param_1)
004035c0  83ec04               SUB ESP,0x4
004035c3  53                   PUSH EBX
004035c4  56                   PUSH ESI
004035c5  57                   PUSH EDI
004035c6  55                   PUSH EBP
004035c7  33ff                 XOR EDI,EDI
004035c9  6a02                 PUSH 0x2
004035cb  33f6                 XOR ESI,ESI
004035cd  33db                 XOR EBX,EBX
004035cf  897c2414             MOV dword ptr [ESP + 0x14],EDI
004035d3  e818faffff           CALL 0x00402ff0
004035d8  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
004035dc  83c404               ADD ESP,0x4
004035df  a188614000           MOV EAX,[0x00406188]
004035e4  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
004035e7  85c0                 TEST EAX,EAX
004035e9  7465                 JZ 0x00403650
004035eb  f6400c83             TEST byte ptr [EAX + 0xc],0x83
004035ef  745f                 JZ 0x00403650
004035f1  50                   PUSH EAX
004035f2  56                   PUSH ESI
004035f3  e8c8faffff           CALL 0x004030c0
004035f8  83c408               ADD ESP,0x8
004035fb  a188614000           MOV EAX,[0x00406188]
00403600  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
00403603  8b410c               MOV EAX,dword ptr [ECX + 0xc]
00403606  a883                 TEST AL,0x83
00403608  7434                 JZ 0x0040363e
0040360a  83fd01               CMP EBP,0x1
0040360d  7511                 JNZ 0x00403620
0040360f  51                   PUSH ECX
00403610  e8ebfeffff           CALL 0x00403500
00403615  83c404               ADD ESP,0x4
00403618  83f8ff               CMP EAX,-0x1
0040361b  7421                 JZ 0x0040363e
0040361d  47                   INC EDI
0040361e  eb1e                 JMP 0x0040363e
00403620  85ed                 TEST EBP,EBP
00403622  751a                 JNZ 0x0040363e
00403624  a802                 TEST AL,0x2
00403626  7416                 JZ 0x0040363e
00403628  51                   PUSH ECX
00403629  e8d2feffff           CALL 0x00403500
0040362e  83c404               ADD ESP,0x4
00403631  83f8ff               CMP EAX,-0x1
00403634  7508                 JNZ 0x0040363e
00403636  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
0040363e  a188614000           MOV EAX,[0x00406188]
00403643  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
00403646  51                   PUSH ECX
00403647  56                   PUSH ESI
00403648  e8e3faffff           CALL 0x00403130
0040364d  83c408               ADD ESP,0x8
00403650  83c304               ADD EBX,0x4
00403653  46                   INC ESI
00403654  81fb00080000         CMP EBX,0x800
0040365a  7c83                 JL 0x004035df
0040365c  6a02                 PUSH 0x2
0040365e  e8fdf9ffff           CALL 0x00403060
00403663  83c404               ADD ESP,0x4
00403666  8bc7                 MOV EAX,EDI
00403668  83fd01               CMP EBP,0x1
0040366b  7404                 JZ 0x00403671
0040366d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403671  5d                   POP EBP
00403672  5f                   POP EDI
00403673  5e                   POP ESI
00403674  5b                   POP EBX
00403675  83c404               ADD ESP,0x4
00403678  c3                   RET
compiler_data_00403679:
00403679  db[7] 

; ==== FUNCTION _fclose entry=00403680 sig=int __cdecl _fclose(FILE * _File)
00403680  56                   PUSH ESI
00403681  57                   PUSH EDI
00403682  bfffffffff           MOV EDI,0xffffffff
00403687  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
0040368b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
0040368f  740c                 JZ 0x0040369d
00403691  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
00403698  8bc7                 MOV EAX,EDI
0040369a  5f                   POP EDI
0040369b  5e                   POP ESI
0040369c  c3                   RET
0040369d  56                   PUSH ESI
0040369e  e8ddf9ffff           CALL 0x00403080
004036a3  83c404               ADD ESP,0x4
004036a6  56                   PUSH ESI
004036a7  e814000000           CALL 0x004036c0
004036ac  83c404               ADD ESP,0x4
004036af  8bf8                 MOV EDI,EAX
004036b1  56                   PUSH ESI
004036b2  e839faffff           CALL 0x004030f0
004036b7  83c404               ADD ESP,0x4
004036ba  8bc7                 MOV EAX,EDI
004036bc  5f                   POP EDI
004036bd  5e                   POP ESI
004036be  c3                   RET
compiler_data_004036bf:
004036bf  db[1] 

; ==== FUNCTION __fclose_lk entry=004036c0 sig=int __cdecl __fclose_lk(FILE * param_1)
004036c0  56                   PUSH ESI
004036c1  57                   PUSH EDI
004036c2  bfffffffff           MOV EDI,0xffffffff
004036c7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004036cb  f6460c83             TEST byte ptr [ESI + 0xc],0x83
004036cf  7442                 JZ 0x00403713
004036d1  56                   PUSH ESI
004036d2  e869feffff           CALL 0x00403540
004036d7  83c404               ADD ESP,0x4
004036da  8bf8                 MOV EDI,EAX
004036dc  56                   PUSH ESI
004036dd  e8ae040000           CALL 0x00403b90
004036e2  83c404               ADD ESP,0x4
004036e5  8b4610               MOV EAX,dword ptr [ESI + 0x10]
004036e8  50                   PUSH EAX
004036e9  e8a2030000           CALL 0x00403a90
004036ee  83c404               ADD ESP,0x4
004036f1  85c0                 TEST EAX,EAX
004036f3  7d07                 JGE 0x004036fc
004036f5  bfffffffff           MOV EDI,0xffffffff
004036fa  eb17                 JMP 0x00403713
004036fc  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
004036ff  85c0                 TEST EAX,EAX
00403701  7410                 JZ 0x00403713
00403703  50                   PUSH EAX
00403704  e857faffff           CALL 0x00403160
00403709  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
00403710  83c404               ADD ESP,0x4
00403713  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
0040371a  8bc7                 MOV EAX,EDI
0040371c  5f                   POP EDI
0040371d  5e                   POP ESI
0040371e  c3                   RET
compiler_data_0040371f:
0040371f  db[1] 

; ==== FUNCTION FUN_00403720 entry=00403720 sig=undefined4 __cdecl FUN_00403720(uint param_1)
00403720  53                   PUSH EBX
00403721  56                   PUSH ESI
00403722  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403726  57                   PUSH EDI
00403727  393594714000         CMP dword ptr [0x00407194],ESI
0040372d  767f                 JBE 0x004037ae
0040372f  8bc6                 MOV EAX,ESI
00403731  83e0e7               AND EAX,0xffffffe7
00403734  c1f803               SAR EAX,0x3
00403737  8d98a0714000         LEA EBX,[EAX + 0x4071a0]
0040373d  8bc6                 MOV EAX,ESI
0040373f  83e01f               AND EAX,0x1f
00403742  8b0b                 MOV ECX,dword ptr [EBX]
00403744  c1e002               SHL EAX,0x2
00403747  8d3cc0               LEA EDI,[EAX + EAX*0x8]
0040374a  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
0040374f  745d                 JZ 0x004037ae
00403751  56                   PUSH ESI
00403752  e809060000           CALL 0x00403d60
00403757  83c404               ADD ESP,0x4
0040375a  8b03                 MOV EAX,dword ptr [EBX]
0040375c  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
00403761  742c                 JZ 0x0040378f
00403763  56                   PUSH ESI
00403764  bf00000000           MOV EDI,0x0
00403769  e8a2050000           CALL 0x00403d10
0040376e  83c404               ADD ESP,0x4
00403771  50                   PUSH EAX
00403772  ff15d0814000         CALL dword ptr [0x004081d0]
00403778  85c0                 TEST EAX,EAX
0040377a  7508                 JNZ 0x00403784
0040377c  ff153c824000         CALL dword ptr [0x0040823c]
00403782  8bf8                 MOV EDI,EAX
00403784  85ff                 TEST EDI,EDI
00403786  7417                 JZ 0x0040379f
00403788  e8d3040000           CALL 0x00403c60
0040378d  8938                 MOV dword ptr [EAX],EDI
0040378f  bfffffffff           MOV EDI,0xffffffff
00403794  e8b7040000           CALL 0x00403c50
00403799  c70009000000         MOV dword ptr [EAX],0x9
0040379f  56                   PUSH ESI
004037a0  e82b060000           CALL 0x00403dd0
004037a5  83c404               ADD ESP,0x4
004037a8  8bc7                 MOV EAX,EDI
004037aa  5f                   POP EDI
004037ab  5e                   POP ESI
004037ac  5b                   POP EBX
004037ad  c3                   RET
004037ae  e89d040000           CALL 0x00403c50
004037b3  5f                   POP EDI
004037b4  c70009000000         MOV dword ptr [EAX],0x9
004037ba  b8ffffffff           MOV EAX,0xffffffff
004037bf  5e                   POP ESI
004037c0  5b                   POP EBX
004037c1  c3                   RET
compiler_data_004037c2:
004037c2  db[14] 

; ==== FUNCTION __write entry=004037d0 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
004037d0  56                   PUSH ESI
004037d1  57                   PUSH EDI
004037d2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
004037d6  393594714000         CMP dword ptr [0x00407194],ESI
004037dc  764c                 JBE 0x0040382a
004037de  8bc6                 MOV EAX,ESI
004037e0  8bce                 MOV ECX,ESI
004037e2  83e0e7               AND EAX,0xffffffe7
004037e5  83e11f               AND ECX,0x1f
004037e8  c1f803               SAR EAX,0x3
004037eb  c1e102               SHL ECX,0x2
004037ee  8b90a0714000         MOV EDX,dword ptr [EAX + 0x4071a0]
004037f4  8d04c9               LEA EAX,[ECX + ECX*0x8]
004037f7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
004037fc  742c                 JZ 0x0040382a
004037fe  56                   PUSH ESI
004037ff  e85c050000           CALL 0x00403d60
00403804  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403808  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040380c  83c404               ADD ESP,0x4
0040380f  50                   PUSH EAX
00403810  51                   PUSH ECX
00403811  56                   PUSH ESI
00403812  e839000000           CALL 0x00403850
00403817  83c40c               ADD ESP,0xc
0040381a  8bf8                 MOV EDI,EAX
0040381c  56                   PUSH ESI
0040381d  e8ae050000           CALL 0x00403dd0
00403822  83c404               ADD ESP,0x4
00403825  8bc7                 MOV EAX,EDI
00403827  5f                   POP EDI
00403828  5e                   POP ESI
00403829  c3                   RET
0040382a  e821040000           CALL 0x00403c50
0040382f  c70009000000         MOV dword ptr [EAX],0x9
00403835  e826040000           CALL 0x00403c60
0040383a  5f                   POP EDI
0040383b  c70000000000         MOV dword ptr [EAX],0x0
00403841  b8ffffffff           MOV EAX,0xffffffff
00403846  5e                   POP ESI
00403847  c3                   RET
compiler_data_00403848:
00403848  db[8] 

; ==== FUNCTION __write_lk entry=00403850 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
00403850  81ec18040000         SUB ESP,0x418
00403856  53                   PUSH EBX
00403857  56                   PUSH ESI
00403858  57                   PUSH EDI
00403859  55                   PUSH EBP
0040385a  33ff                 XOR EDI,EDI
0040385c  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
00403863  897c2420             MOV dword ptr [ESP + 0x20],EDI
00403867  3bef                 CMP EBP,EDI
00403869  750d                 JNZ 0x00403878
0040386b  33c0                 XOR EAX,EAX
0040386d  5d                   POP EBP
0040386e  5f                   POP EDI
0040386f  5e                   POP ESI
00403870  5b                   POP EBX
00403871  81c418040000         ADD ESP,0x418
00403877  c3                   RET
00403878  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
0040387f  8bc2                 MOV EAX,EDX
00403881  83e0e7               AND EAX,0xffffffe7
00403884  c1f803               SAR EAX,0x3
00403887  05a0714000           ADD EAX,0x4071a0
0040388c  89442418             MOV dword ptr [ESP + 0x18],EAX
00403890  8bc2                 MOV EAX,EDX
00403892  83e01f               AND EAX,0x1f
00403895  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
00403899  c1e002               SHL EAX,0x2
0040389c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
0040389f  8b03                 MOV EAX,dword ptr [EBX]
004038a1  894c241c             MOV dword ptr [ESP + 0x1c],ECX
004038a5  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
004038aa  740d                 JZ 0x004038b9
004038ac  6a02                 PUSH 0x2
004038ae  6a00                 PUSH 0x0
004038b0  52                   PUSH EDX
004038b1  e84a050000           CALL 0x00403e00
004038b6  83c40c               ADD ESP,0xc
004038b9  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004038bd  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
004038c1  0308                 ADD ECX,dword ptr [EAX]
004038c3  f6410480             TEST byte ptr [ECX + 0x4],0x80
004038c7  0f8488000000         JZ 0x00403955
004038cd  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
004038d5  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
004038dc  8bc3                 MOV EAX,EBX
004038de  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
004038e5  3bc5                 CMP EAX,EBP
004038e7  0f83a1000000         JNC 0x0040398e
004038ed  8d742424             LEA ESI,[ESP + 0x24]
004038f1  8bc3                 MOV EAX,EBX
004038f3  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
004038fa  3bc5                 CMP EAX,EBP
004038fc  731e                 JNC 0x0040391c
004038fe  8a03                 MOV AL,byte ptr [EBX]
00403900  43                   INC EBX
00403901  3c0a                 CMP AL,0xa
00403903  7505                 JNZ 0x0040390a
00403905  c6060d               MOV byte ptr [ESI],0xd
00403908  47                   INC EDI
00403909  46                   INC ESI
0040390a  8806                 MOV byte ptr [ESI],AL
0040390c  46                   INC ESI
0040390d  8bc6                 MOV EAX,ESI
0040390f  8d4c2424             LEA ECX,[ESP + 0x24]
00403913  2bc1                 SUB EAX,ECX
00403915  3d00040000           CMP EAX,0x400
0040391a  7cd5                 JL 0x004038f1
0040391c  8d442424             LEA EAX,[ESP + 0x24]
00403920  6a00                 PUSH 0x0
00403922  2bf0                 SUB ESI,EAX
00403924  8d4c2428             LEA ECX,[ESP + 0x28]
00403928  8d442418             LEA EAX,[ESP + 0x18]
0040392c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00403930  50                   PUSH EAX
00403931  56                   PUSH ESI
00403932  51                   PUSH ECX
00403933  8b02                 MOV EAX,dword ptr [EDX]
00403935  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
00403939  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
0040393c  52                   PUSH EDX
0040393d  ff1508824000         CALL dword ptr [0x00408208]
00403943  85c0                 TEST EAX,EAX
00403945  743d                 JZ 0x00403984
00403947  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040394b  01442420             ADD dword ptr [ESP + 0x20],EAX
0040394f  3bc6                 CMP EAX,ESI
00403951  7d89                 JGE 0x004038dc
00403953  eb39                 JMP 0x0040398e
00403955  8d442414             LEA EAX,[ESP + 0x14]
00403959  6a00                 PUSH 0x0
0040395b  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
00403962  50                   PUSH EAX
00403963  55                   PUSH EBP
00403964  8b09                 MOV ECX,dword ptr [ECX]
00403966  52                   PUSH EDX
00403967  51                   PUSH ECX
00403968  ff1508824000         CALL dword ptr [0x00408208]
0040396e  85c0                 TEST EAX,EAX
00403970  7412                 JZ 0x00403984
00403972  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
0040397a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040397e  89442420             MOV dword ptr [ESP + 0x20],EAX
00403982  eb0a                 JMP 0x0040398e
00403984  ff153c824000         CALL dword ptr [0x0040823c]
0040398a  89442410             MOV dword ptr [ESP + 0x10],EAX
0040398e  837c242000           CMP dword ptr [ESP + 0x20],0x0
00403993  0f85a1000000         JNZ 0x00403a3a
00403999  837c241000           CMP dword ptr [ESP + 0x10],0x0
0040399e  744a                 JZ 0x004039ea
004039a0  837c241005           CMP dword ptr [ESP + 0x10],0x5
004039a5  7526                 JNZ 0x004039cd
004039a7  e8a4020000           CALL 0x00403c50
004039ac  c70009000000         MOV dword ptr [EAX],0x9
004039b2  e8a9020000           CALL 0x00403c60
004039b7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004039bb  5d                   POP EBP
004039bc  5f                   POP EDI
004039bd  8908                 MOV dword ptr [EAX],ECX
004039bf  b8ffffffff           MOV EAX,0xffffffff
004039c4  5e                   POP ESI
004039c5  5b                   POP EBX
004039c6  81c418040000         ADD ESP,0x418
004039cc  c3                   RET
004039cd  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
004039d1  51                   PUSH ECX
004039d2  e8f9010000           CALL 0x00403bd0
004039d7  83c404               ADD ESP,0x4
004039da  b8ffffffff           MOV EAX,0xffffffff
004039df  5d                   POP EBP
004039e0  5f                   POP EDI
004039e1  5e                   POP ESI
004039e2  5b                   POP EBX
004039e3  81c418040000         ADD ESP,0x418
004039e9  c3                   RET
004039ea  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004039ee  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
004039f2  8b10                 MOV EDX,dword ptr [EAX]
004039f4  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
004039f9  7419                 JZ 0x00403a14
004039fb  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
00403a02  80381a               CMP byte ptr [EAX],0x1a
00403a05  750d                 JNZ 0x00403a14
00403a07  33c0                 XOR EAX,EAX
00403a09  5d                   POP EBP
00403a0a  5f                   POP EDI
00403a0b  5e                   POP ESI
00403a0c  5b                   POP EBX
00403a0d  81c418040000         ADD ESP,0x418
00403a13  c3                   RET
00403a14  e837020000           CALL 0x00403c50
00403a19  c7001c000000         MOV dword ptr [EAX],0x1c
00403a1f  e83c020000           CALL 0x00403c60
00403a24  5d                   POP EBP
00403a25  c70000000000         MOV dword ptr [EAX],0x0
00403a2b  b8ffffffff           MOV EAX,0xffffffff
00403a30  5f                   POP EDI
00403a31  5e                   POP ESI
00403a32  5b                   POP EBX
00403a33  81c418040000         ADD ESP,0x418
00403a39  c3                   RET
00403a3a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00403a3e  5d                   POP EBP
00403a3f  2bc7                 SUB EAX,EDI
00403a41  5f                   POP EDI
00403a42  5e                   POP ESI
00403a43  5b                   POP EBX
00403a44  81c418040000         ADD ESP,0x418
00403a4a  c3                   RET
compiler_data_00403a4b:
00403a4b  db[5] 

; ==== FUNCTION FUN_00403a50 entry=00403a50 sig=char * __cdecl FUN_00403a50(char * param_1, char * param_2, int param_3)
00403a50  55                   PUSH EBP
00403a51  8bec                 MOV EBP,ESP
00403a53  57                   PUSH EDI
00403a54  56                   PUSH ESI
00403a55  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00403a58  8bd7                 MOV EDX,EDI
00403a5a  33c0                 XOR EAX,EAX
00403a5c  83c9ff               OR ECX,0xffffffff
00403a5f  f2ae                 SCASB.REPNE ES:EDI
00403a61  4f                   DEC EDI
00403a62  8bf7                 MOV ESI,EDI
00403a64  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00403a67  57                   PUSH EDI
00403a68  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00403a6b  f2ae                 SCASB.REPNE ES:EDI
00403a6d  7501                 JNZ 0x00403a70
00403a6f  41                   INC ECX
00403a70  2b4d10               SUB ECX,dword ptr [EBP + 0x10]
00403a73  f7d9                 NEG ECX
00403a75  8bfe                 MOV EDI,ESI
00403a77  5e                   POP ESI
00403a78  f3a4                 MOVSB.REP ES:EDI,ESI
00403a7a  aa                   STOSB ES:EDI
00403a7b  8bc2                 MOV EAX,EDX
00403a7d  5e                   POP ESI
00403a7e  5f                   POP EDI
00403a7f  c9                   LEAVE
00403a80  c3                   RET
compiler_data_00403a81:
00403a81  db[15] 

; ==== FUNCTION __close entry=00403a90 sig=int __cdecl __close(int _FileHandle)
00403a90  56                   PUSH ESI
00403a91  57                   PUSH EDI
00403a92  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403a96  393594714000         CMP dword ptr [0x00407194],ESI
00403a9c  7642                 JBE 0x00403ae0
00403a9e  8bc6                 MOV EAX,ESI
00403aa0  8bce                 MOV ECX,ESI
00403aa2  83e0e7               AND EAX,0xffffffe7
00403aa5  83e11f               AND ECX,0x1f
00403aa8  c1f803               SAR EAX,0x3
00403aab  c1e102               SHL ECX,0x2
00403aae  8b90a0714000         MOV EDX,dword ptr [EAX + 0x4071a0]
00403ab4  8d04c9               LEA EAX,[ECX + ECX*0x8]
00403ab7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
00403abc  7422                 JZ 0x00403ae0
00403abe  56                   PUSH ESI
00403abf  e89c020000           CALL 0x00403d60
00403ac4  83c404               ADD ESP,0x4
00403ac7  56                   PUSH ESI
00403ac8  e833000000           CALL 0x00403b00
00403acd  83c404               ADD ESP,0x4
00403ad0  8bf8                 MOV EDI,EAX
00403ad2  56                   PUSH ESI
00403ad3  e8f8020000           CALL 0x00403dd0
00403ad8  83c404               ADD ESP,0x4
00403adb  8bc7                 MOV EAX,EDI
00403add  5f                   POP EDI
00403ade  5e                   POP ESI
00403adf  c3                   RET
00403ae0  e86b010000           CALL 0x00403c50
00403ae5  c70009000000         MOV dword ptr [EAX],0x9
00403aeb  e870010000           CALL 0x00403c60
00403af0  5f                   POP EDI
00403af1  c70000000000         MOV dword ptr [EAX],0x0
00403af7  b8ffffffff           MOV EAX,0xffffffff
00403afc  5e                   POP ESI
00403afd  c3                   RET
compiler_data_00403afe:
00403afe  db[2] 

; ==== FUNCTION __close_lk entry=00403b00 sig=undefined4 __cdecl __close_lk(uint param_1)
00403b00  56                   PUSH ESI
00403b01  57                   PUSH EDI
00403b02  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403b06  83fe01               CMP ESI,0x1
00403b09  7405                 JZ 0x00403b10
00403b0b  83fe02               CMP ESI,0x2
00403b0e  751a                 JNZ 0x00403b2a
00403b10  6a02                 PUSH 0x2
00403b12  e8f9010000           CALL 0x00403d10
00403b17  83c404               ADD ESP,0x4
00403b1a  8bf8                 MOV EDI,EAX
00403b1c  6a01                 PUSH 0x1
00403b1e  e8ed010000           CALL 0x00403d10
00403b23  83c404               ADD ESP,0x4
00403b26  3bf8                 CMP EDI,EAX
00403b28  741e                 JZ 0x00403b48
00403b2a  56                   PUSH ESI
00403b2b  e8e0010000           CALL 0x00403d10
00403b30  83c404               ADD ESP,0x4
00403b33  50                   PUSH EAX
00403b34  ff1574814000         CALL dword ptr [0x00408174]
00403b3a  85c0                 TEST EAX,EAX
00403b3c  750a                 JNZ 0x00403b48
00403b3e  ff153c824000         CALL dword ptr [0x0040823c]
00403b44  8bf8                 MOV EDI,EAX
00403b46  eb02                 JMP 0x00403b4a
00403b48  33ff                 XOR EDI,EDI
00403b4a  56                   PUSH ESI
00403b4b  e820010000           CALL 0x00403c70
00403b50  83c404               ADD ESP,0x4
00403b53  85ff                 TEST EDI,EDI
00403b55  7411                 JZ 0x00403b68
00403b57  57                   PUSH EDI
00403b58  e873000000           CALL 0x00403bd0
00403b5d  83c404               ADD ESP,0x4
00403b60  b8ffffffff           MOV EAX,0xffffffff
00403b65  5f                   POP EDI
00403b66  5e                   POP ESI
00403b67  c3                   RET
00403b68  8bc6                 MOV EAX,ESI
00403b6a  83e61f               AND ESI,0x1f
00403b6d  c1e602               SHL ESI,0x2
00403b70  83e0e7               AND EAX,0xffffffe7
00403b73  c1f803               SAR EAX,0x3
00403b76  5f                   POP EDI
00403b77  8b88a0714000         MOV ECX,dword ptr [EAX + 0x4071a0]
00403b7d  8d04f6               LEA EAX,[ESI + ESI*0x8]
00403b80  5e                   POP ESI
00403b81  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
00403b86  33c0                 XOR EAX,EAX
00403b88  c3                   RET
compiler_data_00403b89:
00403b89  db[7] 

; ==== FUNCTION __freebuf entry=00403b90 sig=void __cdecl __freebuf(FILE * _File)
00403b90  56                   PUSH ESI
00403b91  8b742408             MOV ESI,dword ptr [ESP + 0x8]
00403b95  8b460c               MOV EAX,dword ptr [ESI + 0xc]
00403b98  a883                 TEST AL,0x83
00403b9a  742b                 JZ 0x00403bc7
00403b9c  a808                 TEST AL,0x8
00403b9e  7427                 JZ 0x00403bc7
00403ba0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00403ba3  50                   PUSH EAX
00403ba4  e8b7f5ffff           CALL 0x00403160
00403ba9  83c404               ADD ESP,0x4
00403bac  c70600000000         MOV dword ptr [ESI],0x0
00403bb2  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
00403bb9  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
00403bc0  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
00403bc7  5e                   POP ESI
00403bc8  c3                   RET
compiler_data_00403bc9:
00403bc9  db[7] 

; ==== FUNCTION __dosmaperr entry=00403bd0 sig=void __cdecl __dosmaperr(ulong param_1)
00403bd0  56                   PUSH ESI
00403bd1  e88a000000           CALL 0x00403c60
00403bd6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00403bda  33f6                 XOR ESI,ESI
00403bdc  8908                 MOV dword ptr [EAX],ECX
00403bde  b8085e4000           MOV EAX,0x405e08
00403be3  3908                 CMP dword ptr [EAX],ECX
00403be5  7422                 JZ 0x00403c09
00403be7  83c008               ADD EAX,0x8
00403bea  46                   INC ESI
00403beb  3d705f4000           CMP EAX,0x405f70
00403bf0  72f1                 JC 0x00403be3
00403bf2  83f913               CMP ECX,0x13
00403bf5  7222                 JC 0x00403c19
00403bf7  83f924               CMP ECX,0x24
00403bfa  771d                 JA 0x00403c19
00403bfc  e84f000000           CALL 0x00403c50
00403c01  5e                   POP ESI
00403c02  c7000d000000         MOV dword ptr [EAX],0xd
00403c08  c3                   RET
00403c09  e842000000           CALL 0x00403c50
00403c0e  8b0cf50c5e4000       MOV ECX,dword ptr [ESI*0x8 + 0x405e0c]
00403c15  5e                   POP ESI
00403c16  8908                 MOV dword ptr [EAX],ECX
00403c18  c3                   RET
00403c19  81f9bc000000         CMP ECX,0xbc
00403c1f  7215                 JC 0x00403c36
00403c21  81f9ca000000         CMP ECX,0xca
00403c27  770d                 JA 0x00403c36
00403c29  e822000000           CALL 0x00403c50
00403c2e  5e                   POP ESI
00403c2f  c70008000000         MOV dword ptr [EAX],0x8
00403c35  c3                   RET
00403c36  e815000000           CALL 0x00403c50
00403c3b  5e                   POP ESI
00403c3c  c70016000000         MOV dword ptr [EAX],0x16
00403c42  c3                   RET
compiler_data_00403c43:
00403c43  db[13] 

; ==== FUNCTION FUN_00403c50 entry=00403c50 sig=int * __stdcall FUN_00403c50(void)
00403c50  e8cbefffff           CALL 0x00402c20
00403c55  83c008               ADD EAX,0x8
00403c58  c3                   RET
compiler_data_00403c59:
00403c59  db[7] 

; ==== FUNCTION FUN_00403c60 entry=00403c60 sig=ulong * __stdcall FUN_00403c60(void)
00403c60  e8bbefffff           CALL 0x00402c20
00403c65  83c00c               ADD EAX,0xc
00403c68  c3                   RET
compiler_data_00403c69:
00403c69  db[7] 

; ==== FUNCTION __free_osfhnd entry=00403c70 sig=int __cdecl __free_osfhnd(int param_1)
00403c70  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403c74  56                   PUSH ESI
00403c75  57                   PUSH EDI
00403c76  390d94714000         CMP dword ptr [0x00407194],ECX
00403c7c  7665                 JBE 0x00403ce3
00403c7e  8bc1                 MOV EAX,ECX
00403c80  83e0e7               AND EAX,0xffffffe7
00403c83  c1f803               SAR EAX,0x3
00403c86  8db8a0714000         LEA EDI,[EAX + 0x4071a0]
00403c8c  8bc1                 MOV EAX,ECX
00403c8e  83e01f               AND EAX,0x1f
00403c91  c1e002               SHL EAX,0x2
00403c94  8d34c0               LEA ESI,[EAX + EAX*0x8]
00403c97  8b07                 MOV EAX,dword ptr [EDI]
00403c99  03c6                 ADD EAX,ESI
00403c9b  f6400401             TEST byte ptr [EAX + 0x4],0x1
00403c9f  7442                 JZ 0x00403ce3
00403ca1  8338ff               CMP dword ptr [EAX],-0x1
00403ca4  743d                 JZ 0x00403ce3
00403ca6  833d7851400001       CMP dword ptr [0x00405178],0x1
00403cad  7526                 JNZ 0x00403cd5
00403caf  85c9                 TEST ECX,ECX
00403cb1  740c                 JZ 0x00403cbf
00403cb3  83f901               CMP ECX,0x1
00403cb6  740d                 JZ 0x00403cc5
00403cb8  83f902               CMP ECX,0x2
00403cbb  740e                 JZ 0x00403ccb
00403cbd  eb16                 JMP 0x00403cd5
00403cbf  6a00                 PUSH 0x0
00403cc1  6af6                 PUSH -0xa
00403cc3  eb0a                 JMP 0x00403ccf
00403cc5  6a00                 PUSH 0x0
00403cc7  6af5                 PUSH -0xb
00403cc9  eb04                 JMP 0x00403ccf
00403ccb  6a00                 PUSH 0x0
00403ccd  6af4                 PUSH -0xc
00403ccf  ff15cc814000         CALL dword ptr [0x004081cc]
00403cd5  8b07                 MOV EAX,dword ptr [EDI]
00403cd7  5f                   POP EDI
00403cd8  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
00403cdf  33c0                 XOR EAX,EAX
00403ce1  5e                   POP ESI
00403ce2  c3                   RET
00403ce3  e868ffffff           CALL 0x00403c50
00403ce8  c70009000000         MOV dword ptr [EAX],0x9
00403cee  e86dffffff           CALL 0x00403c60
00403cf3  5f                   POP EDI
00403cf4  c70000000000         MOV dword ptr [EAX],0x0
00403cfa  b8ffffffff           MOV EAX,0xffffffff
00403cff  5e                   POP ESI
00403d00  c3                   RET
compiler_data_00403d01:
00403d01  db[15] 

; ==== FUNCTION FUN_00403d10 entry=00403d10 sig=undefined4 __cdecl FUN_00403d10(uint param_1)
00403d10  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403d14  390d94714000         CMP dword ptr [0x00407194],ECX
00403d1a  7622                 JBE 0x00403d3e
00403d1c  8bc1                 MOV EAX,ECX
00403d1e  83e11f               AND ECX,0x1f
00403d21  c1e102               SHL ECX,0x2
00403d24  83e0e7               AND EAX,0xffffffe7
00403d27  c1f803               SAR EAX,0x3
00403d2a  8d14c9               LEA EDX,[ECX + ECX*0x8]
00403d2d  8b80a0714000         MOV EAX,dword ptr [EAX + 0x4071a0]
00403d33  03c2                 ADD EAX,EDX
00403d35  f6400401             TEST byte ptr [EAX + 0x4],0x1
00403d39  7403                 JZ 0x00403d3e
00403d3b  8b00                 MOV EAX,dword ptr [EAX]
00403d3d  c3                   RET
00403d3e  e80dffffff           CALL 0x00403c50
00403d43  c70009000000         MOV dword ptr [EAX],0x9
00403d49  e812ffffff           CALL 0x00403c60
00403d4e  c70000000000         MOV dword ptr [EAX],0x0
00403d54  b8ffffffff           MOV EAX,0xffffffff
00403d59  c3                   RET
compiler_data_00403d5a:
00403d5a  db[6] 

; ==== FUNCTION __lock_fhandle entry=00403d60 sig=int __cdecl __lock_fhandle(int _Filehandle)
00403d60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403d64  53                   PUSH EBX
00403d65  56                   PUSH ESI
00403d66  8bc8                 MOV ECX,EAX
00403d68  57                   PUSH EDI
00403d69  83e1e7               AND ECX,0xffffffe7
00403d6c  c1f903               SAR ECX,0x3
00403d6f  83e01f               AND EAX,0x1f
00403d72  c1e002               SHL EAX,0x2
00403d75  8db9a0714000         LEA EDI,[ECX + 0x4071a0]
00403d7b  8d34c0               LEA ESI,[EAX + EAX*0x8]
00403d7e  8b1f                 MOV EBX,dword ptr [EDI]
00403d80  03de                 ADD EBX,ESI
00403d82  837b0800             CMP dword ptr [EBX + 0x8],0x0
00403d86  7527                 JNZ 0x00403daf
00403d88  6a11                 PUSH 0x11
00403d8a  e861f2ffff           CALL 0x00402ff0
00403d8f  83c404               ADD ESP,0x4
00403d92  837b0800             CMP dword ptr [EBX + 0x8],0x0
00403d96  750d                 JNZ 0x00403da5
00403d98  8d430c               LEA EAX,[EBX + 0xc]
00403d9b  50                   PUSH EAX
00403d9c  ff1598814000         CALL dword ptr [0x00408198]
00403da2  ff4308               INC dword ptr [EBX + 0x8]
00403da5  6a11                 PUSH 0x11
00403da7  e8b4f2ffff           CALL 0x00403060
00403dac  83c404               ADD ESP,0x4
00403daf  8b07                 MOV EAX,dword ptr [EDI]
00403db1  03c6                 ADD EAX,ESI
00403db3  83c00c               ADD EAX,0xc
00403db6  50                   PUSH EAX
00403db7  ff15d8814000         CALL dword ptr [0x004081d8]
00403dbd  5f                   POP EDI
00403dbe  5e                   POP ESI
00403dbf  5b                   POP EBX
00403dc0  c3                   RET
compiler_data_00403dc1:
00403dc1  db[15] 

; ==== FUNCTION __unlock_fhandle entry=00403dd0 sig=void __cdecl __unlock_fhandle(int _Filehandle)
00403dd0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403dd4  8bc1                 MOV EAX,ECX
00403dd6  83e11f               AND ECX,0x1f
00403dd9  c1e102               SHL ECX,0x2
00403ddc  83e0e7               AND EAX,0xffffffe7
00403ddf  c1f803               SAR EAX,0x3
00403de2  8d14c9               LEA EDX,[ECX + ECX*0x8]
00403de5  8b80a0714000         MOV EAX,dword ptr [EAX + 0x4071a0]
00403deb  03c2                 ADD EAX,EDX
00403ded  83c00c               ADD EAX,0xc
00403df0  50                   PUSH EAX
00403df1  ff1560814000         CALL dword ptr [0x00408160]
00403df7  c3                   RET
compiler_data_00403df8:
00403df8  db[8] 

; ==== FUNCTION __lseek_lk entry=00403e00 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
00403e00  56                   PUSH ESI
00403e01  57                   PUSH EDI
00403e02  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
00403e06  56                   PUSH ESI
00403e07  e804ffffff           CALL 0x00403d10
00403e0c  83c404               ADD ESP,0x4
00403e0f  83f8ff               CMP EAX,-0x1
00403e12  7513                 JNZ 0x00403e27
00403e14  e837feffff           CALL 0x00403c50
00403e19  5f                   POP EDI
00403e1a  c70009000000         MOV dword ptr [EAX],0x9
00403e20  b8ffffffff           MOV EAX,0xffffffff
00403e25  5e                   POP ESI
00403e26  c3                   RET
00403e27  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403e2b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403e2f  51                   PUSH ECX
00403e30  6a00                 PUSH 0x0
00403e32  52                   PUSH EDX
00403e33  50                   PUSH EAX
00403e34  ff15c8814000         CALL dword ptr [0x004081c8]
00403e3a  83f8ff               CMP EAX,-0x1
00403e3d  8bf8                 MOV EDI,EAX
00403e3f  b800000000           MOV EAX,0x0
00403e44  7506                 JNZ 0x00403e4c
00403e46  ff153c824000         CALL dword ptr [0x0040823c]
00403e4c  85c0                 TEST EAX,EAX
00403e4e  7411                 JZ 0x00403e61
00403e50  50                   PUSH EAX
00403e51  e87afdffff           CALL 0x00403bd0
00403e56  83c404               ADD ESP,0x4
00403e59  b8ffffffff           MOV EAX,0xffffffff
00403e5e  5f                   POP EDI
00403e5f  5e                   POP ESI
00403e60  c3                   RET
00403e61  8bc6                 MOV EAX,ESI
00403e63  83e61f               AND ESI,0x1f
00403e66  c1e602               SHL ESI,0x2
00403e69  83e0e7               AND EAX,0xffffffe7
00403e6c  c1f803               SAR EAX,0x3
00403e6f  8b88a0714000         MOV ECX,dword ptr [EAX + 0x4071a0]
00403e75  8d04f6               LEA EAX,[ESI + ESI*0x8]
00403e78  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
00403e7d  8bc7                 MOV EAX,EDI
00403e7f  5f                   POP EDI
00403e80  5e                   POP ESI
00403e81  c3                   RET
compiler_data_00403e82:
00403e82  db[14] 

; ==== FUNCTION FUN_00403e90 entry=00403e90 sig=undefined8 __stdcall FUN_00403e90(uint param_1, uint param_2, uint param_3, uint param_4)
00403e90  53                   PUSH EBX
00403e91  56                   PUSH ESI
00403e92  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00403e96  0bc0                 OR EAX,EAX
00403e98  7518                 JNZ 0x00403eb2
00403e9a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00403e9e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00403ea2  33d2                 XOR EDX,EDX
00403ea4  f7f1                 DIV ECX
00403ea6  8bd8                 MOV EBX,EAX
00403ea8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403eac  f7f1                 DIV ECX
00403eae  8bd3                 MOV EDX,EBX
00403eb0  eb41                 JMP 0x00403ef3
00403eb2  8bc8                 MOV ECX,EAX
00403eb4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
00403eb8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00403ebc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403ec0  d1e9                 SHR ECX,0x1
00403ec2  d1db                 RCR EBX,0x1
00403ec4  d1ea                 SHR EDX,0x1
00403ec6  d1d8                 RCR EAX,0x1
00403ec8  0bc9                 OR ECX,ECX
00403eca  75f4                 JNZ 0x00403ec0
00403ecc  f7f3                 DIV EBX
00403ece  8bf0                 MOV ESI,EAX
00403ed0  f7642418             MUL dword ptr [ESP + 0x18]
00403ed4  8bc8                 MOV ECX,EAX
00403ed6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403eda  f7e6                 MUL ESI
00403edc  03d1                 ADD EDX,ECX
00403ede  720e                 JC 0x00403eee
00403ee0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
00403ee4  7708                 JA 0x00403eee
00403ee6  7207                 JC 0x00403eef
00403ee8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
00403eec  7601                 JBE 0x00403eef
00403eee  4e                   DEC ESI
00403eef  33d2                 XOR EDX,EDX
00403ef1  8bc6                 MOV EAX,ESI
00403ef3  5e                   POP ESI
00403ef4  5b                   POP EBX
00403ef5  c21000               RET 0x10

; ==== FUNCTION __break entry=00403ef8 sig=noreturn undefined __stdcall __break(void)
00403ef8  cc                   INT3

; ==== FUNCTION __break entry=00403ef9 sig=noreturn undefined __stdcall __break(void)
00403ef9  cc                   INT3

; ==== FUNCTION __break entry=00403efa sig=noreturn undefined __stdcall __break(void)
00403efa  cc                   INT3

; ==== FUNCTION __break entry=00403efb sig=noreturn undefined __stdcall __break(void)
00403efb  cc                   INT3

; ==== FUNCTION __break entry=00403efc sig=noreturn undefined __stdcall __break(void)
00403efc  cc                   INT3

; ==== FUNCTION __break entry=00403efd sig=noreturn undefined __stdcall __break(void)
00403efd  cc                   INT3

; ==== FUNCTION __break entry=00403efe sig=noreturn undefined __stdcall __break(void)
00403efe  cc                   INT3

; ==== FUNCTION __break entry=00403eff sig=noreturn undefined __stdcall __break(void)
00403eff  cc                   INT3

; ==== FUNCTION FUN_00403f00 entry=00403f00 sig=undefined8 __stdcall FUN_00403f00(uint param_1, uint param_2, uint param_3, uint param_4)
00403f00  53                   PUSH EBX
00403f01  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00403f05  0bc0                 OR EAX,EAX
00403f07  7518                 JNZ 0x00403f21
00403f09  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00403f0d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00403f11  33d2                 XOR EDX,EDX
00403f13  f7f1                 DIV ECX
00403f15  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403f19  f7f1                 DIV ECX
00403f1b  8bc2                 MOV EAX,EDX
00403f1d  33d2                 XOR EDX,EDX
00403f1f  eb50                 JMP 0x00403f71

; ==== FUNCTION FUN_00403f21 entry=00403f21 sig=undefined8 __stdcall FUN_00403f21(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
00403f21  8bc8                 MOV ECX,EAX
00403f23  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
00403f27  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403f2b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403f2f  d1e9                 SHR ECX,0x1
00403f31  d1db                 RCR EBX,0x1
00403f33  d1ea                 SHR EDX,0x1
00403f35  d1d8                 RCR EAX,0x1
00403f37  0bc9                 OR ECX,ECX
00403f39  75f4                 JNZ 0x00403f2f
00403f3b  f7f3                 DIV EBX
00403f3d  8bc8                 MOV ECX,EAX
00403f3f  f7642414             MUL dword ptr [ESP + 0x14]
00403f43  91                   XCHG EAX,ECX
00403f44  f7642410             MUL dword ptr [ESP + 0x10]
00403f48  03d1                 ADD EDX,ECX
00403f4a  720e                 JC 0x00403f5a
00403f4c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00403f50  7708                 JA 0x00403f5a
00403f52  720e                 JC 0x00403f62
00403f54  3b442408             CMP EAX,dword ptr [ESP + 0x8]
00403f58  7608                 JBE 0x00403f62
00403f5a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
00403f5e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
00403f62  2b442408             SUB EAX,dword ptr [ESP + 0x8]
00403f66  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
00403f6a  f7da                 NEG EDX
00403f6c  f7d8                 NEG EAX
00403f6e  83da00               SBB EDX,0x0
00403f71  5b                   POP EBX
00403f72  c21000               RET 0x10

; ==== FUNCTION __break entry=00403f75 sig=noreturn undefined __stdcall __break(void)
00403f75  cc                   INT3

; ==== FUNCTION __break entry=00403f76 sig=noreturn undefined __stdcall __break(void)
00403f76  cc                   INT3

; ==== FUNCTION __break entry=00403f77 sig=noreturn undefined __stdcall __break(void)
00403f77  cc                   INT3

; ==== FUNCTION __break entry=00403f78 sig=noreturn undefined __stdcall __break(void)
00403f78  cc                   INT3

; ==== FUNCTION __break entry=00403f79 sig=noreturn undefined __stdcall __break(void)
00403f79  cc                   INT3

; ==== FUNCTION __break entry=00403f7a sig=noreturn undefined __stdcall __break(void)
00403f7a  cc                   INT3

; ==== FUNCTION __break entry=00403f7b sig=noreturn undefined __stdcall __break(void)
00403f7b  cc                   INT3

; ==== FUNCTION __break entry=00403f7c sig=noreturn undefined __stdcall __break(void)
00403f7c  cc                   INT3

; ==== FUNCTION __break entry=00403f7d sig=noreturn undefined __stdcall __break(void)
00403f7d  cc                   INT3

; ==== FUNCTION __break entry=00403f7e sig=noreturn undefined __stdcall __break(void)
00403f7e  cc                   INT3

; ==== FUNCTION __break entry=00403f7f sig=noreturn undefined __stdcall __break(void)
00403f7f  cc                   INT3

; ==== FUNCTION FUN_00403f80 entry=00403f80 sig=undefined __stdcall FUN_00403f80(void)
00403f80  6a02                 PUSH 0x2
00403f82  e8d9ddffff           CALL 0x00401d60
00403f87  83c404               ADD ESP,0x4
00403f8a  c3                   RET
compiler_data_00403f8b:
00403f8b  db[1] 

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=00403f8c sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
00403f8c  ff25f0814000         JMP dword ptr [0x004081f0]
; undefined 114 bytes at 00403f92
00404004  addr 00401d18
00404008  addr 00401d33
; undefined 100 bytes at 0040400c
00404070  ds "DirectPlay Server (C) Microsoft 1997"
; undefined 8 bytes at 00404098
004040a0  IMAGE_DIRECTORY_ENTRY_EXPORT 
004040c8  ds "DPLAYSVR.EXE"
; undefined 347 bytes at 004040d5
00405030  undefined4 FFFFFFFFh
00405034  undefined4 FFFFFFFFh
00405038  ds "socket"
; undefined 9 bytes at 0040503f
00405048  ds "setsockopt"
; undefined 1 bytes at 00405053
00405054  ds "closesocket"
00405060  ds "inet_ntoa"
; undefined 2 bytes at 0040506a
0040506c  ds "recvfrom"
; undefined 3 bytes at 00405075
00405078  ds "sendto"
; undefined 1 bytes at 0040507f
00405080  ds "gethostname"
0040508c  ds "gethostbyname"
; undefined 2 bytes at 0040509a
0040509c  ds "WSAGetLastError"
004050ac  ds "WSAStartup"
; undefined 1 bytes at 004050b7
004050b8  ds "wsock32.dll"
; undefined 4 bytes at 004050c4
004050c8  ds "DPlayHelpWndClass"
; undefined 2 bytes at 004050da
004050dc  ds "RegisterServiceProcess"
; undefined 1 bytes at 004050f3
004050f4  ds "kernel32.dll"
; undefined 3 bytes at 00405101
00405104  ds "__DPHelpAckEvent__"
; undefined 1 bytes at 00405117
00405118  ds "__DPHelpEvent__"
00405128  ds "__DPHelpMutex__"
00405138  ds "__DPHelpShared__"
; undefined 3 bytes at 00405149
0040514c  ds "__DPHelpStartupEvent__"
; undefined 1 bytes at 00405163
00405164  undefined4 00000000h
00405168  undefined4 00000000h
; undefined 4 bytes at 0040516c
00405170  addr 00401de0
00405174  undefined4 00000000h
00405178  undefined4 00000002h
; undefined 4 bytes at 0040517c
00405180  undefined4 00000000h
; undefined 48 bytes at 00405184
004051b4  undefined1 00h
; undefined 11 bytes at 004051b5
004051c0  undefined4 00000000h
004051c4  undefined4 00000000h
004051c8  undefined4 00000000h
; undefined 124 bytes at 004051cc
00405248  undefined4 00000003h
0040524c  undefined4 00000007h
; undefined 4 bytes at 00405250
00405254  undefined4 0000000Ah
; undefined 4 bytes at 00405258
0040525c  undefined4 00000000h
00405260  undefined4 00000000h
00405264  undefined1 00h
; undefined 255 bytes at 00405265
00405364  undefined4 00000000h
; undefined 8 bytes at 00405368
00405370  undefined4 00000000h
00405374  undefined4 00000000h
00405378  undefined4 00000000h
0040537c  undefined4 00000000h
00405380  undefined1 01h
00405381  undefined1 02h
; undefined 6 bytes at 00405382
00405388  undefined4 000003A4h
; undefined 44 bytes at 0040538c
004053b8  undefined4 000003A8h
; undefined 224 bytes at 004053bc
0040549c  undefined4 FFFFFFFFh
; undefined 4 bytes at 004054a0
004054a4  ds "runtime error "
; undefined 4 bytes at 004054b4
004054b8  ds "TLOSS error\r\n"
004054c8  ds "SING error\r\n"
004054d8  ds "DOMAIN error\r\n"
004054e8  ds "R6027\r\n- not enough space for lowio initialization\r\n"
00405520  ds "R6026\r\n- not enough space for stdio initialization\r\n"
00405558  ds "R6025\r\n- pure virtual function call\r\n"
00405580  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
004055b8  ds "R6019\r\n- unable to open console device\r\n"
004055e4  ds "R6018\r\n- unexpected heap error\r\n"
00405608  ds "R6017\r\n- unexpected multithread lock error\r\n"
00405638  ds "R6016\r\n- not enough space for thread data\r\n"
00405664  ds "\r\nabnormal program termination\r\n"
00405688  ds "R6009\r\n- not enough space for environment\r\n"
004056b4  ds "R6008\r\n- not enough space for arguments\r\n"
004056e0  ds "R6002\r\n- floating point not loaded\r\n"
00405708  undefined4 00000002h
; undefined 4 bytes at 0040570c
00405710  undefined4 00000008h
; undefined 4 bytes at 00405714
00405718  undefined4 00000009h
0040571c  addr 00405688
; undefined 112 bytes at 00405720
00405790  undefined4 00000000h
00405794  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 004057b9
004057bc  undefined4 00000A0Ah
004057c0  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 004057dc
004057e0  ds "<program name unknown>"
; undefined 4 bytes at 004057f8
004057fc  addr 004060e0
; undefined 28 bytes at 00405800
0040581c  addr 004060c8
; undefined 12 bytes at 00405820
0040582c  addr 004060f8
; undefined 12 bytes at 00405830
0040583c  addr 00406110
; undefined 120 bytes at 00405840
004058b8  addr 004058c2
004058bc  addr 004058c2
; undefined 544 bytes at 004058c0
00405ae0  undefined4 00000000h
00405ae4  undefined4 00000000h
00405ae8  undefined4 00000000h
00405aec  undefined4 00000000h
00405af0  ds "GetLastActivePopup"
; undefined 1 bytes at 00405b03
00405b04  ds "GetActiveWindow"
00405b14  ds "MessageBoxA"
00405b20  ds "user32.dll"
; undefined 5 bytes at 00405b2b
00405b30  addr 00406190
; undefined 12 bytes at 00405b34
00405b40  undefined4 00000000h
; undefined 28 bytes at 00405b44
00405b60  undefined4 00000001h
; undefined 592 bytes at 00405b64
00405db4  undefined4 00000000h
; undefined 8 bytes at 00405db8
00405dc0  ds "Assertion failed: %s, file %s, line %d\n"
00405de8  addr 004057dc
00405dec  addr 00405db8
00405df0  addr 004057bc
; undefined 20 bytes at 00405df4
00405e08  undefined4 00000001h
; undefined 4 bytes at 00405e0c
00405e10  undefined4 00000002h
00405e14  undefined4 00000002h
; undefined 352 bytes at 00405e18
00405f78  unicode u"(null)"
; undefined 2 bytes at 00405f86
00405f88  ds "(null)"
; undefined 1 bytes at 00405f8f
00405f90  addr 00405f88
00405f94  addr 00405f78
00405f98  addr 00403f80
00405f9c  addr 00403f80
00405fa0  addr 00403f80
00405fa4  addr 00403f80
00405fa8  addr 00403f80
00405fac  addr 00403f80
; undefined 376 bytes at 00405fb0
00406128  undefined4 00000000h
0040612c  undefined4 00000000h
00406130  undefined4 00000000h
00406134  undefined4 00000000h
; undefined 16 bytes at 00406138
00406148  undefined4 00000000h
0040614c  undefined4 00000000h
00406150  undefined4 00000000h
00406154  undefined4 00000000h
00406158  undefined4 00000000h
0040615c  undefined4 00000000h
00406160  undefined4 00000000h
00406164  undefined4 00000000h
00406168  undefined4 00000000h
; undefined 4 bytes at 0040616c
00406170  undefined4 00000000h
00406174  undefined4 00000000h
00406178  undefined4 00000000h
0040617c  undefined4 00000000h
00406180  undefined4 00000000h
00406184  undefined4 00000000h
00406188  undefined4 00000000h
; undefined 4100 bytes at 0040618c
00407190  undefined4 00000000h
00407194  undefined4 00000000h
; undefined 8 bytes at 00407198
004071a0  undefined4 00000000h
004071a4  undefined4 00000000h
; undefined 248 bytes at 004071a8
004072a0  undefined4 00000000h
004072a4  undefined4 00000000h
004072a8  undefined4 00000000h
004072ac  undefined4 00000000h
00408000  ddw 8058h
00408004  ddw 0h
00408008  ddw 0h
0040800c  ddw 8430h
00408010  ddw 8160h
00408014  ddw 813Ch
00408018  ddw 0h
0040801c  ddw 0h
00408020  ddw 84AAh
00408024  ddw 8244h
00408028  ddw 8050h
0040802c  ddw 0h
00408030  ddw 0h
00408034  ddw 84C8h
00408038  ddw 8158h
; undefined 20 bytes at 0040803c
00408050  ddw 84B6h
; undefined 4 bytes at 00408054
00408058  ddw 826Eh
0040805c  ddw 829Eh
00408060  ddw 82ACh
00408064  ddw 82BEh
00408068  ddw 82CEh
0040806c  ddw 82DEh
00408070  ddw 82ECh
00408074  ddw 8302h
00408078  ddw 8310h
0040807c  ddw 831Ch
00408080  ddw 832Eh
00408084  ddw 8344h
00408088  ddw 8358h
0040808c  ddw 836Ch
00408090  ddw 837Ch
00408094  ddw 8398h
00408098  ddw 83A8h
0040809c  ddw 83BEh
004080a0  ddw 83CEh
004080a4  ddw 83E6h
004080a8  ddw 83FCh
004080ac  ddw 8408h
004080b0  ddw 8414h
004080b4  ddw 8422h
004080b8  ddw 85CAh
004080bc  ddw 85B0h
004080c0  ddw 86D8h
004080c4  ddw 86C8h
004080c8  ddw 86B4h
004080cc  ddw 8260h
004080d0  ddw 8286h
004080d4  ddw 84D2h
004080d8  ddw 84E6h
004080dc  ddw 84F8h
004080e0  ddw 850Ah
004080e4  ddw 8518h
004080e8  ddw 8526h
004080ec  ddw 8532h
004080f0  ddw 854Eh
004080f4  ddw 8564h
004080f8  ddw 857Eh
004080fc  ddw 8596h
00408100  ddw 86A8h
00408104  ddw 864Ah
00408108  ddw 85E0h
0040810c  ddw 85ECh
00408110  ddw 85F6h
00408114  ddw 8602h
00408118  ddw 8614h
0040811c  ddw 8622h
00408120  ddw 8632h
00408124  ddw 8660h
00408128  ddw 866Eh
0040812c  ddw 867Ah
00408130  ddw 868Ah
00408134  ddw 8698h
; undefined 4 bytes at 00408138
0040813c  ddw 8498h
00408140  ddw 8486h
00408144  ddw 8478h
00408148  ddw 8464h
0040814c  ddw 8450h
00408150  ddw 843Eh
; undefined 4 bytes at 00408154
00408158  addr 000084b6
; undefined 4 bytes at 0040815c
00408160  addr 0000826e
00408164  addr 0000829e
00408168  addr 000082ac
0040816c  addr 000082be
00408170  addr 000082ce
00408174  addr 000082de
00408178  addr 000082ec
0040817c  addr 00008302
00408180  addr 00008310
00408184  addr 0000831c
00408188  addr 0000832e
0040818c  addr 00008344
00408190  addr 00008358
00408194  addr 0000836c
00408198  addr 0000837c
0040819c  addr 00008398
004081a0  addr 000083a8
004081a4  addr 000083be
004081a8  addr 000083ce
004081ac  addr 000083e6
004081b0  addr 000083fc
004081b4  addr 00008408
004081b8  addr 00008414
004081bc  addr 00008422
004081c0  addr 000085ca
004081c4  addr 000085b0
004081c8  addr 000086d8
004081cc  addr 000086c8
004081d0  addr 000086b4
004081d4  addr 00008260
004081d8  addr 00008286
004081dc  addr 000084d2
004081e0  addr 000084e6
004081e4  addr 000084f8
004081e8  addr 0000850a
004081ec  addr 00008518
004081f0  addr 00008526
004081f4  addr 00008532
004081f8  addr 0000854e
004081fc  addr 00008564
00408200  addr 0000857e
00408204  addr 00008596
00408208  addr 000086a8
0040820c  addr 0000864a
00408210  addr 000085e0
00408214  addr 000085ec
00408218  addr 000085f6
0040821c  addr 00008602
00408220  addr 00008614
00408224  addr 00008622
00408228  addr 00008632
0040822c  addr 00008660
00408230  addr 0000866e
00408234  addr 0000867a
00408238  addr 0000868a
0040823c  addr 00008698
; undefined 4 bytes at 00408240
00408244  addr 00008498
00408248  addr 00008486
0040824c  addr 00008478
00408250  addr 00008464
00408254  addr 00008450
00408258  addr 0000843e
; undefined 4 bytes at 0040825c
00408260  dw 7Dh
00408262  ds "ExitThread"
; undefined 1 bytes at 0040826d
0040826e  dw 1A2h
00408270  ds "LeaveCriticalSection"
; undefined 1 bytes at 00408285
00408286  dw 65h
00408288  ds "EnterCriticalSection"
; undefined 1 bytes at 0040829d
0040829e  dw B5h
004082a0  ds "FreeLibrary"
004082ac  dw 123h
004082ae  ds "GetProcAddress"
; undefined 1 bytes at 004082bd
004082be  dw 1A3h
004082c0  ds "LoadLibraryA"
; undefined 1 bytes at 004082cd
004082ce  dw 51h
004082d0  ds "CreateThread"
; undefined 1 bytes at 004082dd
004082de  dw 26h
004082e0  ds "CloseHandle"
004082ec  dw 291h
004082ee  ds "WaitForSingleObject"
00408302  dw 1D3h
00408304  ds "OpenProcess"
00408310  dw 23Eh
00408312  ds "SetEvent"
; undefined 1 bytes at 0040831b
0040831c  dw 280h
0040831e  ds "UnmapViewOfFile"
0040832e  dw DBh
00408330  ds "GetCurrentProcessId"
00408344  dw 26Ah
00408346  ds "TerminateProcess"
; undefined 1 bytes at 00408357
00408358  dw DAh
0040835a  ds "GetCurrentProcess"
0040836c  dw 1C1h
0040836e  ds "MapViewOfFile"
0040837c  dw 187h
0040837e  ds "InitializeCriticalSection"
00408398  dw 45h
0040839a  ds "CreateMutexA"
; undefined 1 bytes at 004083a7
004083a8  dw 3Eh
004083aa  ds "CreateFileMappingA"
; undefined 1 bytes at 004083bd
004083be  dw 3Ah
004083c0  ds "CreateEventA"
; undefined 1 bytes at 004083cd
004083ce  dw 235h
004083d0  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 004083e5
004083e6  dw 141h
004083e8  ds "GetSystemDirectoryA"
004083fc  dw 17Ah
004083fe  ds "HeapAlloc"
00408408  dw 17Eh
0040840a  ds "HeapFree"
; undefined 1 bytes at 00408413
00408414  dw 180h
00408416  ds "HeapReAlloc"
00408422  dw 17Ch
00408424  ds "HeapCreate"
; undefined 1 bytes at 0040842f
00408430  ds "KERNEL32.dll"
; undefined 1 bytes at 0040843d
0040843e  dw 83h
00408440  ds "DefWindowProcA"
; undefined 1 bytes at 0040844f
00408450  dw 91h
00408452  ds "DispatchMessageA"
; undefined 1 bytes at 00408463
00408464  dw 24Dh
00408466  ds "TranslateMessage"
; undefined 1 bytes at 00408477
00408478  dw 11Fh
0040847a  ds "GetMessageA"
00408486  dw 59h
00408488  ds "CreateWindowExA"
00408498  dw 1CDh
0040849a  ds "RegisterClassA"
; undefined 1 bytes at 004084a9
004084aa  ds "USER32.dll"
; undefined 1 bytes at 004084b5
004084b6  dw BEh
004084b8  ds "GetStockObject"
; undefined 1 bytes at 004084c7
004084c8  ds "GDI32.dll"
004084d2  dw 10Dh
004084d4  ds "GetModuleHandleA"
; undefined 1 bytes at 004084e5
004084e6  dw 138h
004084e8  ds "GetStartupInfoA"
004084f8  dw C9h
004084fa  ds "GetCommandLineA"
0040850a  dw 15Ah
0040850c  ds "GetVersion"
; undefined 1 bytes at 00408517
00408518  dw 7Ch
0040851a  ds "ExitProcess"
00408526  dw 208h
00408528  ds "RtlUnwind"
00408532  dw 27Ch
00408534  ds "UnhandledExceptionFilter"
; undefined 1 bytes at 0040854d
0040854e  dw 10Bh
00408550  ds "GetModuleFileNameA"
; undefined 1 bytes at 00408563
00408564  dw B2h
00408566  ds "FreeEnvironmentStringsA"
0040857e  dw EAh
00408580  ds "GetEnvironmentStrings"
00408596  dw B3h
00408598  ds "FreeEnvironmentStringsW"
004085b0  dw ECh
004085b2  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 004085c9
004085ca  dw 295h
004085cc  ds "WideCharToMultiByte"
004085e0  dw C0h
004085e2  ds "GetCPInfo"
004085ec  dw BAh
004085ee  ds "GetACP"
; undefined 1 bytes at 004085f5
004085f6  dw 116h
004085f8  ds "GetOEMCP"
; undefined 1 bytes at 00408601
00408602  dw 246h
00408604  ds "SetHandleCount"
; undefined 1 bytes at 00408613
00408614  dw F9h
00408616  ds "GetFileType"
00408622  dw 13Ah
00408624  ds "GetStdHandle"
; undefined 1 bytes at 00408631
00408632  dw 5Ah
00408634  ds "DeleteCriticalSection"
0040864a  dw DDh
0040864c  ds "GetCurrentThreadId"
; undefined 1 bytes at 0040865f
00408660  dw 274h
00408662  ds "TlsSetValue"
0040866e  dw 26Fh
00408670  ds "TlsAlloc"
; undefined 1 bytes at 00408679
0040867a  dw 248h
0040867c  ds "SetLastError"
; undefined 1 bytes at 00408689
0040868a  dw 273h
0040868c  ds "TlsGetValue"
00408698  dw 101h
0040869a  ds "GetLastError"
; undefined 1 bytes at 004086a7
004086a8  dw 2A0h
004086aa  ds "WriteFile"
004086b4  dw AAh
004086b6  ds "FlushFileBuffers"
; undefined 1 bytes at 004086c7
004086c8  dw 251h
004086ca  ds "SetStdHandle"
; undefined 1 bytes at 004086d7
004086d8  dw 243h
004086da  ds "SetFilePointer"
; undefined 279 bytes at 004086e9
00409000  IMAGE_RESOURCE_DIRECTORY 
00409010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409018  IMAGE_RESOURCE_DIRECTORY 
00409028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409030  IMAGE_RESOURCE_DIRECTORY 
00409040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00409048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 00409058
Rsrc_Version_1_409:
00409060  VS_VERSION_INFO 
004090bc  StringFileInfo 
004090c2  unicode u"StringFileInfo"
004090e0  StringTable 
004090e6  unicode u"040904E4"
004090f8  StringInfo 
004090fe  unicode u"CompanyName"
; undefined 2 bytes at 00409116
00409118  unicode u"Microsoft Corporation"
00409144  StringInfo 
0040914a  unicode u"FileDescription"
; undefined 2 bytes at 0040916a
0040916c  unicode u"Microsoft DirectPlay Server "
; undefined 2 bytes at 004091a6
004091a8  StringInfo 
004091ae  unicode u"FileVersion"
; undefined 2 bytes at 004091c6
004091c8  unicode u"4.05.00.0155"
; undefined 2 bytes at 004091e2
004091e4  StringInfo 
004091ea  unicode u"InternalName"
00409204  unicode u"dplaysvr.exe"
; undefined 2 bytes at 0040921e
00409220  StringInfo 
00409226  unicode u"LegalCopyright"
00409244  unicode u"Copyright © Microsoft Corp. 1994-1997"
00409290  StringInfo 
00409296  unicode u"OriginalFilename"
004092b8  unicode u"dplaysvr.exe"
; undefined 2 bytes at 004092d2
004092d4  StringInfo 
004092da  unicode u"ProductName"
; undefined 2 bytes at 004092f2
004092f4  unicode u"Microsoft® DirectX for Windows®  95"
0040933c  StringInfo 
00409342  unicode u"ProductVersion"
00409360  unicode u"4.05.00.0155"
; undefined 2 bytes at 0040937a
0040937c  VarFileInfo 
00409382  unicode u"VarFileInfo"
; undefined 2 bytes at 0040939a
0040939c  Var 
004093a2  unicode u"Translation"
; undefined 2 bytes at 004093ba
004093bc  ddw 4E40409h
; undefined 64 bytes at 004093c0
0040a000  IMAGE_BASE_RELOCATION 
0040a008  dw 3017h
0040a00a  dw 3021h
0040a00c  dw 3036h
0040a00e  dw 3040h
0040a010  dw 3062h
0040a012  dw 307Ch
0040a014  dw 30F4h
0040a016  dw 30FDh
0040a018  dw 3125h
0040a01a  dw 316Ah
0040a01c  dw 31C9h
0040a01e  dw 31F6h
0040a020  dw 3202h
0040a022  dw 320Dh
0040a024  dw 3247h
0040a026  dw 3259h
0040a028  dw 3268h
0040a02a  dw 3274h
0040a02c  dw 3281h
0040a02e  dw 32B4h
0040a030  dw 32CAh
0040a032  dw 32D0h
0040a034  dw 32E7h
0040a036  dw 330Ah
0040a038  dw 3310h
0040a03a  dw 331Fh
0040a03c  dw 3325h
0040a03e  dw 332Dh
0040a040  dw 333Ah
0040a042  dw 3342h
0040a044  dw 334Fh
0040a046  dw 3357h
0040a048  dw 3364h
0040a04a  dw 336Ch
0040a04c  dw 3379h
0040a04e  dw 3381h
0040a050  dw 338Eh
0040a052  dw 3396h
0040a054  dw 339Fh
0040a056  dw 33A7h
0040a058  dw 33B0h
0040a05a  dw 33B8h
0040a05c  dw 33C1h
0040a05e  dw 33C9h
0040a060  dw 33D2h
0040a062  dw 33DAh
0040a064  dw 33E3h
0040a066  dw 33EBh
0040a068  dw 33FFh
0040a06a  dw 3416h
0040a06c  dw 343Ch
0040a06e  dw 346Ah
0040a070  dw 3494h
0040a072  dw 349Fh
0040a074  dw 34B2h
0040a076  dw 34BEh
0040a078  dw 34DFh
0040a07a  dw 34EAh
0040a07c  dw 3516h
0040a07e  dw 352Dh
0040a080  dw 3549h
0040a082  dw 3553h
0040a084  dw 3561h
0040a086  dw 356Eh
0040a088  dw 3587h
0040a08a  dw 35A3h
0040a08c  dw 35BEh
0040a08e  dw 35CBh
0040a090  dw 35F8h
0040a092  dw 3606h
0040a094  dw 3610h
0040a096  dw 3619h
0040a098  dw 3625h
0040a09a  dw 3633h
0040a09c  dw 3638h
0040a09e  dw 363Eh
0040a0a0  dw 364Dh
0040a0a2  dw 366Ah
0040a0a4  dw 367Ch
0040a0a6  dw 3685h
0040a0a8  dw 368Bh
0040a0aa  dw 36BDh
0040a0ac  dw 36C3h
0040a0ae  dw 36F5h
0040a0b0  dw 36FBh
0040a0b2  dw 3701h
0040a0b4  dw 370Ah
0040a0b6  dw 3710h
0040a0b8  dw 3722h
0040a0ba  dw 3737h
0040a0bc  dw 3745h
0040a0be  dw 3752h
0040a0c0  dw 3773h
0040a0c2  dw 377Dh
0040a0c4  dw 3789h
0040a0c6  dw 3793h
0040a0c8  dw 379Ah
0040a0ca  dw 37B1h
0040a0cc  dw 37B6h
0040a0ce  dw 37BEh
0040a0d0  dw 37D4h
0040a0d2  dw 37E3h
0040a0d4  dw 37E9h
0040a0d6  dw 3826h
0040a0d8  dw 382Ch
0040a0da  dw 3832h
0040a0dc  dw 386Bh
0040a0de  dw 3879h
0040a0e0  dw 3882h
0040a0e2  dw 388Fh
0040a0e4  dw 389Ah
0040a0e6  dw 389Fh
0040a0e8  dw 38A5h
0040a0ea  dw 38B2h
0040a0ec  dw 38B8h
0040a0ee  dw 38C3h
0040a0f0  dw 38CAh
0040a0f2  dw 38D5h
0040a0f4  dw 38E4h
0040a0f6  dw 3906h
0040a0f8  dw 3911h
0040a0fa  dw 3922h
0040a0fc  dw 392Ah
0040a0fe  dw 3932h
0040a100  dw 3957h
0040a102  dw 3967h
0040a104  dw 3972h
0040a106  dw 397Ch
0040a108  dw 398Bh
0040a10a  dw 3992h
0040a10c  dw 39ABh
0040a10e  dw 39B2h
0040a110  dw 39B9h
0040a112  dw 39D2h
0040a114  dw 39D9h
0040a116  dw 39E0h
0040a118  dw 39F3h
0040a11a  dw 39FDh
0040a11c  dw 3A08h
0040a11e  dw 3A13h
0040a120  dw 3A1Ah
0040a122  dw 3A21h
0040a124  dw 3A2Ch
0040a126  dw 3A32h
0040a128  dw 3A40h
0040a12a  dw 3A46h
0040a12c  dw 3A51h
0040a12e  dw 3A5Ah
0040a130  dw 3A64h
0040a132  dw 3A6Ah
0040a134  dw 3A7Ch
0040a136  dw 3A87h
0040a138  dw 3A8Dh
0040a13a  dw 3A9Eh
0040a13c  dw 3AAAh
0040a13e  dw 3AB5h
0040a140  dw 3ABCh
0040a142  dw 3AC3h
0040a144  dw 3ACAh
0040a146  dw 3AD2h
0040a148  dw 3AD9h
0040a14a  dw 3AF9h
0040a14c  dw 3B03h
0040a14e  dw 3B0Ah
0040a150  dw 3B0Fh
0040a152  dw 3B15h
0040a154  dw 3B20h
0040a156  dw 3B24h
0040a158  dw 3B28h
0040a15a  dw 3B2Ch
0040a15c  dw 3B38h
0040a15e  dw 3B41h
0040a160  dw 3B5Dh
0040a162  dw 3B64h
0040a164  dw 3B7Bh
0040a166  dw 3B85h
0040a168  dw 3B91h
0040a16a  dw 3BA4h
0040a16c  dw 3BA9h
0040a16e  dw 3BCCh
0040a170  dw 3BD1h
0040a172  dw 3BE8h
0040a174  dw 3BEDh
0040a176  dw 3BF4h
0040a178  dw 3BF9h
0040a17a  dw 3BFEh
0040a17c  dw 3C04h
0040a17e  dw 3C0Fh
0040a180  dw 3C18h
0040a182  dw 3C1Dh
0040a184  dw 3C4Ch
0040a186  dw 3C51h
0040a188  dw 3C5Bh
0040a18a  dw 3C65h
0040a18c  dw 3C87h
0040a18e  dw 3CE7h
0040a190  dw 3D06h
0040a192  dw 3D62h
0040a194  dw 3D82h
0040a196  dw 3D91h
0040a198  dw 3D9Ch
0040a19a  dw 3DA1h
0040a19c  dw 3DAEh
0040a19e  dw 3DB3h
0040a1a0  dw 3E09h
0040a1a2  dw 3E1Ch
0040a1a4  dw 3E24h
0040a1a6  dw 3E2Dh
0040a1a8  dw 3E36h
0040a1aa  dw 3E49h
0040a1ac  dw 3E50h
0040a1ae  dw 3E55h
0040a1b0  dw 3E62h
0040a1b2  dw 3E67h
0040a1b4  dw 3E86h
0040a1b6  dw 3EDCh
0040a1b8  dw 3F1Dh
0040a1ba  dw 3F86h
0040a1bc  dw 3FA0h
0040a1be  dw 3FA9h
0040a1c0  IMAGE_BASE_RELOCATION 
0040a1c8  dw 302Ah
0040a1ca  dw 3030h
0040a1cc  dw 3051h
0040a1ce  dw 3057h
0040a1d0  dw 3106h
0040a1d2  dw 3124h
0040a1d4  dw 316Ah
0040a1d6  dw 3187h
0040a1d8  dw 31A5h
0040a1da  dw 31DCh
0040a1dc  dw 31F5h
0040a1de  dw 3260h
0040a1e0  dw 328Bh
0040a1e2  dw 3294h
0040a1e4  dw 3299h
0040a1e6  dw 329Fh
0040a1e8  dw 32AAh
0040a1ea  dw 330Ch
0040a1ec  dw 3312h
0040a1ee  dw 336Bh
0040a1f0  dw 33AFh
0040a1f2  dw 3494h
0040a1f4  dw 34B5h
0040a1f6  dw 3505h
0040a1f8  dw 3512h
0040a1fa  dw 3520h
0040a1fc  dw 3530h
0040a1fe  dw 353Ch
0040a200  dw 355Ah
0040a202  dw 3560h
0040a204  dw 35B1h
0040a206  dw 35D8h
0040a208  dw 35EEh
0040a20a  dw 35FFh
0040a20c  dw 360Fh
0040a20e  dw 361Ch
0040a210  dw 365Ch
0040a212  dw 3681h
0040a214  dw 36C2h
0040a216  dw 3702h
0040a218  dw 3716h
0040a21a  dw 3724h
0040a21c  dw 3732h
0040a21e  dw 376Ah
0040a220  dw 3788h
0040a222  dw 3798h
0040a224  dw 37AAh
0040a226  dw 37CCh
0040a228  dw 37EAh
0040a22a  dw 37F0h
0040a22c  dw 380Fh
0040a22e  dw 381Ch
0040a230  dw 3821h
0040a232  dw 382Fh
0040a234  dw 3838h
0040a236  dw 385Eh
0040a238  dw 3863h
0040a23a  dw 386Ah
0040a23c  dw 388Ch
0040a23e  dw 38D2h
0040a240  dw 38E5h
0040a242  dw 38EFh
0040a244  dw 38FAh
0040a246  dw 3904h
0040a248  dw 390Fh
0040a24a  dw 3918h
0040a24c  dw 3932h
0040a24e  dw 3939h
0040a250  dw 3958h
0040a252  dw 395Ch
0040a254  dw 3960h
0040a256  dw 3964h
0040a258  dw 3968h
0040a25a  dw 3984h
0040a25c  dw 3991h
0040a25e  dw 3996h
0040a260  dw 399Ch
0040a262  dw 39A1h
0040a264  dw 39ECh
0040a266  dw 39F2h
0040a268  dw 3A19h
0040a26a  dw 3A2Dh
0040a26c  dw 3A64h
0040a26e  dw 3A6Bh
0040a270  dw 3A8Ah
0040a272  dw 3ABAh
0040a274  dw 3AC4h
0040a276  dw 3ADDh
0040a278  dw 3AF7h
0040a27a  dw 3B18h
0040a27c  dw 3B41h
0040a27e  dw 3B4Fh
0040a280  dw 3B88h
0040a282  dw 3B8Fh
0040a284  dw 3BA8h
0040a286  dw 3BADh
0040a288  dw 3BCEh
0040a28a  dw 3BD5h
0040a28c  dw 3BE8h
0040a28e  dw 3C07h
0040a290  dw 3C24h
0040a292  dw 3C2Bh
0040a294  dw 3C32h
0040a296  dw 3C50h
0040a298  dw 3C57h
0040a29a  dw 3C6Ah
0040a29c  dw 3C86h
0040a29e  dw 3C9Bh
0040a2a0  dw 3CA0h
0040a2a2  dw 3D91h
0040a2a4  dw 3DA0h
0040a2a6  dw 3DB5h
0040a2a8  dw 3DD9h
0040a2aa  dw 3DF2h
0040a2ac  dw 3DFBh
0040a2ae  dw 3E0Eh
0040a2b0  dw 3E1Bh
0040a2b2  dw 3E24h
0040a2b4  dw 3E4Ah
0040a2b6  dw 3E57h
0040a2b8  dw 3EA3h
0040a2ba  dw 3EB1h
0040a2bc  dw 3EF2h
0040a2be  dw 3F25h
0040a2c0  dw 3F5Ah
0040a2c2  dw 3F79h
0040a2c4  dw 3F89h
0040a2c6  dw 3F91h
0040a2c8  dw 3FAFh
0040a2ca  dw 3FC2h
0040a2cc  dw 3FC9h
0040a2ce  dw 3FD1h
0040a2d0  dw 3FD9h
0040a2d2  dw 3FE1h
0040a2d4  dw 3FFCh
0040a2d6  dw 0h
0040a2d8  IMAGE_BASE_RELOCATION 
0040a2e0  dw 3031h
0040a2e2  dw 3050h
0040a2e4  dw 306Ah
0040a2e6  dw 3071h
0040a2e8  dw 3088h
0040a2ea  dw 308Fh
0040a2ec  dw 3096h
0040a2ee  dw 30B0h
0040a2f0  dw 30E2h
0040a2f2  dw 30F8h
0040a2f4  dw 30FFh
0040a2f6  dw 3106h
0040a2f8  dw 3120h
0040a2fa  dw 3152h
0040a2fc  dw 316Ch
0040a2fe  dw 3173h
0040a300  dw 3181h
0040a302  dw 31E6h
0040a304  dw 31F0h
0040a306  dw 3216h
0040a308  dw 321Bh
0040a30a  dw 3234h
0040a30c  dw 3247h
0040a30e  dw 3267h
0040a310  dw 326Eh
0040a312  dw 3274h
0040a314  dw 327Fh
0040a316  dw 3285h
0040a318  dw 328Dh
0040a31a  dw 3296h
0040a31c  dw 329Eh
0040a31e  dw 32A3h
0040a320  dw 32ABh
0040a322  dw 32B0h
0040a324  dw 32C2h
0040a326  dw 32CCh
0040a328  dw 32E4h
0040a32a  dw 3332h
0040a32c  dw 333Ch
0040a32e  dw 3348h
0040a330  dw 3351h
0040a332  dw 335Ch
0040a334  dw 336Ah
0040a336  dw 3374h
0040a338  dw 3389h
0040a33a  dw 339Ch
0040a33c  dw 33A4h
0040a33e  dw 33BAh
0040a340  dw 33D0h
0040a342  dw 33EFh
0040a344  dw 3407h
0040a346  dw 342Bh
0040a348  dw 3477h
0040a34a  dw 3484h
0040a34c  dw 3489h
0040a34e  dw 34AFh
0040a350  dw 34BEh
0040a352  dw 34D0h
0040a354  dw 34E1h
0040a356  dw 35E0h
0040a358  dw 35FCh
0040a35a  dw 363Fh
0040a35c  dw 3729h
0040a35e  dw 3739h
0040a360  dw 3774h
0040a362  dw 377Eh
0040a364  dw 37D8h
0040a366  dw 37F0h
0040a368  dw 3888h
0040a36a  dw 393Fh
0040a36c  dw 396Ah
0040a36e  dw 3986h
0040a370  dw 3A98h
0040a372  dw 3AB0h
0040a374  dw 3B36h
0040a376  dw 3B40h
0040a378  dw 3B79h
0040a37a  dw 3BDFh
0040a37c  dw 3BECh
0040a37e  dw 3C11h
0040a380  dw 3C78h
0040a382  dw 3C88h
0040a384  dw 3CA8h
0040a386  dw 3CD1h
0040a388  dw 3D16h
0040a38a  dw 3D2Fh
0040a38c  dw 3D77h
0040a38e  dw 3D9Eh
0040a390  dw 3DB9h
0040a392  dw 3DE7h
0040a394  dw 3DF3h
0040a396  dw 3E36h
0040a398  dw 3E48h
0040a39a  dw 3E71h
0040a39c  dw 3F8Eh
0040a39e  dw 0h
0040a3a0  IMAGE_BASE_RELOCATION 
0040a3a8  dw 3004h
0040a3aa  dw 3008h
0040a3ac  IMAGE_BASE_RELOCATION 
0040a3b4  dw 300Ch
0040a3b6  dw 3018h
0040a3b8  dw 3170h
0040a3ba  dw 370Ch
0040a3bc  dw 3714h
0040a3be  dw 371Ch
0040a3c0  dw 3724h
0040a3c2  dw 372Ch
0040a3c4  dw 3734h
0040a3c6  dw 373Ch
0040a3c8  dw 3744h
0040a3ca  dw 374Ch
0040a3cc  dw 3754h
0040a3ce  dw 375Ch
0040a3d0  dw 3764h
0040a3d2  dw 376Ch
0040a3d4  dw 3774h
0040a3d6  dw 377Ch
0040a3d8  dw 3784h
0040a3da  dw 378Ch
0040a3dc  dw 37FCh
0040a3de  dw 381Ch
0040a3e0  dw 382Ch
0040a3e2  dw 383Ch
0040a3e4  dw 38B8h
0040a3e6  dw 38BCh
0040a3e8  dw 3B30h
0040a3ea  dw 3B38h
0040a3ec  dw 3DE8h
0040a3ee  dw 3DECh
0040a3f0  dw 3DF0h
0040a3f2  dw 3F90h
0040a3f4  dw 3F94h
0040a3f6  dw 3F98h
0040a3f8  dw 3F9Ch
0040a3fa  dw 3FA0h
0040a3fc  dw 3FA4h
0040a3fe  dw 3FA8h
0040a400  dw 3FACh
0040a402  dw 0h
; undefined 1020 bytes at 0040a404
