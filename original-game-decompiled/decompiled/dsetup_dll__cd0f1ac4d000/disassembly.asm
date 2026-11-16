; Ghidra listing for dsetup.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
; undefined 448 bytes at 10000240
helper_retained_interface_guids:
10001000  db[752] 
helper_version_delimiters:
100012f0  db[3] 
; undefined 5 bytes at 100012f3
helper_printf_character_state_table:
100012f8  db[96] 
; undefined 8 bytes at 10001358
10001360  ds "Windows DirectX Setup"
; undefined 8 bytes at 10001378

; ==== FUNCTION FUN_10001380 entry=10001380 sig=undefined4 __stdcall FUN_10001380(undefined4 param_1, int param_2)
10001380  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001384  53                   PUSH EBX
10001385  56                   PUSH ESI
10001386  85c0                 TEST EAX,EAX
10001388  740f                 JZ 0x10001399
1000138a  83f801               CMP EAX,0x1
1000138d  743a                 JZ 0x100013c9
1000138f  b801000000           MOV EAX,0x1
10001394  5e                   POP ESI
10001395  5b                   POP EBX
10001396  c20c00               RET 0xc
10001399  c7058470001000000000 MOV dword ptr [0x10007084],0x0
100013a3  a190700010           MOV EAX,[0x10007090]
100013a8  50                   PUSH EAX
100013a9  ff15c8920010         CALL dword ptr [0x100092c8]
100013af  a17c700010           MOV EAX,[0x1000707c]
100013b4  85c0                 TEST EAX,EAX
100013b6  74d7                 JZ 0x1000138f
100013b8  50                   PUSH EAX
100013b9  ff151c930010         CALL dword ptr [0x1000931c]
100013bf  b801000000           MOV EAX,0x1
100013c4  5e                   POP ESI
100013c5  5b                   POP EBX
100013c6  c20c00               RET 0xc
100013c9  6840600010           PUSH 0x10006040
100013ce  6a00                 PUSH 0x0
100013d0  6a00                 PUSH 0x0
100013d2  ff1520930010         CALL dword ptr [0x10009320]
100013d8  8bf0                 MOV ESI,EAX
100013da  85f6                 TEST ESI,ESI
100013dc  7426                 JZ 0x10001404
100013de  ff1518930010         CALL dword ptr [0x10009318]
100013e4  3db7000000           CMP EAX,0xb7
100013e9  7419                 JZ 0x10001404
100013eb  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100013ef  893590700010         MOV dword ptr [0x10007090],ESI
100013f5  5e                   POP ESI
100013f6  a378700010           MOV [0x10007078],EAX
100013fb  b801000000           MOV EAX,0x1
10001400  5b                   POP EBX
10001401  c20c00               RET 0xc
10001404  56                   PUSH ESI
10001405  ff15c8920010         CALL dword ptr [0x100092c8]
1000140b  33c0                 XOR EAX,EAX
1000140d  5e                   POP ESI
1000140e  5b                   POP EBX
1000140f  c20c00               RET 0xc
compiler_data_10001412:
10001412  db[14] 

; ==== FUNCTION FUN_10001420 entry=10001420 sig=undefined __cdecl FUN_10001420(char * param_1, uint * param_2)
10001420  53                   PUSH EBX
10001421  56                   PUSH ESI
10001422  57                   PUSH EDI
10001423  33f6                 XOR ESI,ESI
10001425  55                   PUSH EBP
10001426  33ff                 XOR EDI,EDI
10001428  33ed                 XOR EBP,EBP
1000142a  33db                 XOR EBX,EBX
1000142c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001430  68f0120010           PUSH 0x100012f0
10001435  50                   PUSH EAX
10001436  e8251d0000           CALL 0x10003160
1000143b  83c408               ADD ESP,0x8
1000143e  85c0                 TEST EAX,EAX
10001440  7462                 JZ 0x100014a4
10001442  50                   PUSH EAX
10001443  e8081d0000           CALL 0x10003150
10001448  83c404               ADD ESP,0x4
1000144b  8bf0                 MOV ESI,EAX
1000144d  68f0120010           PUSH 0x100012f0
10001452  53                   PUSH EBX
10001453  e8081d0000           CALL 0x10003160
10001458  83c408               ADD ESP,0x8
1000145b  85c0                 TEST EAX,EAX
1000145d  7445                 JZ 0x100014a4
1000145f  50                   PUSH EAX
10001460  e8eb1c0000           CALL 0x10003150
10001465  83c404               ADD ESP,0x4
10001468  8be8                 MOV EBP,EAX
1000146a  68f0120010           PUSH 0x100012f0
1000146f  53                   PUSH EBX
10001470  e8eb1c0000           CALL 0x10003160
10001475  83c408               ADD ESP,0x8
10001478  85c0                 TEST EAX,EAX
1000147a  7428                 JZ 0x100014a4
1000147c  50                   PUSH EAX
1000147d  e8ce1c0000           CALL 0x10003150
10001482  83c404               ADD ESP,0x4
10001485  8bf8                 MOV EDI,EAX
10001487  68f0120010           PUSH 0x100012f0
1000148c  53                   PUSH EBX
1000148d  e8ce1c0000           CALL 0x10003160
10001492  83c408               ADD ESP,0x8
10001495  85c0                 TEST EAX,EAX
10001497  740b                 JZ 0x100014a4
10001499  50                   PUSH EAX
1000149a  e8b11c0000           CALL 0x10003150
1000149f  83c404               ADD ESP,0x4
100014a2  8bd8                 MOV EBX,EAX
100014a4  c1e610               SHL ESI,0x10
100014a7  81e5ffff0000         AND EBP,0xffff
100014ad  c1e710               SHL EDI,0x10
100014b0  0bf5                 OR ESI,EBP
100014b2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100014b6  81e3ffff0000         AND EBX,0xffff
100014bc  0bfb                 OR EDI,EBX
100014be  5d                   POP EBP
100014bf  8930                 MOV dword ptr [EAX],ESI
100014c1  897804               MOV dword ptr [EAX + 0x4],EDI
100014c4  5f                   POP EDI
100014c5  5e                   POP ESI
100014c6  5b                   POP EBX
100014c7  c3                   RET
compiler_data_100014c8:
100014c8  db[8] 

; ==== FUNCTION FUN_100014d0 entry=100014d0 sig=bool __cdecl FUN_100014d0(uint * param_1)
100014d0  81ec0c010000         SUB ESP,0x10c
100014d6  8d442400             LEA EAX,[ESP]
100014da  53                   PUSH EBX
100014db  56                   PUSH ESI
100014dc  50                   PUSH EAX
100014dd  33f6                 XOR ESI,ESI
100014df  683f000f00           PUSH 0xf003f
100014e4  89742410             MOV dword ptr [ESP + 0x10],ESI
100014e8  56                   PUSH ESI
100014e9  685c600010           PUSH 0x1000605c
100014ee  6802000080           PUSH 0x80000002
100014f3  ff150c920010         CALL dword ptr [0x1000920c]
100014f9  85c0                 TEST EAX,EAX
100014fb  740b                 JZ 0x10001508
100014fd  33c0                 XOR EAX,EAX
100014ff  5e                   POP ESI
10001500  5b                   POP EBX
10001501  81c40c010000         ADD ESP,0x10c
10001507  c3                   RET
10001508  8d44240c             LEA EAX,[ESP + 0xc]
1000150c  8d4c2410             LEA ECX,[ESP + 0x10]
10001510  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001514  50                   PUSH EAX
10001515  c744241004010000     MOV dword ptr [ESP + 0x10],0x104
1000151d  51                   PUSH ECX
1000151e  6a00                 PUSH 0x0
10001520  6a00                 PUSH 0x0
10001522  6854600010           PUSH 0x10006054
10001527  52                   PUSH EDX
10001528  ff1508920010         CALL dword ptr [0x10009208]
1000152e  85c0                 TEST EAX,EAX
10001530  751a                 JNZ 0x1000154c
10001532  8b842418010000       MOV EAX,dword ptr [ESP + 0x118]
10001539  8d4c2410             LEA ECX,[ESP + 0x10]
1000153d  50                   PUSH EAX
1000153e  be01000000           MOV ESI,0x1
10001543  51                   PUSH ECX
10001544  e8d7feffff           CALL 0x10001420
10001549  83c408               ADD ESP,0x8
1000154c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001550  50                   PUSH EAX
10001551  ff1510920010         CALL dword ptr [0x10009210]
10001557  8bc6                 MOV EAX,ESI
10001559  5e                   POP ESI
1000155a  5b                   POP EBX
1000155b  81c40c010000         ADD ESP,0x10c
10001561  c3                   RET
compiler_data_10001562:
10001562  db[14] 

; ==== FUNCTION FUN_10001570 entry=10001570 sig=undefined4 __cdecl FUN_10001570(undefined4 * param_1)
10001570  81ec1c040000         SUB ESP,0x41c
10001576  53                   PUSH EBX
10001577  56                   PUSH ESI
10001578  57                   PUSH EDI
10001579  55                   PUSH EBP
1000157a  33ff                 XOR EDI,EDI
1000157c  8d842428030000       LEA EAX,[ESP + 0x328]
10001583  897c2410             MOV dword ptr [ESP + 0x10],EDI
10001587  50                   PUSH EAX
10001588  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000158c  6804010000           PUSH 0x104
10001591  897c241c             MOV dword ptr [ESP + 0x1c],EDI
10001595  897c2424             MOV dword ptr [ESP + 0x24],EDI
10001599  ff153c920010         CALL dword ptr [0x1000923c]
1000159f  8d8c2424020000       LEA ECX,[ESP + 0x224]
100015a6  6804010000           PUSH 0x104
100015ab  51                   PUSH ECX
100015ac  ff1538920010         CALL dword ptr [0x10009238]
100015b2  8d8c2424020000       LEA ECX,[ESP + 0x224]
100015b9  51                   PUSH ECX
100015ba  ff150c930010         CALL dword ptr [0x1000930c]
100015c0  8bac2430040000       MOV EBP,dword ptr [ESP + 0x430]
100015c7  8d8c2490010000       LEA ECX,[ESP + 0x190]
100015ce  c784249001000094000000 MOV dword ptr [ESP + 0x190],0x94
100015d9  51                   PUSH ECX
100015da  897d00               MOV dword ptr [EBP],EDI
100015dd  897d04               MOV dword ptr [EBP + 0x4],EDI
100015e0  ff154c920010         CALL dword ptr [0x1000924c]
100015e6  85c0                 TEST EAX,EAX
100015e8  0f8444030000         JZ 0x10001932
100015ee  8b8424a0010000       MOV EAX,dword ptr [ESP + 0x1a0]
100015f5  83f802               CMP EAX,0x2
100015f8  0f85b2000000         JNZ 0x100016b0
100015fe  8b842494010000       MOV EAX,dword ptr [ESP + 0x194]
10001605  83f804               CMP EAX,0x4
10001608  0f8224030000         JC 0x10001932
1000160e  0f8589000000         JNZ 0x1000169d
10001614  8d842424020000       LEA EAX,[ESP + 0x224]
1000161b  8d8c248c000000       LEA ECX,[ESP + 0x8c]
10001622  50                   PUSH EAX
10001623  c7450002000400       MOV dword ptr [EBP],0x40002
1000162a  51                   PUSH ECX
1000162b  ff1508930010         CALL dword ptr [0x10009308]
10001631  8d8c248c000000       LEA ECX,[ESP + 0x8c]
10001638  687c610010           PUSH 0x1000617c
1000163d  51                   PUSH ECX
1000163e  ff1548920010         CALL dword ptr [0x10009248]
10001644  8d8c248c000000       LEA ECX,[ESP + 0x8c]
1000164b  51                   PUSH ECX
1000164c  ff1504930010         CALL dword ptr [0x10009304]
10001652  8bf0                 MOV ESI,EAX
10001654  85f6                 TEST ESI,ESI
10001656  7510                 JNZ 0x10001668
10001658  685c610010           PUSH 0x1000615c
1000165d  ff1514930010         CALL dword ptr [0x10009314]
10001663  e9ca020000           JMP 0x10001932
10001668  6848610010           PUSH 0x10006148
1000166d  56                   PUSH ESI
1000166e  ff15a0920010         CALL dword ptr [0x100092a0]
10001674  8bf8                 MOV EDI,EAX
10001676  56                   PUSH ESI
10001677  ff151c930010         CALL dword ptr [0x1000931c]
1000167d  85ff                 TEST EDI,EDI
1000167f  7510                 JNZ 0x10001691
10001681  6820610010           PUSH 0x10006120
10001686  ff1514930010         CALL dword ptr [0x10009314]
1000168c  e9a1020000           JMP 0x10001932
10001691  c7450003000400       MOV dword ptr [EBP],0x40003
10001698  e995020000           JMP 0x10001932
1000169d  c7450400000100       MOV dword ptr [EBP + 0x4],0x10000
100016a4  c7450005000400       MOV dword ptr [EBP],0x40005
100016ab  e982020000           JMP 0x10001932
100016b0  8b84249c010000       MOV EAX,dword ptr [ESP + 0x19c]
100016b7  25ffff0000           AND EAX,0xffff
100016bc  3d49050000           CMP EAX,0x549
100016c1  7613                 JBE 0x100016d6
100016c3  c7450400000100       MOV dword ptr [EBP + 0x4],0x10000
100016ca  c7450005000400       MOV dword ptr [EBP],0x40005
100016d1  e95c020000           JMP 0x10001932
100016d6  8d842424020000       LEA EAX,[ESP + 0x224]
100016dd  8d8c248c000000       LEA ECX,[ESP + 0x8c]
100016e4  50                   PUSH EAX
100016e5  51                   PUSH ECX
100016e6  ff1508930010         CALL dword ptr [0x10009308]
100016ec  8d8c248c000000       LEA ECX,[ESP + 0x8c]
100016f3  6814610010           PUSH 0x10006114
100016f8  51                   PUSH ECX
100016f9  8b3548920010         MOV ESI,dword ptr [0x10009248]
100016ff  ffd6                 CALL ESI
10001701  8d8c248c000000       LEA ECX,[ESP + 0x8c]
10001708  8b1d04930010         MOV EBX,dword ptr [0x10009304]
1000170e  51                   PUSH ECX
1000170f  ffd3                 CALL EBX
10001711  8bf8                 MOV EDI,EAX
10001713  85ff                 TEST EDI,EDI
10001715  750c                 JNZ 0x10001723
10001717  57                   PUSH EDI
10001718  ff151c930010         CALL dword ptr [0x1000931c]
1000171e  e90f020000           JMP 0x10001932
10001723  6800610010           PUSH 0x10006100
10001728  57                   PUSH EDI
10001729  ff15a0920010         CALL dword ptr [0x100092a0]
1000172f  85c0                 TEST EAX,EAX
10001731  7517                 JNZ 0x1000174a
10001733  57                   PUSH EDI
10001734  ff151c930010         CALL dword ptr [0x1000931c]
1000173a  68e0600010           PUSH 0x100060e0
1000173f  ff1514930010         CALL dword ptr [0x10009314]
10001745  e9e8010000           JMP 0x10001932
1000174a  8d4c2410             LEA ECX,[ESP + 0x10]
1000174e  6a00                 PUSH 0x0
10001750  51                   PUSH ECX
10001751  6a00                 PUSH 0x0
10001753  ffd0                 CALL EAX
10001755  85c0                 TEST EAX,EAX
10001757  7d17                 JGE 0x10001770
10001759  57                   PUSH EDI
1000175a  ff151c930010         CALL dword ptr [0x1000931c]
10001760  68c8600010           PUSH 0x100060c8
10001765  ff1514930010         CALL dword ptr [0x10009314]
1000176b  e9c2010000           JMP 0x10001932
10001770  8d442418             LEA EAX,[ESP + 0x18]
10001774  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001778  50                   PUSH EAX
10001779  c7450001000400       MOV dword ptr [EBP],0x40001
10001780  6830100010           PUSH 0x10001030
10001785  8b01                 MOV EAX,dword ptr [ECX]
10001787  51                   PUSH ECX
10001788  ff10                 CALL dword ptr [EAX]
1000178a  85c0                 TEST EAX,EAX
1000178c  7d21                 JGE 0x100017af
1000178e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001792  50                   PUSH EAX
10001793  8b18                 MOV EBX,dword ptr [EAX]
10001795  ff5308               CALL dword ptr [EBX + 0x8]
10001798  57                   PUSH EDI
10001799  ff151c930010         CALL dword ptr [0x1000931c]
1000179f  68b0600010           PUSH 0x100060b0
100017a4  ff1514930010         CALL dword ptr [0x10009314]
100017aa  e983010000           JMP 0x10001932
100017af  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100017b3  50                   PUSH EAX
100017b4  8b00                 MOV EAX,dword ptr [EAX]
100017b6  ff5008               CALL dword ptr [EAX + 0x8]
100017b9  8d8c2424020000       LEA ECX,[ESP + 0x224]
100017c0  8d94248c000000       LEA EDX,[ESP + 0x8c]
100017c7  51                   PUSH ECX
100017c8  c7450002000400       MOV dword ptr [EBP],0x40002
100017cf  52                   PUSH EDX
100017d0  ff1508930010         CALL dword ptr [0x10009308]
100017d6  8d8c248c000000       LEA ECX,[ESP + 0x8c]
100017dd  687c610010           PUSH 0x1000617c
100017e2  51                   PUSH ECX
100017e3  ffd6                 CALL ESI
100017e5  8d8c248c000000       LEA ECX,[ESP + 0x8c]
100017ec  51                   PUSH ECX
100017ed  ffd3                 CALL EBX
100017ef  8bf0                 MOV ESI,EAX
100017f1  85f6                 TEST ESI,ESI
100017f3  7521                 JNZ 0x10001816
100017f5  685c610010           PUSH 0x1000615c
100017fa  ff1514930010         CALL dword ptr [0x10009314]
10001800  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001804  50                   PUSH EAX
10001805  8b18                 MOV EBX,dword ptr [EAX]
10001807  ff5308               CALL dword ptr [EBX + 0x8]
1000180a  57                   PUSH EDI
1000180b  ff151c930010         CALL dword ptr [0x1000931c]
10001811  e91c010000           JMP 0x10001932
10001816  6848610010           PUSH 0x10006148
1000181b  56                   PUSH ESI
1000181c  ff15a0920010         CALL dword ptr [0x100092a0]
10001822  8bd8                 MOV EBX,EAX
10001824  56                   PUSH ESI
10001825  8b351c930010         MOV ESI,dword ptr [0x1000931c]
1000182b  ffd6                 CALL ESI
1000182d  85db                 TEST EBX,EBX
1000182f  751f                 JNZ 0x10001850
10001831  57                   PUSH EDI
10001832  ffd6                 CALL ESI
10001834  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001838  50                   PUSH EAX
10001839  8b18                 MOV EBX,dword ptr [EAX]
1000183b  ff5308               CALL dword ptr [EBX + 0x8]
1000183e  6820610010           PUSH 0x10006120
10001843  8b2d14930010         MOV EBP,dword ptr [0x10009314]
10001849  ffd5                 CALL EBP
1000184b  e9e2000000           JMP 0x10001932
10001850  8d442420             LEA EAX,[ESP + 0x20]
10001854  6a6c                 PUSH 0x6c
10001856  50                   PUSH EAX
10001857  c7450003000400       MOV dword ptr [EBP],0x40003
FUN_10001570::override::prt_1000185e_bc7c0d45:
1000185e  ff1510930010         CALL dword ptr [0x10009310]
10001864  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001868  6a08                 PUSH 0x8
1000186a  c74424246c000000     MOV dword ptr [ESP + 0x24],0x6c
10001872  c744242801000000     MOV dword ptr [ESP + 0x28],0x1
1000187a  c784248c00000000020000 MOV dword ptr [ESP + 0x8c],0x200
10001885  6a00                 PUSH 0x0
10001887  8b01                 MOV EAX,dword ptr [ECX]
10001889  51                   PUSH ECX
1000188a  ff5050               CALL dword ptr [EAX + 0x50]
1000188d  85c0                 TEST EAX,EAX
1000188f  7d23                 JGE 0x100018b4
10001891  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001895  50                   PUSH EAX
10001896  8b18                 MOV EBX,dword ptr [EAX]
10001898  ff5308               CALL dword ptr [EBX + 0x8]
1000189b  57                   PUSH EDI
1000189c  ffd6                 CALL ESI
1000189e  6894600010           PUSH 0x10006094
100018a3  c7450000000000       MOV dword ptr [EBP],0x0
100018aa  8b2d14930010         MOV EBP,dword ptr [0x10009314]
100018b0  ffd5                 CALL EBP
100018b2  eb7e                 JMP 0x10001932
100018b4  8d442414             LEA EAX,[ESP + 0x14]
100018b8  6a00                 PUSH 0x0
100018ba  8d4c2424             LEA ECX,[ESP + 0x24]
100018be  50                   PUSH EAX
100018bf  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100018c3  51                   PUSH ECX
100018c4  52                   PUSH EDX
100018c5  8b02                 MOV EAX,dword ptr [EDX]
100018c7  ff5018               CALL dword ptr [EAX + 0x18]
100018ca  85c0                 TEST EAX,EAX
100018cc  7d23                 JGE 0x100018f1
100018ce  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100018d2  50                   PUSH EAX
100018d3  8b18                 MOV EBX,dword ptr [EAX]
100018d5  ff5308               CALL dword ptr [EBX + 0x8]
100018d8  57                   PUSH EDI
100018d9  ffd6                 CALL ESI
100018db  6878600010           PUSH 0x10006078
100018e0  c7450000000000       MOV dword ptr [EBP],0x0
100018e7  8b2d14930010         MOV EBP,dword ptr [0x10009314]
100018ed  ffd5                 CALL EBP
100018ef  eb41                 JMP 0x10001932
100018f1  8d44241c             LEA EAX,[ESP + 0x1c]
100018f5  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100018f9  50                   PUSH EAX
100018fa  6860100010           PUSH 0x10001060
100018ff  51                   PUSH ECX
10001900  8b01                 MOV EAX,dword ptr [ECX]
10001902  ff10                 CALL dword ptr [EAX]
10001904  85c0                 TEST EAX,EAX
10001906  7d0c                 JGE 0x10001914
10001908  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000190c  50                   PUSH EAX
1000190d  8b18                 MOV EBX,dword ptr [EAX]
1000190f  ff5308               CALL dword ptr [EBX + 0x8]
10001912  eb1b                 JMP 0x1000192f
10001914  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001918  c7450005000400       MOV dword ptr [EBP],0x40005
1000191f  50                   PUSH EAX
10001920  8b18                 MOV EBX,dword ptr [EAX]
10001922  ff5308               CALL dword ptr [EBX + 0x8]
10001925  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001929  51                   PUSH ECX
1000192a  8b01                 MOV EAX,dword ptr [ECX]
1000192c  ff5008               CALL dword ptr [EAX + 0x8]
1000192f  57                   PUSH EDI
10001930  ffd6                 CALL ESI
10001932  8d842428030000       LEA EAX,[ESP + 0x328]
10001939  50                   PUSH EAX
1000193a  ff150c930010         CALL dword ptr [0x1000930c]
10001940  b801000000           MOV EAX,0x1
10001945  5d                   POP EBP
10001946  5f                   POP EDI
10001947  5e                   POP ESI
10001948  5b                   POP EBX
10001949  81c41c040000         ADD ESP,0x41c
1000194f  c3                   RET

; ==== FUNCTION DirectXSetupGetVersion entry=10001950 sig=undefined4 __stdcall DirectXSetupGetVersion(uint * param_1, undefined4 * param_2)
10001950  83ec08               SUB ESP,0x8
10001953  33c0                 XOR EAX,EAX
10001955  8d4c2400             LEA ECX,[ESP]
10001959  89442400             MOV dword ptr [ESP],EAX
1000195d  89442404             MOV dword ptr [ESP + 0x4],EAX
10001961  51                   PUSH ECX
10001962  e869fbffff           CALL 0x100014d0
10001967  83c404               ADD ESP,0x4
1000196a  85c0                 TEST EAX,EAX
1000196c  750d                 JNZ 0x1000197b
1000196e  8d442400             LEA EAX,[ESP]
10001972  50                   PUSH EAX
10001973  e8f8fbffff           CALL 0x10001570
10001978  83c404               ADD ESP,0x4
1000197b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000197f  85c0                 TEST EAX,EAX
10001981  7406                 JZ 0x10001989
10001983  8b4c2400             MOV ECX,dword ptr [ESP]
10001987  8908                 MOV dword ptr [EAX],ECX
10001989  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000198d  85c0                 TEST EAX,EAX
1000198f  7406                 JZ 0x10001997
10001991  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001995  8908                 MOV dword ptr [EAX],ECX
10001997  b801000000           MOV EAX,0x1
1000199c  83c408               ADD ESP,0x8
1000199f  c20800               RET 0x8
compiler_data_100019a2:
100019a2  db[14] 

; ==== FUNCTION FUN_100019b0 entry=100019b0 sig=undefined4 __cdecl FUN_100019b0(undefined4 * param_1)
100019b0  81ec9c010000         SUB ESP,0x19c
100019b6  8d442404             LEA EAX,[ESP + 0x4]
100019ba  53                   PUSH EBX
100019bb  c744240894000000     MOV dword ptr [ESP + 0x8],0x94
100019c3  50                   PUSH EAX
100019c4  ff154c920010         CALL dword ptr [0x1000924c]
100019ca  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100019ce  85c0                 TEST EAX,EAX
100019d0  7451                 JZ 0x10001a23
100019d2  83f801               CMP EAX,0x1
100019d5  7478                 JZ 0x10001a4f
100019d7  83f802               CMP EAX,0x2
100019da  0f84c2000000         JZ 0x10001aa2
100019e0  8d84249c000000       LEA EAX,[ESP + 0x9c]
100019e7  6804010000           PUSH 0x104
100019ec  50                   PUSH EAX
100019ed  6888130000           PUSH 0x1388
100019f2  e8f9020000           CALL 0x10001cf0
100019f7  8d84249c000000       LEA EAX,[ESP + 0x9c]
100019fe  6a00                 PUSH 0x0
10001a00  6a00                 PUSH 0x0
10001a02  50                   PUSH EAX
10001a03  6a10                 PUSH 0x10
10001a05  6a01                 PUSH 0x1
10001a07  e824040000           CALL 0x10001e30
10001a0c  8b8424a4010000       MOV EAX,dword ptr [ESP + 0x1a4]
10001a13  5b                   POP EBX
10001a14  c700f5ffffff         MOV dword ptr [EAX],0xfffffff5
10001a1a  33c0                 XOR EAX,EAX
10001a1c  81c49c010000         ADD ESP,0x19c
10001a22  c3                   RET
10001a23  8d84249c000000       LEA EAX,[ESP + 0x9c]
10001a2a  6804010000           PUSH 0x104
10001a2f  50                   PUSH EAX
10001a30  688b130000           PUSH 0x138b
10001a35  e8b6020000           CALL 0x10001cf0
10001a3a  8d84249c000000       LEA EAX,[ESP + 0x9c]
10001a41  6a00                 PUSH 0x0
10001a43  6a00                 PUSH 0x0
10001a45  50                   PUSH EAX
10001a46  6a40                 PUSH 0x40
10001a48  6a04                 PUSH 0x4
10001a4a  e9f1000000           JMP 0x10001b40
10001a4f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001a53  83f804               CMP EAX,0x4
10001a56  753d                 JNZ 0x10001a95
10001a58  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a5c  85c0                 TEST EAX,EAX
10001a5e  7535                 JNZ 0x10001a95
10001a60  66817c2414b603       CMP word ptr [ESP + 0x14],0x3b6
10001a67  732c                 JNC 0x10001a95
10001a69  8d84249c000000       LEA EAX,[ESP + 0x9c]
10001a70  6804010000           PUSH 0x104
10001a75  50                   PUSH EAX
10001a76  688a130000           PUSH 0x138a
10001a7b  e870020000           CALL 0x10001cf0
10001a80  8d84249c000000       LEA EAX,[ESP + 0x9c]
10001a87  6a00                 PUSH 0x0
10001a89  6a00                 PUSH 0x0
10001a8b  50                   PUSH EAX
10001a8c  6a10                 PUSH 0x10
10001a8e  6a03                 PUSH 0x3
10001a90  e9ab000000           JMP 0x10001b40
10001a95  b801000000           MOV EAX,0x1
10001a9a  5b                   POP EBX
10001a9b  81c49c010000         ADD ESP,0x19c
10001aa1  c3                   RET
10001aa2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001aa6  83f804               CMP EAX,0x4
10001aa9  726e                 JC 0x10001b19
10001aab  8d442404             LEA EAX,[ESP + 0x4]
10001aaf  6a00                 PUSH 0x0
10001ab1  50                   PUSH EAX
10001ab2  e899feffff           CALL 0x10001950
10001ab7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001abb  85c0                 TEST EAX,EAX
10001abd  7543                 JNZ 0x10001b02
10001abf  8d84249c000000       LEA EAX,[ESP + 0x9c]
10001ac6  6804010000           PUSH 0x104
10001acb  50                   PUSH EAX
10001acc  688f130000           PUSH 0x138f
10001ad1  e81a020000           CALL 0x10001cf0
10001ad6  8d84249c000000       LEA EAX,[ESP + 0x9c]
10001add  6a00                 PUSH 0x0
10001adf  6a00                 PUSH 0x0
10001ae1  50                   PUSH EAX
10001ae2  6a10                 PUSH 0x10
10001ae4  6a08                 PUSH 0x8
10001ae6  e845030000           CALL 0x10001e30
10001aeb  8b8424a4010000       MOV EAX,dword ptr [ESP + 0x1a4]
10001af2  5b                   POP EBX
10001af3  c700f3ffffff         MOV dword ptr [EAX],0xfffffff3
10001af9  33c0                 XOR EAX,EAX
10001afb  81c49c010000         ADD ESP,0x19c
10001b01  c3                   RET
10001b02  8b8424a4010000       MOV EAX,dword ptr [ESP + 0x1a4]
10001b09  5b                   POP EBX
10001b0a  c70000000000         MOV dword ptr [EAX],0x0
10001b10  33c0                 XOR EAX,EAX
10001b12  81c49c010000         ADD ESP,0x19c
10001b18  c3                   RET
10001b19  8d84249c000000       LEA EAX,[ESP + 0x9c]
10001b20  6804010000           PUSH 0x104
10001b25  50                   PUSH EAX
10001b26  6889130000           PUSH 0x1389
10001b2b  e8c0010000           CALL 0x10001cf0
10001b30  8d84249c000000       LEA EAX,[ESP + 0x9c]
10001b37  6a00                 PUSH 0x0
10001b39  6a00                 PUSH 0x0
10001b3b  50                   PUSH EAX
10001b3c  6a10                 PUSH 0x10
10001b3e  6a02                 PUSH 0x2
10001b40  e8eb020000           CALL 0x10001e30
10001b45  8b8424a4010000       MOV EAX,dword ptr [ESP + 0x1a4]
10001b4c  5b                   POP EBX
10001b4d  c700ffffffff         MOV dword ptr [EAX],0xffffffff
10001b53  33c0                 XOR EAX,EAX
10001b55  81c49c010000         ADD ESP,0x19c
10001b5b  c3                   RET
compiler_data_10001b5c:
10001b5c  db[4] 

; ==== FUNCTION FUN_10001b60 entry=10001b60 sig=char * __cdecl FUN_10001b60(char * param_1)
10001b60  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001b64  57                   PUSH EDI
10001b65  8bfa                 MOV EDI,EDX
10001b67  b9ffffffff           MOV ECX,0xffffffff
10001b6c  2bc0                 SUB EAX,EAX
10001b6e  f2ae                 SCASB.REPNE ES:EDI
10001b70  f7d1                 NOT ECX
10001b72  8d4411ff             LEA EAX,[ECX + EDX*0x1 + -0x1]
10001b76  3bd0                 CMP EDX,EAX
10001b78  7411                 JZ 0x10001b8b
10001b7a  8a08                 MOV CL,byte ptr [EAX]
10001b7c  80f95c               CMP CL,0x5c
10001b7f  740e                 JZ 0x10001b8f
10001b81  80f93a               CMP CL,0x3a
10001b84  7409                 JZ 0x10001b8f
10001b86  48                   DEC EAX
10001b87  3bd0                 CMP EDX,EAX
10001b89  75ef                 JNZ 0x10001b7a
10001b8b  8bc2                 MOV EAX,EDX
10001b8d  5f                   POP EDI
10001b8e  c3                   RET
10001b8f  40                   INC EAX
10001b90  5f                   POP EDI
10001b91  c3                   RET
compiler_data_10001b92:
10001b92  db[14] 

; ==== FUNCTION FUN_10001ba0 entry=10001ba0 sig=undefined4 __cdecl FUN_10001ba0(undefined4 param_1, undefined4 * param_2)
10001ba0  81ec0c030000         SUB ESP,0x30c
10001ba6  53                   PUSH EBX
10001ba7  56                   PUSH ESI
10001ba8  8bb4241c030000       MOV ESI,dword ptr [ESP + 0x31c]
10001baf  57                   PUSH EDI
10001bb0  56                   PUSH ESI
10001bb1  e8fafdffff           CALL 0x100019b0
10001bb6  83c404               ADD ESP,0x4
10001bb9  85c0                 TEST EAX,EAX
10001bbb  750c                 JNZ 0x10001bc9
10001bbd  33c0                 XOR EAX,EAX
10001bbf  5f                   POP EDI
10001bc0  5e                   POP ESI
10001bc1  5b                   POP EBX
10001bc2  81c40c030000         ADD ESP,0x30c
10001bc8  c3                   RET
10001bc9  a17c700010           MOV EAX,[0x1000707c]
10001bce  85c0                 TEST EAX,EAX
10001bd0  7577                 JNZ 0x10001c49
10001bd2  8d842410010000       LEA EAX,[ESP + 0x110]
10001bd9  50                   PUSH EAX
10001bda  6804010000           PUSH 0x104
10001bdf  ff153c920010         CALL dword ptr [0x1000923c]
10001be5  8d4c240c             LEA ECX,[ESP + 0xc]
10001be9  6804010000           PUSH 0x104
10001bee  51                   PUSH ECX
10001bef  a178700010           MOV EAX,[0x10007078]
10001bf4  50                   PUSH EAX
10001bf5  ff1540920010         CALL dword ptr [0x10009240]
10001bfb  8d4c240c             LEA ECX,[ESP + 0xc]
10001bff  51                   PUSH ECX
10001c00  e85bffffff           CALL 0x10001b60
10001c05  c60000               MOV byte ptr [EAX],0x0
10001c08  83c404               ADD ESP,0x4
10001c0b  8bd8                 MOV EBX,EAX
10001c0d  8b3d0c930010         MOV EDI,dword ptr [0x1000930c]
10001c13  8d44240c             LEA EAX,[ESP + 0xc]
10001c17  50                   PUSH EAX
10001c18  ffd7                 CALL EDI
10001c1a  68b4610010           PUSH 0x100061b4
10001c1f  53                   PUSH EBX
10001c20  ff1508930010         CALL dword ptr [0x10009308]
10001c26  68b4610010           PUSH 0x100061b4
10001c2b  ff1504930010         CALL dword ptr [0x10009304]
10001c31  a37c700010           MOV [0x1000707c],EAX
10001c36  8d842410010000       LEA EAX,[ESP + 0x110]
10001c3d  50                   PUSH EAX
10001c3e  ffd7                 CALL EDI
10001c40  a17c700010           MOV EAX,[0x1000707c]
10001c45  85c0                 TEST EAX,EAX
10001c47  7465                 JZ 0x10001cae
10001c49  a194700010           MOV EAX,[0x10007094]
10001c4e  85c0                 TEST EAX,EAX
10001c50  751a                 JNZ 0x10001c6c
10001c52  68a4610010           PUSH 0x100061a4
10001c57  a17c700010           MOV EAX,[0x1000707c]
10001c5c  50                   PUSH EAX
10001c5d  8b3da0920010         MOV EDI,dword ptr [0x100092a0]
10001c63  ffd7                 CALL EDI
10001c65  a394700010           MOV [0x10007094],EAX
10001c6a  eb06                 JMP 0x10001c72
10001c6c  8b3da0920010         MOV EDI,dword ptr [0x100092a0]
10001c72  a170700010           MOV EAX,[0x10007070]
10001c77  85c0                 TEST EAX,EAX
10001c79  7512                 JNZ 0x10001c8d
10001c7b  6888610010           PUSH 0x10006188
10001c80  a17c700010           MOV EAX,[0x1000707c]
10001c85  50                   PUSH EAX
10001c86  ffd7                 CALL EDI
10001c88  a370700010           MOV [0x10007070],EAX
10001c8d  a194700010           MOV EAX,[0x10007094]
10001c92  85c0                 TEST EAX,EAX
10001c94  7418                 JZ 0x10001cae
10001c96  a170700010           MOV EAX,[0x10007070]
10001c9b  85c0                 TEST EAX,EAX
10001c9d  740f                 JZ 0x10001cae
10001c9f  b801000000           MOV EAX,0x1
10001ca4  5f                   POP EDI
10001ca5  5e                   POP ESI
10001ca6  5b                   POP EBX
10001ca7  81c40c030000         ADD ESP,0x30c
10001cad  c3                   RET
10001cae  8d842414020000       LEA EAX,[ESP + 0x214]
10001cb5  6804010000           PUSH 0x104
10001cba  50                   PUSH EAX
10001cbb  6890130000           PUSH 0x1390
10001cc0  e82b000000           CALL 0x10001cf0
10001cc5  8d842414020000       LEA EAX,[ESP + 0x214]
10001ccc  6a00                 PUSH 0x0
10001cce  6a00                 PUSH 0x0
10001cd0  50                   PUSH EAX
10001cd1  6a10                 PUSH 0x10
10001cd3  6a09                 PUSH 0x9
10001cd5  e856010000           CALL 0x10001e30
10001cda  33c0                 XOR EAX,EAX
10001cdc  5f                   POP EDI
10001cdd  c706f7ffffff         MOV dword ptr [ESI],0xfffffff7
10001ce3  5e                   POP ESI
10001ce4  5b                   POP EBX
10001ce5  81c40c030000         ADD ESP,0x30c
10001ceb  c3                   RET
compiler_data_10001cec:
10001cec  db[4] 

; ==== FUNCTION DirectXLoadString entry=10001cf0 sig=undefined __stdcall DirectXLoadString(UINT param_1, LPSTR param_2, int param_3)
10001cf0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001cf4  53                   PUSH EBX
10001cf5  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001cf9  50                   PUSH EAX
10001cfa  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001cfe  51                   PUSH ECX
10001cff  52                   PUSH EDX
10001d00  a178700010           MOV EAX,[0x10007078]
10001d05  50                   PUSH EAX
10001d06  ff1564930010         CALL dword ptr [0x10009364]
10001d0c  5b                   POP EBX
10001d0d  c20c00               RET 0xc

; ==== FUNCTION FUN_10001d10 entry=10001d10 sig=undefined4 __stdcall FUN_10001d10(void)
10001d10  33c0                 XOR EAX,EAX
10001d12  c21000               RET 0x10
compiler_data_10001d15:
10001d15  db[11] 

; ==== FUNCTION FUN_10001d20 entry=10001d20 sig=undefined __stdcall FUN_10001d20(void)
10001d20  83ec1c               SUB ESP,0x1c
10001d23  53                   PUSH EBX
10001d24  56                   PUSH ESI
10001d25  8d442408             LEA EAX,[ESP + 0x8]
10001d29  57                   PUSH EDI
10001d2a  55                   PUSH EBP
10001d2b  8b3d54930010         MOV EDI,dword ptr [0x10009354]
10001d31  6a00                 PUSH 0x0
10001d33  6a00                 PUSH 0x0
10001d35  6a00                 PUSH 0x0
10001d37  6a00                 PUSH 0x0
10001d39  50                   PUSH EAX
10001d3a  ffd7                 CALL EDI
10001d3c  85c0                 TEST EAX,EAX
10001d3e  7444                 JZ 0x10001d84
10001d40  8b3534930010         MOV ESI,dword ptr [0x10009334]
10001d46  8b1d5c930010         MOV EBX,dword ptr [0x1000935c]
10001d4c  8b2d60930010         MOV EBP,dword ptr [0x10009360]
10001d52  8d442410             LEA EAX,[ESP + 0x10]
10001d56  6a00                 PUSH 0x0
10001d58  6a00                 PUSH 0x0
10001d5a  6a00                 PUSH 0x0
10001d5c  50                   PUSH EAX
10001d5d  ffd3                 CALL EBX
10001d5f  85c0                 TEST EAX,EAX
10001d61  740e                 JZ 0x10001d71
10001d63  8d442410             LEA EAX,[ESP + 0x10]
10001d67  50                   PUSH EAX
10001d68  ffd5                 CALL EBP
10001d6a  8d442410             LEA EAX,[ESP + 0x10]
10001d6e  50                   PUSH EAX
10001d6f  ffd6                 CALL ESI
10001d71  8d442410             LEA EAX,[ESP + 0x10]
10001d75  6a00                 PUSH 0x0
10001d77  6a00                 PUSH 0x0
10001d79  6a00                 PUSH 0x0
10001d7b  6a00                 PUSH 0x0
10001d7d  50                   PUSH EAX
10001d7e  ffd7                 CALL EDI
10001d80  85c0                 TEST EAX,EAX
10001d82  75ce                 JNZ 0x10001d52
10001d84  5d                   POP EBP
10001d85  5f                   POP EDI
10001d86  5e                   POP ESI
10001d87  5b                   POP EBX
10001d88  83c41c               ADD ESP,0x1c
10001d8b  c3                   RET
compiler_data_10001d8c:
10001d8c  db[4] 

; ==== FUNCTION FUN_10001d90 entry=10001d90 sig=undefined4 __cdecl FUN_10001d90(uint param_1)
10001d90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001d94  250f0f0000           AND EAX,0xf0f
10001d99  3d01010000           CMP EAX,0x101
10001d9e  770e                 JA 0x10001dae
10001da0  7448                 JZ 0x10001dea
10001da2  83f805               CMP EAX,0x5
10001da5  7728                 JA 0x10001dcf
switchD_10001da7::switchD:
10001da7  ff2485fc1d0010       JMP dword ptr [EAX*0x4 + 0x10001dfc]
10001dae  3d02020000           CMP EAX,0x202
10001db3  7713                 JA 0x10001dc8
10001db5  743f                 JZ 0x10001df6
10001db7  2d02010000           SUB EAX,0x102
10001dbc  83f803               CMP EAX,0x3
10001dbf  770e                 JA 0x10001dcf
switchD_10001dc1::switchD:
10001dc1  ff2485141e0010       JMP dword ptr [EAX*0x4 + 0x10001e14]
10001dc8  3d03020000           CMP EAX,0x203
10001dcd  741b                 JZ 0x10001dea
switchD_10001da7::default:
10001dcf  33c0                 XOR EAX,EAX
10001dd1  c3                   RET
switchD_10001da7::caseD_0:
10001dd2  b801000000           MOV EAX,0x1
10001dd7  c3                   RET
switchD_10001da7::caseD_2:
10001dd8  b803000000           MOV EAX,0x3
10001ddd  c3                   RET
switchD_10001da7::caseD_3:
10001dde  b806000000           MOV EAX,0x6
10001de3  c3                   RET
switchD_10001da7::caseD_5:
10001de4  b804000000           MOV EAX,0x4
10001de9  c3                   RET
switchD_10001dc1::caseD_105:
10001dea  b802000000           MOV EAX,0x2
10001def  c3                   RET
switchD_10001dc1::caseD_103:
10001df0  b807000000           MOV EAX,0x7
10001df5  c3                   RET
10001df6  b805000000           MOV EAX,0x5
10001dfb  c3                   RET
switchD_10001da7::switchdataD_10001dfc:
10001dfc  addr 10001dd2
10001e00  addr 10001dd2
10001e04  addr 10001dd8
10001e08  addr 10001dde
10001e0c  addr 10001dde
10001e10  addr 10001de4
switchD_10001dc1::switchdataD_10001e14:
10001e14  addr 10001de4
10001e18  addr 10001df0
10001e1c  addr 10001df0
10001e20  addr 10001dea
compiler_data_10001e24:
10001e24  db[12] 

; ==== FUNCTION DirectXSetupCallback entry=10001e30 sig=int __stdcall DirectXSetupCallback(uint param_1, uint param_2, LPCSTR param_3, undefined4 param_4, undefined4 param_5)
10001e30  81ec04010000         SUB ESP,0x104
10001e36  53                   PUSH EBX
10001e37  56                   PUSH ESI
10001e38  57                   PUSH EDI
10001e39  e8e2feffff           CALL 0x10001d20
10001e3e  a184700010           MOV EAX,[0x10007084]
10001e43  8bbc2414010000       MOV EDI,dword ptr [ESP + 0x114]
10001e4a  85c0                 TEST EAX,EAX
10001e4c  7444                 JZ 0x10001e92
10001e4e  81ffe8030000         CMP EDI,0x3e8
10001e54  720c                 JC 0x10001e62
10001e56  a188700010           MOV EAX,[0x10007088]
10001e5b  a900000400           TEST EAX,0x40000
10001e60  7430                 JZ 0x10001e92
10001e62  8b842424010000       MOV EAX,dword ptr [ESP + 0x124]
10001e69  8b8c2420010000       MOV ECX,dword ptr [ESP + 0x120]
10001e70  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
10001e77  50                   PUSH EAX
10001e78  8b9c241c010000       MOV EBX,dword ptr [ESP + 0x11c]
10001e7f  51                   PUSH ECX
10001e80  56                   PUSH ESI
10001e81  53                   PUSH EBX
10001e82  57                   PUSH EDI
10001e83  ff1584700010         CALL dword ptr [0x10007084]
10001e89  85c0                 TEST EAX,EAX
10001e8b  7413                 JZ 0x10001ea0
10001e8d  e9ab000000           JMP 0x10001f3d
10001e92  8b9c2418010000       MOV EBX,dword ptr [ESP + 0x118]
10001e99  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
10001ea0  85ff                 TEST EDI,EDI
10001ea2  0f8490000000         JZ 0x10001f38
10001ea8  85f6                 TEST ESI,ESI
10001eaa  0f8488000000         JZ 0x10001f38
10001eb0  85db                 TEST EBX,EBX
10001eb2  753e                 JNZ 0x10001ef2
10001eb4  a18c700010           MOV EAX,[0x1000708c]
10001eb9  85c0                 TEST EAX,EAX
10001ebb  7521                 JNZ 0x10001ede
10001ebd  6a00                 PUSH 0x0
10001ebf  a180700010           MOV EAX,[0x10007080]
10001ec4  68101d0010           PUSH 0x10001d10
10001ec9  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10001ecf  50                   PUSH EAX
10001ed0  6a64                 PUSH 0x64
10001ed2  51                   PUSH ECX
10001ed3  ff1548930010         CALL dword ptr [0x10009348]
10001ed9  a38c700010           MOV [0x1000708c],EAX
10001ede  56                   PUSH ESI
10001edf  a18c700010           MOV EAX,[0x1000708c]
10001ee4  68a10f0000           PUSH 0xfa1
10001ee9  50                   PUSH EAX
10001eea  ff154c930010         CALL dword ptr [0x1000934c]
10001ef0  eb46                 JMP 0x10001f38
10001ef2  83ff0b               CMP EDI,0xb
10001ef5  7517                 JNZ 0x10001f0e
10001ef7  a188700010           MOV EAX,[0x10007088]
10001efc  a900000010           TEST EAX,0x10000000
10001f01  750b                 JNZ 0x10001f0e
10001f03  53                   PUSH EBX
10001f04  e887feffff           CALL 0x10001d90
10001f09  83c404               ADD ESP,0x4
10001f0c  eb2f                 JMP 0x10001f3d
10001f0e  8d44240c             LEA EAX,[ESP + 0xc]
10001f12  6804010000           PUSH 0x104
10001f17  50                   PUSH EAX
10001f18  68e8030000           PUSH 0x3e8
10001f1d  e8cefdffff           CALL 0x10001cf0
10001f22  8d44240c             LEA EAX,[ESP + 0xc]
10001f26  53                   PUSH EBX
10001f27  50                   PUSH EAX
10001f28  8b0d80700010         MOV ECX,dword ptr [0x10007080]
10001f2e  56                   PUSH ESI
10001f2f  51                   PUSH ECX
10001f30  ff1550930010         CALL dword ptr [0x10009350]
10001f36  eb05                 JMP 0x10001f3d
10001f38  b801000000           MOV EAX,0x1
10001f3d  5f                   POP EDI
10001f3e  5e                   POP ESI
10001f3f  5b                   POP EBX
10001f40  81c404010000         ADD ESP,0x104
10001f46  c21400               RET 0x14
compiler_data_10001f49:
10001f49  db[7] 

; ==== FUNCTION DirectXSetupGetFileVersion entry=10001f50 sig=undefined4 __cdecl DirectXSetupGetFileVersion(LPCSTR param_1, undefined4 * param_2, undefined4 * param_3)
10001f50  83ec10               SUB ESP,0x10
10001f53  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10001f5b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10001f5f  53                   PUSH EBX
10001f60  8d44240c             LEA EAX,[ESP + 0xc]
10001f64  56                   PUSH ESI
10001f65  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10001f69  57                   PUSH EDI
10001f6a  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10001f6e  55                   PUSH EBP
10001f6f  50                   PUSH EAX
10001f70  53                   PUSH EBX
10001f71  c70700000000         MOV dword ptr [EDI],0x0
10001f77  c70100000000         MOV dword ptr [ECX],0x0
10001f7d  e815360000           CALL 0x10005597
10001f82  8be8                 MOV EBP,EAX
10001f84  85ed                 TEST EBP,EBP
10001f86  7462                 JZ 0x10001fea
10001f88  55                   PUSH EBP
10001f89  6a40                 PUSH 0x40
10001f8b  ff1564920010         CALL dword ptr [0x10009264]
10001f91  50                   PUSH EAX
10001f92  8bf0                 MOV ESI,EAX
10001f94  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001f98  55                   PUSH EBP
10001f99  50                   PUSH EAX
10001f9a  53                   PUSH EBX
10001f9b  e8f1350000           CALL 0x10005591
10001fa0  85c0                 TEST EAX,EAX
10001fa2  743f                 JZ 0x10001fe3
10001fa4  8d44241c             LEA EAX,[ESP + 0x1c]
10001fa8  8d4c2410             LEA ECX,[ESP + 0x10]
10001fac  c744241c34000000     MOV dword ptr [ESP + 0x1c],0x34
10001fb4  50                   PUSH EAX
10001fb5  51                   PUSH ECX
10001fb6  68c4610010           PUSH 0x100061c4
10001fbb  56                   PUSH ESI
10001fbc  e8ca350000           CALL 0x1000558b
10001fc1  85c0                 TEST EAX,EAX
10001fc3  741e                 JZ 0x10001fe3
10001fc5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001fc9  85c0                 TEST EAX,EAX
10001fcb  7416                 JZ 0x10001fe3
10001fcd  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10001fd5  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10001fd8  890f                 MOV dword ptr [EDI],ECX
10001fda  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10001fde  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10001fe1  8911                 MOV dword ptr [ECX],EDX
10001fe3  56                   PUSH ESI
10001fe4  ff1544920010         CALL dword ptr [0x10009244]
10001fea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001fee  5d                   POP EBP
10001fef  5f                   POP EDI
10001ff0  5e                   POP ESI
10001ff1  5b                   POP EBX
10001ff2  83c410               ADD ESP,0x10
10001ff5  c3                   RET
compiler_data_10001ff6:
10001ff6  db[10] 

; ==== FUNCTION FUN_10002000 entry=10002000 sig=undefined4 __stdcall FUN_10002000(void)
10002000  81ec18010000         SUB ESP,0x118
10002006  8d442400             LEA EAX,[ESP]
1000200a  53                   PUSH EBX
1000200b  6804010000           PUSH 0x104
10002010  50                   PUSH EAX
10002011  ff1550920010         CALL dword ptr [0x10009250]
10002017  8d4c2404             LEA ECX,[ESP + 0x4]
1000201b  6a5c                 PUSH 0x5c
1000201d  51                   PUSH ECX
1000201e  e81d120000           CALL 0x10003240
10002023  83c408               ADD ESP,0x8
10002026  85c0                 TEST EAX,EAX
10002028  7404                 JZ 0x1000202e
1000202a  c6400100             MOV byte ptr [EAX + 0x1],0x0
1000202e  8d442414             LEA EAX,[ESP + 0x14]
10002032  8d4c2408             LEA ECX,[ESP + 0x8]
10002036  8d54240c             LEA EDX,[ESP + 0xc]
1000203a  50                   PUSH EAX
1000203b  8d442414             LEA EAX,[ESP + 0x14]
1000203f  51                   PUSH ECX
10002040  8d4c240c             LEA ECX,[ESP + 0xc]
10002044  52                   PUSH EDX
10002045  50                   PUSH EAX
10002046  51                   PUSH ECX
10002047  ff1534920010         CALL dword ptr [0x10009234]
1000204d  85c0                 TEST EAX,EAX
1000204f  750d                 JNZ 0x1000205e
10002051  b8faffffff           MOV EAX,0xfffffffa
10002056  5b                   POP EBX
10002057  81c418010000         ADD ESP,0x118
1000205d  c3                   RET
1000205e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002062  0faf44240c           IMUL EAX,dword ptr [ESP + 0xc]
10002067  0faf442410           IMUL EAX,dword ptr [ESP + 0x10]
1000206c  3d0000f000           CMP EAX,0xf00000
10002071  7333                 JNC 0x100020a6
10002073  8d442418             LEA EAX,[ESP + 0x18]
10002077  6804010000           PUSH 0x104
1000207c  50                   PUSH EAX
1000207d  68a9130000           PUSH 0x13a9
10002082  e869fcffff           CALL 0x10001cf0
10002087  8d442418             LEA EAX,[ESP + 0x18]
1000208b  6a00                 PUSH 0x0
1000208d  6a00                 PUSH 0x0
1000208f  50                   PUSH EAX
10002090  6a10                 PUSH 0x10
10002092  6a0c                 PUSH 0xc
10002094  e897fdffff           CALL 0x10001e30
10002099  b8faffffff           MOV EAX,0xfffffffa
1000209e  5b                   POP EBX
1000209f  81c418010000         ADD ESP,0x118
100020a5  c3                   RET
100020a6  33c0                 XOR EAX,EAX
100020a8  5b                   POP EBX
100020a9  81c418010000         ADD ESP,0x118
100020af  c3                   RET

; ==== FUNCTION DirectXSetupSetCallback entry=100020b0 sig=undefined4 __stdcall DirectXSetupSetCallback(undefined4 param_1)
100020b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100020b4  a384700010           MOV [0x10007084],EAX
100020b9  33c0                 XOR EAX,EAX
100020bb  c20400               RET 0x4
compiler_data_100020be:
100020be  db[2] 

; ==== FUNCTION DirectXSetupA entry=100020c0 sig=int __stdcall DirectXSetupA(undefined4 param_1, undefined4 param_2, uint param_3)
100020c0  81ec08010000         SUB ESP,0x108
100020c6  c744240000000000     MOV dword ptr [ESP],0x0
100020ce  53                   PUSH EBX
100020cf  56                   PUSH ESI
100020d0  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
100020d7  57                   PUSH EDI
100020d8  f7c6271a0000         TEST ESI,0x1a27
100020de  7406                 JZ 0x100020e6
100020e0  81ce18000100         OR ESI,0x10018
100020e6  8b842418010000       MOV EAX,dword ptr [ESP + 0x118]
100020ed  893588700010         MOV dword ptr [0x10007088],ESI
100020f3  a380700010           MOV [0x10007080],EAX
100020f8  e803ffffff           CALL 0x10002000
100020fd  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002101  85c0                 TEST EAX,EAX
10002103  7c5c                 JL 0x10002161
10002105  8d44240c             LEA EAX,[ESP + 0xc]
10002109  8bbc241c010000       MOV EDI,dword ptr [ESP + 0x11c]
10002110  50                   PUSH EAX
10002111  57                   PUSH EDI
10002112  e889faffff           CALL 0x10001ba0
10002117  83c408               ADD ESP,0x8
1000211a  85c0                 TEST EAX,EAX
1000211c  7443                 JZ 0x10002161
1000211e  8d442410             LEA EAX,[ESP + 0x10]
10002122  6804010000           PUSH 0x104
10002127  50                   PUSH EAX
10002128  689c130000           PUSH 0x139c
1000212d  e8befbffff           CALL 0x10001cf0
10002132  8d442410             LEA EAX,[ESP + 0x10]
10002136  6a00                 PUSH 0x0
10002138  6a00                 PUSH 0x0
1000213a  50                   PUSH EAX
1000213b  6a00                 PUSH 0x0
1000213d  6a0d                 PUSH 0xd
1000213f  e8ecfcffff           CALL 0x10001e30
10002144  56                   PUSH ESI
10002145  57                   PUSH EDI
10002146  ff1594700010         CALL dword ptr [0x10007094]
1000214c  f7c600000100         TEST ESI,0x10000
10002152  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002156  7409                 JZ 0x10002161
10002158  85c0                 TEST EAX,EAX
1000215a  7e05                 JLE 0x10002161
1000215c  e86f0a0000           CALL 0x10002bd0
10002161  a18c700010           MOV EAX,[0x1000708c]
10002166  85c0                 TEST EAX,EAX
10002168  7411                 JZ 0x1000217b
1000216a  50                   PUSH EAX
1000216b  ff1544930010         CALL dword ptr [0x10009344]
10002171  c7058c70001000000000 MOV dword ptr [0x1000708c],0x0
1000217b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000217f  5f                   POP EDI
10002180  5e                   POP ESI
10002181  5b                   POP EBX
10002182  81c408010000         ADD ESP,0x108
10002188  c20c00               RET 0xc
compiler_data_1000218b:
1000218b  db[5] 

; ==== FUNCTION DirectXSetupW entry=10002190 sig=undefined4 __stdcall DirectXSetupW(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10002190  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002194  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002198  81ec04010000         SUB ESP,0x104
1000219e  a380700010           MOV [0x10007080],EAX
100021a3  890d88700010         MOV dword ptr [0x10007088],ECX
100021a9  90                   NOP
100021aa  8d542400             LEA EDX,[ESP]
100021ae  53                   PUSH EBX
100021af  6804010000           PUSH 0x104
100021b4  52                   PUSH EDX
100021b5  6891130000           PUSH 0x1391
100021ba  e831fbffff           CALL 0x10001cf0
100021bf  8d4c2404             LEA ECX,[ESP + 0x4]
100021c3  6a00                 PUSH 0x0
100021c5  6a00                 PUSH 0x0
100021c7  51                   PUSH ECX
100021c8  6a10                 PUSH 0x10
100021ca  6a0a                 PUSH 0xa
100021cc  e85ffcffff           CALL 0x10001e30
100021d1  8b0d8c700010         MOV ECX,dword ptr [0x1000708c]
100021d7  85c9                 TEST ECX,ECX
100021d9  7411                 JZ 0x100021ec
100021db  51                   PUSH ECX
100021dc  ff1544930010         CALL dword ptr [0x10009344]
100021e2  c7058c70001000000000 MOV dword ptr [0x1000708c],0x0
100021ec  b8f7ffffff           MOV EAX,0xfffffff7
100021f1  5b                   POP EBX
100021f2  81c404010000         ADD ESP,0x104
100021f8  c20c00               RET 0xc
compiler_data_100021fb:
100021fb  db[5] 

; ==== FUNCTION DirectXDeviceDriverSetupA entry=10002200 sig=int __stdcall DirectXDeviceDriverSetupA(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10002200  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002204  81ec08010000         SUB ESP,0x108
1000220a  a380700010           MOV [0x10007080],EAX
1000220f  c744240000000000     MOV dword ptr [ESP],0x0
10002217  53                   PUSH EBX
10002218  56                   PUSH ESI
10002219  8bb42420010000       MOV ESI,dword ptr [ESP + 0x120]
10002220  57                   PUSH EDI
10002221  893588700010         MOV dword ptr [0x10007088],ESI
10002227  e8d4fdffff           CALL 0x10002000
1000222c  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002230  85c0                 TEST EAX,EAX
10002232  7c53                 JL 0x10002287
10002234  8d44240c             LEA EAX,[ESP + 0xc]
10002238  8bbc2420010000       MOV EDI,dword ptr [ESP + 0x120]
1000223f  50                   PUSH EAX
10002240  57                   PUSH EDI
10002241  e85af9ffff           CALL 0x10001ba0
10002246  83c408               ADD ESP,0x8
10002249  85c0                 TEST EAX,EAX
1000224b  743a                 JZ 0x10002287
1000224d  8d442410             LEA EAX,[ESP + 0x10]
10002251  6804010000           PUSH 0x104
10002256  50                   PUSH EAX
10002257  689c130000           PUSH 0x139c
1000225c  e88ffaffff           CALL 0x10001cf0
10002261  8d442410             LEA EAX,[ESP + 0x10]
10002265  6a00                 PUSH 0x0
10002267  6a00                 PUSH 0x0
10002269  50                   PUSH EAX
1000226a  6a00                 PUSH 0x0
1000226c  6a0d                 PUSH 0xd
1000226e  e8bdfbffff           CALL 0x10001e30
10002273  8b84241c010000       MOV EAX,dword ptr [ESP + 0x11c]
1000227a  56                   PUSH ESI
1000227b  57                   PUSH EDI
1000227c  50                   PUSH EAX
1000227d  ff1570700010         CALL dword ptr [0x10007070]
10002283  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002287  a18c700010           MOV EAX,[0x1000708c]
1000228c  85c0                 TEST EAX,EAX
1000228e  7411                 JZ 0x100022a1
10002290  50                   PUSH EAX
10002291  ff1544930010         CALL dword ptr [0x10009344]
10002297  c7058c70001000000000 MOV dword ptr [0x1000708c],0x0
100022a1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100022a5  5f                   POP EDI
100022a6  5e                   POP ESI
100022a7  5b                   POP EBX
100022a8  81c408010000         ADD ESP,0x108
100022ae  c21000               RET 0x10
compiler_data_100022b1:
100022b1  db[15] 

; ==== FUNCTION DirectXDeviceDriverSetupW entry=100022c0 sig=undefined4 __stdcall DirectXDeviceDriverSetupW(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
100022c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100022c4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100022c8  81ec04010000         SUB ESP,0x104
100022ce  a380700010           MOV [0x10007080],EAX
100022d3  890d88700010         MOV dword ptr [0x10007088],ECX
100022d9  90                   NOP
100022da  8d542400             LEA EDX,[ESP]
100022de  53                   PUSH EBX
100022df  6804010000           PUSH 0x104
100022e4  52                   PUSH EDX
100022e5  6891130000           PUSH 0x1391
100022ea  e801faffff           CALL 0x10001cf0
100022ef  8d4c2404             LEA ECX,[ESP + 0x4]
100022f3  6a00                 PUSH 0x0
100022f5  6a00                 PUSH 0x0
100022f7  51                   PUSH ECX
100022f8  6a10                 PUSH 0x10
100022fa  6a0a                 PUSH 0xa
100022fc  e82ffbffff           CALL 0x10001e30
10002301  8b0d8c700010         MOV ECX,dword ptr [0x1000708c]
10002307  85c9                 TEST ECX,ECX
10002309  7411                 JZ 0x1000231c
1000230b  51                   PUSH ECX
1000230c  ff1544930010         CALL dword ptr [0x10009344]
10002312  c7058c70001000000000 MOV dword ptr [0x1000708c],0x0
1000231c  b8f7ffffff           MOV EAX,0xfffffff7
10002321  5b                   POP EBX
10002322  81c404010000         ADD ESP,0x104
10002328  c21000               RET 0x10
compiler_data_1000232b:
1000232b  db[5] 

; ==== FUNCTION DirectXRegisterApplicationA entry=10002330 sig=undefined4 __stdcall DirectXRegisterApplicationA(undefined4 param_1, int * param_2)
10002330  81ec1c050000         SUB ESP,0x51c
10002336  53                   PUSH EBX
10002337  56                   PUSH ESI
10002338  8bb4242c050000       MOV ESI,dword ptr [ESP + 0x52c]
1000233f  57                   PUSH EDI
10002340  55                   PUSH EBP
10002341  85f6                 TEST ESI,ESI
10002343  0f8445020000         JZ 0x1000258e
10002349  56                   PUSH ESI
1000234a  e831070000           CALL 0x10002a80
1000234f  83c404               ADD ESP,0x4
10002352  85c0                 TEST EAX,EAX
10002354  0f8434020000         JZ 0x1000258e
1000235a  8d842420020000       LEA EAX,[ESP + 0x220]
10002361  6804010000           PUSH 0x104
10002366  50                   PUSH EAX
10002367  8b0d78700010         MOV ECX,dword ptr [0x10007078]
1000236d  68d0070000           PUSH 0x7d0
10002372  8b1d64930010         MOV EBX,dword ptr [0x10009364]
10002378  51                   PUSH ECX
10002379  ffd3                 CALL EBX
1000237b  85c0                 TEST EAX,EAX
1000237d  0f840b020000         JZ 0x1000258e
10002383  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002386  8d8c2420020000       LEA ECX,[ESP + 0x220]
1000238d  8d542418             LEA EDX,[ESP + 0x18]
10002391  50                   PUSH EAX
10002392  51                   PUSH ECX
10002393  52                   PUSH EDX
10002394  ff1540930010         CALL dword ptr [0x10009340]
1000239a  8d4c2420             LEA ECX,[ESP + 0x20]
1000239e  8d54241c             LEA EDX,[ESP + 0x1c]
100023a2  83c40c               ADD ESP,0xc
100023a5  51                   PUSH ECX
100023a6  52                   PUSH EDX
100023a7  8d442420             LEA EAX,[ESP + 0x20]
100023ab  6a00                 PUSH 0x0
100023ad  683f000f00           PUSH 0xf003f
100023b2  8b2d14920010         MOV EBP,dword ptr [0x10009214]
100023b8  6a00                 PUSH 0x0
100023ba  6a00                 PUSH 0x0
100023bc  6a00                 PUSH 0x0
100023be  50                   PUSH EAX
100023bf  6802000080           PUSH 0x80000002
100023c4  ffd5                 CALL EBP
100023c6  85c0                 TEST EAX,EAX
100023c8  0f85b1010000         JNZ 0x1000257f
100023ce  8d842424030000       LEA EAX,[ESP + 0x324]
100023d5  6804010000           PUSH 0x104
100023da  50                   PUSH EAX
100023db  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
100023de  51                   PUSH ECX
100023df  8b2d6c930010         MOV EBP,dword ptr [0x1000936c]
100023e5  ffd5                 CALL EBP
100023e7  85c0                 TEST EAX,EAX
100023e9  0f8490010000         JZ 0x1000257f
100023ef  8d8c241c010000       LEA ECX,[ESP + 0x11c]
100023f6  6a00                 PUSH 0x0
100023f8  6a00                 PUSH 0x0
100023fa  6804010000           PUSH 0x104
100023ff  51                   PUSH ECX
10002400  8b2d58920010         MOV EBP,dword ptr [0x10009258]
10002406  50                   PUSH EAX
10002407  8d842438030000       LEA EAX,[ESP + 0x338]
1000240e  50                   PUSH EAX
1000240f  6a00                 PUSH 0x0
10002411  6a00                 PUSH 0x0
10002413  ffd5                 CALL EBP
10002415  85c0                 TEST EAX,EAX
10002417  0f8462010000         JZ 0x1000257f
1000241d  8d442418             LEA EAX,[ESP + 0x18]
10002421  6804010000           PUSH 0x104
10002426  50                   PUSH EAX
10002427  8b0d78700010         MOV ECX,dword ptr [0x10007078]
1000242d  68d1070000           PUSH 0x7d1
10002432  51                   PUSH ECX
10002433  ffd3                 CALL EBX
10002435  85c0                 TEST EAX,EAX
10002437  0f8442010000         JZ 0x1000257f
1000243d  8d84241c010000       LEA EAX,[ESP + 0x11c]
10002444  8b2d54920010         MOV EBP,dword ptr [0x10009254]
1000244a  50                   PUSH EAX
1000244b  ffd5                 CALL EBP
1000244d  8d8c241c010000       LEA ECX,[ESP + 0x11c]
10002454  50                   PUSH EAX
10002455  8d44241c             LEA EAX,[ESP + 0x1c]
10002459  51                   PUSH ECX
1000245a  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000245e  6a01                 PUSH 0x1
10002460  6a00                 PUSH 0x0
10002462  8b3d1c920010         MOV EDI,dword ptr [0x1000921c]
10002468  50                   PUSH EAX
10002469  52                   PUSH EDX
1000246a  ffd7                 CALL EDI
1000246c  85c0                 TEST EAX,EAX
1000246e  0f850b010000         JNZ 0x1000257f
10002474  8d442418             LEA EAX,[ESP + 0x18]
10002478  6804010000           PUSH 0x104
1000247d  50                   PUSH EAX
1000247e  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10002484  68d2070000           PUSH 0x7d2
10002489  51                   PUSH ECX
1000248a  ffd3                 CALL EBX
1000248c  85c0                 TEST EAX,EAX
1000248e  0f84eb000000         JZ 0x1000257f
10002494  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10002497  50                   PUSH EAX
10002498  ffd5                 CALL EBP
1000249a  8d4c2418             LEA ECX,[ESP + 0x18]
1000249e  50                   PUSH EAX
1000249f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100024a2  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100024a6  50                   PUSH EAX
100024a7  6a01                 PUSH 0x1
100024a9  6a00                 PUSH 0x0
100024ab  51                   PUSH ECX
100024ac  52                   PUSH EDX
100024ad  ffd7                 CALL EDI
100024af  85c0                 TEST EAX,EAX
100024b1  0f85c8000000         JNZ 0x1000257f
100024b7  8d442418             LEA EAX,[ESP + 0x18]
100024bb  6804010000           PUSH 0x104
100024c0  50                   PUSH EAX
100024c1  8b0d78700010         MOV ECX,dword ptr [0x10007078]
100024c7  68d3070000           PUSH 0x7d3
100024cc  51                   PUSH ECX
100024cd  ffd3                 CALL EBX
100024cf  85c0                 TEST EAX,EAX
100024d1  0f84a8000000         JZ 0x1000257f
100024d7  8b4614               MOV EAX,dword ptr [ESI + 0x14]
100024da  50                   PUSH EAX
100024db  ffd5                 CALL EBP
100024dd  8d4c2418             LEA ECX,[ESP + 0x18]
100024e1  50                   PUSH EAX
100024e2  8b4614               MOV EAX,dword ptr [ESI + 0x14]
100024e5  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100024e9  50                   PUSH EAX
100024ea  6a01                 PUSH 0x1
100024ec  6a00                 PUSH 0x0
100024ee  51                   PUSH ECX
100024ef  52                   PUSH EDX
100024f0  ffd7                 CALL EDI
100024f2  85c0                 TEST EAX,EAX
100024f4  0f8585000000         JNZ 0x1000257f
100024fa  8d442418             LEA EAX,[ESP + 0x18]
100024fe  6804010000           PUSH 0x104
10002503  50                   PUSH EAX
10002504  8b0d78700010         MOV ECX,dword ptr [0x10007078]
1000250a  68d5070000           PUSH 0x7d5
1000250f  51                   PUSH ECX
10002510  ffd3                 CALL EBX
10002512  85c0                 TEST EAX,EAX
10002514  7469                 JZ 0x1000257f
10002516  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002519  50                   PUSH EAX
1000251a  ffd5                 CALL EBP
1000251c  8d4c2418             LEA ECX,[ESP + 0x18]
10002520  50                   PUSH EAX
10002521  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002524  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002528  50                   PUSH EAX
10002529  6a01                 PUSH 0x1
1000252b  6a00                 PUSH 0x0
1000252d  51                   PUSH ECX
1000252e  52                   PUSH EDX
1000252f  ffd7                 CALL EDI
10002531  85c0                 TEST EAX,EAX
10002533  754a                 JNZ 0x1000257f
10002535  8d442418             LEA EAX,[ESP + 0x18]
10002539  6804010000           PUSH 0x104
1000253e  50                   PUSH EAX
1000253f  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10002545  68d4070000           PUSH 0x7d4
1000254a  51                   PUSH ECX
1000254b  ffd3                 CALL EBX
1000254d  85c0                 TEST EAX,EAX
1000254f  742e                 JZ 0x1000257f
10002551  8b761c               MOV ESI,dword ptr [ESI + 0x1c]
10002554  56                   PUSH ESI
10002555  ffd5                 CALL EBP
10002557  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000255b  50                   PUSH EAX
1000255c  8d44241c             LEA EAX,[ESP + 0x1c]
10002560  56                   PUSH ESI
10002561  6a01                 PUSH 0x1
10002563  6a00                 PUSH 0x0
10002565  50                   PUSH EAX
10002566  51                   PUSH ECX
10002567  ffd7                 CALL EDI
10002569  85c0                 TEST EAX,EAX
1000256b  7512                 JNZ 0x1000257f
1000256d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002571  50                   PUSH EAX
10002572  ff1510920010         CALL dword ptr [0x10009210]
10002578  b801000000           MOV EAX,0x1
1000257d  eb11                 JMP 0x10002590
1000257f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002583  85c0                 TEST EAX,EAX
10002585  7407                 JZ 0x1000258e
10002587  50                   PUSH EAX
10002588  ff1510920010         CALL dword ptr [0x10009210]
1000258e  33c0                 XOR EAX,EAX
10002590  5d                   POP EBP
10002591  5f                   POP EDI
10002592  5e                   POP ESI
10002593  5b                   POP EBX
10002594  81c41c050000         ADD ESP,0x51c
1000259a  c20800               RET 0x8
compiler_data_1000259d:
1000259d  db[3] 

; ==== FUNCTION DirectXRegisterApplicationW entry=100025a0 sig=undefined4 __stdcall DirectXRegisterApplicationW(undefined4 param_1, int * param_2)
100025a0  81ecb4060000         SUB ESP,0x6b4
100025a6  8d442408             LEA EAX,[ESP + 0x8]
100025aa  53                   PUSH EBX
100025ab  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
100025b3  c744240c94000000     MOV dword ptr [ESP + 0xc],0x94
100025bb  56                   PUSH ESI
100025bc  57                   PUSH EDI
100025bd  55                   PUSH EBP
100025be  50                   PUSH EAX
100025bf  ff154c920010         CALL dword ptr [0x1000924c]
100025c5  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100025c9  83f802               CMP EAX,0x2
100025cc  0f8561020000         JNZ 0x10002833
100025d2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100025d6  83f804               CMP EAX,0x4
100025d9  0f8254020000         JC 0x10002833
100025df  8bb424cc060000       MOV ESI,dword ptr [ESP + 0x6cc]
100025e6  85f6                 TEST ESI,ESI
100025e8  0f8445020000         JZ 0x10002833
100025ee  56                   PUSH ESI
100025ef  e81c050000           CALL 0x10002b10
100025f4  83c404               ADD ESP,0x4
100025f7  85c0                 TEST EAX,EAX
100025f9  0f8434020000         JZ 0x10002833
100025ff  8d8424bc040000       LEA EAX,[ESP + 0x4bc]
10002606  6804010000           PUSH 0x104
1000260b  50                   PUSH EAX
1000260c  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10002612  68d0070000           PUSH 0x7d0
10002617  8b1d58930010         MOV EBX,dword ptr [0x10009358]
1000261d  51                   PUSH ECX
1000261e  ffd3                 CALL EBX
10002620  85c0                 TEST EAX,EAX
10002622  0f840b020000         JZ 0x10002833
10002628  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000262b  8d8c24bc040000       LEA ECX,[ESP + 0x4bc]
10002632  8d9424ac000000       LEA EDX,[ESP + 0xac]
10002639  50                   PUSH EAX
1000263a  51                   PUSH ECX
1000263b  52                   PUSH EDX
1000263c  ff153c930010         CALL dword ptr [0x1000933c]
10002642  8d4c2420             LEA ECX,[ESP + 0x20]
10002646  8d54241c             LEA EDX,[ESP + 0x1c]
1000264a  83c40c               ADD ESP,0xc
1000264d  51                   PUSH ECX
1000264e  52                   PUSH EDX
1000264f  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10002656  6a00                 PUSH 0x0
10002658  683f000f00           PUSH 0xf003f
1000265d  8b2d28920010         MOV EBP,dword ptr [0x10009228]
10002663  6a00                 PUSH 0x0
10002665  6a00                 PUSH 0x0
10002667  6a00                 PUSH 0x0
10002669  50                   PUSH EAX
1000266a  6802000080           PUSH 0x80000002
1000266f  ffd5                 CALL EBP
10002671  85c0                 TEST EAX,EAX
10002673  0f85ab010000         JNZ 0x10002824
10002679  8d8424b4020000       LEA EAX,[ESP + 0x2b4]
10002680  6804010000           PUSH 0x104
10002685  50                   PUSH EAX
10002686  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10002689  51                   PUSH ECX
1000268a  8b2d6c930010         MOV EBP,dword ptr [0x1000936c]
10002690  ffd5                 CALL EBP
10002692  85c0                 TEST EAX,EAX
10002694  0f848a010000         JZ 0x10002824
1000269a  8d8424ac000000       LEA EAX,[ESP + 0xac]
100026a1  6804010000           PUSH 0x104
100026a6  50                   PUSH EAX
100026a7  8b0d78700010         MOV ECX,dword ptr [0x10007078]
100026ad  68d1070000           PUSH 0x7d1
100026b2  51                   PUSH ECX
100026b3  ffd3                 CALL EBX
100026b5  85c0                 TEST EAX,EAX
100026b7  0f8467010000         JZ 0x10002824
100026bd  8d8424b4020000       LEA EAX,[ESP + 0x2b4]
100026c4  8b2d5c920010         MOV EBP,dword ptr [0x1000925c]
100026ca  50                   PUSH EAX
100026cb  ffd5                 CALL EBP
100026cd  03c0                 ADD EAX,EAX
100026cf  8d8c24b4020000       LEA ECX,[ESP + 0x2b4]
100026d6  8d9424ac000000       LEA EDX,[ESP + 0xac]
100026dd  50                   PUSH EAX
100026de  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100026e2  51                   PUSH ECX
100026e3  6a01                 PUSH 0x1
100026e5  8b3d18920010         MOV EDI,dword ptr [0x10009218]
100026eb  6a00                 PUSH 0x0
100026ed  52                   PUSH EDX
100026ee  50                   PUSH EAX
100026ef  ffd7                 CALL EDI
100026f1  85c0                 TEST EAX,EAX
100026f3  0f852b010000         JNZ 0x10002824
100026f9  8d8424ac000000       LEA EAX,[ESP + 0xac]
10002700  6804010000           PUSH 0x104
10002705  50                   PUSH EAX
10002706  8b0d78700010         MOV ECX,dword ptr [0x10007078]
1000270c  68d2070000           PUSH 0x7d2
10002711  51                   PUSH ECX
10002712  ffd3                 CALL EBX
10002714  85c0                 TEST EAX,EAX
10002716  0f8408010000         JZ 0x10002824
1000271c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000271f  50                   PUSH EAX
10002720  ffd5                 CALL EBP
10002722  03c0                 ADD EAX,EAX
10002724  8b4e10               MOV ECX,dword ptr [ESI + 0x10]
10002727  8d9424ac000000       LEA EDX,[ESP + 0xac]
1000272e  50                   PUSH EAX
1000272f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002733  51                   PUSH ECX
10002734  6a01                 PUSH 0x1
10002736  6a00                 PUSH 0x0
10002738  52                   PUSH EDX
10002739  50                   PUSH EAX
1000273a  ffd7                 CALL EDI
1000273c  85c0                 TEST EAX,EAX
1000273e  0f85e0000000         JNZ 0x10002824
10002744  8d8424ac000000       LEA EAX,[ESP + 0xac]
1000274b  6804010000           PUSH 0x104
10002750  50                   PUSH EAX
10002751  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10002757  68d3070000           PUSH 0x7d3
1000275c  51                   PUSH ECX
1000275d  ffd3                 CALL EBX
1000275f  85c0                 TEST EAX,EAX
10002761  0f84bd000000         JZ 0x10002824
10002767  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000276a  50                   PUSH EAX
1000276b  ffd5                 CALL EBP
1000276d  03c0                 ADD EAX,EAX
1000276f  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
10002772  8d9424ac000000       LEA EDX,[ESP + 0xac]
10002779  50                   PUSH EAX
1000277a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000277e  51                   PUSH ECX
1000277f  6a01                 PUSH 0x1
10002781  6a00                 PUSH 0x0
10002783  52                   PUSH EDX
10002784  50                   PUSH EAX
10002785  ffd7                 CALL EDI
10002787  85c0                 TEST EAX,EAX
10002789  0f8595000000         JNZ 0x10002824
1000278f  8d8424ac000000       LEA EAX,[ESP + 0xac]
10002796  6804010000           PUSH 0x104
1000279b  50                   PUSH EAX
1000279c  8b0d78700010         MOV ECX,dword ptr [0x10007078]
100027a2  68d5070000           PUSH 0x7d5
100027a7  51                   PUSH ECX
100027a8  ffd3                 CALL EBX
100027aa  85c0                 TEST EAX,EAX
100027ac  7476                 JZ 0x10002824
100027ae  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100027b1  50                   PUSH EAX
100027b2  ffd5                 CALL EBP
100027b4  03c0                 ADD EAX,EAX
100027b6  8b4e18               MOV ECX,dword ptr [ESI + 0x18]
100027b9  8d9424ac000000       LEA EDX,[ESP + 0xac]
100027c0  50                   PUSH EAX
100027c1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100027c5  51                   PUSH ECX
100027c6  6a01                 PUSH 0x1
100027c8  6a00                 PUSH 0x0
100027ca  52                   PUSH EDX
100027cb  50                   PUSH EAX
100027cc  ffd7                 CALL EDI
100027ce  85c0                 TEST EAX,EAX
100027d0  7552                 JNZ 0x10002824
100027d2  8d8424ac000000       LEA EAX,[ESP + 0xac]
100027d9  6804010000           PUSH 0x104
100027de  50                   PUSH EAX
100027df  8b0d78700010         MOV ECX,dword ptr [0x10007078]
100027e5  68d4070000           PUSH 0x7d4
100027ea  51                   PUSH ECX
100027eb  ffd3                 CALL EBX
100027ed  85c0                 TEST EAX,EAX
100027ef  7433                 JZ 0x10002824
100027f1  8b761c               MOV ESI,dword ptr [ESI + 0x1c]
100027f4  56                   PUSH ESI
100027f5  ffd5                 CALL EBP
100027f7  03c0                 ADD EAX,EAX
100027f9  8d8c24ac000000       LEA ECX,[ESP + 0xac]
10002800  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10002804  50                   PUSH EAX
10002805  56                   PUSH ESI
10002806  6a01                 PUSH 0x1
10002808  6a00                 PUSH 0x0
1000280a  51                   PUSH ECX
1000280b  52                   PUSH EDX
1000280c  ffd7                 CALL EDI
1000280e  85c0                 TEST EAX,EAX
10002810  7512                 JNZ 0x10002824
10002812  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002816  50                   PUSH EAX
10002817  ff1510920010         CALL dword ptr [0x10009210]
1000281d  b801000000           MOV EAX,0x1
10002822  eb11                 JMP 0x10002835
10002824  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002828  85c0                 TEST EAX,EAX
1000282a  7407                 JZ 0x10002833
1000282c  50                   PUSH EAX
1000282d  ff1510920010         CALL dword ptr [0x10009210]
10002833  33c0                 XOR EAX,EAX
10002835  5d                   POP EBP
10002836  5f                   POP EDI
10002837  5e                   POP ESI
10002838  5b                   POP EBX
10002839  81c4b4060000         ADD ESP,0x6b4
1000283f  c20800               RET 0x8
compiler_data_10002842:
10002842  db[14] 

; ==== FUNCTION DirectXUnRegisterApplication entry=10002850 sig=undefined4 __stdcall DirectXUnRegisterApplication(undefined4 param_1, GUID * param_2)
10002850  81ec58060000         SUB ESP,0x658
10002856  8d442400             LEA EAX,[ESP]
1000285a  53                   PUSH EBX
1000285b  56                   PUSH ESI
1000285c  57                   PUSH EDI
1000285d  55                   PUSH EBP
1000285e  33f6                 XOR ESI,ESI
10002860  33ff                 XOR EDI,EDI
10002862  50                   PUSH EAX
10002863  683f000f00           PUSH 0xf003f
10002868  8b1d0c920010         MOV EBX,dword ptr [0x1000920c]
1000286e  56                   PUSH ESI
1000286f  68d0610010           PUSH 0x100061d0
10002874  6802000080           PUSH 0x80000002
10002879  ffd3                 CALL EBX
1000287b  85c0                 TEST EAX,EAX
1000287d  0f8589010000         JNZ 0x10002a0c
10002883  8d84245c030000       LEA EAX,[ESP + 0x35c]
1000288a  6804010000           PUSH 0x104
1000288f  8b8c2474060000       MOV ECX,dword ptr [ESP + 0x674]
10002896  50                   PUSH EAX
10002897  51                   PUSH ECX
10002898  8b2d6c930010         MOV EBP,dword ptr [0x1000936c]
1000289e  ffd5                 CALL EBP
100028a0  85c0                 TEST EAX,EAX
100028a2  0f8464010000         JZ 0x10002a0c
100028a8  8d8c2458020000       LEA ECX,[ESP + 0x258]
100028af  56                   PUSH ESI
100028b0  56                   PUSH ESI
100028b1  6804010000           PUSH 0x104
100028b6  51                   PUSH ECX
100028b7  8b2d58920010         MOV EBP,dword ptr [0x10009258]
100028bd  50                   PUSH EAX
100028be  8d842470030000       LEA EAX,[ESP + 0x370]
100028c5  50                   PUSH EAX
100028c6  56                   PUSH ESI
100028c7  56                   PUSH ESI
100028c8  ffd5                 CALL EBP
100028ca  85c0                 TEST EAX,EAX
100028cc  0f843a010000         JZ 0x10002a0c
100028d2  8d442448             LEA EAX,[ESP + 0x48]
100028d6  8d4c243c             LEA ECX,[ESP + 0x3c]
100028da  8d542438             LEA EDX,[ESP + 0x38]
100028de  50                   PUSH EAX
100028df  8d442438             LEA EAX,[ESP + 0x38]
100028e3  51                   PUSH ECX
100028e4  8d4c2438             LEA ECX,[ESP + 0x38]
100028e8  52                   PUSH EDX
100028e9  8d542438             LEA EDX,[ESP + 0x38]
100028ed  50                   PUSH EAX
100028ee  8d442438             LEA EAX,[ESP + 0x38]
100028f2  51                   PUSH ECX
100028f3  8d4c2430             LEA ECX,[ESP + 0x30]
100028f7  52                   PUSH EDX
100028f8  8d54243c             LEA EDX,[ESP + 0x3c]
100028fc  50                   PUSH EAX
100028fd  8d842480050000       LEA EAX,[ESP + 0x580]
10002904  51                   PUSH ECX
10002905  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10002909  56                   PUSH ESI
1000290a  52                   PUSH EDX
1000290b  8b2d2c920010         MOV EBP,dword ptr [0x1000922c]
10002911  50                   PUSH EAX
10002912  51                   PUSH ECX
10002913  ffd5                 CALL EBP
10002915  85c0                 TEST EAX,EAX
10002917  0f85ef000000         JNZ 0x10002a0c
1000291d  bd04010000           MOV EBP,0x104
10002922  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002926  3bc7                 CMP EAX,EDI
10002928  0f86b4000000         JBE 0x100029e2
1000292e  8d442440             LEA EAX,[ESP + 0x40]
10002932  8d4c2418             LEA ECX,[ESP + 0x18]
10002936  8d542450             LEA EDX,[ESP + 0x50]
1000293a  50                   PUSH EAX
1000293b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000293f  6a00                 PUSH 0x0
10002941  896c2420             MOV dword ptr [ESP + 0x20],EBP
10002945  6a00                 PUSH 0x0
10002947  6a00                 PUSH 0x0
10002949  51                   PUSH ECX
1000294a  52                   PUSH EDX
1000294b  57                   PUSH EDI
1000294c  50                   PUSH EAX
1000294d  ff1524920010         CALL dword ptr [0x10009224]
10002953  85c0                 TEST EAX,EAX
10002955  0f85b1000000         JNZ 0x10002a0c
1000295b  8d442414             LEA EAX,[ESP + 0x14]
1000295f  8d4c2450             LEA ECX,[ESP + 0x50]
10002963  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10002967  50                   PUSH EAX
10002968  683f000f00           PUSH 0xf003f
1000296d  6a00                 PUSH 0x0
1000296f  51                   PUSH ECX
10002970  52                   PUSH EDX
10002971  ffd3                 CALL EBX
10002973  85c0                 TEST EAX,EAX
10002975  0f8591000000         JNZ 0x10002a0c
1000297b  8d442418             LEA EAX,[ESP + 0x18]
1000297f  8d8c2454010000       LEA ECX,[ESP + 0x154]
10002986  8d542420             LEA EDX,[ESP + 0x20]
1000298a  50                   PUSH EAX
1000298b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000298f  51                   PUSH ECX
10002990  896c2420             MOV dword ptr [ESP + 0x20],EBP
10002994  52                   PUSH EDX
10002995  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
1000299d  6a00                 PUSH 0x0
1000299f  68c8610010           PUSH 0x100061c8
100029a4  50                   PUSH EAX
100029a5  ff1508920010         CALL dword ptr [0x10009208]
100029ab  85c0                 TEST EAX,EAX
100029ad  755d                 JNZ 0x10002a0c
100029af  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100029b3  50                   PUSH EAX
100029b4  ff1510920010         CALL dword ptr [0x10009210]
100029ba  8d842454010000       LEA EAX,[ESP + 0x154]
100029c1  8d8c2458020000       LEA ECX,[ESP + 0x258]
100029c8  50                   PUSH EAX
100029c9  51                   PUSH ECX
100029ca  ff1560920010         CALL dword ptr [0x10009260]
100029d0  85c0                 TEST EAX,EAX
100029d2  7505                 JNZ 0x100029d9
100029d4  be01000000           MOV ESI,0x1
100029d9  47                   INC EDI
100029da  85f6                 TEST ESI,ESI
100029dc  0f8440ffffff         JZ 0x10002922
100029e2  85f6                 TEST ESI,ESI
100029e4  7426                 JZ 0x10002a0c
100029e6  8d442450             LEA EAX,[ESP + 0x50]
100029ea  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100029ee  50                   PUSH EAX
100029ef  51                   PUSH ECX
100029f0  ff1520920010         CALL dword ptr [0x10009220]
100029f6  85c0                 TEST EAX,EAX
100029f8  7512                 JNZ 0x10002a0c
100029fa  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100029fe  50                   PUSH EAX
100029ff  ff1510920010         CALL dword ptr [0x10009210]
10002a05  b801000000           MOV EAX,0x1
10002a0a  eb20                 JMP 0x10002a2c
10002a0c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002a10  85c0                 TEST EAX,EAX
10002a12  7407                 JZ 0x10002a1b
10002a14  50                   PUSH EAX
10002a15  ff1510920010         CALL dword ptr [0x10009210]
10002a1b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002a1f  85c0                 TEST EAX,EAX
10002a21  7407                 JZ 0x10002a2a
10002a23  50                   PUSH EAX
10002a24  ff1510920010         CALL dword ptr [0x10009210]
10002a2a  33c0                 XOR EAX,EAX
10002a2c  5d                   POP EBP
10002a2d  5f                   POP EDI
10002a2e  5e                   POP ESI
10002a2f  5b                   POP EBX
10002a30  81c458060000         ADD ESP,0x658
10002a36  c20800               RET 0x8
compiler_data_10002a39:
10002a39  db[7] 

; ==== FUNCTION DirectXSetupIsJapan entry=10002a40 sig=bool __stdcall DirectXSetupIsJapan(void)
10002a40  ff1568920010         CALL dword ptr [0x10009268]
10002a46  33c9                 XOR ECX,ECX
10002a48  3d11040000           CMP EAX,0x411
10002a4d  0f94c1               SETZ CL
10002a50  8bc1                 MOV EAX,ECX
10002a52  c3                   RET
compiler_data_10002a53:
10002a53  db[13] 

; ==== FUNCTION DirectXSetupIsJapanNec entry=10002a60 sig=undefined4 __stdcall DirectXSetupIsJapanNec(void)
10002a60  e8dbffffff           CALL 0x10002a40
10002a65  85c0                 TEST EAX,EAX
10002a67  740f                 JZ 0x10002a78
10002a69  e832010000           CALL 0x10002ba0
10002a6e  85c0                 TEST EAX,EAX
10002a70  7406                 JZ 0x10002a78
10002a72  b801000000           MOV EAX,0x1
10002a77  c3                   RET
10002a78  33c0                 XOR EAX,EAX
10002a7a  c3                   RET
compiler_data_10002a7b:
10002a7b  db[5] 

; ==== FUNCTION FUN_10002a80 entry=10002a80 sig=bool __cdecl FUN_10002a80(int * param_1)
10002a80  56                   PUSH ESI
10002a81  57                   PUSH EDI
10002a82  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002a86  6a20                 PUSH 0x20
10002a88  56                   PUSH ESI
10002a89  ff156c920010         CALL dword ptr [0x1000926c]
10002a8f  85c0                 TEST EAX,EAX
10002a91  7405                 JZ 0x10002a98
10002a93  33c0                 XOR EAX,EAX
10002a95  5f                   POP EDI
10002a96  5e                   POP ESI
10002a97  c3                   RET
10002a98  8b06                 MOV EAX,dword ptr [ESI]
10002a9a  83f820               CMP EAX,0x20
10002a9d  7405                 JZ 0x10002aa4
10002a9f  33c0                 XOR EAX,EAX
10002aa1  5f                   POP EDI
10002aa2  5e                   POP ESI
10002aa3  c3                   RET
10002aa4  6804010000           PUSH 0x104
10002aa9  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002aac  50                   PUSH EAX
10002aad  8b3d9c920010         MOV EDI,dword ptr [0x1000929c]
10002ab3  ffd7                 CALL EDI
10002ab5  85c0                 TEST EAX,EAX
10002ab7  7405                 JZ 0x10002abe
10002ab9  33c0                 XOR EAX,EAX
10002abb  5f                   POP EDI
10002abc  5e                   POP ESI
10002abd  c3                   RET
10002abe  6804010000           PUSH 0x104
10002ac3  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10002ac6  50                   PUSH EAX
10002ac7  ffd7                 CALL EDI
10002ac9  85c0                 TEST EAX,EAX
10002acb  7405                 JZ 0x10002ad2
10002acd  33c0                 XOR EAX,EAX
10002acf  5f                   POP EDI
10002ad0  5e                   POP ESI
10002ad1  c3                   RET
10002ad2  6804010000           PUSH 0x104
10002ad7  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10002ada  50                   PUSH EAX
10002adb  ffd7                 CALL EDI
10002add  85c0                 TEST EAX,EAX
10002adf  7405                 JZ 0x10002ae6
10002ae1  33c0                 XOR EAX,EAX
10002ae3  5f                   POP EDI
10002ae4  5e                   POP ESI
10002ae5  c3                   RET
10002ae6  6804010000           PUSH 0x104
10002aeb  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002aee  50                   PUSH EAX
10002aef  ffd7                 CALL EDI
10002af1  85c0                 TEST EAX,EAX
10002af3  7405                 JZ 0x10002afa
10002af5  33c0                 XOR EAX,EAX
10002af7  5f                   POP EDI
10002af8  5e                   POP ESI
10002af9  c3                   RET
10002afa  6804010000           PUSH 0x104
10002aff  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10002b02  50                   PUSH EAX
10002b03  ffd7                 CALL EDI
10002b05  5f                   POP EDI
10002b06  83f801               CMP EAX,0x1
10002b09  1bc0                 SBB EAX,EAX
10002b0b  5e                   POP ESI
10002b0c  f7d8                 NEG EAX
10002b0e  c3                   RET
compiler_data_10002b0f:
10002b0f  db[1] 

; ==== FUNCTION FUN_10002b10 entry=10002b10 sig=bool __cdecl FUN_10002b10(int * param_1)
10002b10  56                   PUSH ESI
10002b11  57                   PUSH EDI
10002b12  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002b16  6a20                 PUSH 0x20
10002b18  56                   PUSH ESI
10002b19  ff156c920010         CALL dword ptr [0x1000926c]
10002b1f  85c0                 TEST EAX,EAX
10002b21  7405                 JZ 0x10002b28
10002b23  33c0                 XOR EAX,EAX
10002b25  5f                   POP EDI
10002b26  5e                   POP ESI
10002b27  c3                   RET
10002b28  8b06                 MOV EAX,dword ptr [ESI]
10002b2a  83f820               CMP EAX,0x20
10002b2d  7405                 JZ 0x10002b34
10002b2f  33c0                 XOR EAX,EAX
10002b31  5f                   POP EDI
10002b32  5e                   POP ESI
10002b33  c3                   RET
10002b34  6804010000           PUSH 0x104
10002b39  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002b3c  50                   PUSH EAX
10002b3d  8b3d70920010         MOV EDI,dword ptr [0x10009270]
10002b43  ffd7                 CALL EDI
10002b45  85c0                 TEST EAX,EAX
10002b47  7405                 JZ 0x10002b4e
10002b49  33c0                 XOR EAX,EAX
10002b4b  5f                   POP EDI
10002b4c  5e                   POP ESI
10002b4d  c3                   RET
10002b4e  6804010000           PUSH 0x104
10002b53  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10002b56  50                   PUSH EAX
10002b57  ffd7                 CALL EDI
10002b59  85c0                 TEST EAX,EAX
10002b5b  7405                 JZ 0x10002b62
10002b5d  33c0                 XOR EAX,EAX
10002b5f  5f                   POP EDI
10002b60  5e                   POP ESI
10002b61  c3                   RET
10002b62  6804010000           PUSH 0x104
10002b67  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10002b6a  50                   PUSH EAX
10002b6b  ffd7                 CALL EDI
10002b6d  85c0                 TEST EAX,EAX
10002b6f  7405                 JZ 0x10002b76
10002b71  33c0                 XOR EAX,EAX
10002b73  5f                   POP EDI
10002b74  5e                   POP ESI
10002b75  c3                   RET
10002b76  6804010000           PUSH 0x104
10002b7b  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002b7e  50                   PUSH EAX
10002b7f  ffd7                 CALL EDI
10002b81  85c0                 TEST EAX,EAX
10002b83  7405                 JZ 0x10002b8a
10002b85  33c0                 XOR EAX,EAX
10002b87  5f                   POP EDI
10002b88  5e                   POP ESI
10002b89  c3                   RET
10002b8a  6804010000           PUSH 0x104
10002b8f  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10002b92  50                   PUSH EAX
10002b93  ffd7                 CALL EDI
10002b95  5f                   POP EDI
10002b96  83f801               CMP EAX,0x1
10002b99  1bc0                 SBB EAX,EAX
10002b9b  5e                   POP ESI
10002b9c  f7d8                 NEG EAX
10002b9e  c3                   RET
compiler_data_10002b9f:
10002b9f  db[1] 

; ==== FUNCTION FUN_10002ba0 entry=10002ba0 sig=bool __stdcall FUN_10002ba0(void)
10002ba0  56                   PUSH ESI
10002ba1  6a00                 PUSH 0x0
10002ba3  8b3538930010         MOV ESI,dword ptr [0x10009338]
10002ba9  ffd6                 CALL ESI
10002bab  83f807               CMP EAX,0x7
10002bae  7404                 JZ 0x10002bb4
10002bb0  33c0                 XOR EAX,EAX
10002bb2  5e                   POP ESI
10002bb3  c3                   RET
10002bb4  6a01                 PUSH 0x1
10002bb6  ffd6                 CALL ESI
10002bb8  80e40d               AND AH,0xd
10002bbb  33d2                 XOR EDX,EDX
10002bbd  5e                   POP ESI
10002bbe  80fc0d               CMP AH,0xd
10002bc1  0f94c2               SETZ DL
10002bc4  8bc2                 MOV EAX,EDX
10002bc6  c3                   RET
compiler_data_10002bc7:
10002bc7  db[9] 

; ==== FUNCTION FUN_10002bd0 entry=10002bd0 sig=undefined4 __stdcall FUN_10002bd0(void)
10002bd0  81ec40060000         SUB ESP,0x640
10002bd6  8d842438040000       LEA EAX,[ESP + 0x438]
10002bdd  53                   PUSH EBX
10002bde  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10002be6  56                   PUSH ESI
10002be7  57                   PUSH EDI
10002be8  6804010000           PUSH 0x104
10002bed  50                   PUSH EAX
10002bee  6830600010           PUSH 0x10006030
10002bf3  ff156c930010         CALL dword ptr [0x1000936c]
10002bf9  85c0                 TEST EAX,EAX
10002bfb  0f841b020000         JZ 0x10002e1c
10002c01  8d8c2438010000       LEA ECX,[ESP + 0x138]
10002c08  6a00                 PUSH 0x0
10002c0a  6a00                 PUSH 0x0
10002c0c  6804010000           PUSH 0x104
10002c11  51                   PUSH ECX
10002c12  50                   PUSH EAX
10002c13  8d842458040000       LEA EAX,[ESP + 0x458]
10002c1a  50                   PUSH EAX
10002c1b  6a00                 PUSH 0x0
10002c1d  6a00                 PUSH 0x0
10002c1f  ff1558920010         CALL dword ptr [0x10009258]
10002c25  85c0                 TEST EAX,EAX
10002c27  0f84ef010000         JZ 0x10002e1c
10002c2d  8d84243c020000       LEA EAX,[ESP + 0x23c]
10002c34  6804010000           PUSH 0x104
10002c39  50                   PUSH EAX
10002c3a  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10002c40  68b80b0000           PUSH 0xbb8
10002c45  8b3564930010         MOV ESI,dword ptr [0x10009364]
10002c4b  51                   PUSH ECX
10002c4c  ffd6                 CALL ESI
10002c4e  85c0                 TEST EAX,EAX
10002c50  0f84c6010000         JZ 0x10002e1c
10002c56  8d842438010000       LEA EAX,[ESP + 0x138]
10002c5d  8d8c243c020000       LEA ECX,[ESP + 0x23c]
10002c64  8d542434             LEA EDX,[ESP + 0x34]
10002c68  50                   PUSH EAX
10002c69  51                   PUSH ECX
10002c6a  52                   PUSH EDX
10002c6b  ff1540930010         CALL dword ptr [0x10009340]
10002c71  8d4c243c             LEA ECX,[ESP + 0x3c]
10002c75  8d542418             LEA EDX,[ESP + 0x18]
10002c79  83c40c               ADD ESP,0xc
10002c7c  51                   PUSH ECX
10002c7d  52                   PUSH EDX
10002c7e  8d44243c             LEA EAX,[ESP + 0x3c]
10002c82  6a00                 PUSH 0x0
10002c84  683f000f00           PUSH 0xf003f
10002c89  6a00                 PUSH 0x0
10002c8b  6a00                 PUSH 0x0
10002c8d  6a00                 PUSH 0x0
10002c8f  50                   PUSH EAX
10002c90  6802000080           PUSH 0x80000002
10002c95  ff1514920010         CALL dword ptr [0x10009214]
10002c9b  85c0                 TEST EAX,EAX
10002c9d  0f8579010000         JNZ 0x10002e1c
10002ca3  8d442434             LEA EAX,[ESP + 0x34]
10002ca7  6804010000           PUSH 0x104
10002cac  50                   PUSH EAX
10002cad  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10002cb3  68ba0b0000           PUSH 0xbba
10002cb8  51                   PUSH ECX
10002cb9  ffd6                 CALL ESI
10002cbb  85c0                 TEST EAX,EAX
10002cbd  0f8459010000         JZ 0x10002e1c
10002cc3  8d442434             LEA EAX,[ESP + 0x34]
10002cc7  50                   PUSH EAX
10002cc8  ff1554920010         CALL dword ptr [0x10009254]
10002cce  8d4c2434             LEA ECX,[ESP + 0x34]
10002cd2  50                   PUSH EAX
10002cd3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002cd7  51                   PUSH ECX
10002cd8  6a01                 PUSH 0x1
10002cda  8b3d1c920010         MOV EDI,dword ptr [0x1000921c]
10002ce0  6a00                 PUSH 0x0
10002ce2  6a00                 PUSH 0x0
10002ce4  50                   PUSH EAX
10002ce5  ffd7                 CALL EDI
10002ce7  85c0                 TEST EAX,EAX
10002ce9  0f852d010000         JNZ 0x10002e1c
10002cef  8d442434             LEA EAX,[ESP + 0x34]
10002cf3  6804010000           PUSH 0x104
10002cf8  50                   PUSH EAX
10002cf9  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10002cff  68b90b0000           PUSH 0xbb9
10002d04  51                   PUSH ECX
10002d05  ffd6                 CALL ESI
10002d07  85c0                 TEST EAX,EAX
10002d09  0f840d010000         JZ 0x10002e1c
10002d0f  8d842440030000       LEA EAX,[ESP + 0x340]
10002d16  6804010000           PUSH 0x104
10002d1b  50                   PUSH EAX
10002d1c  8b0d78700010         MOV ECX,dword ptr [0x10007078]
10002d22  51                   PUSH ECX
10002d23  ff1540920010         CALL dword ptr [0x10009240]
10002d29  85c0                 TEST EAX,EAX
10002d2b  0f84eb000000         JZ 0x10002e1c
10002d31  8d442414             LEA EAX,[ESP + 0x14]
10002d35  8d4c2410             LEA ECX,[ESP + 0x10]
10002d39  8d942440030000       LEA EDX,[ESP + 0x340]
10002d40  50                   PUSH EAX
10002d41  51                   PUSH ECX
10002d42  52                   PUSH EDX
10002d43  e808f2ffff           CALL 0x10001f50
10002d48  83c40c               ADD ESP,0xc
10002d4b  85c0                 TEST EAX,EAX
10002d4d  0f84c9000000         JZ 0x10002e1c
10002d53  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002d57  c1e810               SHR EAX,0x10
10002d5a  6689442420           MOV word ptr [ESP + 0x20],AX
10002d5f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002d63  c744242808000000     MOV dword ptr [ESP + 0x28],0x8
10002d6b  6689442422           MOV word ptr [ESP + 0x22],AX
10002d70  8d4c2428             LEA ECX,[ESP + 0x28]
10002d74  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002d78  51                   PUSH ECX
10002d79  c1e810               SHR EAX,0x10
10002d7c  8d54241c             LEA EDX,[ESP + 0x1c]
10002d80  6689442428           MOV word ptr [ESP + 0x28],AX
10002d85  52                   PUSH EDX
10002d86  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002d8a  8d4c243c             LEA ECX,[ESP + 0x3c]
10002d8e  668944242e           MOV word ptr [ESP + 0x2e],AX
10002d93  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002d97  8d442434             LEA EAX,[ESP + 0x34]
10002d9b  50                   PUSH EAX
10002d9c  6a00                 PUSH 0x0
10002d9e  51                   PUSH ECX
10002d9f  52                   PUSH EDX
10002da0  ff1508920010         CALL dword ptr [0x10009208]
10002da6  85c0                 TEST EAX,EAX
10002da8  753d                 JNZ 0x10002de7
10002daa  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002dae  33c0                 XOR EAX,EAX
10002db0  668b44241a           MOV AX,word ptr [ESP + 0x1a]
10002db5  81e2ffff0000         AND EDX,0xffff
10002dbb  c1e210               SHL EDX,0x10
10002dbe  33c9                 XOR ECX,ECX
10002dc0  668b4c241e           MOV CX,word ptr [ESP + 0x1e]
10002dc5  0bd0                 OR EDX,EAX
10002dc7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002dcb  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10002dcf  25ffff0000           AND EAX,0xffff
10002dd4  c1e010               SHL EAX,0x10
10002dd7  0bc1                 OR EAX,ECX
10002dd9  3bda                 CMP EBX,EDX
10002ddb  7225                 JC 0x10002e02
10002ddd  7508                 JNZ 0x10002de7
10002ddf  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002de3  3bc1                 CMP EAX,ECX
10002de5  731b                 JNC 0x10002e02
10002de7  8d442420             LEA EAX,[ESP + 0x20]
10002deb  6a08                 PUSH 0x8
10002ded  8d4c2438             LEA ECX,[ESP + 0x38]
10002df1  50                   PUSH EAX
10002df2  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002df6  6a03                 PUSH 0x3
10002df8  6a00                 PUSH 0x0
10002dfa  51                   PUSH ECX
10002dfb  52                   PUSH EDX
10002dfc  ffd7                 CALL EDI
10002dfe  85c0                 TEST EAX,EAX
10002e00  751a                 JNZ 0x10002e1c
10002e02  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002e06  50                   PUSH EAX
10002e07  ff1510920010         CALL dword ptr [0x10009210]
10002e0d  b801000000           MOV EAX,0x1
10002e12  5f                   POP EDI
10002e13  5e                   POP ESI
10002e14  5b                   POP EBX
10002e15  81c440060000         ADD ESP,0x640
10002e1b  c3                   RET
10002e1c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002e20  85c0                 TEST EAX,EAX
10002e22  7407                 JZ 0x10002e2b
10002e24  50                   PUSH EAX
10002e25  ff1510920010         CALL dword ptr [0x10009210]
10002e2b  33c0                 XOR EAX,EAX
10002e2d  5f                   POP EDI
10002e2e  5e                   POP ESI
10002e2f  5b                   POP EBX
10002e30  81c440060000         ADD ESP,0x640
10002e36  c3                   RET
compiler_data_10002e37:
10002e37  db[9] 

; ==== FUNCTION FUN_10002e40 entry=10002e40 sig=undefined4 __stdcall FUN_10002e40(undefined4 param_1, int param_2)
10002e40  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002e44  83f801               CMP EAX,0x1
10002e47  0f85ec000000         JNZ 0x10002f39
10002e4d  ff157c920010         CALL dword ptr [0x1000927c]
10002e53  833d1062001000       CMP dword ptr [0x10006210],0x0
10002e5a  a330620010           MOV [0x10006230],EAX
10002e5f  753e                 JNZ 0x10002e9f
10002e61  3c03                 CMP AL,0x3
10002e63  7511                 JNZ 0x10002e76
10002e65  a900000080           TEST EAX,0x80000000
10002e6a  740a                 JZ 0x10002e76
10002e6c  6a02                 PUSH 0x2
10002e6e  e87d110000           CALL 0x10003ff0
10002e73  83c404               ADD ESP,0x4
10002e76  681c620010           PUSH 0x1000621c
10002e7b  ff1578920010         CALL dword ptr [0x10009278]
10002e81  85c0                 TEST EAX,EAX
10002e83  741a                 JZ 0x10002e9f
10002e85  6814620010           PUSH 0x10006214
10002e8a  50                   PUSH EAX
10002e8b  ff15a0920010         CALL dword ptr [0x100092a0]
10002e91  85c0                 TEST EAX,EAX
10002e93  740a                 JZ 0x10002e9f
10002e95  6a01                 PUSH 0x1
10002e97  e854110000           CALL 0x10003ff0
10002e9c  83c404               ADD ESP,0x4
10002e9f  e8bc060000           CALL 0x10003560
10002ea4  33c9                 XOR ECX,ECX
10002ea6  8b1530620010         MOV EDX,dword ptr [0x10006230]
10002eac  8ace                 MOV CL,DH
10002eae  8bc2                 MOV EAX,EDX
10002eb0  25ff000000           AND EAX,0xff
10002eb5  ff05fc610010         INC dword ptr [0x100061fc]
10002ebb  c1ea10               SHR EDX,0x10
10002ebe  890d3c620010         MOV dword ptr [0x1000623c],ECX
10002ec4  a338620010           MOV [0x10006238],EAX
10002ec9  891530620010         MOV dword ptr [0x10006230],EDX
10002ecf  c1e008               SHL EAX,0x8
10002ed2  03c1                 ADD EAX,ECX
10002ed4  a334620010           MOV [0x10006234],EAX
10002ed9  e8b2040000           CALL 0x10003390
10002ede  85c0                 TEST EAX,EAX
10002ee0  750a                 JNZ 0x10002eec
10002ee2  e899060000           CALL 0x10003580
10002ee7  33c0                 XOR EAX,EAX
10002ee9  c20c00               RET 0xc
10002eec  ff1574920010         CALL dword ptr [0x10009274]
10002ef2  a330830010           MOV [0x10008330],EAX
10002ef7  e8540f0000           CALL 0x10003e50
10002efc  833d3083001000       CMP dword ptr [0x10008330],0x0
10002f03  a300620010           MOV [0x10006200],EAX
10002f08  7425                 JZ 0x10002f2f
10002f0a  85c0                 TEST EAX,EAX
10002f0c  7421                 JZ 0x10002f2f
10002f0e  e87d060000           CALL 0x10003590
10002f13  e8280f0000           CALL 0x10003e40
10002f18  e893090000           CALL 0x100038b0
10002f1d  e8ae080000           CALL 0x100037d0
10002f22  e839030000           CALL 0x10003260
10002f27  b801000000           MOV EAX,0x1
10002f2c  c20c00               RET 0xc
10002f2f  e84c060000           CALL 0x10003580
10002f34  33c0                 XOR EAX,EAX
10002f36  c20c00               RET 0xc
10002f39  85c0                 TEST EAX,EAX
10002f3b  7539                 JNZ 0x10002f76
10002f3d  a1fc610010           MOV EAX,[0x100061fc]
10002f42  85c0                 TEST EAX,EAX
10002f44  7e2b                 JLE 0x10002f71
10002f46  48                   DEC EAX
10002f47  833d6862001000       CMP dword ptr [0x10006268],0x0
10002f4e  a3fc610010           MOV [0x100061fc],EAX
10002f53  7505                 JNZ 0x10002f5a
10002f55  e856030000           CALL 0x100032b0
10002f5a  e811080000           CALL 0x10003770
10002f5f  e88c040000           CALL 0x100033f0
10002f64  e817060000           CALL 0x10003580
10002f69  b801000000           MOV EAX,0x1
10002f6e  c20c00               RET 0xc
10002f71  33c0                 XOR EAX,EAX
10002f73  c20c00               RET 0xc
10002f76  83f803               CMP EAX,0x3
10002f79  750a                 JNZ 0x10002f85
10002f7b  6a00                 PUSH 0x0
10002f7d  e82e050000           CALL 0x100034b0
10002f82  83c404               ADD ESP,0x4
10002f85  b801000000           MOV EAX,0x1
10002f8a  c20c00               RET 0xc
compiler_data_10002f8d:
10002f8d  db[3] 

; ==== FUNCTION entry entry=10002f90 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10002f90  53                   PUSH EBX
10002f91  56                   PUSH ESI
10002f92  57                   PUSH EDI
10002f93  bb01000000           MOV EBX,0x1
10002f98  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002f9c  55                   PUSH EBP
10002f9d  3bfb                 CMP EDI,EBX
10002f9f  752a                 JNZ 0x10002fcb
10002fa1  011dfc610010         ADD dword ptr [0x100061fc],EBX
10002fa7  83ff01               CMP EDI,0x1
10002faa  7405                 JZ 0x10002fb1
10002fac  83ff02               CMP EDI,0x2
10002faf  7550                 JNZ 0x10003001
10002fb1  a134830010           MOV EAX,[0x10008334]
10002fb6  85c0                 TEST EAX,EAX
10002fb8  742f                 JZ 0x10002fe9
10002fba  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10002fbe  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002fc2  55                   PUSH EBP
10002fc3  57                   PUSH EDI
10002fc4  56                   PUSH ESI
10002fc5  ffd0                 CALL EAX
10002fc7  8bd8                 MOV EBX,EAX
10002fc9  eb26                 JMP 0x10002ff1
10002fcb  85ff                 TEST EDI,EDI
10002fcd  75d8                 JNZ 0x10002fa7
10002fcf  a1fc610010           MOV EAX,[0x100061fc]
10002fd4  85c0                 TEST EAX,EAX
10002fd6  7e08                 JLE 0x10002fe0
10002fd8  48                   DEC EAX
10002fd9  a3fc610010           MOV [0x100061fc],EAX
10002fde  ebc7                 JMP 0x10002fa7
10002fe0  33c0                 XOR EAX,EAX
10002fe2  5d                   POP EBP
10002fe3  5f                   POP EDI
10002fe4  5e                   POP ESI
10002fe5  5b                   POP EBX
10002fe6  c20c00               RET 0xc
10002fe9  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002fed  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10002ff1  85db                 TEST EBX,EBX
10002ff3  7422                 JZ 0x10003017
10002ff5  55                   PUSH EBP
10002ff6  57                   PUSH EDI
10002ff7  56                   PUSH ESI
10002ff8  e843feffff           CALL 0x10002e40
10002ffd  8bd8                 MOV EBX,EAX
10002fff  eb08                 JMP 0x10003009
10003001  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003005  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10003009  85db                 TEST EBX,EBX
1000300b  740e                 JZ 0x1000301b
1000300d  55                   PUSH EBP
1000300e  57                   PUSH EDI
1000300f  56                   PUSH ESI
10003010  e86be3ffff           CALL 0x10001380
10003015  8bd8                 MOV EBX,EAX
10003017  85db                 TEST EBX,EBX
10003019  750f                 JNZ 0x1000302a
1000301b  83ff01               CMP EDI,0x1
1000301e  750a                 JNZ 0x1000302a
10003020  e8cb030000           CALL 0x100033f0
10003025  e856050000           CALL 0x10003580
1000302a  85ff                 TEST EDI,EDI
1000302c  7405                 JZ 0x10003033
1000302e  83ff03               CMP EDI,0x3
10003031  7522                 JNZ 0x10003055
10003033  55                   PUSH EBP
10003034  57                   PUSH EDI
10003035  56                   PUSH ESI
10003036  e805feffff           CALL 0x10002e40
1000303b  85c0                 TEST EAX,EAX
1000303d  7502                 JNZ 0x10003041
1000303f  33db                 XOR EBX,EBX
10003041  85db                 TEST EBX,EBX
10003043  7410                 JZ 0x10003055
10003045  a134830010           MOV EAX,[0x10008334]
1000304a  85c0                 TEST EAX,EAX
1000304c  7407                 JZ 0x10003055
1000304e  55                   PUSH EBP
1000304f  57                   PUSH EDI
10003050  56                   PUSH ESI
10003051  ffd0                 CALL EAX
10003053  8bd8                 MOV EBX,EAX
10003055  8bc3                 MOV EAX,EBX
10003057  5d                   POP EBP
10003058  5f                   POP EDI
10003059  5e                   POP ESI
1000305a  5b                   POP EBX
1000305b  c20c00               RET 0xc
compiler_data_1000305e:
1000305e  db[2] 

; ==== FUNCTION __amsg_exit entry=10003060 sig=void __cdecl __amsg_exit(int param_1)
10003060  a10c620010           MOV EAX,[0x1000620c]
10003065  83f801               CMP EAX,0x1
10003068  740d                 JZ 0x10003077
1000306a  85c0                 TEST EAX,EAX
1000306c  750e                 JNZ 0x1000307c
1000306e  833d1062001001       CMP dword ptr [0x10006210],0x1
10003075  7505                 JNZ 0x1000307c
10003077  e8840f0000           CALL 0x10004000
1000307c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003080  50                   PUSH EAX
10003081  e8ba0f0000           CALL 0x10004040
10003086  83c404               ADD ESP,0x4
10003089  68ff000000           PUSH 0xff
1000308e  ff1508620010         CALL dword ptr [0x10006208]
10003094  83c404               ADD ESP,0x4
10003097  c3                   RET
compiler_data_10003098:
10003098  db[8] 

; ==== FUNCTION _atol entry=100030a0 sig=long __cdecl _atol(char * _Str)
100030a0  53                   PUSH EBX
100030a1  56                   PUSH ESI
100030a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100030a6  57                   PUSH EDI
100030a7  55                   PUSH EBP
100030a8  bf01000000           MOV EDI,0x1
100030ad  393d246a0010         CMP dword ptr [0x10006a24],EDI
100030b3  7e11                 JLE 0x100030c6
100030b5  6a08                 PUSH 0x8
100030b7  33c0                 XOR EAX,EAX
100030b9  8a06                 MOV AL,byte ptr [ESI]
100030bb  50                   PUSH EAX
100030bc  e86f110000           CALL 0x10004230
100030c1  83c408               ADD ESP,0x8
100030c4  eb13                 JMP 0x100030d9
100030c6  33d2                 XOR EDX,EDX
100030c8  8b0d18680010         MOV ECX,dword ptr [0x10006818]
100030ce  8a16                 MOV DL,byte ptr [ESI]
100030d0  33c0                 XOR EAX,EAX
100030d2  668b0451             MOV AX,word ptr [ECX + EDX*0x2]
100030d6  83e008               AND EAX,0x8
100030d9  85c0                 TEST EAX,EAX
100030db  7403                 JZ 0x100030e0
100030dd  46                   INC ESI
100030de  ebcd                 JMP 0x100030ad
100030e0  33db                 XOR EBX,EBX
100030e2  8a1e                 MOV BL,byte ptr [ESI]
100030e4  46                   INC ESI
100030e5  8bfb                 MOV EDI,EBX
100030e7  83fb2d               CMP EBX,0x2d
100030ea  7405                 JZ 0x100030f1
100030ec  83fb2b               CMP EBX,0x2b
100030ef  7505                 JNZ 0x100030f6
100030f1  33db                 XOR EBX,EBX
100030f3  8a1e                 MOV BL,byte ptr [ESI]
100030f5  46                   INC ESI
100030f6  33ed                 XOR EBP,EBP
100030f8  833d246a001001       CMP dword ptr [0x10006a24],0x1
100030ff  7e0d                 JLE 0x1000310e
10003101  6a04                 PUSH 0x4
10003103  53                   PUSH EBX
10003104  e827110000           CALL 0x10004230
10003109  83c408               ADD ESP,0x8
1000310c  eb0f                 JMP 0x1000311d
1000310e  8b0d18680010         MOV ECX,dword ptr [0x10006818]
10003114  33c0                 XOR EAX,EAX
10003116  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
1000311a  83e004               AND EAX,0x4
1000311d  85c0                 TEST EAX,EAX
1000311f  7410                 JZ 0x10003131
10003121  8d44ad00             LEA EAX,[EBP + EBP*0x4]
10003125  46                   INC ESI
10003126  8d6c43d0             LEA EBP,[EBX + EAX*0x2 + -0x30]
1000312a  33db                 XOR EBX,EBX
1000312c  8a5eff               MOV BL,byte ptr [ESI + -0x1]
1000312f  ebc7                 JMP 0x100030f8
10003131  8bc5                 MOV EAX,EBP
10003133  83ff2d               CMP EDI,0x2d
10003136  7507                 JNZ 0x1000313f
10003138  f7d8                 NEG EAX
1000313a  5d                   POP EBP
1000313b  5f                   POP EDI
1000313c  5e                   POP ESI
1000313d  5b                   POP EBX
1000313e  c3                   RET
1000313f  5d                   POP EBP
10003140  5f                   POP EDI
10003141  5e                   POP ESI
10003142  5b                   POP EBX
10003143  c3                   RET
compiler_data_10003144:
10003144  db[12] 

; ==== FUNCTION _atoi entry=10003150 sig=int __cdecl _atoi(char * _Str)
10003150  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003154  50                   PUSH EAX
10003155  e846ffffff           CALL 0x100030a0
1000315a  83c404               ADD ESP,0x4
1000315d  c3                   RET
compiler_data_1000315e:
1000315e  db[2] 

; ==== FUNCTION _strtok entry=10003160 sig=char * __cdecl _strtok(char * _Str, char * _Delim)
10003160  83ec20               SUB ESP,0x20
10003163  53                   PUSH EBX
10003164  56                   PUSH ESI
10003165  8b742430             MOV ESI,dword ptr [ESP + 0x30]
10003169  57                   PUSH EDI
1000316a  55                   PUSH EBP
1000316b  e8d0020000           CALL 0x10003440
10003170  8be8                 MOV EBP,EAX
10003172  8d7c2410             LEA EDI,[ESP + 0x10]
10003176  33c0                 XOR EAX,EAX
10003178  b908000000           MOV ECX,0x8
1000317d  f3ab                 STOSD.REP ES:EDI
1000317f  8a06                 MOV AL,byte ptr [ESI]
10003181  33db                 XOR EBX,EBX
10003183  8ac8                 MOV CL,AL
10003185  b201                 MOV DL,0x1
10003187  c0e903               SHR CL,0x3
1000318a  46                   INC ESI
1000318b  8ad9                 MOV BL,CL
1000318d  8ac8                 MOV CL,AL
1000318f  80e107               AND CL,0x7
10003192  d2e2                 SHL DL,CL
10003194  08541c10             OR byte ptr [ESP + EBX*0x1 + 0x10],DL
10003198  84c0                 TEST AL,AL
1000319a  75e3                 JNZ 0x1000317f
1000319c  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100031a0  85c0                 TEST EAX,EAX
100031a2  7503                 JNZ 0x100031a7
100031a4  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100031a7  8a08                 MOV CL,byte ptr [EAX]
100031a9  33db                 XOR EBX,EBX
100031ab  8ad1                 MOV DL,CL
100031ad  be01000000           MOV ESI,0x1
100031b2  c0ea03               SHR DL,0x3
100031b5  80e107               AND CL,0x7
100031b8  8ada                 MOV BL,DL
100031ba  33d2                 XOR EDX,EDX
100031bc  d3e6                 SHL ESI,CL
100031be  8a541c10             MOV DL,byte ptr [ESP + EBX*0x1 + 0x10]
100031c2  85d6                 TEST ESI,EDX
100031c4  7426                 JZ 0x100031ec
100031c6  803800               CMP byte ptr [EAX],0x0
100031c9  7421                 JZ 0x100031ec
100031cb  8a4801               MOV CL,byte ptr [EAX + 0x1]
100031ce  40                   INC EAX
100031cf  8ad1                 MOV DL,CL
100031d1  33db                 XOR EBX,EBX
100031d3  c0ea03               SHR DL,0x3
100031d6  be01000000           MOV ESI,0x1
100031db  8ada                 MOV BL,DL
100031dd  80e107               AND CL,0x7
100031e0  d3e6                 SHL ESI,CL
100031e2  33d2                 XOR EDX,EDX
100031e4  8a541c10             MOV DL,byte ptr [ESP + EBX*0x1 + 0x10]
100031e8  85d6                 TEST ESI,EDX
100031ea  75da                 JNZ 0x100031c6
100031ec  8bf0                 MOV ESI,EAX
100031ee  803800               CMP byte ptr [EAX],0x0
100031f1  742b                 JZ 0x1000321e
100031f3  8a08                 MOV CL,byte ptr [EAX]
100031f5  33d2                 XOR EDX,EDX
100031f7  8ad9                 MOV BL,CL
100031f9  80e107               AND CL,0x7
100031fc  c0eb03               SHR BL,0x3
100031ff  8ad3                 MOV DL,BL
10003201  33db                 XOR EBX,EBX
10003203  8a5c1410             MOV BL,byte ptr [ESP + EDX*0x1 + 0x10]
10003207  ba01000000           MOV EDX,0x1
1000320c  d3e2                 SHL EDX,CL
1000320e  85da                 TEST EDX,EBX
10003210  7508                 JNZ 0x1000321a
10003212  40                   INC EAX
10003213  803800               CMP byte ptr [EAX],0x0
10003216  75db                 JNZ 0x100031f3
10003218  eb04                 JMP 0x1000321e
1000321a  c60000               MOV byte ptr [EAX],0x0
1000321d  40                   INC EAX
1000321e  894518               MOV dword ptr [EBP + 0x18],EAX
10003221  2bc6                 SUB EAX,ESI
10003223  5d                   POP EBP
10003224  83f801               CMP EAX,0x1
10003227  b800000000           MOV EAX,0x0
1000322c  5f                   POP EDI
1000322d  83d0ff               ADC EAX,-0x1
10003230  23c6                 AND EAX,ESI
10003232  5e                   POP ESI
10003233  5b                   POP EBX
10003234  83c420               ADD ESP,0x20
10003237  c3                   RET
compiler_data_10003238:
10003238  db[8] 

; ==== FUNCTION FUN_10003240 entry=10003240 sig=char * __cdecl FUN_10003240(char * param_1, char param_2)
10003240  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003244  8a4c2408             MOV CL,byte ptr [ESP + 0x8]
10003248  8a10                 MOV DL,byte ptr [EAX]
1000324a  38d1                 CMP CL,DL
1000324c  7409                 JZ 0x10003257
1000324e  0ad2                 OR DL,DL
10003250  7403                 JZ 0x10003255
10003252  40                   INC EAX
10003253  ebf3                 JMP 0x10003248
10003255  33c0                 XOR EAX,EAX
10003257  c3                   RET
compiler_data_10003258:
10003258  db[8] 

; ==== FUNCTION __cinit entry=10003260 sig=int __cdecl __cinit(int param_1)
10003260  a128830010           MOV EAX,[0x10008328]
10003265  85c0                 TEST EAX,EAX
10003267  7402                 JZ 0x1000326b
10003269  ffd0                 CALL EAX
1000326b  6810600010           PUSH 0x10006010
10003270  6808600010           PUSH 0x10006008
10003275  e8f6000000           CALL 0x10003370
1000327a  83c408               ADD ESP,0x8
1000327d  6804600010           PUSH 0x10006004
10003282  6800600010           PUSH 0x10006000
10003287  e8e4000000           CALL 0x10003370
1000328c  83c408               ADD ESP,0x8
1000328f  c3                   RET

; ==== FUNCTION __exit entry=10003290 sig=noreturn void __cdecl __exit(int _Code)
10003290  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003294  6a00                 PUSH 0x0
10003296  6a01                 PUSH 0x1
10003298  50                   PUSH EAX
10003299  e822000000           CALL 0x100032c0
1000329e  83c40c               ADD ESP,0xc
100032a1  c3                   RET
compiler_data_100032a2:
100032a2  db[14] 

; ==== FUNCTION FUN_100032b0 entry=100032b0 sig=undefined __stdcall FUN_100032b0(void)
100032b0  6a01                 PUSH 0x1
100032b2  6a00                 PUSH 0x0
100032b4  6a00                 PUSH 0x0
100032b6  e805000000           CALL 0x100032c0
100032bb  83c40c               ADD ESP,0xc
100032be  c3                   RET
compiler_data_100032bf:
100032bf  db[1] 

; ==== FUNCTION FUN_100032c0 entry=100032c0 sig=undefined __cdecl FUN_100032c0(UINT param_1, int param_2, int param_3)
100032c0  53                   PUSH EBX
100032c1  56                   PUSH ESI
100032c2  e889000000           CALL 0x10003350
100032c7  c7056862001001000000 MOV dword ptr [0x10006268],0x1
100032d1  837c241000           CMP dword ptr [ESP + 0x10],0x0
100032d6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100032da  881d64620010         MOV byte ptr [0x10006264],BL
100032e0  753f                 JNZ 0x10003321
100032e2  833d2c83001000       CMP dword ptr [0x1000832c],0x0
100032e9  7424                 JZ 0x1000330f
100032eb  8b3524830010         MOV ESI,dword ptr [0x10008324]
100032f1  83ee04               SUB ESI,0x4
100032f4  3b352c830010         CMP ESI,dword ptr [0x1000832c]
100032fa  7213                 JC 0x1000330f
100032fc  8b06                 MOV EAX,dword ptr [ESI]
100032fe  85c0                 TEST EAX,EAX
10003300  7402                 JZ 0x10003304
10003302  ffd0                 CALL EAX
10003304  83ee04               SUB ESI,0x4
10003307  3b352c830010         CMP ESI,dword ptr [0x1000832c]
1000330d  73ed                 JNC 0x100032fc
1000330f  681c600010           PUSH 0x1000601c
10003314  6814600010           PUSH 0x10006014
10003319  e852000000           CALL 0x10003370
1000331e  83c408               ADD ESP,0x8
10003321  6824600010           PUSH 0x10006024
10003326  6820600010           PUSH 0x10006020
1000332b  e840000000           CALL 0x10003370
10003330  83c408               ADD ESP,0x8
10003333  85db                 TEST EBX,EBX
10003335  7408                 JZ 0x1000333f
10003337  e824000000           CALL 0x10003360
1000333c  5e                   POP ESI
1000333d  5b                   POP EBX
1000333e  c3                   RET
1000333f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003343  50                   PUSH EAX
10003344  ff1580920010         CALL dword ptr [0x10009280]
1000334a  5e                   POP ESI
1000334b  5b                   POP EBX
1000334c  c3                   RET
compiler_data_1000334d:
1000334d  db[3] 

; ==== FUNCTION FUN_10003350 entry=10003350 sig=undefined __stdcall FUN_10003350(void)
10003350  6a0d                 PUSH 0xd
10003352  e819100000           CALL 0x10004370
10003357  83c404               ADD ESP,0x4
1000335a  c3                   RET
compiler_data_1000335b:
1000335b  db[5] 

; ==== FUNCTION FUN_10003360 entry=10003360 sig=undefined __stdcall FUN_10003360(void)
10003360  6a0d                 PUSH 0xd
10003362  e879100000           CALL 0x100043e0
10003367  83c404               ADD ESP,0x4
1000336a  c3                   RET
compiler_data_1000336b:
1000336b  db[5] 

; ==== FUNCTION __initterm entry=10003370 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10003370  56                   PUSH ESI
10003371  57                   PUSH EDI
10003372  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003376  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000337a  3bfe                 CMP EDI,ESI
1000337c  760f                 JBE 0x1000338d
1000337e  8b06                 MOV EAX,dword ptr [ESI]
10003380  85c0                 TEST EAX,EAX
10003382  7402                 JZ 0x10003386
10003384  ffd0                 CALL EAX
10003386  83c604               ADD ESI,0x4
10003389  3bfe                 CMP EDI,ESI
1000338b  77f1                 JA 0x1000337e
1000338d  5f                   POP EDI
1000338e  5e                   POP ESI
1000338f  c3                   RET

; ==== FUNCTION __mtinit entry=10003390 sig=int __cdecl __mtinit(void)
10003390  56                   PUSH ESI
10003391  e83a0f0000           CALL 0x100042d0
10003396  ff158c920010         CALL dword ptr [0x1000928c]
1000339c  a36c620010           MOV [0x1000626c],EAX
100033a1  83f8ff               CMP EAX,-0x1
100033a4  7504                 JNZ 0x100033aa
100033a6  33c0                 XOR EAX,EAX
100033a8  5e                   POP ESI
100033a9  c3                   RET
100033aa  6a74                 PUSH 0x74
100033ac  6a01                 PUSH 0x1
100033ae  e82d110000           CALL 0x100044e0
100033b3  83c408               ADD ESP,0x8
100033b6  8bf0                 MOV ESI,EAX
100033b8  85f6                 TEST ESI,ESI
100033ba  7430                 JZ 0x100033ec
100033bc  56                   PUSH ESI
100033bd  a16c620010           MOV EAX,[0x1000626c]
100033c2  50                   PUSH EAX
100033c3  ff1588920010         CALL dword ptr [0x10009288]
100033c9  85c0                 TEST EAX,EAX
100033cb  741f                 JZ 0x100033ec
100033cd  56                   PUSH ESI
100033ce  e84d000000           CALL 0x10003420
100033d3  83c404               ADD ESP,0x4
100033d6  ff1584920010         CALL dword ptr [0x10009284]
100033dc  8906                 MOV dword ptr [ESI],EAX
100033de  b801000000           MOV EAX,0x1
100033e3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100033ea  5e                   POP ESI
100033eb  c3                   RET
100033ec  33c0                 XOR EAX,EAX
100033ee  5e                   POP ESI
100033ef  c3                   RET

; ==== FUNCTION __mtterm entry=100033f0 sig=void __cdecl __mtterm(void)
100033f0  e80b0f0000           CALL 0x10004300
100033f5  a16c620010           MOV EAX,[0x1000626c]
100033fa  83f8ff               CMP EAX,-0x1
100033fd  7411                 JZ 0x10003410
100033ff  50                   PUSH EAX
10003400  ff1590920010         CALL dword ptr [0x10009290]
10003406  c7056c620010ffffffff MOV dword ptr [0x1000626c],0xffffffff
10003410  c3                   RET
compiler_data_10003411:
10003411  db[15] 

; ==== FUNCTION __initptd entry=10003420 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10003420  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003424  c74050f06a0010       MOV dword ptr [EAX + 0x50],0x10006af0
1000342b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10003432  c3                   RET
compiler_data_10003433:
10003433  db[13] 

; ==== FUNCTION __getptd entry=10003440 sig=_ptiddata __cdecl __getptd(void)
10003440  56                   PUSH ESI
10003441  57                   PUSH EDI
10003442  ff1518930010         CALL dword ptr [0x10009318]
10003448  8bf0                 MOV ESI,EAX
1000344a  a16c620010           MOV EAX,[0x1000626c]
1000344f  50                   PUSH EAX
10003450  ff1598920010         CALL dword ptr [0x10009298]
10003456  8bf8                 MOV EDI,EAX
10003458  85ff                 TEST EDI,EDI
1000345a  7547                 JNZ 0x100034a3
1000345c  6a74                 PUSH 0x74
1000345e  6a01                 PUSH 0x1
10003460  e87b100000           CALL 0x100044e0
10003465  83c408               ADD ESP,0x8
10003468  8bf8                 MOV EDI,EAX
1000346a  85ff                 TEST EDI,EDI
1000346c  742b                 JZ 0x10003499
1000346e  57                   PUSH EDI
1000346f  a16c620010           MOV EAX,[0x1000626c]
10003474  50                   PUSH EAX
10003475  ff1588920010         CALL dword ptr [0x10009288]
1000347b  85c0                 TEST EAX,EAX
1000347d  741a                 JZ 0x10003499
1000347f  57                   PUSH EDI
10003480  e89bffffff           CALL 0x10003420
10003485  83c404               ADD ESP,0x4
10003488  ff1584920010         CALL dword ptr [0x10009284]
1000348e  8907                 MOV dword ptr [EDI],EAX
10003490  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10003497  eb0a                 JMP 0x100034a3
10003499  6a10                 PUSH 0x10
1000349b  e8c0fbffff           CALL 0x10003060
100034a0  83c404               ADD ESP,0x4
100034a3  56                   PUSH ESI
100034a4  ff1594920010         CALL dword ptr [0x10009294]
100034aa  8bc7                 MOV EAX,EDI
100034ac  5f                   POP EDI
100034ad  5e                   POP ESI
100034ae  c3                   RET
compiler_data_100034af:
100034af  db[1] 

; ==== FUNCTION __freeptd entry=100034b0 sig=void __cdecl __freeptd(_ptiddata _Ptd)
100034b0  833d6c620010ff       CMP dword ptr [0x1000626c],-0x1
100034b7  56                   PUSH ESI
100034b8  0f8491000000         JZ 0x1000354f
100034be  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100034c2  85f6                 TEST ESI,ESI
100034c4  7512                 JNZ 0x100034d8
100034c6  a16c620010           MOV EAX,[0x1000626c]
100034cb  50                   PUSH EAX
100034cc  ff1598920010         CALL dword ptr [0x10009298]
100034d2  8bf0                 MOV ESI,EAX
100034d4  85f6                 TEST ESI,ESI
100034d6  7469                 JZ 0x10003541
100034d8  8b4624               MOV EAX,dword ptr [ESI + 0x24]
100034db  85c0                 TEST EAX,EAX
100034dd  7409                 JZ 0x100034e8
100034df  50                   PUSH EAX
100034e0  e85b100000           CALL 0x10004540
100034e5  83c404               ADD ESP,0x4
100034e8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
100034eb  85c0                 TEST EAX,EAX
100034ed  7409                 JZ 0x100034f8
100034ef  50                   PUSH EAX
100034f0  e84b100000           CALL 0x10004540
100034f5  83c404               ADD ESP,0x4
100034f8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100034fb  85c0                 TEST EAX,EAX
100034fd  7409                 JZ 0x10003508
100034ff  50                   PUSH EAX
10003500  e83b100000           CALL 0x10004540
10003505  83c404               ADD ESP,0x4
10003508  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000350b  85c0                 TEST EAX,EAX
1000350d  7409                 JZ 0x10003518
1000350f  50                   PUSH EAX
10003510  e82b100000           CALL 0x10004540
10003515  83c404               ADD ESP,0x4
10003518  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000351b  85c0                 TEST EAX,EAX
1000351d  7409                 JZ 0x10003528
1000351f  50                   PUSH EAX
10003520  e81b100000           CALL 0x10004540
10003525  83c404               ADD ESP,0x4
10003528  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000352b  85c0                 TEST EAX,EAX
1000352d  7409                 JZ 0x10003538
1000352f  50                   PUSH EAX
10003530  e80b100000           CALL 0x10004540
10003535  83c404               ADD ESP,0x4
10003538  56                   PUSH ESI
10003539  e802100000           CALL 0x10004540
1000353e  83c404               ADD ESP,0x4
10003541  6a00                 PUSH 0x0
10003543  a16c620010           MOV EAX,[0x1000626c]
10003548  50                   PUSH EAX
10003549  ff1588920010         CALL dword ptr [0x10009288]
1000354f  5e                   POP ESI
10003550  c3                   RET
compiler_data_10003551:
10003551  db[15] 

; ==== FUNCTION FUN_10003560 entry=10003560 sig=undefined __stdcall FUN_10003560(void)
10003560  6a00                 PUSH 0x0
10003562  6800100000           PUSH 0x1000
10003567  6a00                 PUSH 0x0
10003569  ff1524930010         CALL dword ptr [0x10009324]
1000356f  a320830010           MOV [0x10008320],EAX
10003574  c3                   RET
compiler_data_10003575:
10003575  db[11] 

; ==== FUNCTION FUN_10003580 entry=10003580 sig=undefined __stdcall FUN_10003580(void)
10003580  a120830010           MOV EAX,[0x10008320]
10003585  50                   PUSH EAX
10003586  ff1528930010         CALL dword ptr [0x10009328]
1000358c  c3                   RET
compiler_data_1000358d:
1000358d  db[3] 

; ==== FUNCTION FUN_10003590 entry=10003590 sig=undefined __stdcall FUN_10003590(void)
10003590  83ec44               SUB ESP,0x44
10003593  53                   PUSH EBX
10003594  56                   PUSH ESI
10003595  57                   PUSH EDI
10003596  55                   PUSH EBP
10003597  6880040000           PUSH 0x480
1000359c  e8bf0f0000           CALL 0x10004560
100035a1  83c404               ADD ESP,0x4
100035a4  8bf0                 MOV ESI,EAX
100035a6  85f6                 TEST ESI,ESI
100035a8  750a                 JNZ 0x100035b4
100035aa  6a1b                 PUSH 0x1b
100035ac  e8affaffff           CALL 0x10003060
100035b1  83c404               ADD ESP,0x4
100035b4  8d8680040000         LEA EAX,[ESI + 0x480]
100035ba  893520820010         MOV dword ptr [0x10008220],ESI
100035c0  c7051082001020000000 MOV dword ptr [0x10008210],0x20
100035ca  3bc6                 CMP EAX,ESI
100035cc  7628                 JBE 0x100035f6
100035ce  33c9                 XOR ECX,ECX
100035d0  ba0a000000           MOV EDX,0xa
100035d5  884e04               MOV byte ptr [ESI + 0x4],CL
100035d8  83c624               ADD ESI,0x24
100035db  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
100035e2  8856e1               MOV byte ptr [ESI + -0x1f],DL
100035e5  894ee4               MOV dword ptr [ESI + -0x1c],ECX
100035e8  a120820010           MOV EAX,[0x10008220]
100035ed  0580040000           ADD EAX,0x480
100035f2  3bc6                 CMP EAX,ESI
100035f4  77df                 JA 0x100035d5
100035f6  8d442410             LEA EAX,[ESP + 0x10]
100035fa  50                   PUSH EAX
100035fb  ff15b0920010         CALL dword ptr [0x100092b0]
10003601  66837c244200         CMP word ptr [ESP + 0x42],0x0
10003607  0f84d5000000         JZ 0x100036e2
1000360d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10003612  0f84ca000000         JZ 0x100036e2
10003618  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000361c  8b28                 MOV EBP,dword ptr [EAX]
1000361e  8d7804               LEA EDI,[EAX + 0x4]
10003621  81fd00080000         CMP EBP,0x800
10003627  8d5c3d00             LEA EBX,[EBP + EDI*0x1]
1000362b  7c05                 JL 0x10003632
1000362d  bd00080000           MOV EBP,0x800
10003632  392d10820010         CMP dword ptr [0x10008210],EBP
10003638  7d5e                 JGE 0x10003698
1000363a  be24820010           MOV ESI,0x10008224
1000363f  6880040000           PUSH 0x480
10003644  e8170f0000           CALL 0x10004560
10003649  83c404               ADD ESP,0x4
1000364c  85c0                 TEST EAX,EAX
1000364e  7442                 JZ 0x10003692
10003650  8d8880040000         LEA ECX,[EAX + 0x480]
10003656  8906                 MOV dword ptr [ESI],EAX
10003658  83051082001020       ADD dword ptr [0x10008210],0x20
1000365f  3bc8                 CMP ECX,EAX
10003661  7622                 JBE 0x10003685
10003663  33c9                 XOR ECX,ECX
10003665  884804               MOV byte ptr [EAX + 0x4],CL
10003668  83c024               ADD EAX,0x24
1000366b  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10003672  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10003676  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10003679  8b16                 MOV EDX,dword ptr [ESI]
1000367b  81c280040000         ADD EDX,0x480
10003681  3bd0                 CMP EDX,EAX
10003683  77e0                 JA 0x10003665
10003685  83c604               ADD ESI,0x4
10003688  392d10820010         CMP dword ptr [0x10008210],EBP
1000368e  7caf                 JL 0x1000363f
10003690  eb06                 JMP 0x10003698
10003692  8b2d10820010         MOV EBP,dword ptr [0x10008210]
10003698  33f6                 XOR ESI,ESI
1000369a  85ed                 TEST EBP,EBP
1000369c  7e44                 JLE 0x100036e2
1000369e  8b03                 MOV EAX,dword ptr [EBX]
100036a0  83f8ff               CMP EAX,-0x1
100036a3  7434                 JZ 0x100036d9
100036a5  f60701               TEST byte ptr [EDI],0x1
100036a8  742f                 JZ 0x100036d9
100036aa  50                   PUSH EAX
100036ab  ff15a8920010         CALL dword ptr [0x100092a8]
100036b1  85c0                 TEST EAX,EAX
100036b3  7424                 JZ 0x100036d9
100036b5  8bc6                 MOV EAX,ESI
100036b7  8bce                 MOV ECX,ESI
100036b9  83e0e7               AND EAX,0xffffffe7
100036bc  83e11f               AND ECX,0x1f
100036bf  c1f803               SAR EAX,0x3
100036c2  c1e102               SHL ECX,0x2
100036c5  8b9020820010         MOV EDX,dword ptr [EAX + 0x10008220]
100036cb  8b03                 MOV EAX,dword ptr [EBX]
100036cd  8d0cc9               LEA ECX,[ECX + ECX*0x8]
100036d0  03ca                 ADD ECX,EDX
100036d2  8901                 MOV dword ptr [ECX],EAX
100036d4  8a17                 MOV DL,byte ptr [EDI]
100036d6  885104               MOV byte ptr [ECX + 0x4],DL
100036d9  46                   INC ESI
100036da  47                   INC EDI
100036db  83c304               ADD EBX,0x4
100036de  3bf5                 CMP ESI,EBP
100036e0  7cbc                 JL 0x1000369e
100036e2  33f6                 XOR ESI,ESI
100036e4  33ff                 XOR EDI,EDI
100036e6  8b1d20820010         MOV EBX,dword ptr [0x10008220]
100036ec  03de                 ADD EBX,ESI
100036ee  833bff               CMP dword ptr [EBX],-0x1
100036f1  7557                 JNZ 0x1000374a
100036f3  b8f6ffffff           MOV EAX,0xfffffff6
100036f8  85f6                 TEST ESI,ESI
100036fa  c6430481             MOV byte ptr [EBX + 0x4],0x81
100036fe  740e                 JZ 0x1000370e
10003700  8d47ff               LEA EAX,[EDI + -0x1]
10003703  83f801               CMP EAX,0x1
10003706  b8f5ffffff           MOV EAX,0xfffffff5
1000370b  83d0ff               ADC EAX,-0x1
1000370e  50                   PUSH EAX
1000370f  ff15ac920010         CALL dword ptr [0x100092ac]
10003715  83f8ff               CMP EAX,-0x1
10003718  8be8                 MOV EBP,EAX
1000371a  7428                 JZ 0x10003744
1000371c  55                   PUSH EBP
1000371d  ff15a8920010         CALL dword ptr [0x100092a8]
10003723  85c0                 TEST EAX,EAX
10003725  741d                 JZ 0x10003744
10003727  25ff000000           AND EAX,0xff
1000372c  892b                 MOV dword ptr [EBX],EBP
1000372e  83f802               CMP EAX,0x2
10003731  7506                 JNZ 0x10003739
10003733  804b0440             OR byte ptr [EBX + 0x4],0x40
10003737  eb15                 JMP 0x1000374e
10003739  83f803               CMP EAX,0x3
1000373c  7510                 JNZ 0x1000374e
1000373e  804b0408             OR byte ptr [EBX + 0x4],0x8
10003742  eb0a                 JMP 0x1000374e
10003744  804b0440             OR byte ptr [EBX + 0x4],0x40
10003748  eb04                 JMP 0x1000374e
1000374a  804b0480             OR byte ptr [EBX + 0x4],0x80
1000374e  83c624               ADD ESI,0x24
10003751  47                   INC EDI
10003752  83fe6c               CMP ESI,0x6c
10003755  7c8f                 JL 0x100036e6
10003757  a110820010           MOV EAX,[0x10008210]
1000375c  50                   PUSH EAX
1000375d  ff15a4920010         CALL dword ptr [0x100092a4]
10003763  5d                   POP EBP
10003764  5f                   POP EDI
10003765  5e                   POP ESI
10003766  5b                   POP EBX
10003767  83c444               ADD ESP,0x44
1000376a  c3                   RET
compiler_data_1000376b:
1000376b  db[5] 

; ==== FUNCTION __ioterm entry=10003770 sig=void __cdecl __ioterm(void)
10003770  53                   PUSH EBX
10003771  56                   PUSH ESI
10003772  57                   PUSH EDI
10003773  be20820010           MOV ESI,0x10008220
10003778  55                   PUSH EBP
10003779  8b3db4920010         MOV EDI,dword ptr [0x100092b4]
1000377f  8b1e                 MOV EBX,dword ptr [ESI]
10003781  85db                 TEST EBX,EBX
10003783  7430                 JZ 0x100037b5
10003785  8d8380040000         LEA EAX,[EBX + 0x480]
1000378b  3bc3                 CMP EAX,EBX
1000378d  761b                 JBE 0x100037aa
1000378f  33ed                 XOR EBP,EBP
10003791  396b08               CMP dword ptr [EBX + 0x8],EBP
10003794  7406                 JZ 0x1000379c
10003796  8d430c               LEA EAX,[EBX + 0xc]
10003799  50                   PUSH EAX
1000379a  ffd7                 CALL EDI
1000379c  83c324               ADD EBX,0x24
1000379f  8b06                 MOV EAX,dword ptr [ESI]
100037a1  0580040000           ADD EAX,0x480
100037a6  3bc3                 CMP EAX,EBX
100037a8  77e7                 JA 0x10003791
100037aa  8b06                 MOV EAX,dword ptr [ESI]
100037ac  50                   PUSH EAX
100037ad  e88e0d0000           CALL 0x10004540
100037b2  83c404               ADD ESP,0x4
100037b5  83c604               ADD ESI,0x4
100037b8  81fe20830010         CMP ESI,0x10008320
100037be  72bf                 JC 0x1000377f
100037c0  5d                   POP EBP
100037c1  5f                   POP EDI
100037c2  5e                   POP ESI
100037c3  5b                   POP EBX
100037c4  c3                   RET
compiler_data_100037c5:
100037c5  db[11] 

; ==== FUNCTION FUN_100037d0 entry=100037d0 sig=undefined __stdcall FUN_100037d0(void)
100037d0  83ec04               SUB ESP,0x4
100037d3  8b1500620010         MOV EDX,dword ptr [0x10006200]
100037d9  53                   PUSH EBX
100037da  56                   PUSH ESI
100037db  57                   PUSH EDI
100037dc  33f6                 XOR ESI,ESI
100037de  55                   PUSH EBP
100037df  803a00               CMP byte ptr [EDX],0x0
100037e2  741a                 JZ 0x100037fe
100037e4  803a3d               CMP byte ptr [EDX],0x3d
100037e7  7401                 JZ 0x100037ea
100037e9  46                   INC ESI
100037ea  8bfa                 MOV EDI,EDX
100037ec  b9ffffffff           MOV ECX,0xffffffff
100037f1  2bc0                 SUB EAX,EAX
100037f3  f2ae                 SCASB.REPNE ES:EDI
100037f5  f7d1                 NOT ECX
100037f7  03d1                 ADD EDX,ECX
100037f9  803a00               CMP byte ptr [EDX],0x0
100037fc  75e6                 JNZ 0x100037e4
100037fe  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
10003805  50                   PUSH EAX
10003806  e8550d0000           CALL 0x10004560
1000380b  a34c620010           MOV [0x1000624c],EAX
10003810  83c404               ADD ESP,0x4
10003813  8bd8                 MOV EBX,EAX
10003815  85db                 TEST EBX,EBX
10003817  750a                 JNZ 0x10003823
10003819  6a09                 PUSH 0x9
1000381b  e840f8ffff           CALL 0x10003060
10003820  83c404               ADD ESP,0x4
10003823  8b2d00620010         MOV EBP,dword ptr [0x10006200]
10003829  8bc5                 MOV EAX,EBP
1000382b  807d0000             CMP byte ptr [EBP],0x0
1000382f  745e                 JZ 0x1000388f
10003831  8bfd                 MOV EDI,EBP
10003833  b9ffffffff           MOV ECX,0xffffffff
10003838  2bc0                 SUB EAX,EAX
1000383a  f2ae                 SCASB.REPNE ES:EDI
1000383c  f7d1                 NOT ECX
1000383e  894c2410             MOV dword ptr [ESP + 0x10],ECX
10003842  807d003d             CMP byte ptr [EBP],0x3d
10003846  743d                 JZ 0x10003885
10003848  51                   PUSH ECX
10003849  e8120d0000           CALL 0x10004560
1000384e  83c404               ADD ESP,0x4
10003851  8903                 MOV dword ptr [EBX],EAX
10003853  85c0                 TEST EAX,EAX
10003855  750a                 JNZ 0x10003861
10003857  6a09                 PUSH 0x9
10003859  e802f8ffff           CALL 0x10003060
1000385e  83c404               ADD ESP,0x4
10003861  8bfd                 MOV EDI,EBP
10003863  b9ffffffff           MOV ECX,0xffffffff
10003868  2bc0                 SUB EAX,EAX
1000386a  f2ae                 SCASB.REPNE ES:EDI
1000386c  f7d1                 NOT ECX
1000386e  2bf9                 SUB EDI,ECX
10003870  8bc1                 MOV EAX,ECX
10003872  c1e902               SHR ECX,0x2
10003875  8bf7                 MOV ESI,EDI
10003877  8b3b                 MOV EDI,dword ptr [EBX]
10003879  83c304               ADD EBX,0x4
1000387c  f3a5                 MOVSD.REP ES:EDI,ESI
1000387e  8bc8                 MOV ECX,EAX
10003880  83e103               AND ECX,0x3
10003883  f3a4                 MOVSB.REP ES:EDI,ESI
10003885  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10003889  807d0000             CMP byte ptr [EBP],0x0
1000388d  75a2                 JNZ 0x10003831
1000388f  a100620010           MOV EAX,[0x10006200]
10003894  50                   PUSH EAX
10003895  e8a60c0000           CALL 0x10004540
1000389a  83c404               ADD ESP,0x4
1000389d  c70300000000         MOV dword ptr [EBX],0x0
100038a3  5d                   POP EBP
100038a4  5f                   POP EDI
100038a5  5e                   POP ESI
100038a6  5b                   POP EBX
100038a7  83c404               ADD ESP,0x4
100038aa  c3                   RET
compiler_data_100038ab:
100038ab  db[5] 

; ==== FUNCTION __setargv entry=100038b0 sig=int __cdecl __setargv(void)
100038b0  83ec08               SUB ESP,0x8
100038b3  56                   PUSH ESI
100038b4  57                   PUSH EDI
100038b5  6804010000           PUSH 0x104
100038ba  be98700010           MOV ESI,0x10007098
100038bf  56                   PUSH ESI
100038c0  6a00                 PUSH 0x0
100038c2  ff1540920010         CALL dword ptr [0x10009240]
100038c8  a130830010           MOV EAX,[0x10008330]
100038cd  89355c620010         MOV dword ptr [0x1000625c],ESI
100038d3  803800               CMP byte ptr [EAX],0x0
100038d6  7406                 JZ 0x100038de
100038d8  8b3530830010         MOV ESI,dword ptr [0x10008330]
100038de  8d44240c             LEA EAX,[ESP + 0xc]
100038e2  8d4c2408             LEA ECX,[ESP + 0x8]
100038e6  50                   PUSH EAX
100038e7  51                   PUSH ECX
100038e8  6a00                 PUSH 0x0
100038ea  6a00                 PUSH 0x0
100038ec  56                   PUSH ESI
100038ed  e85e000000           CALL 0x10003950
100038f2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100038f6  83c414               ADD ESP,0x14
100038f9  c1e002               SHL EAX,0x2
100038fc  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10003900  50                   PUSH EAX
10003901  e85a0c0000           CALL 0x10004560
10003906  83c404               ADD ESP,0x4
10003909  8bf8                 MOV EDI,EAX
1000390b  85ff                 TEST EDI,EDI
1000390d  750a                 JNZ 0x10003919
1000390f  6a08                 PUSH 0x8
10003911  e84af7ffff           CALL 0x10003060
10003916  83c404               ADD ESP,0x4
10003919  8d44240c             LEA EAX,[ESP + 0xc]
1000391d  8d4c2408             LEA ECX,[ESP + 0x8]
10003921  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003925  50                   PUSH EAX
10003926  51                   PUSH ECX
10003927  8d0497               LEA EAX,[EDI + EDX*0x4]
1000392a  50                   PUSH EAX
1000392b  57                   PUSH EDI
1000392c  56                   PUSH ESI
1000392d  e81e000000           CALL 0x10003950
10003932  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003936  83c414               ADD ESP,0x14
10003939  48                   DEC EAX
1000393a  893d44620010         MOV dword ptr [0x10006244],EDI
10003940  5f                   POP EDI
10003941  a340620010           MOV [0x10006240],EAX
10003946  5e                   POP ESI
10003947  83c408               ADD ESP,0x8
1000394a  c3                   RET
compiler_data_1000394b:
1000394b  db[5] 

; ==== FUNCTION parse_cmdline entry=10003950 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10003950  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003954  53                   PUSH EBX
10003955  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10003959  56                   PUSH ESI
1000395a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000395e  57                   PUSH EDI
1000395f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003963  55                   PUSH EBP
10003964  837c241800           CMP dword ptr [ESP + 0x18],0x0
10003969  c70100000000         MOV dword ptr [ECX],0x0
1000396f  c70201000000         MOV dword ptr [EDX],0x1
10003975  740b                 JZ 0x10003982
10003977  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000397b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10003980  8902                 MOV dword ptr [EDX],EAX
10003982  803e22               CMP byte ptr [ESI],0x22
10003985  7446                 JZ 0x100039cd
10003987  ff01                 INC dword ptr [ECX]
10003989  85c0                 TEST EAX,EAX
1000398b  7405                 JZ 0x10003992
1000398d  8a16                 MOV DL,byte ptr [ESI]
1000398f  8810                 MOV byte ptr [EAX],DL
10003991  40                   INC EAX
10003992  8a16                 MOV DL,byte ptr [ESI]
10003994  46                   INC ESI
10003995  33db                 XOR EBX,EBX
10003997  8ada                 MOV BL,DL
10003999  f683a162001004       TEST byte ptr [EBX + 0x100062a1],0x4
100039a0  740c                 JZ 0x100039ae
100039a2  ff01                 INC dword ptr [ECX]
100039a4  85c0                 TEST EAX,EAX
100039a6  7405                 JZ 0x100039ad
100039a8  8a1e                 MOV BL,byte ptr [ESI]
100039aa  8818                 MOV byte ptr [EAX],BL
100039ac  40                   INC EAX
100039ad  46                   INC ESI
100039ae  80fa20               CMP DL,0x20
100039b1  7409                 JZ 0x100039bc
100039b3  84d2                 TEST DL,DL
100039b5  7409                 JZ 0x100039c0
100039b7  80fa09               CMP DL,0x9
100039ba  75cb                 JNZ 0x10003987
100039bc  84d2                 TEST DL,DL
100039be  7503                 JNZ 0x100039c3
100039c0  4e                   DEC ESI
100039c1  eb50                 JMP 0x10003a13
100039c3  85c0                 TEST EAX,EAX
100039c5  744c                 JZ 0x10003a13
100039c7  c640ff00             MOV byte ptr [EAX + -0x1],0x0
100039cb  eb46                 JMP 0x10003a13
100039cd  46                   INC ESI
100039ce  803e22               CMP byte ptr [ESI],0x22
100039d1  7430                 JZ 0x10003a03
100039d3  8a1e                 MOV BL,byte ptr [ESI]
100039d5  84db                 TEST BL,BL
100039d7  742a                 JZ 0x10003a03
100039d9  33d2                 XOR EDX,EDX
100039db  8ad3                 MOV DL,BL
100039dd  f682a162001004       TEST byte ptr [EDX + 0x100062a1],0x4
100039e4  740c                 JZ 0x100039f2
100039e6  ff01                 INC dword ptr [ECX]
100039e8  85c0                 TEST EAX,EAX
100039ea  7406                 JZ 0x100039f2
100039ec  8a16                 MOV DL,byte ptr [ESI]
100039ee  46                   INC ESI
100039ef  8810                 MOV byte ptr [EAX],DL
100039f1  40                   INC EAX
100039f2  ff01                 INC dword ptr [ECX]
100039f4  85c0                 TEST EAX,EAX
100039f6  7405                 JZ 0x100039fd
100039f8  8a16                 MOV DL,byte ptr [ESI]
100039fa  8810                 MOV byte ptr [EAX],DL
100039fc  40                   INC EAX
100039fd  46                   INC ESI
100039fe  803e22               CMP byte ptr [ESI],0x22
10003a01  75d0                 JNZ 0x100039d3
10003a03  ff01                 INC dword ptr [ECX]
10003a05  85c0                 TEST EAX,EAX
10003a07  7404                 JZ 0x10003a0d
10003a09  c60000               MOV byte ptr [EAX],0x0
10003a0c  40                   INC EAX
10003a0d  803e22               CMP byte ptr [ESI],0x22
10003a10  7501                 JNZ 0x10003a13
10003a12  46                   INC ESI
10003a13  33ff                 XOR EDI,EDI
10003a15  803e00               CMP byte ptr [ESI],0x0
10003a18  0f84e8000000         JZ 0x10003b06
10003a1e  8a16                 MOV DL,byte ptr [ESI]
10003a20  80fa20               CMP DL,0x20
10003a23  7405                 JZ 0x10003a2a
10003a25  80fa09               CMP DL,0x9
10003a28  7503                 JNZ 0x10003a2d
10003a2a  46                   INC ESI
10003a2b  ebf1                 JMP 0x10003a1e
10003a2d  803e00               CMP byte ptr [ESI],0x0
10003a30  0f84d0000000         JZ 0x10003b06
10003a36  837c241800           CMP dword ptr [ESP + 0x18],0x0
10003a3b  740b                 JZ 0x10003a48
10003a3d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003a41  8344241804           ADD dword ptr [ESP + 0x18],0x4
10003a46  8902                 MOV dword ptr [EDX],EAX
10003a48  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10003a4c  ff02                 INC dword ptr [EDX]
10003a4e  bb01000000           MOV EBX,0x1
10003a53  33ed                 XOR EBP,EBP
10003a55  803e5c               CMP byte ptr [ESI],0x5c
10003a58  7507                 JNZ 0x10003a61
10003a5a  46                   INC ESI
10003a5b  45                   INC EBP
10003a5c  803e5c               CMP byte ptr [ESI],0x5c
10003a5f  74f9                 JZ 0x10003a5a
10003a61  803e22               CMP byte ptr [ESI],0x22
10003a64  7524                 JNZ 0x10003a8a
10003a66  f7c501000000         TEST EBP,0x1
10003a6c  7519                 JNZ 0x10003a87
10003a6e  85ff                 TEST EDI,EDI
10003a70  740c                 JZ 0x10003a7e
10003a72  8d5601               LEA EDX,[ESI + 0x1]
10003a75  803a22               CMP byte ptr [EDX],0x22
10003a78  7504                 JNZ 0x10003a7e
10003a7a  8bf2                 MOV ESI,EDX
10003a7c  eb02                 JMP 0x10003a80
10003a7e  33db                 XOR EBX,EBX
10003a80  83ff01               CMP EDI,0x1
10003a83  1bff                 SBB EDI,EDI
10003a85  f7df                 NEG EDI
10003a87  c1ed01               SHR EBP,0x1
10003a8a  8bd5                 MOV EDX,EBP
10003a8c  4d                   DEC EBP
10003a8d  85d2                 TEST EDX,EDX
10003a8f  7411                 JZ 0x10003aa2
10003a91  85c0                 TEST EAX,EAX
10003a93  7404                 JZ 0x10003a99
10003a95  c6005c               MOV byte ptr [EAX],0x5c
10003a98  40                   INC EAX
10003a99  8bd5                 MOV EDX,EBP
10003a9b  ff01                 INC dword ptr [ECX]
10003a9d  4d                   DEC EBP
10003a9e  85d2                 TEST EDX,EDX
10003aa0  75ef                 JNZ 0x10003a91
10003aa2  8a16                 MOV DL,byte ptr [ESI]
10003aa4  84d2                 TEST DL,DL
10003aa6  744f                 JZ 0x10003af7
10003aa8  85ff                 TEST EDI,EDI
10003aaa  750a                 JNZ 0x10003ab6
10003aac  80fa20               CMP DL,0x20
10003aaf  7446                 JZ 0x10003af7
10003ab1  80fa09               CMP DL,0x9
10003ab4  7441                 JZ 0x10003af7
10003ab6  85db                 TEST EBX,EBX
10003ab8  7437                 JZ 0x10003af1
10003aba  85c0                 TEST EAX,EAX
10003abc  7421                 JZ 0x10003adf
10003abe  33db                 XOR EBX,EBX
10003ac0  8ada                 MOV BL,DL
10003ac2  f683a162001004       TEST byte ptr [EBX + 0x100062a1],0x4
10003ac9  7406                 JZ 0x10003ad1
10003acb  8810                 MOV byte ptr [EAX],DL
10003acd  46                   INC ESI
10003ace  40                   INC EAX
10003acf  ff01                 INC dword ptr [ECX]
10003ad1  8a16                 MOV DL,byte ptr [ESI]
10003ad3  40                   INC EAX
10003ad4  46                   INC ESI
10003ad5  8850ff               MOV byte ptr [EAX + -0x1],DL
10003ad8  ff01                 INC dword ptr [ECX]
10003ada  e96fffffff           JMP 0x10003a4e
10003adf  33db                 XOR EBX,EBX
10003ae1  8ada                 MOV BL,DL
10003ae3  f683a162001004       TEST byte ptr [EBX + 0x100062a1],0x4
10003aea  7403                 JZ 0x10003aef
10003aec  46                   INC ESI
10003aed  ff01                 INC dword ptr [ECX]
10003aef  ff01                 INC dword ptr [ECX]
10003af1  46                   INC ESI
10003af2  e957ffffff           JMP 0x10003a4e
10003af7  85c0                 TEST EAX,EAX
10003af9  7404                 JZ 0x10003aff
10003afb  c60000               MOV byte ptr [EAX],0x0
10003afe  40                   INC EAX
10003aff  ff01                 INC dword ptr [ECX]
10003b01  e90fffffff           JMP 0x10003a15
10003b06  837c241800           CMP dword ptr [ESP + 0x18],0x0
10003b0b  740a                 JZ 0x10003b17
10003b0d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003b11  c70200000000         MOV dword ptr [EDX],0x0
10003b17  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10003b1b  5d                   POP EBP
10003b1c  5f                   POP EDI
10003b1d  5e                   POP ESI
10003b1e  5b                   POP EBX
10003b1f  ff02                 INC dword ptr [EDX]
10003b21  c3                   RET
compiler_data_10003b22:
10003b22  db[14] 

; ==== FUNCTION FUN_10003b30 entry=10003b30 sig=undefined4 __cdecl FUN_10003b30(int param_1)
10003b30  83ec18               SUB ESP,0x18
10003b33  53                   PUSH EBX
10003b34  56                   PUSH ESI
10003b35  57                   PUSH EDI
10003b36  55                   PUSH EBP
10003b37  6a19                 PUSH 0x19
10003b39  e832080000           CALL 0x10004370
10003b3e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10003b42  83c404               ADD ESP,0x4
10003b45  50                   PUSH EAX
10003b46  e815020000           CALL 0x10003d60
10003b4b  83c404               ADD ESP,0x4
10003b4e  8be8                 MOV EBP,EAX
10003b50  3b2da4630010         CMP EBP,dword ptr [0x100063a4]
10003b56  7514                 JNZ 0x10003b6c
10003b58  6a19                 PUSH 0x19
10003b5a  e881080000           CALL 0x100043e0
10003b5f  83c404               ADD ESP,0x4
10003b62  33c0                 XOR EAX,EAX
10003b64  5d                   POP EBP
10003b65  5f                   POP EDI
10003b66  5e                   POP ESI
10003b67  5b                   POP EBX
10003b68  83c418               ADD ESP,0x18
10003b6b  c3                   RET
10003b6c  85ed                 TEST EBP,EBP
10003b6e  7519                 JNZ 0x10003b89
10003b70  e89b020000           CALL 0x10003e10
10003b75  6a19                 PUSH 0x19
10003b77  e864080000           CALL 0x100043e0
10003b7c  83c404               ADD ESP,0x4
10003b7f  33c0                 XOR EAX,EAX
10003b81  5d                   POP EBP
10003b82  5f                   POP EDI
10003b83  5e                   POP ESI
10003b84  5b                   POP EBX
10003b85  83c418               ADD ESP,0x18
10003b88  c3                   RET
10003b89  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10003b91  b8c8630010           MOV EAX,0x100063c8
10003b96  3928                 CMP dword ptr [EAX],EBP
10003b98  0f849b000000         JZ 0x10003c39
10003b9e  83c030               ADD EAX,0x30
10003ba1  ff442410             INC dword ptr [ESP + 0x10]
10003ba5  3db8640010           CMP EAX,0x100064b8
10003baa  72ea                 JC 0x10003b96
10003bac  8d442414             LEA EAX,[ESP + 0x14]
10003bb0  50                   PUSH EAX
10003bb1  55                   PUSH EBP
10003bb2  ff15b8920010         CALL dword ptr [0x100092b8]
10003bb8  83f801               CMP EAX,0x1
10003bbb  0f8559010000         JNZ 0x10003d1a
10003bc1  bfa0620010           MOV EDI,0x100062a0
10003bc6  33c0                 XOR EAX,EAX
10003bc8  b940000000           MOV ECX,0x40
10003bcd  f3ab                 STOSD.REP ES:EDI
10003bcf  aa                   STOSB ES:EDI
10003bd0  837c241401           CMP dword ptr [ESP + 0x14],0x1
10003bd5  0f8610010000         JBE 0x10003ceb
10003bdb  8d74241a             LEA ESI,[ESP + 0x1a]
10003bdf  3844241a             CMP byte ptr [ESP + 0x1a],AL
10003be3  742c                 JZ 0x10003c11
10003be5  8a4601               MOV AL,byte ptr [ESI + 0x1]
10003be8  84c0                 TEST AL,AL
10003bea  7425                 JZ 0x10003c11
10003bec  33c9                 XOR ECX,ECX
10003bee  33d2                 XOR EDX,EDX
10003bf0  8a0e                 MOV CL,byte ptr [ESI]
10003bf2  8ad0                 MOV DL,AL
10003bf4  3bd1                 CMP EDX,ECX
10003bf6  7211                 JC 0x10003c09
10003bf8  8089a162001004       OR byte ptr [ECX + 0x100062a1],0x4
10003bff  41                   INC ECX
10003c00  33c0                 XOR EAX,EAX
10003c02  8a4601               MOV AL,byte ptr [ESI + 0x1]
10003c05  3bc1                 CMP EAX,ECX
10003c07  73ef                 JNC 0x10003bf8
10003c09  83c602               ADD ESI,0x2
10003c0c  803e00               CMP byte ptr [ESI],0x0
10003c0f  75d4                 JNZ 0x10003be5
10003c11  b801000000           MOV EAX,0x1
10003c16  8088a162001008       OR byte ptr [EAX + 0x100062a1],0x8
10003c1d  40                   INC EAX
10003c1e  3dff000000           CMP EAX,0xff
10003c23  72f1                 JC 0x10003c16
10003c25  55                   PUSH EBP
10003c26  892da4630010         MOV dword ptr [0x100063a4],EBP
10003c2c  e87f010000           CALL 0x10003db0
10003c31  83c404               ADD ESP,0x4
10003c34  e9b9000000           JMP 0x10003cf2
10003c39  bfa0620010           MOV EDI,0x100062a0
10003c3e  33c0                 XOR EAX,EAX
10003c40  b940000000           MOV ECX,0x40
10003c45  f3ab                 STOSD.REP ES:EDI
10003c47  aa                   STOSB ES:EDI
10003c48  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003c4c  8d1449               LEA EDX,[ECX + ECX*0x2]
10003c4f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10003c56  8d0c07               LEA ECX,[EDI + EAX*0x1]
10003c59  8d34cdd8630010       LEA ESI,[ECX*0x8 + 0x100063d8]
10003c60  803e00               CMP byte ptr [ESI],0x0
10003c63  7431                 JZ 0x10003c96
10003c65  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10003c68  84c9                 TEST CL,CL
10003c6a  742a                 JZ 0x10003c96
10003c6c  33d2                 XOR EDX,EDX
10003c6e  33db                 XOR EBX,EBX
10003c70  8a16                 MOV DL,byte ptr [ESI]
10003c72  8ad9                 MOV BL,CL
10003c74  3bda                 CMP EBX,EDX
10003c76  7216                 JC 0x10003c8e
10003c78  8a88c0630010         MOV CL,byte ptr [EAX + 0x100063c0]
10003c7e  088aa1620010         OR byte ptr [EDX + 0x100062a1],CL
10003c84  42                   INC EDX
10003c85  33db                 XOR EBX,EBX
10003c87  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10003c8a  3bda                 CMP EBX,EDX
10003c8c  73f0                 JNC 0x10003c7e
10003c8e  83c602               ADD ESI,0x2
10003c91  803e00               CMP byte ptr [ESI],0x0
10003c94  75cf                 JNZ 0x10003c65
10003c96  40                   INC EAX
10003c97  83f804               CMP EAX,0x4
10003c9a  72ba                 JC 0x10003c56
10003c9c  55                   PUSH EBP
10003c9d  892da4630010         MOV dword ptr [0x100063a4],EBP
10003ca3  e808010000           CALL 0x10003db0
10003ca8  83c404               ADD ESP,0x4
10003cab  bab0630010           MOV EDX,0x100063b0
10003cb0  a3a8630010           MOV [0x100063a8],EAX
10003cb5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003cb9  c1e004               SHL EAX,0x4
10003cbc  8b9c40d0630010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x100063d0]
10003cc3  6a19                 PUSH 0x19
10003cc5  8d8c40cc630010       LEA ECX,[EAX + EAX*0x2 + 0x100063cc]
10003ccc  8b01                 MOV EAX,dword ptr [ECX]
10003cce  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10003cd1  8902                 MOV dword ptr [EDX],EAX
10003cd3  895a04               MOV dword ptr [EDX + 0x4],EBX
10003cd6  894a08               MOV dword ptr [EDX + 0x8],ECX
10003cd9  e802070000           CALL 0x100043e0
10003cde  83c404               ADD ESP,0x4
10003ce1  33c0                 XOR EAX,EAX
10003ce3  5d                   POP EBP
10003ce4  5f                   POP EDI
10003ce5  5e                   POP ESI
10003ce6  5b                   POP EBX
10003ce7  83c418               ADD ESP,0x18
10003cea  c3                   RET
10003ceb  33c0                 XOR EAX,EAX
10003ced  a3a4630010           MOV [0x100063a4],EAX
10003cf2  b9b0630010           MOV ECX,0x100063b0
10003cf7  6a19                 PUSH 0x19
10003cf9  a3a8630010           MOV [0x100063a8],EAX
10003cfe  33c0                 XOR EAX,EAX
10003d00  8901                 MOV dword ptr [ECX],EAX
10003d02  894104               MOV dword ptr [ECX + 0x4],EAX
10003d05  894108               MOV dword ptr [ECX + 0x8],EAX
10003d08  e8d3060000           CALL 0x100043e0
10003d0d  83c404               ADD ESP,0x4
10003d10  33c0                 XOR EAX,EAX
10003d12  5d                   POP EBP
10003d13  5f                   POP EDI
10003d14  5e                   POP ESI
10003d15  5b                   POP EBX
10003d16  83c418               ADD ESP,0x18
10003d19  c3                   RET
10003d1a  833dbc63001000       CMP dword ptr [0x100063bc],0x0
10003d21  7419                 JZ 0x10003d3c
10003d23  e8e8000000           CALL 0x10003e10
10003d28  6a19                 PUSH 0x19
10003d2a  e8b1060000           CALL 0x100043e0
10003d2f  83c404               ADD ESP,0x4
10003d32  33c0                 XOR EAX,EAX
10003d34  5d                   POP EBP
10003d35  5f                   POP EDI
10003d36  5e                   POP ESI
10003d37  5b                   POP EBX
10003d38  83c418               ADD ESP,0x18
10003d3b  c3                   RET
10003d3c  6a19                 PUSH 0x19
10003d3e  e89d060000           CALL 0x100043e0
10003d43  83c404               ADD ESP,0x4
10003d46  b8ffffffff           MOV EAX,0xffffffff
10003d4b  5d                   POP EBP
10003d4c  5f                   POP EDI
10003d4d  5e                   POP ESI
10003d4e  5b                   POP EBX
10003d4f  83c418               ADD ESP,0x18
10003d52  c3                   RET
compiler_data_10003d53:
10003d53  db[13] 

; ==== FUNCTION getSystemCP entry=10003d60 sig=int __cdecl getSystemCP(int param_1)
10003d60  c705bc63001000000000 MOV dword ptr [0x100063bc],0x0
10003d6a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003d6e  83f8fe               CMP EAX,-0x2
10003d71  7510                 JNZ 0x10003d83
10003d73  c705bc63001001000000 MOV dword ptr [0x100063bc],0x1
10003d7d  ff25c0920010         JMP dword ptr [0x100092c0]
10003d83  83f8fd               CMP EAX,-0x3
10003d86  7510                 JNZ 0x10003d98
10003d88  c705bc63001001000000 MOV dword ptr [0x100063bc],0x1
10003d92  ff25bc920010         JMP dword ptr [0x100092bc]
10003d98  83f8fc               CMP EAX,-0x4
10003d9b  750f                 JNZ 0x10003dac
10003d9d  c705bc63001001000000 MOV dword ptr [0x100063bc],0x1
10003da7  a1906b0010           MOV EAX,[0x10006b90]
10003dac  c3                   RET
compiler_data_10003dad:
10003dad  db[3] 

; ==== FUNCTION _CPtoLCID entry=10003db0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10003db0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003db4  2da4030000           SUB EAX,0x3a4
10003db9  83f812               CMP EAX,0x12
10003dbc  770f                 JA 0x10003dcd
10003dbe  33c9                 XOR ECX,ECX
10003dc0  8a88fc3d0010         MOV CL,byte ptr [EAX + 0x10003dfc]
switchD_10003dc6::switchD:
10003dc6  ff248de83d0010       JMP dword ptr [ECX*0x4 + 0x10003de8]
switchD_10003dc6::caseD_3a5:
10003dcd  33c0                 XOR EAX,EAX
10003dcf  c3                   RET
switchD_10003dc6::caseD_3a4:
10003dd0  b811040000           MOV EAX,0x411
10003dd5  c3                   RET
switchD_10003dc6::caseD_3a8:
10003dd6  b804080000           MOV EAX,0x804
10003ddb  c3                   RET
switchD_10003dc6::caseD_3b5:
10003ddc  b812040000           MOV EAX,0x412
10003de1  c3                   RET
switchD_10003dc6::caseD_3b6:
10003de2  b804040000           MOV EAX,0x404
10003de7  c3                   RET
compiler_data_10003de8:
10003de8  addr[5] 
compiler_data_10003dfc:
10003dfc  db[19] 
compiler_data_10003e0f:
10003e0f  db[1] 

; ==== FUNCTION setSBCS entry=10003e10 sig=undefined __cdecl setSBCS(void)
10003e10  57                   PUSH EDI
10003e11  33c0                 XOR EAX,EAX
10003e13  bfa0620010           MOV EDI,0x100062a0
10003e18  b940000000           MOV ECX,0x40
10003e1d  f3ab                 STOSD.REP ES:EDI
10003e1f  aa                   STOSB ES:EDI
10003e20  a3b0630010           MOV [0x100063b0],EAX
10003e25  b9b0630010           MOV ECX,0x100063b0
10003e2a  5f                   POP EDI
10003e2b  a3a4630010           MOV [0x100063a4],EAX
10003e30  a3a8630010           MOV [0x100063a8],EAX
10003e35  894104               MOV dword ptr [ECX + 0x4],EAX
10003e38  894108               MOV dword ptr [ECX + 0x8],EAX
10003e3b  c3                   RET
compiler_data_10003e3c:
10003e3c  db[4] 

; ==== FUNCTION FUN_10003e40 entry=10003e40 sig=undefined __stdcall FUN_10003e40(void)
10003e40  6afd                 PUSH -0x3
10003e42  e8e9fcffff           CALL 0x10003b30
10003e47  83c404               ADD ESP,0x4
10003e4a  c3                   RET
compiler_data_10003e4b:
10003e4b  db[5] 

; ==== FUNCTION FUN_10003e50 entry=10003e50 sig=LPSTR __stdcall FUN_10003e50(void)
10003e50  83ec04               SUB ESP,0x4
10003e53  833dbc64001000       CMP dword ptr [0x100064bc],0x0
10003e5a  53                   PUSH EBX
10003e5b  56                   PUSH ESI
10003e5c  57                   PUSH EDI
10003e5d  55                   PUSH EBP
10003e5e  7540                 JNZ 0x10003ea0
10003e60  8b35d4920010         MOV ESI,dword ptr [0x100092d4]
10003e66  ffd6                 CALL ESI
10003e68  8bf8                 MOV EDI,EAX
10003e6a  85ff                 TEST EDI,EDI
10003e6c  7410                 JZ 0x10003e7e
10003e6e  c705bc64001001000000 MOV dword ptr [0x100064bc],0x1
10003e78  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003e7c  eb30                 JMP 0x10003eae
10003e7e  ff15cc920010         CALL dword ptr [0x100092cc]
10003e84  8bd8                 MOV EBX,EAX
10003e86  85db                 TEST EBX,EBX
10003e88  740c                 JZ 0x10003e96
10003e8a  c705bc64001002000000 MOV dword ptr [0x100064bc],0x2
10003e94  eb18                 JMP 0x10003eae
10003e96  33c0                 XOR EAX,EAX
10003e98  5d                   POP EBP
10003e99  5f                   POP EDI
10003e9a  5e                   POP ESI
10003e9b  5b                   POP EBX
10003e9c  83c404               ADD ESP,0x4
10003e9f  c3                   RET
10003ea0  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003ea4  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003ea8  8b35d4920010         MOV ESI,dword ptr [0x100092d4]
10003eae  833dbc64001001       CMP dword ptr [0x100064bc],0x1
10003eb5  0f85a2000000         JNZ 0x10003f5d
10003ebb  85ff                 TEST EDI,EDI
10003ebd  7512                 JNZ 0x10003ed1
10003ebf  ffd6                 CALL ESI
10003ec1  8bf8                 MOV EDI,EAX
10003ec3  85ff                 TEST EDI,EDI
10003ec5  750a                 JNZ 0x10003ed1
10003ec7  33c0                 XOR EAX,EAX
10003ec9  5d                   POP EBP
10003eca  5f                   POP EDI
10003ecb  5e                   POP ESI
10003ecc  5b                   POP EBX
10003ecd  83c404               ADD ESP,0x4
10003ed0  c3                   RET
10003ed1  66833f00             CMP word ptr [EDI],0x0
10003ed5  8bf7                 MOV ESI,EDI
10003ed7  7412                 JZ 0x10003eeb
10003ed9  83c602               ADD ESI,0x2
10003edc  66833e00             CMP word ptr [ESI],0x0
10003ee0  75f7                 JNZ 0x10003ed9
10003ee2  83c602               ADD ESI,0x2
10003ee5  66833e00             CMP word ptr [ESI],0x0
10003ee9  75ee                 JNZ 0x10003ed9
10003eeb  2bf7                 SUB ESI,EDI
10003eed  6a00                 PUSH 0x0
10003eef  c1fe01               SAR ESI,0x1
10003ef2  6a00                 PUSH 0x0
10003ef4  46                   INC ESI
10003ef5  6a00                 PUSH 0x0
10003ef7  6a00                 PUSH 0x0
10003ef9  56                   PUSH ESI
10003efa  57                   PUSH EDI
10003efb  6a00                 PUSH 0x0
10003efd  6a00                 PUSH 0x0
10003eff  ff1558920010         CALL dword ptr [0x10009258]
10003f05  8be8                 MOV EBP,EAX
10003f07  85ed                 TEST EBP,EBP
10003f09  7441                 JZ 0x10003f4c
10003f0b  55                   PUSH EBP
10003f0c  e84f060000           CALL 0x10004560
10003f11  83c404               ADD ESP,0x4
10003f14  8bd8                 MOV EBX,EAX
10003f16  85db                 TEST EBX,EBX
10003f18  7432                 JZ 0x10003f4c
10003f1a  6a00                 PUSH 0x0
10003f1c  6a00                 PUSH 0x0
10003f1e  55                   PUSH EBP
10003f1f  53                   PUSH EBX
10003f20  56                   PUSH ESI
10003f21  57                   PUSH EDI
10003f22  6a00                 PUSH 0x0
10003f24  6a00                 PUSH 0x0
10003f26  ff1558920010         CALL dword ptr [0x10009258]
10003f2c  85c0                 TEST EAX,EAX
10003f2e  750b                 JNZ 0x10003f3b
10003f30  53                   PUSH EBX
10003f31  e80a060000           CALL 0x10004540
10003f36  83c404               ADD ESP,0x4
10003f39  33db                 XOR EBX,EBX
10003f3b  57                   PUSH EDI
10003f3c  ff15d0920010         CALL dword ptr [0x100092d0]
10003f42  8bc3                 MOV EAX,EBX
10003f44  5d                   POP EBP
10003f45  5f                   POP EDI
10003f46  5e                   POP ESI
10003f47  5b                   POP EBX
10003f48  83c404               ADD ESP,0x4
10003f4b  c3                   RET
10003f4c  57                   PUSH EDI
10003f4d  ff15d0920010         CALL dword ptr [0x100092d0]
10003f53  33c0                 XOR EAX,EAX
10003f55  5d                   POP EBP
10003f56  5f                   POP EDI
10003f57  5e                   POP ESI
10003f58  5b                   POP EBX
10003f59  83c404               ADD ESP,0x4
10003f5c  c3                   RET
10003f5d  833dbc64001002       CMP dword ptr [0x100064bc],0x2
10003f64  757b                 JNZ 0x10003fe1
10003f66  85db                 TEST EBX,EBX
10003f68  7516                 JNZ 0x10003f80
10003f6a  ff15cc920010         CALL dword ptr [0x100092cc]
10003f70  8bd8                 MOV EBX,EAX
10003f72  85db                 TEST EBX,EBX
10003f74  750a                 JNZ 0x10003f80
10003f76  33c0                 XOR EAX,EAX
10003f78  5d                   POP EBP
10003f79  5f                   POP EDI
10003f7a  5e                   POP ESI
10003f7b  5b                   POP EBX
10003f7c  83c404               ADD ESP,0x4
10003f7f  c3                   RET
10003f80  8beb                 MOV EBP,EBX
10003f82  803b00               CMP byte ptr [EBX],0x0
10003f85  740e                 JZ 0x10003f95
10003f87  45                   INC EBP
10003f88  807d0000             CMP byte ptr [EBP],0x0
10003f8c  75f9                 JNZ 0x10003f87
10003f8e  45                   INC EBP
10003f8f  807d0000             CMP byte ptr [EBP],0x0
10003f93  75f2                 JNZ 0x10003f87
10003f95  2beb                 SUB EBP,EBX
10003f97  45                   INC EBP
10003f98  55                   PUSH EBP
10003f99  e8c2050000           CALL 0x10004560
10003f9e  89442414             MOV dword ptr [ESP + 0x14],EAX
10003fa2  83c404               ADD ESP,0x4
10003fa5  85c0                 TEST EAX,EAX
10003fa7  7511                 JNZ 0x10003fba
10003fa9  53                   PUSH EBX
10003faa  ff15c4920010         CALL dword ptr [0x100092c4]
10003fb0  33c0                 XOR EAX,EAX
10003fb2  5d                   POP EBP
10003fb3  5f                   POP EDI
10003fb4  5e                   POP ESI
10003fb5  5b                   POP EBX
10003fb6  83c404               ADD ESP,0x4
10003fb9  c3                   RET
10003fba  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003fbe  8bf3                 MOV ESI,EBX
10003fc0  8bcd                 MOV ECX,EBP
10003fc2  c1e902               SHR ECX,0x2
10003fc5  f3a5                 MOVSD.REP ES:EDI,ESI
10003fc7  8bcd                 MOV ECX,EBP
10003fc9  53                   PUSH EBX
10003fca  83e103               AND ECX,0x3
10003fcd  f3a4                 MOVSB.REP ES:EDI,ESI
10003fcf  ff15c4920010         CALL dword ptr [0x100092c4]
10003fd5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003fd9  5d                   POP EBP
10003fda  5f                   POP EDI
10003fdb  5e                   POP ESI
10003fdc  5b                   POP EBX
10003fdd  83c404               ADD ESP,0x4
10003fe0  c3                   RET
10003fe1  33c0                 XOR EAX,EAX
10003fe3  5d                   POP EBP
10003fe4  5f                   POP EDI
10003fe5  5e                   POP ESI
10003fe6  5b                   POP EBX
10003fe7  83c404               ADD ESP,0x4
10003fea  c3                   RET
compiler_data_10003feb:
10003feb  db[5] 

; ==== FUNCTION FUN_10003ff0 entry=10003ff0 sig=undefined __cdecl FUN_10003ff0(undefined4 param_1)
10003ff0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003ff4  a310620010           MOV [0x10006210],EAX
10003ff9  c3                   RET
compiler_data_10003ffa:
10003ffa  db[6] 

; ==== FUNCTION __FF_MSGBANNER entry=10004000 sig=void __cdecl __FF_MSGBANNER(void)
10004000  a10c620010           MOV EAX,[0x1000620c]
10004005  83f801               CMP EAX,0x1
10004008  740d                 JZ 0x10004017
1000400a  85c0                 TEST EAX,EAX
1000400c  752e                 JNZ 0x1000403c
1000400e  833d1062001001       CMP dword ptr [0x10006210],0x1
10004015  7525                 JNZ 0x1000403c
10004017  68fc000000           PUSH 0xfc
1000401c  e81f000000           CALL 0x10004040
10004021  83c404               ADD ESP,0x4
10004024  a1b0670010           MOV EAX,[0x100067b0]
10004029  85c0                 TEST EAX,EAX
1000402b  7402                 JZ 0x1000402f
1000402d  ffd0                 CALL EAX
1000402f  68ff000000           PUSH 0xff
10004034  e807000000           CALL 0x10004040
10004039  83c404               ADD ESP,0x4
1000403c  c3                   RET
compiler_data_1000403d:
1000403d  db[3] 

; ==== FUNCTION FUN_10004040 entry=10004040 sig=undefined __cdecl FUN_10004040(int param_1)
10004040  81eca8010000         SUB ESP,0x1a8
10004046  33c0                 XOR EAX,EAX
10004048  b928670010           MOV ECX,0x10006728
1000404d  53                   PUSH EBX
1000404e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10004055  56                   PUSH ESI
10004056  57                   PUSH EDI
10004057  55                   PUSH EBP
10004058  3911                 CMP dword ptr [ECX],EDX
1000405a  740c                 JZ 0x10004068
1000405c  83c108               ADD ECX,0x8
1000405f  40                   INC EAX
10004060  81f9b0670010         CMP ECX,0x100067b0
10004066  72f0                 JC 0x10004058
10004068  3914c528670010       CMP dword ptr [EAX*0x8 + 0x10006728],EDX
1000406f  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
10004076  0f85a7010000         JNZ 0x10004223
1000407c  833d0c62001001       CMP dword ptr [0x1000620c],0x1
10004083  0f845f010000         JZ 0x100041e8
10004089  833d0c62001000       CMP dword ptr [0x1000620c],0x0
10004090  750d                 JNZ 0x1000409f
10004092  833d1062001001       CMP dword ptr [0x10006210],0x1
10004099  0f8449010000         JZ 0x100041e8
1000409f  81fafc000000         CMP EDX,0xfc
100040a5  0f8478010000         JZ 0x10004223
100040ab  8d8424b4000000       LEA EAX,[ESP + 0xb4]
100040b2  6804010000           PUSH 0x104
100040b7  50                   PUSH EAX
100040b8  8b2d40920010         MOV EBP,dword ptr [0x10009240]
100040be  6a00                 PUSH 0x0
100040c0  ffd5                 CALL EBP
100040c2  85c0                 TEST EAX,EAX
100040c4  7516                 JNZ 0x100040dc
100040c6  be00680010           MOV ESI,0x10006800
100040cb  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
100040d2  b905000000           MOV ECX,0x5
100040d7  f3a5                 MOVSD.REP ES:EDI,ESI
100040d9  66a5                 MOVSW ES:EDI,ESI
100040db  a4                   MOVSB ES:EDI,ESI
100040dc  8dac24b4000000       LEA EBP,[ESP + 0xb4]
100040e3  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
100040ea  b9ffffffff           MOV ECX,0xffffffff
100040ef  2bc0                 SUB EAX,EAX
100040f1  f2ae                 SCASB.REPNE ES:EDI
100040f3  f7d1                 NOT ECX
100040f5  83f93c               CMP ECX,0x3c
100040f8  7626                 JBE 0x10004120
100040fa  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10004101  b9ffffffff           MOV ECX,0xffffffff
10004106  2bc0                 SUB EAX,EAX
10004108  6a03                 PUSH 0x3
1000410a  f2ae                 SCASB.REPNE ES:EDI
1000410c  f7d1                 NOT ECX
1000410e  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10004112  68fc670010           PUSH 0x100067fc
10004117  55                   PUSH EBP
10004118  e863050000           CALL 0x10004680
1000411d  83c40c               ADD ESP,0xc
10004120  bee0670010           MOV ESI,0x100067e0
10004125  8d7c2414             LEA EDI,[ESP + 0x14]
10004129  b906000000           MOV ECX,0x6
1000412e  f3a5                 MOVSD.REP ES:EDI,ESI
10004130  66a5                 MOVSW ES:EDI,ESI
10004132  8bfd                 MOV EDI,EBP
10004134  b9ffffffff           MOV ECX,0xffffffff
10004139  2bc0                 SUB EAX,EAX
1000413b  f2ae                 SCASB.REPNE ES:EDI
1000413d  f7d1                 NOT ECX
1000413f  2bf9                 SUB EDI,ECX
10004141  8bd1                 MOV EDX,ECX
10004143  8bf7                 MOV ESI,EDI
10004145  b9ffffffff           MOV ECX,0xffffffff
1000414a  8d7c2414             LEA EDI,[ESP + 0x14]
1000414e  2bc0                 SUB EAX,EAX
10004150  f2ae                 SCASB.REPNE ES:EDI
10004152  4f                   DEC EDI
10004153  8bca                 MOV ECX,EDX
10004155  c1e902               SHR ECX,0x2
10004158  f3a5                 MOVSD.REP ES:EDI,ESI
1000415a  8bca                 MOV ECX,EDX
1000415c  83e103               AND ECX,0x3
1000415f  f3a4                 MOVSB.REP ES:EDI,ESI
10004161  bfdc670010           MOV EDI,0x100067dc
10004166  b9ffffffff           MOV ECX,0xffffffff
1000416b  2bc0                 SUB EAX,EAX
1000416d  f2ae                 SCASB.REPNE ES:EDI
1000416f  f7d1                 NOT ECX
10004171  2bf9                 SUB EDI,ECX
10004173  8bd1                 MOV EDX,ECX
10004175  8bf7                 MOV ESI,EDI
10004177  b9ffffffff           MOV ECX,0xffffffff
1000417c  8d7c2414             LEA EDI,[ESP + 0x14]
10004180  2bc0                 SUB EAX,EAX
10004182  f2ae                 SCASB.REPNE ES:EDI
10004184  4f                   DEC EDI
10004185  8bca                 MOV ECX,EDX
10004187  c1e902               SHR ECX,0x2
1000418a  f3a5                 MOVSD.REP ES:EDI,ESI
1000418c  8bca                 MOV ECX,EDX
1000418e  83e103               AND ECX,0x3
10004191  f3a4                 MOVSB.REP ES:EDI,ESI
10004193  8bbb2c670010         MOV EDI,dword ptr [EBX + 0x1000672c]
10004199  b9ffffffff           MOV ECX,0xffffffff
1000419e  2bc0                 SUB EAX,EAX
100041a0  f2ae                 SCASB.REPNE ES:EDI
100041a2  f7d1                 NOT ECX
100041a4  2bf9                 SUB EDI,ECX
100041a6  8bf7                 MOV ESI,EDI
100041a8  8bd1                 MOV EDX,ECX
100041aa  8d7c2414             LEA EDI,[ESP + 0x14]
100041ae  b9ffffffff           MOV ECX,0xffffffff
100041b3  2bc0                 SUB EAX,EAX
100041b5  f2ae                 SCASB.REPNE ES:EDI
100041b7  4f                   DEC EDI
100041b8  8bca                 MOV ECX,EDX
100041ba  c1e902               SHR ECX,0x2
100041bd  f3a5                 MOVSD.REP ES:EDI,ESI
100041bf  8bca                 MOV ECX,EDX
100041c1  6810200100           PUSH 0x12010
100041c6  83e103               AND ECX,0x3
100041c9  68b4670010           PUSH 0x100067b4
100041ce  f3a4                 MOVSB.REP ES:EDI,ESI
100041d0  8d44241c             LEA EAX,[ESP + 0x1c]
100041d4  50                   PUSH EAX
100041d5  e806040000           CALL 0x100045e0
100041da  83c40c               ADD ESP,0xc
100041dd  5d                   POP EBP
100041de  5f                   POP EDI
100041df  5e                   POP ESI
100041e0  5b                   POP EBX
100041e1  81c4a8010000         ADD ESP,0x1a8
100041e7  c3                   RET
100041e8  a120820010           MOV EAX,[0x10008220]
100041ed  8b7048               MOV ESI,dword ptr [EAX + 0x48]
100041f0  83feff               CMP ESI,-0x1
100041f3  750a                 JNZ 0x100041ff
100041f5  6af4                 PUSH -0xc
100041f7  ff15ac920010         CALL dword ptr [0x100092ac]
100041fd  8bf0                 MOV ESI,EAX
100041ff  8b932c670010         MOV EDX,dword ptr [EBX + 0x1000672c]
10004205  6a00                 PUSH 0x0
10004207  8d442414             LEA EAX,[ESP + 0x14]
1000420b  8bfa                 MOV EDI,EDX
1000420d  50                   PUSH EAX
1000420e  b9ffffffff           MOV ECX,0xffffffff
10004213  2bc0                 SUB EAX,EAX
10004215  f2ae                 SCASB.REPNE ES:EDI
10004217  f7d1                 NOT ECX
10004219  49                   DEC ECX
1000421a  51                   PUSH ECX
1000421b  52                   PUSH EDX
1000421c  56                   PUSH ESI
1000421d  ff15d8920010         CALL dword ptr [0x100092d8]
10004223  5d                   POP EBP
10004224  5f                   POP EDI
10004225  5e                   POP ESI
10004226  5b                   POP EBX
10004227  81c4a8010000         ADD ESP,0x1a8
1000422d  c3                   RET
compiler_data_1000422e:
1000422e  db[2] 

; ==== FUNCTION __isctype entry=10004230 sig=int __cdecl __isctype(int _C, int _Type)
10004230  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004234  83ec08               SUB ESP,0x8
10004237  53                   PUSH EBX
10004238  8d4101               LEA EAX,[ECX + 0x1]
1000423b  3d00010000           CMP EAX,0x100
10004240  7715                 JA 0x10004257
10004242  8b1518680010         MOV EDX,dword ptr [0x10006818]
10004248  33c0                 XOR EAX,EAX
1000424a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000424e  23442414             AND EAX,dword ptr [ESP + 0x14]
10004252  5b                   POP EBX
10004253  83c408               ADD ESP,0x8
10004256  c3                   RET
10004257  8ad5                 MOV DL,CH
10004259  33db                 XOR EBX,EBX
1000425b  8ada                 MOV BL,DL
1000425d  a118680010           MOV EAX,[0x10006818]
10004262  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
10004267  7414                 JZ 0x1000427d
10004269  b802000000           MOV EAX,0x2
1000426e  88542408             MOV byte ptr [ESP + 0x8],DL
10004272  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10004277  884c2409             MOV byte ptr [ESP + 0x9],CL
1000427b  eb0e                 JMP 0x1000428b
1000427d  b801000000           MOV EAX,0x1
10004282  884c2408             MOV byte ptr [ESP + 0x8],CL
10004286  c644240900           MOV byte ptr [ESP + 0x9],0x0
1000428b  8d4c2406             LEA ECX,[ESP + 0x6]
1000428f  6a00                 PUSH 0x0
10004291  6a00                 PUSH 0x0
10004293  51                   PUSH ECX
10004294  50                   PUSH EAX
10004295  8d442418             LEA EAX,[ESP + 0x18]
10004299  50                   PUSH EAX
1000429a  6a01                 PUSH 0x1
1000429c  e80f040000           CALL 0x100046b0
100042a1  83c418               ADD ESP,0x18
100042a4  85c0                 TEST EAX,EAX
100042a6  7507                 JNZ 0x100042af
100042a8  33c0                 XOR EAX,EAX
100042aa  5b                   POP EBX
100042ab  83c408               ADD ESP,0x8
100042ae  c3                   RET
100042af  8b442406             MOV EAX,dword ptr [ESP + 0x6]
100042b3  25ffff0000           AND EAX,0xffff
100042b8  23442414             AND EAX,dword ptr [ESP + 0x14]
100042bc  5b                   POP EBX
100042bd  83c408               ADD ESP,0x8
100042c0  c3                   RET
compiler_data_100042c1:
100042c1  db[15] 

; ==== FUNCTION __mtinitlocks entry=100042d0 sig=int __cdecl __mtinitlocks(void)
100042d0  56                   PUSH ESI
100042d1  a1746a0010           MOV EAX,[0x10006a74]
100042d6  50                   PUSH EAX
100042d7  8b35dc920010         MOV ESI,dword ptr [0x100092dc]
100042dd  ffd6                 CALL ESI
100042df  8b0d646a0010         MOV ECX,dword ptr [0x10006a64]
100042e5  51                   PUSH ECX
100042e6  ffd6                 CALL ESI
100042e8  a1546a0010           MOV EAX,[0x10006a54]
100042ed  50                   PUSH EAX
100042ee  ffd6                 CALL ESI
100042f0  a1346a0010           MOV EAX,[0x10006a34]
100042f5  50                   PUSH EAX
100042f6  ffd6                 CALL ESI
100042f8  5e                   POP ESI
100042f9  c3                   RET
compiler_data_100042fa:
100042fa  db[6] 

; ==== FUNCTION __mtdeletelocks entry=10004300 sig=void __cdecl __mtdeletelocks(void)
10004300  53                   PUSH EBX
10004301  56                   PUSH ESI
10004302  57                   PUSH EDI
10004303  8b35b4920010         MOV ESI,dword ptr [0x100092b4]
10004309  33ff                 XOR EDI,EDI
1000430b  8d1cbd306a0010       LEA EBX,[EDI*0x4 + 0x10006a30]
10004312  8b03                 MOV EAX,dword ptr [EBX]
10004314  85c0                 TEST EAX,EAX
10004316  7422                 JZ 0x1000433a
10004318  83ff11               CMP EDI,0x11
1000431b  741d                 JZ 0x1000433a
1000431d  83ff0d               CMP EDI,0xd
10004320  7418                 JZ 0x1000433a
10004322  83ff09               CMP EDI,0x9
10004325  7413                 JZ 0x1000433a
10004327  83ff01               CMP EDI,0x1
1000432a  740e                 JZ 0x1000433a
1000432c  50                   PUSH EAX
1000432d  ffd6                 CALL ESI
1000432f  8b03                 MOV EAX,dword ptr [EBX]
10004331  50                   PUSH EAX
10004332  e809020000           CALL 0x10004540
10004337  83c404               ADD ESP,0x4
1000433a  47                   INC EDI
1000433b  83ff30               CMP EDI,0x30
1000433e  7ccb                 JL 0x1000430b
10004340  a1546a0010           MOV EAX,[0x10006a54]
10004345  50                   PUSH EAX
10004346  ffd6                 CALL ESI
10004348  a1646a0010           MOV EAX,[0x10006a64]
1000434d  50                   PUSH EAX
1000434e  ffd6                 CALL ESI
10004350  a1746a0010           MOV EAX,[0x10006a74]
10004355  50                   PUSH EAX
10004356  ffd6                 CALL ESI
10004358  a1346a0010           MOV EAX,[0x10006a34]
1000435d  50                   PUSH EAX
1000435e  ffd6                 CALL ESI
10004360  5f                   POP EDI
10004361  5e                   POP ESI
10004362  5b                   POP EBX
10004363  c3                   RET
compiler_data_10004364:
10004364  db[12] 

; ==== FUNCTION __lock entry=10004370 sig=void __cdecl __lock(int _File)
10004370  55                   PUSH EBP
10004371  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004375  8bec                 MOV EBP,ESP
10004377  56                   PUSH ESI
10004378  57                   PUSH EDI
10004379  8d3c85306a0010       LEA EDI,[EAX*0x4 + 0x10006a30]
10004380  833f00               CMP dword ptr [EDI],0x0
10004383  7546                 JNZ 0x100043cb
10004385  6a18                 PUSH 0x18
10004387  e8d4010000           CALL 0x10004560
1000438c  83c404               ADD ESP,0x4
1000438f  8bf0                 MOV ESI,EAX
10004391  85f6                 TEST ESI,ESI
10004393  750a                 JNZ 0x1000439f
10004395  6a11                 PUSH 0x11
10004397  e8c4ecffff           CALL 0x10003060
1000439c  83c404               ADD ESP,0x4
1000439f  6a11                 PUSH 0x11
100043a1  e8caffffff           CALL 0x10004370
100043a6  83c404               ADD ESP,0x4
100043a9  833f00               CMP dword ptr [EDI],0x0
100043ac  56                   PUSH ESI
100043ad  750a                 JNZ 0x100043b9
100043af  ff15dc920010         CALL dword ptr [0x100092dc]
100043b5  8937                 MOV dword ptr [EDI],ESI
100043b7  eb08                 JMP 0x100043c1
100043b9  e882010000           CALL 0x10004540
100043be  83c404               ADD ESP,0x4
100043c1  6a11                 PUSH 0x11
100043c3  e818000000           CALL 0x100043e0
100043c8  83c404               ADD ESP,0x4
100043cb  8b07                 MOV EAX,dword ptr [EDI]
100043cd  50                   PUSH EAX
100043ce  ff15e0920010         CALL dword ptr [0x100092e0]
100043d4  5f                   POP EDI
100043d5  5e                   POP ESI
100043d6  5d                   POP EBP
100043d7  c3                   RET
compiler_data_100043d8:
100043d8  db[8] 

; ==== FUNCTION FUN_100043e0 entry=100043e0 sig=undefined __cdecl FUN_100043e0(int param_1)
100043e0  55                   PUSH EBP
100043e1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100043e5  8bec                 MOV EBP,ESP
100043e7  8b0c85306a0010       MOV ECX,dword ptr [EAX*0x4 + 0x10006a30]
100043ee  51                   PUSH ECX
100043ef  ff15e4920010         CALL dword ptr [0x100092e4]
100043f5  5d                   POP EBP
100043f6  c3                   RET
compiler_data_100043f7:
100043f7  db[9] 

; ==== FUNCTION FID_conflict:__lock_file entry=10004400 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10004400  55                   PUSH EBP
10004401  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004405  8bec                 MOV EBP,ESP
10004407  3df06b0010           CMP EAX,0x10006bf0
1000440c  721c                 JC 0x1000442a
1000440e  3d506e0010           CMP EAX,0x10006e50
10004413  7715                 JA 0x1000442a
10004415  2df06b0010           SUB EAX,0x10006bf0
1000441a  c1f805               SAR EAX,0x5
1000441d  83c01c               ADD EAX,0x1c
10004420  50                   PUSH EAX
10004421  e84affffff           CALL 0x10004370
10004426  8be5                 MOV ESP,EBP
10004428  5d                   POP EBP
10004429  c3                   RET
1000442a  83c020               ADD EAX,0x20
1000442d  50                   PUSH EAX
1000442e  ff15e0920010         CALL dword ptr [0x100092e0]
10004434  5d                   POP EBP
10004435  c3                   RET
compiler_data_10004436:
10004436  db[10] 

; ==== FUNCTION FUN_10004440 entry=10004440 sig=undefined __cdecl FUN_10004440(int param_1, int param_2)
10004440  55                   PUSH EBP
10004441  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004445  8bec                 MOV EBP,ESP
10004447  83f814               CMP EAX,0x14
1000444a  7d0d                 JGE 0x10004459
1000444c  83c01c               ADD EAX,0x1c
1000444f  50                   PUSH EAX
10004450  e81bffffff           CALL 0x10004370
10004455  8be5                 MOV ESP,EBP
10004457  5d                   POP EBP
10004458  c3                   RET
10004459  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000445c  83c020               ADD EAX,0x20
1000445f  50                   PUSH EAX
10004460  ff15e0920010         CALL dword ptr [0x100092e0]
10004466  5d                   POP EBP
10004467  c3                   RET
compiler_data_10004468:
10004468  db[8] 

; ==== FUNCTION FID_conflict:__lock_file entry=10004470 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10004470  55                   PUSH EBP
10004471  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004475  8bec                 MOV EBP,ESP
10004477  3df06b0010           CMP EAX,0x10006bf0
1000447c  721c                 JC 0x1000449a
1000447e  3d506e0010           CMP EAX,0x10006e50
10004483  7715                 JA 0x1000449a
10004485  2df06b0010           SUB EAX,0x10006bf0
1000448a  c1f805               SAR EAX,0x5
1000448d  83c01c               ADD EAX,0x1c
10004490  50                   PUSH EAX
10004491  e84affffff           CALL 0x100043e0
10004496  8be5                 MOV ESP,EBP
10004498  5d                   POP EBP
10004499  c3                   RET
1000449a  83c020               ADD EAX,0x20
1000449d  50                   PUSH EAX
1000449e  ff15e4920010         CALL dword ptr [0x100092e4]
100044a4  5d                   POP EBP
100044a5  c3                   RET
compiler_data_100044a6:
100044a6  db[10] 

; ==== FUNCTION FUN_100044b0 entry=100044b0 sig=undefined __cdecl FUN_100044b0(int param_1, int param_2)
100044b0  55                   PUSH EBP
100044b1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100044b5  8bec                 MOV EBP,ESP
100044b7  83f814               CMP EAX,0x14
100044ba  7d0d                 JGE 0x100044c9
100044bc  83c01c               ADD EAX,0x1c
100044bf  50                   PUSH EAX
100044c0  e81bffffff           CALL 0x100043e0
100044c5  8be5                 MOV ESP,EBP
100044c7  5d                   POP EBP
100044c8  c3                   RET
100044c9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100044cc  83c020               ADD EAX,0x20
100044cf  50                   PUSH EAX
100044d0  ff15e4920010         CALL dword ptr [0x100092e4]
100044d6  5d                   POP EBP
100044d7  c3                   RET
compiler_data_100044d8:
100044d8  db[8] 

; ==== FUNCTION FUN_100044e0 entry=100044e0 sig=LPVOID __cdecl FUN_100044e0(int param_1, int param_2)
100044e0  56                   PUSH ESI
100044e1  57                   PUSH EDI
100044e2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100044e6  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
100044eb  85ff                 TEST EDI,EDI
100044ed  7505                 JNZ 0x100044f4
100044ef  bf01000000           MOV EDI,0x1
100044f4  8b35e8920010         MOV ESI,dword ptr [0x100092e8]
100044fa  a120830010           MOV EAX,[0x10008320]
100044ff  83ffe0               CMP EDI,-0x20
10004502  7604                 JBE 0x10004508
10004504  33c0                 XOR EAX,EAX
10004506  eb06                 JMP 0x1000450e
10004508  57                   PUSH EDI
10004509  6a08                 PUSH 0x8
1000450b  50                   PUSH EAX
1000450c  ffd6                 CALL ESI
1000450e  85c0                 TEST EAX,EAX
10004510  751d                 JNZ 0x1000452f
10004512  833d746e001000       CMP dword ptr [0x10006e74],0x0
10004519  7414                 JZ 0x1000452f
1000451b  57                   PUSH EDI
1000451c  e8af030000           CALL 0x100048d0
10004521  83c404               ADD ESP,0x4
10004524  85c0                 TEST EAX,EAX
10004526  a120830010           MOV EAX,[0x10008320]
1000452b  75d2                 JNZ 0x100044ff
1000452d  33c0                 XOR EAX,EAX
1000452f  5f                   POP EDI
10004530  5e                   POP ESI
10004531  c3                   RET
compiler_data_10004532:
10004532  db[14] 

; ==== FUNCTION FUN_10004540 entry=10004540 sig=undefined __cdecl FUN_10004540(LPVOID param_1)
10004540  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004544  85c0                 TEST EAX,EAX
10004546  740f                 JZ 0x10004557
10004548  50                   PUSH EAX
10004549  6a00                 PUSH 0x0
1000454b  a120830010           MOV EAX,[0x10008320]
10004550  50                   PUSH EAX
10004551  ff15ec920010         CALL dword ptr [0x100092ec]
10004557  c3                   RET
compiler_data_10004558:
10004558  db[8] 

; ==== FUNCTION FUN_10004560 entry=10004560 sig=undefined __cdecl FUN_10004560(SIZE_T param_1)
10004560  a1746e0010           MOV EAX,[0x10006e74]
10004565  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004569  50                   PUSH EAX
1000456a  51                   PUSH ECX
1000456b  e810000000           CALL 0x10004580
10004570  83c408               ADD ESP,0x8
10004573  c3                   RET
compiler_data_10004574:
10004574  db[12] 

; ==== FUNCTION FUN_10004580 entry=10004580 sig=int __cdecl FUN_10004580(SIZE_T param_1, int param_2)
10004580  56                   PUSH ESI
10004581  57                   PUSH EDI
10004582  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10004586  83ffe0               CMP EDI,-0x20
10004589  7605                 JBE 0x10004590
1000458b  33c0                 XOR EAX,EAX
1000458d  5f                   POP EDI
1000458e  5e                   POP ESI
1000458f  c3                   RET
10004590  85ff                 TEST EDI,EDI
10004592  7505                 JNZ 0x10004599
10004594  bf01000000           MOV EDI,0x1
10004599  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000459d  57                   PUSH EDI
1000459e  e81d000000           CALL 0x100045c0
100045a3  83c404               ADD ESP,0x4
100045a6  85c0                 TEST EAX,EAX
100045a8  7513                 JNZ 0x100045bd
100045aa  85f6                 TEST ESI,ESI
100045ac  740f                 JZ 0x100045bd
100045ae  57                   PUSH EDI
100045af  e81c030000           CALL 0x100048d0
100045b4  83c404               ADD ESP,0x4
100045b7  85c0                 TEST EAX,EAX
100045b9  75e2                 JNZ 0x1000459d
100045bb  33c0                 XOR EAX,EAX
100045bd  5f                   POP EDI
100045be  5e                   POP ESI
100045bf  c3                   RET

; ==== FUNCTION FUN_100045c0 entry=100045c0 sig=undefined __cdecl FUN_100045c0(SIZE_T param_1)
100045c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100045c4  8b0d20830010         MOV ECX,dword ptr [0x10008320]
100045ca  50                   PUSH EAX
100045cb  6a00                 PUSH 0x0
100045cd  51                   PUSH ECX
100045ce  ff15e8920010         CALL dword ptr [0x100092e8]
100045d4  c3                   RET
compiler_data_100045d5:
100045d5  db[11] 

; ==== FUNCTION ___crtMessageBoxA entry=100045e0 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
100045e0  53                   PUSH EBX
100045e1  56                   PUSH ESI
100045e2  57                   PUSH EDI
100045e3  33f6                 XOR ESI,ESI
100045e5  3935946b0010         CMP dword ptr [0x10006b94],ESI
100045eb  7542                 JNZ 0x1000462f
100045ed  68d06b0010           PUSH 0x10006bd0
100045f2  ff1504930010         CALL dword ptr [0x10009304]
100045f8  8bf8                 MOV EDI,EAX
100045fa  85ff                 TEST EDI,EDI
100045fc  746e                 JZ 0x1000466c
100045fe  68c46b0010           PUSH 0x10006bc4
10004603  8b1da0920010         MOV EBX,dword ptr [0x100092a0]
10004609  57                   PUSH EDI
1000460a  ffd3                 CALL EBX
1000460c  a3946b0010           MOV [0x10006b94],EAX
10004611  85c0                 TEST EAX,EAX
10004613  7457                 JZ 0x1000466c
10004615  68b46b0010           PUSH 0x10006bb4
1000461a  57                   PUSH EDI
1000461b  ffd3                 CALL EBX
1000461d  68a06b0010           PUSH 0x10006ba0
10004622  a3986b0010           MOV [0x10006b98],EAX
10004627  57                   PUSH EDI
10004628  ffd3                 CALL EBX
1000462a  a39c6b0010           MOV [0x10006b9c],EAX
1000462f  a1986b0010           MOV EAX,[0x10006b98]
10004634  85c0                 TEST EAX,EAX
10004636  7404                 JZ 0x1000463c
10004638  ffd0                 CALL EAX
1000463a  8bf0                 MOV ESI,EAX
1000463c  85f6                 TEST ESI,ESI
1000463e  7412                 JZ 0x10004652
10004640  833d9c6b001000       CMP dword ptr [0x10006b9c],0x0
10004647  7409                 JZ 0x10004652
10004649  56                   PUSH ESI
1000464a  ff159c6b0010         CALL dword ptr [0x10006b9c]
10004650  8bf0                 MOV ESI,EAX
10004652  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004656  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000465a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000465e  50                   PUSH EAX
1000465f  51                   PUSH ECX
10004660  52                   PUSH EDX
10004661  56                   PUSH ESI
10004662  ff15946b0010         CALL dword ptr [0x10006b94]
10004668  5f                   POP EDI
10004669  5e                   POP ESI
1000466a  5b                   POP EBX
1000466b  c3                   RET
1000466c  33c0                 XOR EAX,EAX
1000466e  5f                   POP EDI
1000466f  5e                   POP ESI
10004670  5b                   POP EBX
10004671  c3                   RET
compiler_data_10004672:
10004672  db[14] 

; ==== FUNCTION FUN_10004680 entry=10004680 sig=char * __cdecl FUN_10004680(char * param_1, char * param_2, int param_3)
10004680  55                   PUSH EBP
10004681  8bec                 MOV EBP,ESP
10004683  57                   PUSH EDI
10004684  56                   PUSH ESI
10004685  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10004688  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000468b  8bd7                 MOV EDX,EDI
1000468d  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004690  e30c                 JECXZ 0x1000469e
10004692  ac                   LODSB ESI
10004693  0ac0                 OR AL,AL
10004695  7403                 JZ 0x1000469a
10004697  aa                   STOSB ES:EDI
10004698  e2f8                 LOOP 0x10004692
1000469a  32c0                 XOR AL,AL
1000469c  f3aa                 STOSB.REP ES:EDI
1000469e  8bc2                 MOV EAX,EDX
100046a0  5e                   POP ESI
100046a1  5f                   POP EDI
100046a2  c9                   LEAVE
100046a3  c3                   RET
compiler_data_100046a4:
100046a4  db[12] 

; ==== FUNCTION ___crtGetStringTypeA entry=100046b0 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
100046b0  83ec04               SUB ESP,0x4
100046b3  a1e06b0010           MOV EAX,[0x10006be0]
100046b8  85c0                 TEST EAX,EAX
100046ba  53                   PUSH EBX
100046bb  56                   PUSH ESI
100046bc  57                   PUSH EDI
100046bd  55                   PUSH EBP
100046be  754c                 JNZ 0x1000470c
100046c0  8d442412             LEA EAX,[ESP + 0x12]
100046c4  8b35f0920010         MOV ESI,dword ptr [0x100092f0]
100046ca  50                   PUSH EAX
100046cb  6a01                 PUSH 0x1
100046cd  68e46b0010           PUSH 0x10006be4
100046d2  6a01                 PUSH 0x1
100046d4  6a00                 PUSH 0x0
100046d6  ffd6                 CALL ESI
100046d8  85c0                 TEST EAX,EAX
100046da  7407                 JZ 0x100046e3
100046dc  b802000000           MOV EAX,0x2
100046e1  eb2f                 JMP 0x10004712
100046e3  8d442412             LEA EAX,[ESP + 0x12]
100046e7  50                   PUSH EAX
100046e8  6a01                 PUSH 0x1
100046ea  68e86b0010           PUSH 0x10006be8
100046ef  6a01                 PUSH 0x1
100046f1  ff15f4920010         CALL dword ptr [0x100092f4]
100046f7  85c0                 TEST EAX,EAX
100046f9  7407                 JZ 0x10004702
100046fb  b801000000           MOV EAX,0x1
10004700  eb10                 JMP 0x10004712
10004702  33c0                 XOR EAX,EAX
10004704  5d                   POP EBP
10004705  5f                   POP EDI
10004706  5e                   POP ESI
10004707  5b                   POP EBX
10004708  83c404               ADD ESP,0x4
1000470b  c3                   RET
1000470c  8b35f0920010         MOV ESI,dword ptr [0x100092f0]
10004712  a3e06b0010           MOV [0x10006be0],EAX
10004717  83f802               CMP EAX,0x2
1000471a  752d                 JNZ 0x10004749
1000471c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10004720  85d2                 TEST EDX,EDX
10004722  7506                 JNZ 0x1000472a
10004724  8b15806b0010         MOV EDX,dword ptr [0x10006b80]
1000472a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000472e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004732  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10004736  51                   PUSH ECX
10004737  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000473b  50                   PUSH EAX
1000473c  53                   PUSH EBX
1000473d  51                   PUSH ECX
1000473e  52                   PUSH EDX
1000473f  ffd6                 CALL ESI
10004741  5d                   POP EBP
10004742  5f                   POP EDI
10004743  5e                   POP ESI
10004744  5b                   POP EBX
10004745  83c404               ADD ESP,0x4
10004748  c3                   RET
10004749  a3e06b0010           MOV [0x10006be0],EAX
1000474e  83f801               CMP EAX,0x1
10004751  7578                 JNZ 0x100047cb
10004753  33db                 XOR EBX,EBX
10004755  33f6                 XOR ESI,ESI
10004757  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000475b  3bfb                 CMP EDI,EBX
1000475d  7506                 JNZ 0x10004765
1000475f  8b3d906b0010         MOV EDI,dword ptr [0x10006b90]
10004765  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004769  6a00                 PUSH 0x0
1000476b  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000476f  6a00                 PUSH 0x0
10004771  50                   PUSH EAX
10004772  51                   PUSH ECX
10004773  6a09                 PUSH 0x9
10004775  57                   PUSH EDI
10004776  ff152c930010         CALL dword ptr [0x1000932c]
1000477c  8be8                 MOV EBP,EAX
1000477e  85ed                 TEST EBP,EBP
10004780  743e                 JZ 0x100047c0
10004782  55                   PUSH EBP
10004783  6a02                 PUSH 0x2
10004785  e856fdffff           CALL 0x100044e0
1000478a  83c408               ADD ESP,0x8
1000478d  8bf0                 MOV ESI,EAX
1000478f  85f6                 TEST ESI,ESI
10004791  742d                 JZ 0x100047c0
10004793  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004797  55                   PUSH EBP
10004798  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000479c  56                   PUSH ESI
1000479d  50                   PUSH EAX
1000479e  51                   PUSH ECX
1000479f  6a01                 PUSH 0x1
100047a1  57                   PUSH EDI
100047a2  ff152c930010         CALL dword ptr [0x1000932c]
100047a8  85c0                 TEST EAX,EAX
100047aa  7414                 JZ 0x100047c0
100047ac  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100047b0  51                   PUSH ECX
100047b1  50                   PUSH EAX
100047b2  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100047b6  56                   PUSH ESI
100047b7  50                   PUSH EAX
100047b8  ff15f4920010         CALL dword ptr [0x100092f4]
100047be  8bd8                 MOV EBX,EAX
100047c0  56                   PUSH ESI
100047c1  e87afdffff           CALL 0x10004540
100047c6  83c404               ADD ESP,0x4
100047c9  8bc3                 MOV EAX,EBX
100047cb  5d                   POP EBP
100047cc  5f                   POP EDI
100047cd  5e                   POP ESI
100047ce  5b                   POP EBX
100047cf  83c404               ADD ESP,0x4
100047d2  c3                   RET
compiler_data_100047d3:
100047d3  db[13] 

; ==== FUNCTION FUN_100047e0 entry=100047e0 sig=undefined __stdcall FUN_100047e0(void)
100047e0  833d0472001000       CMP dword ptr [0x10007204],0x0
100047e7  56                   PUSH ESI
100047e8  750c                 JNZ 0x100047f6
100047ea  c7050472001000020000 MOV dword ptr [0x10007204],0x200
100047f4  eb13                 JMP 0x10004809
100047f6  833d0472001014       CMP dword ptr [0x10007204],0x14
100047fd  7d0a                 JGE 0x10004809
100047ff  c7050472001014000000 MOV dword ptr [0x10007204],0x14
10004809  6a04                 PUSH 0x4
1000480b  a104720010           MOV EAX,[0x10007204]
10004810  50                   PUSH EAX
10004811  e8cafcffff           CALL 0x100044e0
10004816  83c408               ADD ESP,0x8
10004819  a308720010           MOV [0x10007208],EAX
1000481e  85c0                 TEST EAX,EAX
10004820  7529                 JNZ 0x1000484b
10004822  c7050472001014000000 MOV dword ptr [0x10007204],0x14
1000482c  6a04                 PUSH 0x4
1000482e  6a14                 PUSH 0x14
10004830  e8abfcffff           CALL 0x100044e0
10004835  83c408               ADD ESP,0x8
10004838  a308720010           MOV [0x10007208],EAX
1000483d  85c0                 TEST EAX,EAX
1000483f  750a                 JNZ 0x1000484b
10004841  6a1a                 PUSH 0x1a
10004843  e818e8ffff           CALL 0x10003060
10004848  83c404               ADD ESP,0x4
1000484b  b9f06b0010           MOV ECX,0x10006bf0
10004850  33c0                 XOR EAX,EAX
10004852  8b1508720010         MOV EDX,dword ptr [0x10007208]
10004858  83c004               ADD EAX,0x4
1000485b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
1000485f  83c120               ADD ECX,0x20
10004862  83f850               CMP EAX,0x50
10004865  7ceb                 JL 0x10004852
10004867  33d2                 XOR EDX,EDX
10004869  be006c0010           MOV ESI,0x10006c00
1000486e  8bc2                 MOV EAX,EDX
10004870  8bca                 MOV ECX,EDX
10004872  83e0e7               AND EAX,0xffffffe7
10004875  83e11f               AND ECX,0x1f
10004878  c1f803               SAR EAX,0x3
1000487b  c1e102               SHL ECX,0x2
1000487e  8b8020820010         MOV EAX,dword ptr [EAX + 0x10008220]
10004884  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10004887  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
1000488a  83f8ff               CMP EAX,-0x1
1000488d  7404                 JZ 0x10004893
1000488f  85c0                 TEST EAX,EAX
10004891  7506                 JNZ 0x10004899
10004893  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10004899  83c620               ADD ESI,0x20
1000489c  42                   INC EDX
1000489d  81fe606c0010         CMP ESI,0x10006c60
100048a3  72c9                 JC 0x1000486e
100048a5  5e                   POP ESI
100048a6  c3                   RET

; ==== FUNCTION __break entry=100048a7 sig=noreturn undefined __stdcall __break(void)
100048a7  cc                   INT3

; ==== FUNCTION __break entry=100048a8 sig=noreturn undefined __stdcall __break(void)
100048a8  cc                   INT3

; ==== FUNCTION __break entry=100048a9 sig=noreturn undefined __stdcall __break(void)
100048a9  cc                   INT3

; ==== FUNCTION __break entry=100048aa sig=noreturn undefined __stdcall __break(void)
100048aa  cc                   INT3

; ==== FUNCTION __break entry=100048ab sig=noreturn undefined __stdcall __break(void)
100048ab  cc                   INT3

; ==== FUNCTION __break entry=100048ac sig=noreturn undefined __stdcall __break(void)
100048ac  cc                   INT3

; ==== FUNCTION __break entry=100048ad sig=noreturn undefined __stdcall __break(void)
100048ad  cc                   INT3

; ==== FUNCTION __break entry=100048ae sig=noreturn undefined __stdcall __break(void)
100048ae  cc                   INT3

; ==== FUNCTION __break entry=100048af sig=noreturn undefined __stdcall __break(void)
100048af  cc                   INT3

; ==== FUNCTION FUN_100048b0 entry=100048b0 sig=undefined __stdcall FUN_100048b0(void)
100048b0  e8fb020000           CALL 0x10004bb0
100048b5  803d6462001000       CMP byte ptr [0x10006264],0x0
100048bc  7405                 JZ 0x100048c3
100048be  e99d010000           JMP 0x10004a60
100048c3  c3                   RET

; ==== FUNCTION __break entry=100048c4 sig=noreturn undefined __stdcall __break(void)
100048c4  cc                   INT3

; ==== FUNCTION __break entry=100048c5 sig=noreturn undefined __stdcall __break(void)
100048c5  cc                   INT3

; ==== FUNCTION __break entry=100048c6 sig=noreturn undefined __stdcall __break(void)
100048c6  cc                   INT3

; ==== FUNCTION __break entry=100048c7 sig=noreturn undefined __stdcall __break(void)
100048c7  cc                   INT3

; ==== FUNCTION __break entry=100048c8 sig=noreturn undefined __stdcall __break(void)
100048c8  cc                   INT3

; ==== FUNCTION __break entry=100048c9 sig=noreturn undefined __stdcall __break(void)
100048c9  cc                   INT3

; ==== FUNCTION __break entry=100048ca sig=noreturn undefined __stdcall __break(void)
100048ca  cc                   INT3

; ==== FUNCTION __break entry=100048cb sig=noreturn undefined __stdcall __break(void)
100048cb  cc                   INT3

; ==== FUNCTION __break entry=100048cc sig=noreturn undefined __stdcall __break(void)
100048cc  cc                   INT3

; ==== FUNCTION __break entry=100048cd sig=noreturn undefined __stdcall __break(void)
100048cd  cc                   INT3

; ==== FUNCTION __break entry=100048ce sig=noreturn undefined __stdcall __break(void)
100048ce  cc                   INT3

; ==== FUNCTION __break entry=100048cf sig=noreturn undefined __stdcall __break(void)
100048cf  cc                   INT3

; ==== FUNCTION __callnewh entry=100048d0 sig=int __cdecl __callnewh(size_t _Size)
100048d0  6a09                 PUSH 0x9
100048d2  e899faffff           CALL 0x10004370
100048d7  83c404               ADD ESP,0x4
100048da  a100720010           MOV EAX,[0x10007200]
100048df  85c0                 TEST EAX,EAX
100048e1  741e                 JZ 0x10004901
100048e3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100048e7  51                   PUSH ECX
100048e8  ffd0                 CALL EAX
100048ea  83c404               ADD ESP,0x4
100048ed  85c0                 TEST EAX,EAX
100048ef  7410                 JZ 0x10004901
100048f1  6a09                 PUSH 0x9
100048f3  e8e8faffff           CALL 0x100043e0
100048f8  83c404               ADD ESP,0x4
100048fb  b801000000           MOV EAX,0x1
10004900  c3                   RET
10004901  6a09                 PUSH 0x9
10004903  e8d8faffff           CALL 0x100043e0
10004908  83c404               ADD ESP,0x4
1000490b  33c0                 XOR EAX,EAX
1000490d  c3                   RET
compiler_data_1000490e:
1000490e  db[2] 

; ==== FUNCTION FID_conflict:_memcpy entry=10004910 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10004910  55                   PUSH EBP
10004911  8bec                 MOV EBP,ESP
10004913  57                   PUSH EDI
10004914  56                   PUSH ESI
10004915  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10004918  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000491b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000491e  3bfe                 CMP EDI,ESI
10004920  760c                 JBE 0x1000492e
10004922  8bc6                 MOV EAX,ESI
10004924  03c1                 ADD EAX,ECX
10004926  3bf8                 CMP EDI,EAX
10004928  0f828e000000         JC 0x100049bc
1000492e  f7c703000000         TEST EDI,0x3
10004934  7552                 JNZ 0x10004988
10004936  8bd1                 MOV EDX,ECX
10004938  83e203               AND EDX,0x3
1000493b  c1e902               SHR ECX,0x2
1000493e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004940::switchD:
10004940  ff249548490010       JMP dword ptr [EDX*0x4 + 0x10004948]
; undefined 1 bytes at 10004947
switchD_10004940::switchdataD_10004948:
10004948  addr 10004980
1000494c  addr 1000497c
10004950  addr 1000496c
10004954  addr 10004958
switchD_10004940::caseD_3:
10004958  668b06               MOV AX,word ptr [ESI]
1000495b  668907               MOV word ptr [EDI],AX
1000495e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10004961  884702               MOV byte ptr [EDI + 0x2],AL
10004964  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004967  5e                   POP ESI
10004968  5f                   POP EDI
10004969  c9                   LEAVE
1000496a  c3                   RET
; undefined 1 bytes at 1000496b
switchD_10004940::caseD_2:
1000496c  668b06               MOV AX,word ptr [ESI]
1000496f  668907               MOV word ptr [EDI],AX
10004972  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004975  5e                   POP ESI
10004976  5f                   POP EDI
10004977  c9                   LEAVE
10004978  c3                   RET

; ==== FUNCTION FUN_10004979 entry=10004979 sig=undefined4 __stdcall FUN_10004979(void)
10004979  2e8bc0               MOV EAX,EAX
switchD_10004940::caseD_1:
1000497c  8a06                 MOV AL,byte ptr [ESI]
1000497e  8807                 MOV byte ptr [EDI],AL
switchD_10004940::caseD_0:
10004980  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004983  5e                   POP ESI
10004984  5f                   POP EDI
10004985  c9                   LEAVE
10004986  c3                   RET
; undefined 1 bytes at 10004987
10004988  83f90c               CMP ECX,0xc
1000498b  7623                 JBE 0x100049b0
1000498d  8bd7                 MOV EDX,EDI
1000498f  f7da                 NEG EDX
10004991  83e203               AND EDX,0x3
10004994  2bca                 SUB ECX,EDX
10004996  8bc1                 MOV EAX,ECX
10004998  8bca                 MOV ECX,EDX
1000499a  f3a4                 MOVSB.REP ES:EDI,ESI
1000499c  8bc8                 MOV ECX,EAX
1000499e  83e003               AND EAX,0x3
100049a1  c1e902               SHR ECX,0x2
100049a4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100049a6::switchD:
100049a6  ff248548490010       JMP dword ptr [EAX*0x4 + 0x10004948]

; ==== FUNCTION FUN_100049ad entry=100049ad sig=undefined4 __fastcall FUN_100049ad(int param_1)
100049ad  2e8bc0               MOV EAX,EAX
100049b0  f3a4                 MOVSB.REP ES:EDI,ESI
100049b2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100049b5  5e                   POP ESI
100049b6  5f                   POP EDI
100049b7  c9                   LEAVE
100049b8  c3                   RET

; ==== FUNCTION FUN_100049b9 entry=100049b9 sig=undefined4 __fastcall FUN_100049b9(uint param_1, int param_2)
100049b9  2e8bc0               MOV EAX,EAX
100049bc  fd                   STD
100049bd  03f1                 ADD ESI,ECX
100049bf  03f9                 ADD EDI,ECX
100049c1  f7c703000000         TEST EDI,0x3
100049c7  755f                 JNZ 0x10004a28
100049c9  8bd1                 MOV EDX,ECX
100049cb  83e203               AND EDX,0x3
100049ce  83ee04               SUB ESI,0x4
100049d1  83ef04               SUB EDI,0x4
100049d4  c1e902               SHR ECX,0x2
100049d7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100049d9::switchD:
100049d9  ff2495e0490010       JMP dword ptr [EDX*0x4 + 0x100049e0]
switchD_100049d9::switchdataD_100049e0:
100049e0  addr 10004a1e
100049e4  addr 10004a18
100049e8  addr 10004a08
100049ec  addr 100049f0
switchD_100049d9::caseD_3:
100049f0  668b4602             MOV AX,word ptr [ESI + 0x2]
100049f4  66894702             MOV word ptr [EDI + 0x2],AX
100049f8  8a4601               MOV AL,byte ptr [ESI + 0x1]
100049fb  884701               MOV byte ptr [EDI + 0x1],AL
100049fe  fc                   CLD
100049ff  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004a02  5e                   POP ESI
10004a03  5f                   POP EDI
10004a04  c9                   LEAVE
10004a05  c3                   RET

; ==== FUNCTION FUN_10004a06 entry=10004a06 sig=undefined4 __stdcall FUN_10004a06(void)
10004a06  8bc0                 MOV EAX,EAX
switchD_100049d9::caseD_2:
10004a08  668b4602             MOV AX,word ptr [ESI + 0x2]
10004a0c  66894702             MOV word ptr [EDI + 0x2],AX
10004a10  fc                   CLD
10004a11  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004a14  5e                   POP ESI
10004a15  5f                   POP EDI
10004a16  c9                   LEAVE
10004a17  c3                   RET
switchD_100049d9::caseD_1:
10004a18  8a4603               MOV AL,byte ptr [ESI + 0x3]
10004a1b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_100049d9::caseD_0:
10004a1e  fc                   CLD
10004a1f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004a22  5e                   POP ESI
10004a23  5f                   POP EDI
10004a24  c9                   LEAVE
10004a25  c3                   RET

; ==== FUNCTION FUN_10004a26 entry=10004a26 sig=undefined4 __fastcall FUN_10004a26(uint param_1, int param_2)
10004a26  8bc0                 MOV EAX,EAX
10004a28  4e                   DEC ESI
10004a29  4f                   DEC EDI
10004a2a  83f90c               CMP ECX,0xc
10004a2d  7625                 JBE 0x10004a54
10004a2f  f7da                 NEG EDX
10004a31  83e203               AND EDX,0x3
10004a34  2bca                 SUB ECX,EDX
10004a36  8bc1                 MOV EAX,ECX
10004a38  8bca                 MOV ECX,EDX
10004a3a  f3a4                 MOVSB.REP ES:EDI,ESI
10004a3c  8bc8                 MOV ECX,EAX
10004a3e  83e003               AND EAX,0x3
10004a41  83ee03               SUB ESI,0x3
10004a44  83ef03               SUB EDI,0x3
10004a47  c1e902               SHR ECX,0x2
10004a4a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10004a4c::switchD:
10004a4c  ff2485e0490010       JMP dword ptr [EAX*0x4 + 0x100049e0]
; undefined 1 bytes at 10004a53
10004a54  f3a4                 MOVSB.REP ES:EDI,ESI
10004a56  fc                   CLD
10004a57  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004a5a  5e                   POP ESI
10004a5b  5f                   POP EDI
10004a5c  c9                   LEAVE
10004a5d  c3                   RET
compiler_data_10004a5e:
10004a5e  db[2] 

; ==== FUNCTION FUN_10004a60 entry=10004a60 sig=int __stdcall FUN_10004a60(void)
10004a60  53                   PUSH EBX
10004a61  56                   PUSH ESI
10004a62  57                   PUSH EDI
10004a63  33f6                 XOR ESI,ESI
10004a65  55                   PUSH EBP
10004a66  bf03000000           MOV EDI,0x3
10004a6b  6a02                 PUSH 0x2
10004a6d  e8fef8ffff           CALL 0x10004370
10004a72  83c404               ADD ESP,0x4
10004a75  393d04720010         CMP dword ptr [0x10007204],EDI
10004a7b  7e6a                 JLE 0x10004ae7
10004a7d  bd0c000000           MOV EBP,0xc
10004a82  8b1db4920010         MOV EBX,dword ptr [0x100092b4]
10004a88  a108720010           MOV EAX,[0x10007208]
10004a8d  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10004a90  85c0                 TEST EAX,EAX
10004a92  7447                 JZ 0x10004adb
10004a94  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10004a98  740f                 JZ 0x10004aa9
10004a9a  50                   PUSH EAX
10004a9b  e8e0010000           CALL 0x10004c80
10004aa0  83c404               ADD ESP,0x4
10004aa3  83f8ff               CMP EAX,-0x1
10004aa6  7401                 JZ 0x10004aa9
10004aa8  46                   INC ESI
10004aa9  83fd50               CMP EBP,0x50
10004aac  7c2d                 JL 0x10004adb
10004aae  a108720010           MOV EAX,[0x10007208]
10004ab3  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10004ab6  83c020               ADD EAX,0x20
10004ab9  50                   PUSH EAX
10004aba  ffd3                 CALL EBX
10004abc  8b0d08720010         MOV ECX,dword ptr [0x10007208]
10004ac2  8b1429               MOV EDX,dword ptr [ECX + EBP*0x1]
10004ac5  52                   PUSH EDX
10004ac6  e875faffff           CALL 0x10004540
10004acb  83c404               ADD ESP,0x4
10004ace  8b0d08720010         MOV ECX,dword ptr [0x10007208]
10004ad4  c7042900000000       MOV dword ptr [ECX + EBP*0x1],0x0
10004adb  83c504               ADD EBP,0x4
10004ade  47                   INC EDI
10004adf  3b3d04720010         CMP EDI,dword ptr [0x10007204]
10004ae5  7ca1                 JL 0x10004a88
10004ae7  6a02                 PUSH 0x2
10004ae9  e8f2f8ffff           CALL 0x100043e0
10004aee  83c404               ADD ESP,0x4
10004af1  8bc6                 MOV EAX,ESI
10004af3  5d                   POP EBP
10004af4  5f                   POP EDI
10004af5  5e                   POP ESI
10004af6  5b                   POP EBX
10004af7  c3                   RET
compiler_data_10004af8:
10004af8  db[8] 

; ==== FUNCTION __fflush_lk entry=10004b00 sig=int __cdecl __fflush_lk(FILE * param_1)
10004b00  56                   PUSH ESI
10004b01  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004b05  56                   PUSH ESI
10004b06  e835000000           CALL 0x10004b40
10004b0b  83c404               ADD ESP,0x4
10004b0e  85c0                 TEST EAX,EAX
10004b10  7407                 JZ 0x10004b19
10004b12  b8ffffffff           MOV EAX,0xffffffff
10004b17  5e                   POP ESI
10004b18  c3                   RET
10004b19  f6460d40             TEST byte ptr [ESI + 0xd],0x40
10004b1d  7419                 JZ 0x10004b38
10004b1f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004b22  50                   PUSH EAX
10004b23  e8f8010000           CALL 0x10004d20
10004b28  83c404               ADD ESP,0x4
10004b2b  83f801               CMP EAX,0x1
10004b2e  b800000000           MOV EAX,0x0
10004b33  5e                   POP ESI
10004b34  83d0ff               ADC EAX,-0x1
10004b37  c3                   RET
10004b38  33c0                 XOR EAX,EAX
10004b3a  5e                   POP ESI
10004b3b  c3                   RET
compiler_data_10004b3c:
10004b3c  db[4] 

; ==== FUNCTION __flush entry=10004b40 sig=int __cdecl __flush(FILE * _File)
10004b40  53                   PUSH EBX
10004b41  56                   PUSH ESI
10004b42  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004b46  57                   PUSH EDI
10004b47  33ff                 XOR EDI,EDI
10004b49  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004b4c  8bc8                 MOV ECX,EAX
10004b4e  80e103               AND CL,0x3
10004b51  80f902               CMP CL,0x2
10004b54  753c                 JNZ 0x10004b92
10004b56  a908010000           TEST EAX,0x108
10004b5b  7435                 JZ 0x10004b92
10004b5d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004b60  8b1e                 MOV EBX,dword ptr [ESI]
10004b62  2bd8                 SUB EBX,EAX
10004b64  85db                 TEST EBX,EBX
10004b66  7e2a                 JLE 0x10004b92
10004b68  53                   PUSH EBX
10004b69  50                   PUSH EAX
10004b6a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004b6d  50                   PUSH EAX
10004b6e  e85d020000           CALL 0x10004dd0
10004b73  83c40c               ADD ESP,0xc
10004b76  3bc3                 CMP EAX,EBX
10004b78  750f                 JNZ 0x10004b89
10004b7a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004b7d  a880                 TEST AL,0x80
10004b7f  7411                 JZ 0x10004b92
10004b81  83e0fd               AND EAX,0xfffffffd
10004b84  89460c               MOV dword ptr [ESI + 0xc],EAX
10004b87  eb09                 JMP 0x10004b92
10004b89  834e0c20             OR dword ptr [ESI + 0xc],0x20
10004b8d  bfffffffff           MOV EDI,0xffffffff
10004b92  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004b95  8906                 MOV dword ptr [ESI],EAX
10004b97  8bc7                 MOV EAX,EDI
10004b99  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10004ba0  5f                   POP EDI
10004ba1  5e                   POP ESI
10004ba2  5b                   POP EBX
10004ba3  c3                   RET
compiler_data_10004ba4:
10004ba4  db[12] 

; ==== FUNCTION FUN_10004bb0 entry=10004bb0 sig=undefined __stdcall FUN_10004bb0(void)
10004bb0  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10004bb2 entry=10004bb2 sig=undefined __stdcall FUN_10004bb2(void)
10004bb2  e809000000           CALL 0x10004bc0
10004bb7  83c404               ADD ESP,0x4
10004bba  c3                   RET

; ==== FUNCTION __break entry=10004bbb sig=noreturn undefined __stdcall __break(void)
10004bbb  cc                   INT3

; ==== FUNCTION __break entry=10004bbc sig=noreturn undefined __stdcall __break(void)
10004bbc  cc                   INT3

; ==== FUNCTION __break entry=10004bbd sig=noreturn undefined __stdcall __break(void)
10004bbd  cc                   INT3

; ==== FUNCTION __break entry=10004bbe sig=noreturn undefined __stdcall __break(void)
10004bbe  cc                   INT3

; ==== FUNCTION __break entry=10004bbf sig=noreturn undefined __stdcall __break(void)
10004bbf  cc                   INT3

; ==== FUNCTION FUN_10004bc0 entry=10004bc0 sig=int __cdecl FUN_10004bc0(int param_1)
10004bc0  83ec04               SUB ESP,0x4
10004bc3  53                   PUSH EBX
10004bc4  56                   PUSH ESI
10004bc5  57                   PUSH EDI
10004bc6  55                   PUSH EBP
10004bc7  33ff                 XOR EDI,EDI
10004bc9  6a02                 PUSH 0x2
10004bcb  33f6                 XOR ESI,ESI
10004bcd  33db                 XOR EBX,EBX
10004bcf  897c2414             MOV dword ptr [ESP + 0x14],EDI
10004bd3  e898f7ffff           CALL 0x10004370
10004bd8  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10004bdc  83c404               ADD ESP,0x4
10004bdf  a108720010           MOV EAX,[0x10007208]
10004be4  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
10004be7  85c0                 TEST EAX,EAX
10004be9  7465                 JZ 0x10004c50
10004beb  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10004bef  745f                 JZ 0x10004c50
10004bf1  50                   PUSH EAX
10004bf2  56                   PUSH ESI
10004bf3  e848f8ffff           CALL 0x10004440
10004bf8  83c408               ADD ESP,0x8
10004bfb  a108720010           MOV EAX,[0x10007208]
10004c00  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
10004c03  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10004c06  a883                 TEST AL,0x83
10004c08  7434                 JZ 0x10004c3e
10004c0a  83fd01               CMP EBP,0x1
10004c0d  7511                 JNZ 0x10004c20
10004c0f  51                   PUSH ECX
10004c10  e8ebfeffff           CALL 0x10004b00
10004c15  83c404               ADD ESP,0x4
10004c18  83f8ff               CMP EAX,-0x1
10004c1b  7421                 JZ 0x10004c3e
10004c1d  47                   INC EDI
10004c1e  eb1e                 JMP 0x10004c3e
10004c20  85ed                 TEST EBP,EBP
10004c22  751a                 JNZ 0x10004c3e
10004c24  a802                 TEST AL,0x2
10004c26  7416                 JZ 0x10004c3e
10004c28  51                   PUSH ECX
10004c29  e8d2feffff           CALL 0x10004b00
10004c2e  83c404               ADD ESP,0x4
10004c31  83f8ff               CMP EAX,-0x1
10004c34  7508                 JNZ 0x10004c3e
10004c36  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
10004c3e  a108720010           MOV EAX,[0x10007208]
10004c43  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
10004c46  51                   PUSH ECX
10004c47  56                   PUSH ESI
10004c48  e863f8ffff           CALL 0x100044b0
10004c4d  83c408               ADD ESP,0x8
10004c50  83c304               ADD EBX,0x4
10004c53  46                   INC ESI
10004c54  81fb00080000         CMP EBX,0x800
10004c5a  7c83                 JL 0x10004bdf
10004c5c  6a02                 PUSH 0x2
10004c5e  e87df7ffff           CALL 0x100043e0
10004c63  83c404               ADD ESP,0x4
10004c66  8bc7                 MOV EAX,EDI
10004c68  83fd01               CMP EBP,0x1
10004c6b  7404                 JZ 0x10004c71
10004c6d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004c71  5d                   POP EBP
10004c72  5f                   POP EDI
10004c73  5e                   POP ESI
10004c74  5b                   POP EBX
10004c75  83c404               ADD ESP,0x4
10004c78  c3                   RET
compiler_data_10004c79:
10004c79  db[7] 

; ==== FUNCTION _fclose entry=10004c80 sig=int __cdecl _fclose(FILE * _File)
10004c80  56                   PUSH ESI
10004c81  57                   PUSH EDI
10004c82  bfffffffff           MOV EDI,0xffffffff
10004c87  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004c8b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
10004c8f  740c                 JZ 0x10004c9d
10004c91  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10004c98  8bc7                 MOV EAX,EDI
10004c9a  5f                   POP EDI
10004c9b  5e                   POP ESI
10004c9c  c3                   RET
10004c9d  56                   PUSH ESI
10004c9e  e85df7ffff           CALL 0x10004400
10004ca3  83c404               ADD ESP,0x4
10004ca6  56                   PUSH ESI
10004ca7  e814000000           CALL 0x10004cc0
10004cac  83c404               ADD ESP,0x4
10004caf  8bf8                 MOV EDI,EAX
10004cb1  56                   PUSH ESI
10004cb2  e8b9f7ffff           CALL 0x10004470
10004cb7  83c404               ADD ESP,0x4
10004cba  8bc7                 MOV EAX,EDI
10004cbc  5f                   POP EDI
10004cbd  5e                   POP ESI
10004cbe  c3                   RET
compiler_data_10004cbf:
10004cbf  db[1] 

; ==== FUNCTION __fclose_lk entry=10004cc0 sig=int __cdecl __fclose_lk(FILE * param_1)
10004cc0  56                   PUSH ESI
10004cc1  57                   PUSH EDI
10004cc2  bfffffffff           MOV EDI,0xffffffff
10004cc7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004ccb  f6460c83             TEST byte ptr [ESI + 0xc],0x83
10004ccf  7442                 JZ 0x10004d13
10004cd1  56                   PUSH ESI
10004cd2  e869feffff           CALL 0x10004b40
10004cd7  83c404               ADD ESP,0x4
10004cda  8bf8                 MOV EDI,EAX
10004cdc  56                   PUSH ESI
10004cdd  e8ae040000           CALL 0x10005190
10004ce2  83c404               ADD ESP,0x4
10004ce5  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004ce8  50                   PUSH EAX
10004ce9  e8a2030000           CALL 0x10005090
10004cee  83c404               ADD ESP,0x4
10004cf1  85c0                 TEST EAX,EAX
10004cf3  7d07                 JGE 0x10004cfc
10004cf5  bfffffffff           MOV EDI,0xffffffff
10004cfa  eb17                 JMP 0x10004d13
10004cfc  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
10004cff  85c0                 TEST EAX,EAX
10004d01  7410                 JZ 0x10004d13
10004d03  50                   PUSH EAX
10004d04  e837f8ffff           CALL 0x10004540
10004d09  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
10004d10  83c404               ADD ESP,0x4
10004d13  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10004d1a  8bc7                 MOV EAX,EDI
10004d1c  5f                   POP EDI
10004d1d  5e                   POP ESI
10004d1e  c3                   RET
compiler_data_10004d1f:
10004d1f  db[1] 

; ==== FUNCTION FUN_10004d20 entry=10004d20 sig=undefined4 __cdecl FUN_10004d20(uint param_1)
10004d20  53                   PUSH EBX
10004d21  56                   PUSH ESI
10004d22  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004d26  57                   PUSH EDI
10004d27  393510820010         CMP dword ptr [0x10008210],ESI
10004d2d  767f                 JBE 0x10004dae
10004d2f  8bc6                 MOV EAX,ESI
10004d31  83e0e7               AND EAX,0xffffffe7
10004d34  c1f803               SAR EAX,0x3
10004d37  8d9820820010         LEA EBX,[EAX + 0x10008220]
10004d3d  8bc6                 MOV EAX,ESI
10004d3f  83e01f               AND EAX,0x1f
10004d42  8b0b                 MOV ECX,dword ptr [EBX]
10004d44  c1e002               SHL EAX,0x2
10004d47  8d3cc0               LEA EDI,[EAX + EAX*0x8]
10004d4a  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
10004d4f  745d                 JZ 0x10004dae
10004d51  56                   PUSH ESI
10004d52  e809060000           CALL 0x10005360
10004d57  83c404               ADD ESP,0x4
10004d5a  8b03                 MOV EAX,dword ptr [EBX]
10004d5c  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
10004d61  742c                 JZ 0x10004d8f
10004d63  56                   PUSH ESI
10004d64  bf00000000           MOV EDI,0x0
10004d69  e8a2050000           CALL 0x10005310
10004d6e  83c404               ADD ESP,0x4
10004d71  50                   PUSH EAX
10004d72  ff15f8920010         CALL dword ptr [0x100092f8]
10004d78  85c0                 TEST EAX,EAX
10004d7a  7508                 JNZ 0x10004d84
10004d7c  ff1518930010         CALL dword ptr [0x10009318]
10004d82  8bf8                 MOV EDI,EAX
10004d84  85ff                 TEST EDI,EDI
10004d86  7417                 JZ 0x10004d9f
10004d88  e8d3040000           CALL 0x10005260
10004d8d  8938                 MOV dword ptr [EAX],EDI
10004d8f  bfffffffff           MOV EDI,0xffffffff
10004d94  e8b7040000           CALL 0x10005250
10004d99  c70009000000         MOV dword ptr [EAX],0x9
10004d9f  56                   PUSH ESI
10004da0  e82b060000           CALL 0x100053d0
10004da5  83c404               ADD ESP,0x4
10004da8  8bc7                 MOV EAX,EDI
10004daa  5f                   POP EDI
10004dab  5e                   POP ESI
10004dac  5b                   POP EBX
10004dad  c3                   RET
10004dae  e89d040000           CALL 0x10005250
10004db3  5f                   POP EDI
10004db4  c70009000000         MOV dword ptr [EAX],0x9
10004dba  b8ffffffff           MOV EAX,0xffffffff
10004dbf  5e                   POP ESI
10004dc0  5b                   POP EBX
10004dc1  c3                   RET
compiler_data_10004dc2:
10004dc2  db[14] 

; ==== FUNCTION __write entry=10004dd0 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10004dd0  56                   PUSH ESI
10004dd1  57                   PUSH EDI
10004dd2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004dd6  393510820010         CMP dword ptr [0x10008210],ESI
10004ddc  764c                 JBE 0x10004e2a
10004dde  8bc6                 MOV EAX,ESI
10004de0  8bce                 MOV ECX,ESI
10004de2  83e0e7               AND EAX,0xffffffe7
10004de5  83e11f               AND ECX,0x1f
10004de8  c1f803               SAR EAX,0x3
10004deb  c1e102               SHL ECX,0x2
10004dee  8b9020820010         MOV EDX,dword ptr [EAX + 0x10008220]
10004df4  8d04c9               LEA EAX,[ECX + ECX*0x8]
10004df7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
10004dfc  742c                 JZ 0x10004e2a
10004dfe  56                   PUSH ESI
10004dff  e85c050000           CALL 0x10005360
10004e04  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004e08  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004e0c  83c404               ADD ESP,0x4
10004e0f  50                   PUSH EAX
10004e10  51                   PUSH ECX
10004e11  56                   PUSH ESI
10004e12  e839000000           CALL 0x10004e50
10004e17  83c40c               ADD ESP,0xc
10004e1a  8bf8                 MOV EDI,EAX
10004e1c  56                   PUSH ESI
10004e1d  e8ae050000           CALL 0x100053d0
10004e22  83c404               ADD ESP,0x4
10004e25  8bc7                 MOV EAX,EDI
10004e27  5f                   POP EDI
10004e28  5e                   POP ESI
10004e29  c3                   RET
10004e2a  e821040000           CALL 0x10005250
10004e2f  c70009000000         MOV dword ptr [EAX],0x9
10004e35  e826040000           CALL 0x10005260
10004e3a  5f                   POP EDI
10004e3b  c70000000000         MOV dword ptr [EAX],0x0
10004e41  b8ffffffff           MOV EAX,0xffffffff
10004e46  5e                   POP ESI
10004e47  c3                   RET
compiler_data_10004e48:
10004e48  db[8] 

; ==== FUNCTION __write_lk entry=10004e50 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
10004e50  81ec18040000         SUB ESP,0x418
10004e56  53                   PUSH EBX
10004e57  56                   PUSH ESI
10004e58  57                   PUSH EDI
10004e59  55                   PUSH EBP
10004e5a  33ff                 XOR EDI,EDI
10004e5c  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
10004e63  897c2420             MOV dword ptr [ESP + 0x20],EDI
10004e67  3bef                 CMP EBP,EDI
10004e69  750d                 JNZ 0x10004e78
10004e6b  33c0                 XOR EAX,EAX
10004e6d  5d                   POP EBP
10004e6e  5f                   POP EDI
10004e6f  5e                   POP ESI
10004e70  5b                   POP EBX
10004e71  81c418040000         ADD ESP,0x418
10004e77  c3                   RET
10004e78  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
10004e7f  8bc2                 MOV EAX,EDX
10004e81  83e0e7               AND EAX,0xffffffe7
10004e84  c1f803               SAR EAX,0x3
10004e87  0520820010           ADD EAX,0x10008220
10004e8c  89442418             MOV dword ptr [ESP + 0x18],EAX
10004e90  8bc2                 MOV EAX,EDX
10004e92  83e01f               AND EAX,0x1f
10004e95  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10004e99  c1e002               SHL EAX,0x2
10004e9c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
10004e9f  8b03                 MOV EAX,dword ptr [EBX]
10004ea1  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10004ea5  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
10004eaa  740d                 JZ 0x10004eb9
10004eac  6a02                 PUSH 0x2
10004eae  6a00                 PUSH 0x0
10004eb0  52                   PUSH EDX
10004eb1  e84a050000           CALL 0x10005400
10004eb6  83c40c               ADD ESP,0xc
10004eb9  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004ebd  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10004ec1  0308                 ADD ECX,dword ptr [EAX]
10004ec3  f6410480             TEST byte ptr [ECX + 0x4],0x80
10004ec7  0f8488000000         JZ 0x10004f55
10004ecd  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10004ed5  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
10004edc  8bc3                 MOV EAX,EBX
10004ede  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10004ee5  3bc5                 CMP EAX,EBP
10004ee7  0f83a1000000         JNC 0x10004f8e
10004eed  8d742424             LEA ESI,[ESP + 0x24]
10004ef1  8bc3                 MOV EAX,EBX
10004ef3  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10004efa  3bc5                 CMP EAX,EBP
10004efc  731e                 JNC 0x10004f1c
10004efe  8a03                 MOV AL,byte ptr [EBX]
10004f00  43                   INC EBX
10004f01  3c0a                 CMP AL,0xa
10004f03  7505                 JNZ 0x10004f0a
10004f05  c6060d               MOV byte ptr [ESI],0xd
10004f08  47                   INC EDI
10004f09  46                   INC ESI
10004f0a  8806                 MOV byte ptr [ESI],AL
10004f0c  46                   INC ESI
10004f0d  8bc6                 MOV EAX,ESI
10004f0f  8d4c2424             LEA ECX,[ESP + 0x24]
10004f13  2bc1                 SUB EAX,ECX
10004f15  3d00040000           CMP EAX,0x400
10004f1a  7cd5                 JL 0x10004ef1
10004f1c  8d442424             LEA EAX,[ESP + 0x24]
10004f20  6a00                 PUSH 0x0
10004f22  2bf0                 SUB ESI,EAX
10004f24  8d4c2428             LEA ECX,[ESP + 0x28]
10004f28  8d442418             LEA EAX,[ESP + 0x18]
10004f2c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10004f30  50                   PUSH EAX
10004f31  56                   PUSH ESI
10004f32  51                   PUSH ECX
10004f33  8b02                 MOV EAX,dword ptr [EDX]
10004f35  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10004f39  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
10004f3c  52                   PUSH EDX
10004f3d  ff15d8920010         CALL dword ptr [0x100092d8]
10004f43  85c0                 TEST EAX,EAX
10004f45  743d                 JZ 0x10004f84
10004f47  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004f4b  01442420             ADD dword ptr [ESP + 0x20],EAX
10004f4f  3bc6                 CMP EAX,ESI
10004f51  7d89                 JGE 0x10004edc
10004f53  eb39                 JMP 0x10004f8e
10004f55  8d442414             LEA EAX,[ESP + 0x14]
10004f59  6a00                 PUSH 0x0
10004f5b  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
10004f62  50                   PUSH EAX
10004f63  55                   PUSH EBP
10004f64  8b09                 MOV ECX,dword ptr [ECX]
10004f66  52                   PUSH EDX
10004f67  51                   PUSH ECX
10004f68  ff15d8920010         CALL dword ptr [0x100092d8]
10004f6e  85c0                 TEST EAX,EAX
10004f70  7412                 JZ 0x10004f84
10004f72  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10004f7a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004f7e  89442420             MOV dword ptr [ESP + 0x20],EAX
10004f82  eb0a                 JMP 0x10004f8e
10004f84  ff1518930010         CALL dword ptr [0x10009318]
10004f8a  89442410             MOV dword ptr [ESP + 0x10],EAX
10004f8e  837c242000           CMP dword ptr [ESP + 0x20],0x0
10004f93  0f85a1000000         JNZ 0x1000503a
10004f99  837c241000           CMP dword ptr [ESP + 0x10],0x0
10004f9e  744a                 JZ 0x10004fea
10004fa0  837c241005           CMP dword ptr [ESP + 0x10],0x5
10004fa5  7526                 JNZ 0x10004fcd
10004fa7  e8a4020000           CALL 0x10005250
10004fac  c70009000000         MOV dword ptr [EAX],0x9
10004fb2  e8a9020000           CALL 0x10005260
10004fb7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004fbb  5d                   POP EBP
10004fbc  5f                   POP EDI
10004fbd  8908                 MOV dword ptr [EAX],ECX
10004fbf  b8ffffffff           MOV EAX,0xffffffff
10004fc4  5e                   POP ESI
10004fc5  5b                   POP EBX
10004fc6  81c418040000         ADD ESP,0x418
10004fcc  c3                   RET
10004fcd  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004fd1  51                   PUSH ECX
10004fd2  e8f9010000           CALL 0x100051d0
10004fd7  83c404               ADD ESP,0x4
10004fda  b8ffffffff           MOV EAX,0xffffffff
10004fdf  5d                   POP EBP
10004fe0  5f                   POP EDI
10004fe1  5e                   POP ESI
10004fe2  5b                   POP EBX
10004fe3  81c418040000         ADD ESP,0x418
10004fe9  c3                   RET
10004fea  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004fee  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10004ff2  8b10                 MOV EDX,dword ptr [EAX]
10004ff4  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
10004ff9  7419                 JZ 0x10005014
10004ffb  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
10005002  80381a               CMP byte ptr [EAX],0x1a
10005005  750d                 JNZ 0x10005014
10005007  33c0                 XOR EAX,EAX
10005009  5d                   POP EBP
1000500a  5f                   POP EDI
1000500b  5e                   POP ESI
1000500c  5b                   POP EBX
1000500d  81c418040000         ADD ESP,0x418
10005013  c3                   RET
10005014  e837020000           CALL 0x10005250
10005019  c7001c000000         MOV dword ptr [EAX],0x1c
1000501f  e83c020000           CALL 0x10005260
10005024  5d                   POP EBP
10005025  c70000000000         MOV dword ptr [EAX],0x0
1000502b  b8ffffffff           MOV EAX,0xffffffff
10005030  5f                   POP EDI
10005031  5e                   POP ESI
10005032  5b                   POP EBX
10005033  81c418040000         ADD ESP,0x418
10005039  c3                   RET
1000503a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000503e  5d                   POP EBP
1000503f  2bc7                 SUB EAX,EDI
10005041  5f                   POP EDI
10005042  5e                   POP ESI
10005043  5b                   POP EBX
10005044  81c418040000         ADD ESP,0x418
1000504a  c3                   RET
compiler_data_1000504b:
1000504b  db[5] 

; ==== FUNCTION FUN_10005050 entry=10005050 sig=char * __cdecl FUN_10005050(char * param_1, char * param_2, int param_3)
10005050  55                   PUSH EBP
10005051  8bec                 MOV EBP,ESP
10005053  57                   PUSH EDI
10005054  56                   PUSH ESI
10005055  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005058  8bd7                 MOV EDX,EDI
1000505a  33c0                 XOR EAX,EAX
1000505c  83c9ff               OR ECX,0xffffffff
1000505f  f2ae                 SCASB.REPNE ES:EDI
10005061  4f                   DEC EDI
10005062  8bf7                 MOV ESI,EDI
10005064  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10005067  57                   PUSH EDI
10005068  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000506b  f2ae                 SCASB.REPNE ES:EDI
1000506d  7501                 JNZ 0x10005070
1000506f  41                   INC ECX
10005070  2b4d10               SUB ECX,dword ptr [EBP + 0x10]
10005073  f7d9                 NEG ECX
10005075  8bfe                 MOV EDI,ESI
10005077  5e                   POP ESI
10005078  f3a4                 MOVSB.REP ES:EDI,ESI
1000507a  aa                   STOSB ES:EDI
1000507b  8bc2                 MOV EAX,EDX
1000507d  5e                   POP ESI
1000507e  5f                   POP EDI
1000507f  c9                   LEAVE
10005080  c3                   RET
compiler_data_10005081:
10005081  db[15] 

; ==== FUNCTION __close entry=10005090 sig=int __cdecl __close(int _FileHandle)
10005090  56                   PUSH ESI
10005091  57                   PUSH EDI
10005092  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005096  393510820010         CMP dword ptr [0x10008210],ESI
1000509c  7642                 JBE 0x100050e0
1000509e  8bc6                 MOV EAX,ESI
100050a0  8bce                 MOV ECX,ESI
100050a2  83e0e7               AND EAX,0xffffffe7
100050a5  83e11f               AND ECX,0x1f
100050a8  c1f803               SAR EAX,0x3
100050ab  c1e102               SHL ECX,0x2
100050ae  8b9020820010         MOV EDX,dword ptr [EAX + 0x10008220]
100050b4  8d04c9               LEA EAX,[ECX + ECX*0x8]
100050b7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
100050bc  7422                 JZ 0x100050e0
100050be  56                   PUSH ESI
100050bf  e89c020000           CALL 0x10005360
100050c4  83c404               ADD ESP,0x4
100050c7  56                   PUSH ESI
100050c8  e833000000           CALL 0x10005100
100050cd  83c404               ADD ESP,0x4
100050d0  8bf8                 MOV EDI,EAX
100050d2  56                   PUSH ESI
100050d3  e8f8020000           CALL 0x100053d0
100050d8  83c404               ADD ESP,0x4
100050db  8bc7                 MOV EAX,EDI
100050dd  5f                   POP EDI
100050de  5e                   POP ESI
100050df  c3                   RET
100050e0  e86b010000           CALL 0x10005250
100050e5  c70009000000         MOV dword ptr [EAX],0x9
100050eb  e870010000           CALL 0x10005260
100050f0  5f                   POP EDI
100050f1  c70000000000         MOV dword ptr [EAX],0x0
100050f7  b8ffffffff           MOV EAX,0xffffffff
100050fc  5e                   POP ESI
100050fd  c3                   RET
compiler_data_100050fe:
100050fe  db[2] 

; ==== FUNCTION __close_lk entry=10005100 sig=undefined4 __cdecl __close_lk(uint param_1)
10005100  56                   PUSH ESI
10005101  57                   PUSH EDI
10005102  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005106  83fe01               CMP ESI,0x1
10005109  7405                 JZ 0x10005110
1000510b  83fe02               CMP ESI,0x2
1000510e  751a                 JNZ 0x1000512a
10005110  6a02                 PUSH 0x2
10005112  e8f9010000           CALL 0x10005310
10005117  83c404               ADD ESP,0x4
1000511a  8bf8                 MOV EDI,EAX
1000511c  6a01                 PUSH 0x1
1000511e  e8ed010000           CALL 0x10005310
10005123  83c404               ADD ESP,0x4
10005126  3bf8                 CMP EDI,EAX
10005128  741e                 JZ 0x10005148
1000512a  56                   PUSH ESI
1000512b  e8e0010000           CALL 0x10005310
10005130  83c404               ADD ESP,0x4
10005133  50                   PUSH EAX
10005134  ff15c8920010         CALL dword ptr [0x100092c8]
1000513a  85c0                 TEST EAX,EAX
1000513c  750a                 JNZ 0x10005148
1000513e  ff1518930010         CALL dword ptr [0x10009318]
10005144  8bf8                 MOV EDI,EAX
10005146  eb02                 JMP 0x1000514a
10005148  33ff                 XOR EDI,EDI
1000514a  56                   PUSH ESI
1000514b  e820010000           CALL 0x10005270
10005150  83c404               ADD ESP,0x4
10005153  85ff                 TEST EDI,EDI
10005155  7411                 JZ 0x10005168
10005157  57                   PUSH EDI
10005158  e873000000           CALL 0x100051d0
1000515d  83c404               ADD ESP,0x4
10005160  b8ffffffff           MOV EAX,0xffffffff
10005165  5f                   POP EDI
10005166  5e                   POP ESI
10005167  c3                   RET
10005168  8bc6                 MOV EAX,ESI
1000516a  83e61f               AND ESI,0x1f
1000516d  c1e602               SHL ESI,0x2
10005170  83e0e7               AND EAX,0xffffffe7
10005173  c1f803               SAR EAX,0x3
10005176  5f                   POP EDI
10005177  8b8820820010         MOV ECX,dword ptr [EAX + 0x10008220]
1000517d  8d04f6               LEA EAX,[ESI + ESI*0x8]
10005180  5e                   POP ESI
10005181  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
10005186  33c0                 XOR EAX,EAX
10005188  c3                   RET
compiler_data_10005189:
10005189  db[7] 

; ==== FUNCTION __freebuf entry=10005190 sig=void __cdecl __freebuf(FILE * _File)
10005190  56                   PUSH ESI
10005191  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005195  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10005198  a883                 TEST AL,0x83
1000519a  742b                 JZ 0x100051c7
1000519c  a808                 TEST AL,0x8
1000519e  7427                 JZ 0x100051c7
100051a0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100051a3  50                   PUSH EAX
100051a4  e897f3ffff           CALL 0x10004540
100051a9  83c404               ADD ESP,0x4
100051ac  c70600000000         MOV dword ptr [ESI],0x0
100051b2  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
100051b9  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
100051c0  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
100051c7  5e                   POP ESI
100051c8  c3                   RET
compiler_data_100051c9:
100051c9  db[7] 

; ==== FUNCTION __dosmaperr entry=100051d0 sig=void __cdecl __dosmaperr(ulong param_1)
100051d0  56                   PUSH ESI
100051d1  e88a000000           CALL 0x10005260
100051d6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100051da  33f6                 XOR ESI,ESI
100051dc  8908                 MOV dword ptr [EAX],ECX
100051de  b8c86e0010           MOV EAX,0x10006ec8
100051e3  3908                 CMP dword ptr [EAX],ECX
100051e5  7422                 JZ 0x10005209
100051e7  83c008               ADD EAX,0x8
100051ea  46                   INC ESI
100051eb  3d30700010           CMP EAX,0x10007030
100051f0  72f1                 JC 0x100051e3
100051f2  83f913               CMP ECX,0x13
100051f5  7222                 JC 0x10005219
100051f7  83f924               CMP ECX,0x24
100051fa  771d                 JA 0x10005219
100051fc  e84f000000           CALL 0x10005250
10005201  5e                   POP ESI
10005202  c7000d000000         MOV dword ptr [EAX],0xd
10005208  c3                   RET
10005209  e842000000           CALL 0x10005250
1000520e  8b0cf5cc6e0010       MOV ECX,dword ptr [ESI*0x8 + 0x10006ecc]
10005215  5e                   POP ESI
10005216  8908                 MOV dword ptr [EAX],ECX
10005218  c3                   RET
10005219  81f9bc000000         CMP ECX,0xbc
1000521f  7215                 JC 0x10005236
10005221  81f9ca000000         CMP ECX,0xca
10005227  770d                 JA 0x10005236
10005229  e822000000           CALL 0x10005250
1000522e  5e                   POP ESI
1000522f  c70008000000         MOV dword ptr [EAX],0x8
10005235  c3                   RET
10005236  e815000000           CALL 0x10005250
1000523b  5e                   POP ESI
1000523c  c70016000000         MOV dword ptr [EAX],0x16
10005242  c3                   RET
compiler_data_10005243:
10005243  db[13] 

; ==== FUNCTION FUN_10005250 entry=10005250 sig=int * __stdcall FUN_10005250(void)
10005250  e8ebe1ffff           CALL 0x10003440
10005255  83c008               ADD EAX,0x8
10005258  c3                   RET
compiler_data_10005259:
10005259  db[7] 

; ==== FUNCTION FUN_10005260 entry=10005260 sig=ulong * __stdcall FUN_10005260(void)
10005260  e8dbe1ffff           CALL 0x10003440
10005265  83c00c               ADD EAX,0xc
10005268  c3                   RET
compiler_data_10005269:
10005269  db[7] 

; ==== FUNCTION __free_osfhnd entry=10005270 sig=int __cdecl __free_osfhnd(int param_1)
10005270  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005274  56                   PUSH ESI
10005275  57                   PUSH EDI
10005276  390d10820010         CMP dword ptr [0x10008210],ECX
1000527c  7665                 JBE 0x100052e3
1000527e  8bc1                 MOV EAX,ECX
10005280  83e0e7               AND EAX,0xffffffe7
10005283  c1f803               SAR EAX,0x3
10005286  8db820820010         LEA EDI,[EAX + 0x10008220]
1000528c  8bc1                 MOV EAX,ECX
1000528e  83e01f               AND EAX,0x1f
10005291  c1e002               SHL EAX,0x2
10005294  8d34c0               LEA ESI,[EAX + EAX*0x8]
10005297  8b07                 MOV EAX,dword ptr [EDI]
10005299  03c6                 ADD EAX,ESI
1000529b  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000529f  7442                 JZ 0x100052e3
100052a1  8338ff               CMP dword ptr [EAX],-0x1
100052a4  743d                 JZ 0x100052e3
100052a6  833d1062001001       CMP dword ptr [0x10006210],0x1
100052ad  7526                 JNZ 0x100052d5
100052af  85c9                 TEST ECX,ECX
100052b1  740c                 JZ 0x100052bf
100052b3  83f901               CMP ECX,0x1
100052b6  740d                 JZ 0x100052c5
100052b8  83f902               CMP ECX,0x2
100052bb  740e                 JZ 0x100052cb
100052bd  eb16                 JMP 0x100052d5
100052bf  6a00                 PUSH 0x0
100052c1  6af6                 PUSH -0xa
100052c3  eb0a                 JMP 0x100052cf
100052c5  6a00                 PUSH 0x0
100052c7  6af5                 PUSH -0xb
100052c9  eb04                 JMP 0x100052cf
100052cb  6a00                 PUSH 0x0
100052cd  6af4                 PUSH -0xc
100052cf  ff15fc920010         CALL dword ptr [0x100092fc]
100052d5  8b07                 MOV EAX,dword ptr [EDI]
100052d7  5f                   POP EDI
100052d8  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
100052df  33c0                 XOR EAX,EAX
100052e1  5e                   POP ESI
100052e2  c3                   RET
100052e3  e868ffffff           CALL 0x10005250
100052e8  c70009000000         MOV dword ptr [EAX],0x9
100052ee  e86dffffff           CALL 0x10005260
100052f3  5f                   POP EDI
100052f4  c70000000000         MOV dword ptr [EAX],0x0
100052fa  b8ffffffff           MOV EAX,0xffffffff
100052ff  5e                   POP ESI
10005300  c3                   RET
compiler_data_10005301:
10005301  db[15] 

; ==== FUNCTION FUN_10005310 entry=10005310 sig=undefined4 __cdecl FUN_10005310(uint param_1)
10005310  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10005314  390d10820010         CMP dword ptr [0x10008210],ECX
1000531a  7622                 JBE 0x1000533e
1000531c  8bc1                 MOV EAX,ECX
1000531e  83e11f               AND ECX,0x1f
10005321  c1e102               SHL ECX,0x2
10005324  83e0e7               AND EAX,0xffffffe7
10005327  c1f803               SAR EAX,0x3
1000532a  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000532d  8b8020820010         MOV EAX,dword ptr [EAX + 0x10008220]
10005333  03c2                 ADD EAX,EDX
10005335  f6400401             TEST byte ptr [EAX + 0x4],0x1
10005339  7403                 JZ 0x1000533e
1000533b  8b00                 MOV EAX,dword ptr [EAX]
1000533d  c3                   RET
1000533e  e80dffffff           CALL 0x10005250
10005343  c70009000000         MOV dword ptr [EAX],0x9
10005349  e812ffffff           CALL 0x10005260
1000534e  c70000000000         MOV dword ptr [EAX],0x0
10005354  b8ffffffff           MOV EAX,0xffffffff
10005359  c3                   RET
compiler_data_1000535a:
1000535a  db[6] 

; ==== FUNCTION __lock_fhandle entry=10005360 sig=int __cdecl __lock_fhandle(int _Filehandle)
10005360  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005364  53                   PUSH EBX
10005365  56                   PUSH ESI
10005366  8bc8                 MOV ECX,EAX
10005368  57                   PUSH EDI
10005369  83e1e7               AND ECX,0xffffffe7
1000536c  c1f903               SAR ECX,0x3
1000536f  83e01f               AND EAX,0x1f
10005372  c1e002               SHL EAX,0x2
10005375  8db920820010         LEA EDI,[ECX + 0x10008220]
1000537b  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000537e  8b1f                 MOV EBX,dword ptr [EDI]
10005380  03de                 ADD EBX,ESI
10005382  837b0800             CMP dword ptr [EBX + 0x8],0x0
10005386  7527                 JNZ 0x100053af
10005388  6a11                 PUSH 0x11
1000538a  e8e1efffff           CALL 0x10004370
1000538f  83c404               ADD ESP,0x4
10005392  837b0800             CMP dword ptr [EBX + 0x8],0x0
10005396  750d                 JNZ 0x100053a5
10005398  8d430c               LEA EAX,[EBX + 0xc]
1000539b  50                   PUSH EAX
1000539c  ff15dc920010         CALL dword ptr [0x100092dc]
100053a2  ff4308               INC dword ptr [EBX + 0x8]
100053a5  6a11                 PUSH 0x11
100053a7  e834f0ffff           CALL 0x100043e0
100053ac  83c404               ADD ESP,0x4
100053af  8b07                 MOV EAX,dword ptr [EDI]
100053b1  03c6                 ADD EAX,ESI
100053b3  83c00c               ADD EAX,0xc
100053b6  50                   PUSH EAX
100053b7  ff15e0920010         CALL dword ptr [0x100092e0]
100053bd  5f                   POP EDI
100053be  5e                   POP ESI
100053bf  5b                   POP EBX
100053c0  c3                   RET
compiler_data_100053c1:
100053c1  db[15] 

; ==== FUNCTION __unlock_fhandle entry=100053d0 sig=void __cdecl __unlock_fhandle(int _Filehandle)
100053d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100053d4  8bc1                 MOV EAX,ECX
100053d6  83e11f               AND ECX,0x1f
100053d9  c1e102               SHL ECX,0x2
100053dc  83e0e7               AND EAX,0xffffffe7
100053df  c1f803               SAR EAX,0x3
100053e2  8d14c9               LEA EDX,[ECX + ECX*0x8]
100053e5  8b8020820010         MOV EAX,dword ptr [EAX + 0x10008220]
100053eb  03c2                 ADD EAX,EDX
100053ed  83c00c               ADD EAX,0xc
100053f0  50                   PUSH EAX
100053f1  ff15e4920010         CALL dword ptr [0x100092e4]
100053f7  c3                   RET
compiler_data_100053f8:
100053f8  db[8] 

; ==== FUNCTION __lseek_lk entry=10005400 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10005400  56                   PUSH ESI
10005401  57                   PUSH EDI
10005402  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005406  56                   PUSH ESI
10005407  e804ffffff           CALL 0x10005310
1000540c  83c404               ADD ESP,0x4
1000540f  83f8ff               CMP EAX,-0x1
10005412  7513                 JNZ 0x10005427
10005414  e837feffff           CALL 0x10005250
10005419  5f                   POP EDI
1000541a  c70009000000         MOV dword ptr [EAX],0x9
10005420  b8ffffffff           MOV EAX,0xffffffff
10005425  5e                   POP ESI
10005426  c3                   RET
10005427  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000542b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000542f  51                   PUSH ECX
10005430  6a00                 PUSH 0x0
10005432  52                   PUSH EDX
10005433  50                   PUSH EAX
10005434  ff1500930010         CALL dword ptr [0x10009300]
1000543a  83f8ff               CMP EAX,-0x1
1000543d  8bf8                 MOV EDI,EAX
1000543f  b800000000           MOV EAX,0x0
10005444  7506                 JNZ 0x1000544c
10005446  ff1518930010         CALL dword ptr [0x10009318]
1000544c  85c0                 TEST EAX,EAX
1000544e  7411                 JZ 0x10005461
10005450  50                   PUSH EAX
10005451  e87afdffff           CALL 0x100051d0
10005456  83c404               ADD ESP,0x4
10005459  b8ffffffff           MOV EAX,0xffffffff
1000545e  5f                   POP EDI
1000545f  5e                   POP ESI
10005460  c3                   RET
10005461  8bc6                 MOV EAX,ESI
10005463  83e61f               AND ESI,0x1f
10005466  c1e602               SHL ESI,0x2
10005469  83e0e7               AND EAX,0xffffffe7
1000546c  c1f803               SAR EAX,0x3
1000546f  8b8820820010         MOV ECX,dword ptr [EAX + 0x10008220]
10005475  8d04f6               LEA EAX,[ESI + ESI*0x8]
10005478  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
1000547d  8bc7                 MOV EAX,EDI
1000547f  5f                   POP EDI
10005480  5e                   POP ESI
10005481  c3                   RET
compiler_data_10005482:
10005482  db[14] 

; ==== FUNCTION FUN_10005490 entry=10005490 sig=undefined8 __stdcall FUN_10005490(uint param_1, uint param_2, uint param_3, uint param_4)
10005490  53                   PUSH EBX
10005491  56                   PUSH ESI
10005492  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005496  0bc0                 OR EAX,EAX
10005498  7518                 JNZ 0x100054b2
1000549a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000549e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100054a2  33d2                 XOR EDX,EDX
100054a4  f7f1                 DIV ECX
100054a6  8bd8                 MOV EBX,EAX
100054a8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100054ac  f7f1                 DIV ECX
100054ae  8bd3                 MOV EDX,EBX
100054b0  eb41                 JMP 0x100054f3
100054b2  8bc8                 MOV ECX,EAX
100054b4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100054b8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100054bc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100054c0  d1e9                 SHR ECX,0x1
100054c2  d1db                 RCR EBX,0x1
100054c4  d1ea                 SHR EDX,0x1
100054c6  d1d8                 RCR EAX,0x1
100054c8  0bc9                 OR ECX,ECX
100054ca  75f4                 JNZ 0x100054c0
100054cc  f7f3                 DIV EBX
100054ce  8bf0                 MOV ESI,EAX
100054d0  f7642418             MUL dword ptr [ESP + 0x18]
100054d4  8bc8                 MOV ECX,EAX
100054d6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100054da  f7e6                 MUL ESI
100054dc  03d1                 ADD EDX,ECX
100054de  720e                 JC 0x100054ee
100054e0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
100054e4  7708                 JA 0x100054ee
100054e6  7207                 JC 0x100054ef
100054e8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
100054ec  7601                 JBE 0x100054ef
100054ee  4e                   DEC ESI
100054ef  33d2                 XOR EDX,EDX
100054f1  8bc6                 MOV EAX,ESI
100054f3  5e                   POP ESI
100054f4  5b                   POP EBX
100054f5  c21000               RET 0x10

; ==== FUNCTION __break entry=100054f8 sig=noreturn undefined __stdcall __break(void)
100054f8  cc                   INT3

; ==== FUNCTION __break entry=100054f9 sig=noreturn undefined __stdcall __break(void)
100054f9  cc                   INT3

; ==== FUNCTION __break entry=100054fa sig=noreturn undefined __stdcall __break(void)
100054fa  cc                   INT3

; ==== FUNCTION __break entry=100054fb sig=noreturn undefined __stdcall __break(void)
100054fb  cc                   INT3

; ==== FUNCTION __break entry=100054fc sig=noreturn undefined __stdcall __break(void)
100054fc  cc                   INT3

; ==== FUNCTION __break entry=100054fd sig=noreturn undefined __stdcall __break(void)
100054fd  cc                   INT3

; ==== FUNCTION __break entry=100054fe sig=noreturn undefined __stdcall __break(void)
100054fe  cc                   INT3

; ==== FUNCTION __break entry=100054ff sig=noreturn undefined __stdcall __break(void)
100054ff  cc                   INT3

; ==== FUNCTION FUN_10005500 entry=10005500 sig=undefined8 __stdcall FUN_10005500(uint param_1, uint param_2, uint param_3, uint param_4)
10005500  53                   PUSH EBX
10005501  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005505  0bc0                 OR EAX,EAX
10005507  7518                 JNZ 0x10005521
10005509  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000550d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005511  33d2                 XOR EDX,EDX
10005513  f7f1                 DIV ECX
10005515  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005519  f7f1                 DIV ECX
1000551b  8bc2                 MOV EAX,EDX
1000551d  33d2                 XOR EDX,EDX
1000551f  eb50                 JMP 0x10005571

; ==== FUNCTION FUN_10005521 entry=10005521 sig=undefined8 __stdcall FUN_10005521(undefined4 param_1, uint param_2, uint param_3, uint param_4, int param_5)
10005521  8bc8                 MOV ECX,EAX
10005523  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10005527  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000552b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000552f  d1e9                 SHR ECX,0x1
10005531  d1db                 RCR EBX,0x1
10005533  d1ea                 SHR EDX,0x1
10005535  d1d8                 RCR EAX,0x1
10005537  0bc9                 OR ECX,ECX
10005539  75f4                 JNZ 0x1000552f
1000553b  f7f3                 DIV EBX
1000553d  8bc8                 MOV ECX,EAX
1000553f  f7642414             MUL dword ptr [ESP + 0x14]
10005543  91                   XCHG EAX,ECX
10005544  f7642410             MUL dword ptr [ESP + 0x10]
10005548  03d1                 ADD EDX,ECX
1000554a  720e                 JC 0x1000555a
1000554c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
10005550  7708                 JA 0x1000555a
10005552  720e                 JC 0x10005562
10005554  3b442408             CMP EAX,dword ptr [ESP + 0x8]
10005558  7608                 JBE 0x10005562
1000555a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
1000555e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
10005562  2b442408             SUB EAX,dword ptr [ESP + 0x8]
10005566  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
1000556a  f7da                 NEG EDX
1000556c  f7d8                 NEG EAX
1000556e  83da00               SBB EDX,0x0
10005571  5b                   POP EBX
10005572  c21000               RET 0x10

; ==== FUNCTION __break entry=10005575 sig=noreturn undefined __stdcall __break(void)
10005575  cc                   INT3

; ==== FUNCTION __break entry=10005576 sig=noreturn undefined __stdcall __break(void)
10005576  cc                   INT3

; ==== FUNCTION __break entry=10005577 sig=noreturn undefined __stdcall __break(void)
10005577  cc                   INT3

; ==== FUNCTION __break entry=10005578 sig=noreturn undefined __stdcall __break(void)
10005578  cc                   INT3

; ==== FUNCTION __break entry=10005579 sig=noreturn undefined __stdcall __break(void)
10005579  cc                   INT3

; ==== FUNCTION __break entry=1000557a sig=noreturn undefined __stdcall __break(void)
1000557a  cc                   INT3

; ==== FUNCTION __break entry=1000557b sig=noreturn undefined __stdcall __break(void)
1000557b  cc                   INT3

; ==== FUNCTION __break entry=1000557c sig=noreturn undefined __stdcall __break(void)
1000557c  cc                   INT3

; ==== FUNCTION __break entry=1000557d sig=noreturn undefined __stdcall __break(void)
1000557d  cc                   INT3

; ==== FUNCTION __break entry=1000557e sig=noreturn undefined __stdcall __break(void)
1000557e  cc                   INT3

; ==== FUNCTION __break entry=1000557f sig=noreturn undefined __stdcall __break(void)
1000557f  cc                   INT3

; ==== FUNCTION FUN_10005580 entry=10005580 sig=undefined __stdcall FUN_10005580(void)
10005580  6a02                 PUSH 0x2
10005582  e8d9daffff           CALL 0x10003060
10005587  83c404               ADD ESP,0x4
1000558a  c3                   RET

; ==== FUNCTION VERSION.DLL::VerQueryValueA entry=1000558b sig=BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID * lplpBuffer, PUINT puLen)
1000558b  ff257c930010         JMP dword ptr [0x1000937c]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoA entry=10005591 sig=BOOL __stdcall GetFileVersionInfoA(LPCSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
10005591  ff2578930010         JMP dword ptr [0x10009378]

; ==== FUNCTION VERSION.DLL::GetFileVersionInfoSizeA entry=10005597 sig=DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR lptstrFilename, LPDWORD lpdwHandle)
10005597  ff2574930010         JMP dword ptr [0x10009374]
; undefined 3 bytes at 1000559d
100055a0  IMAGE_DIRECTORY_ENTRY_EXPORT 
100055c8  ibo32 10002200
100055cc  ibo32 100022c0
100055d0  ibo32 10002330
100055d4  ibo32 100025a0
100055d8  ibo32 100020c0
100055dc  ibo32 10002a40
100055e0  ibo32 10002a60
100055e4  ibo32 10002190
100055e8  ibo32 10002850
100055ec  ibo32 100020b0
100055f0  ibo32 10001950
100055f4  ibo32 10001e30
100055f8  ibo32 10001f50
100055fc  ibo32 10001cf0
10005600  ibo32 1000565f
10005604  ibo32 10005679
10005608  ibo32 10005693
1000560c  ibo32 100056a5
10005610  ibo32 100056c1
10005614  ibo32 100056dd
10005618  ibo32 100056eb
1000561c  ibo32 10005700
10005620  ibo32 1000571b
10005624  ibo32 10005732
10005628  ibo32 10005746
1000562c  ibo32 1000575d
10005630  ibo32 10005775
10005634  ibo32 10005783
10005638  dw 0h
1000563a  dw 1h
1000563c  dw Dh
1000563e  dw 2h
10005640  dw 3h
10005642  dw 4h
10005644  dw Bh
10005646  dw Ch
10005648  dw Ah
1000564a  dw 5h
1000564c  dw 6h
1000564e  dw 9h
10005650  dw 7h
10005652  dw 8h
10005654  ds "DSETUP.dll"
1000565f  ds "DirectXDeviceDriverSetupA"
10005679  ds "DirectXDeviceDriverSetupW"
10005693  ds "DirectXLoadString"
100056a5  ds "DirectXRegisterApplicationA"
100056c1  ds "DirectXRegisterApplicationW"
100056dd  ds "DirectXSetupA"
100056eb  ds "DirectXSetupCallback"
10005700  ds "DirectXSetupGetFileVersion"
1000571b  ds "DirectXSetupGetVersion"
10005732  ds "DirectXSetupIsJapan"
10005746  ds "DirectXSetupIsJapanNec"
1000575d  ds "DirectXSetupSetCallback"
10005775  ds "DirectXSetupW"
10005783  ds "DirectXUnRegisterApplication"
; undefined 159 bytes at 100057a0
1000603f  ds "\\DSETUP DLL Mutex"
10006054  ds "Version"
1000605c  ds "software\\microsoft\\directx"
; undefined 1 bytes at 10006077
10006078  ds "Couldn't CreateSurface\r\n"
; undefined 3 bytes at 10006091
10006094  ds "Couldn't Set coop level\r\n"
; undefined 2 bytes at 100060ae
100060b0  ds "Couldn't QI DDraw2\r\n"
; undefined 3 bytes at 100060c5
100060c8  ds "Couldn't create DDraw\r\n"
100060e0  ds "Couldn't LoadLibrary DDraw\r\n"
; undefined 3 bytes at 100060fd
10006100  ds "DirectDrawCreate"
; undefined 3 bytes at 10006111
10006114  ds "\\DRAW.DLL"
; undefined 2 bytes at 1000611e
10006120  ds "Couldn't GetProcAddress DInputCreate\r\n"
; undefined 1 bytes at 10006147
10006148  ds "DirectInputCreateA"
; undefined 1 bytes at 1000615b
1000615c  ds "Couldn't LoadLibrary DInput\r\n"
; undefined 2 bytes at 1000617a
1000617c  ds "\\DINPUT.DLL"
10006188  ds "iDirectXDeviceDriverSetup"
; undefined 2 bytes at 100061a2
100061a4  ds "iDirectXSetup"
; undefined 2 bytes at 100061b2
100061b4  ds "DSETUP32.DLL"
; undefined 15 bytes at 100061c1
100061d0  ds "SOFTWARE\\Microsoft\\DirectPlay\\Applications"
; undefined 1 bytes at 100061fb
100061fc  undefined4 00000000h
10006200  undefined4 00000000h
; undefined 4 bytes at 10006204
10006208  addr 10003290
1000620c  undefined4 00000000h
10006210  undefined4 00000000h
10006214  ds "IsTNT"
; undefined 2 bytes at 1000621a
1000621c  ds "kernel32.dll"
; undefined 7 bytes at 10006229
10006230  undefined4 00000000h
; undefined 48 bytes at 10006234
10006264  undefined1 00h
; undefined 3 bytes at 10006265
10006268  undefined4 00000000h
1000626c  undefined4 FFFFFFFFh
; undefined 48 bytes at 10006270
100062a0  undefined4 00000000h
100062a4  undefined1 00h
; undefined 255 bytes at 100062a5
100063a4  undefined4 00000000h
; undefined 8 bytes at 100063a8
100063b0  undefined4 00000000h
100063b4  undefined4 00000000h
100063b8  undefined4 00000000h
100063bc  undefined4 00000000h
100063c0  undefined1 01h
100063c1  undefined1 02h
; undefined 6 bytes at 100063c2
100063c8  undefined4 000003A4h
; undefined 44 bytes at 100063cc
100063f8  undefined4 000003A8h
; undefined 192 bytes at 100063fc
100064bc  undefined4 00000000h
100064c0  ds "runtime error "
; undefined 4 bytes at 100064d0
100064d4  ds "TLOSS error\r\n"
100064e4  ds "SING error\r\n"
100064f4  ds "DOMAIN error\r\n"
10006504  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000653c  ds "R6026\r\n- not enough space for stdio initialization\r\n"
10006574  ds "R6025\r\n- pure virtual function call\r\n"
1000659c  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
100065d4  ds "R6019\r\n- unable to open console device\r\n"
10006600  ds "R6018\r\n- unexpected heap error\r\n"
10006624  ds "R6017\r\n- unexpected multithread lock error\r\n"
10006654  ds "R6016\r\n- not enough space for thread data\r\n"
10006680  ds "\r\nabnormal program termination\r\n"
100066a4  ds "R6009\r\n- not enough space for environment\r\n"
100066d0  ds "R6008\r\n- not enough space for arguments\r\n"
100066fc  ds "R6002\r\n- floating point not loaded\r\n"
; undefined 4 bytes at 10006724
10006728  undefined4 00000002h
; undefined 4 bytes at 1000672c
10006730  undefined4 00000008h
; undefined 4 bytes at 10006734
10006738  undefined4 00000009h
1000673c  addr 100066a4
; undefined 112 bytes at 10006740
100067b0  undefined4 00000000h
100067b4  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 100067d9
100067dc  undefined4 00000A0Ah
100067e0  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 100067fc
10006800  ds "<program name unknown>"
10006818  addr 10006822
; undefined 520 bytes at 1000681c
10006a24  undefined4 00000001h
; undefined 8 bytes at 10006a28
10006a30  undefined4 00000000h
10006a34  addr 100071b8
; undefined 28 bytes at 10006a38
10006a54  addr 100071a0
; undefined 12 bytes at 10006a58
10006a64  addr 100071d0
; undefined 12 bytes at 10006a68
10006a74  addr 100071e8
; undefined 264 bytes at 10006a78
10006b80  undefined4 00000000h
; undefined 12 bytes at 10006b84
10006b90  undefined4 00000000h
10006b94  undefined4 00000000h
10006b98  undefined4 00000000h
10006b9c  undefined4 00000000h
10006ba0  ds "GetLastActivePopup"
; undefined 1 bytes at 10006bb3
10006bb4  ds "GetActiveWindow"
10006bc4  ds "MessageBoxA"
10006bd0  ds "user32.dll"
; undefined 5 bytes at 10006bdb
10006be0  undefined4 00000000h
; undefined 12 bytes at 10006be4
10006bf0  addr 10007210
; undefined 12 bytes at 10006bf4
10006c00  undefined4 00000000h
; undefined 28 bytes at 10006c04
10006c20  undefined4 00000001h
; undefined 592 bytes at 10006c24
10006e74  undefined4 00000000h
; undefined 8 bytes at 10006e78
10006e80  ds "Assertion failed: %s, file %s, line %d\n"
10006ea8  addr 100067fc
10006eac  addr 10006e78
10006eb0  addr 100067dc
; undefined 20 bytes at 10006eb4
10006ec8  undefined4 00000001h
; undefined 4 bytes at 10006ecc
10006ed0  undefined4 00000002h
10006ed4  undefined4 00000002h
; undefined 352 bytes at 10006ed8
10007038  unicode u"(null)"
; undefined 2 bytes at 10007046
10007048  ds "(null)"
; undefined 1 bytes at 1000704f
10007050  addr 10007048
10007054  addr 10007038
10007058  addr 10005580
1000705c  addr 10005580
10007060  addr 10005580
10007064  addr 10005580
10007068  addr 10005580
1000706c  addr 10005580
10007070  undefined4 00000000h
; undefined 4 bytes at 10007074
10007078  undefined4 00000000h
1000707c  undefined4 00000000h
10007080  undefined4 00000000h
10007084  undefined4 00000000h
10007088  undefined4 00000000h
1000708c  undefined4 00000000h
10007090  undefined4 00000000h
10007094  undefined4 00000000h
; undefined 360 bytes at 10007098
10007200  undefined4 00000000h
10007204  undefined4 00000000h
10007208  undefined4 00000000h
; undefined 4100 bytes at 1000720c
10008210  undefined4 00000000h
; undefined 12 bytes at 10008214
10008220  undefined4 00000000h
10008224  undefined4 00000000h
; undefined 248 bytes at 10008228
10008320  undefined4 00000000h
10008324  undefined4 00000000h
10008328  undefined4 00000000h
1000832c  undefined4 00000000h
10008330  undefined4 00000000h
10008334  undefined4 00000000h
10009000  ddw 90B8h
10009004  ddw 0h
10009008  ddw 0h
1000900c  ddw 97D0h
10009010  ddw 9234h
10009014  ddw 91B8h
10009018  ddw 0h
1000901c  ddw 0h
10009020  ddw 98B0h
10009024  ddw 9334h
10009028  ddw 908Ch
1000902c  ddw 0h
10009030  ddw 0h
10009034  ddw 996Ah
10009038  ddw 9208h
1000903c  ddw 91F8h
10009040  ddw 0h
10009044  ddw 0h
10009048  ddw 99BAh
1000904c  ddw 9374h
10009050  ddw 91F0h
10009054  ddw 0h
10009058  ddw 0h
1000905c  ddw 99D8h
10009060  ddw 936Ch
; undefined 40 bytes at 10009064
1000908c  ddw 98CAh
10009090  ddw 98DEh
10009094  ddw 98BCh
10009098  ddw 9900h
1000909c  ddw 9912h
100090a0  ddw 98EEh
100090a4  ddw 9936h
100090a8  ddw 9946h
100090ac  ddw 9924h
100090b0  ddw 9956h
; undefined 4 bytes at 100090b4
100090b8  ddw 94A6h
100090bc  ddw 9448h
100090c0  ddw 945Eh
100090c4  ddw 9476h
100090c8  ddw 948Ch
100090cc  ddw 942Ch
100090d0  ddw 9438h
100090d4  ddw 94BAh
100090d8  ddw 94D2h
100090dc  ddw 94DEh
100090e0  ddw 94F4h
100090e4  ddw 9500h
100090e8  ddw 9498h
100090ec  ddw 950Ch
100090f0  ddw 9536h
100090f4  ddw 9546h
100090f8  ddw 9558h
100090fc  ddw 956Ah
10009100  ddw 957Eh
10009104  ddw 958Ch
10009108  ddw 959Ah
1000910c  ddw 95B0h
10009110  ddw 95BEh
10009114  ddw 95CAh
10009118  ddw 95D4h
1000911c  ddw 95E4h
10009120  ddw 9524h
10009124  ddw 93FEh
10009128  ddw 960Eh
1000912c  ddw 9620h
10009130  ddw 962Eh
10009134  ddw 963Eh
10009138  ddw 9650h
1000913c  ddw 9668h
10009140  ddw 9674h
10009144  ddw 967Eh
10009148  ddw 968Ah
1000914c  ddw 9384h
10009150  ddw 96BAh
10009154  ddw 96D2h
10009158  ddw 96ECh
1000915c  ddw 9706h
10009160  ddw 9712h
10009164  ddw 972Eh
10009168  ddw 9746h
1000916c  ddw 975Eh
10009170  ddw 976Ah
10009174  ddw 9776h
10009178  ddw 9788h
1000917c  ddw 979Ah
10009180  ddw 97AEh
10009184  ddw 97BEh
10009188  ddw 941Ch
1000918c  ddw 9410h
10009190  ddw 93C0h
10009194  ddw 93EEh
10009198  ddw 93D8h
1000919c  ddw 9392h
100091a0  ddw 93B2h
100091a4  ddw 93A2h
100091a8  ddw 95F2h
100091ac  ddw 9600h
100091b0  ddw 96A4h
; undefined 4 bytes at 100091b4
100091b8  ddw 980Eh
100091bc  ddw 989Eh
100091c0  ddw 9884h
100091c4  ddw 9878h
100091c8  ddw 9868h
100091cc  ddw 9852h
100091d0  ddw 9840h
100091d4  ddw 9832h
100091d8  ddw 9822h
100091dc  ddw 9890h
100091e0  ddw 9800h
100091e4  ddw 97ECh
100091e8  ddw 97DEh
; undefined 4 bytes at 100091ec
100091f0  ddw 99C6h
; undefined 4 bytes at 100091f4
100091f8  ddw 99A0h
100091fc  ddw 998Ah
10009200  ddw 9978h
; undefined 4 bytes at 10009204
10009208  addr 000098ca
1000920c  addr 000098de
10009210  addr 000098bc
10009214  addr 00009900
10009218  addr 00009912
1000921c  addr 000098ee
10009220  addr 00009936
10009224  addr 00009946
10009228  addr 00009924
1000922c  addr 00009956
; undefined 4 bytes at 10009230
10009234  addr 000094a6
10009238  addr 00009448
1000923c  addr 0000945e
10009240  addr 00009476
10009244  addr 0000948c
10009248  addr 0000942c
1000924c  addr 00009438
10009250  addr 000094ba
10009254  addr 000094d2
10009258  addr 000094de
1000925c  addr 000094f4
10009260  addr 00009500
10009264  addr 00009498
10009268  addr 0000950c
1000926c  addr 00009536
10009270  addr 00009546
10009274  addr 00009558
10009278  addr 0000956a
1000927c  addr 0000957e
10009280  addr 0000958c
10009284  addr 0000959a
10009288  addr 000095b0
1000928c  addr 000095be
10009290  addr 000095ca
10009294  addr 000095d4
10009298  addr 000095e4
1000929c  addr 00009524
100092a0  addr 000093fe
100092a4  addr 0000960e
100092a8  addr 00009620
100092ac  addr 0000962e
100092b0  addr 0000963e
100092b4  addr 00009650
100092b8  addr 00009668
100092bc  addr 00009674
100092c0  addr 0000967e
100092c4  addr 0000968a
100092c8  addr 00009384
100092cc  addr 000096ba
100092d0  addr 000096d2
100092d4  addr 000096ec
100092d8  addr 00009706
100092dc  addr 00009712
100092e0  addr 0000972e
100092e4  addr 00009746
100092e8  addr 0000975e
100092ec  addr 0000976a
100092f0  addr 00009776
100092f4  addr 00009788
100092f8  addr 0000979a
100092fc  addr 000097ae
10009300  addr 000097be
10009304  addr 0000941c
10009308  addr 00009410
1000930c  addr 000093c0
10009310  addr 000093ee
10009314  addr 000093d8
10009318  addr 00009392
1000931c  addr 000093b2
10009320  addr 000093a2
10009324  addr 000095f2
10009328  addr 00009600
1000932c  addr 000096a4
; undefined 4 bytes at 10009330
10009334  addr 0000980e
10009338  addr 0000989e
1000933c  addr 00009884
10009340  addr 00009878
10009344  addr 00009868
10009348  addr 00009852
1000934c  addr 00009840
10009350  addr 00009832
10009354  addr 00009822
10009358  addr 00009890
1000935c  addr 00009800
10009360  addr 000097ec
10009364  addr 000097de
; undefined 4 bytes at 10009368
1000936c  addr 000099c6
; undefined 4 bytes at 10009370
10009374  addr 000099a0
10009378  addr 0000998a
1000937c  addr 00009978
; undefined 4 bytes at 10009380
10009384  dw 26h
10009386  ds "CloseHandle"
10009392  dw 101h
10009394  ds "GetLastError"
; undefined 1 bytes at 100093a1
100093a2  dw 45h
100093a4  ds "CreateMutexA"
; undefined 1 bytes at 100093b1
100093b2  dw B5h
100093b4  ds "FreeLibrary"
100093c0  dw 235h
100093c2  ds "SetCurrentDirectoryA"
; undefined 1 bytes at 100093d7
100093d8  dw 1DAh
100093da  ds "OutputDebugStringA"
; undefined 1 bytes at 100093ed
100093ee  dw 209h
100093f0  ds "RtlZeroMemory"
100093fe  dw 123h
10009400  ds "GetProcAddress"
; undefined 1 bytes at 1000940f
10009410  dw 2C3h
10009412  ds "lstrcpyA"
; undefined 1 bytes at 1000941b
1000941c  dw 1A3h
1000941e  ds "LoadLibraryA"
; undefined 1 bytes at 1000942b
1000942c  dw 2BAh
1000942e  ds "lstrcatA"
; undefined 1 bytes at 10009437
10009438  dw 15Bh
1000943a  ds "GetVersionExA"
10009448  dw 141h
1000944a  ds "GetSystemDirectoryA"
1000945e  dw D8h
10009460  ds "GetCurrentDirectoryA"
; undefined 1 bytes at 10009475
10009476  dw 10Bh
10009478  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000948b
1000948c  dw 1ADh
1000948e  ds "LocalFree"
10009498  dw 1A9h
1000949a  ds "LocalAlloc"
; undefined 1 bytes at 100094a5
100094a6  dw E4h
100094a8  ds "GetDiskFreeSpaceA"
100094ba  dw 15Fh
100094bc  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 100094d1
100094d2  dw 2C9h
100094d4  ds "lstrlenA"
; undefined 1 bytes at 100094dd
100094de  dw 295h
100094e0  ds "WideCharToMultiByte"
100094f4  dw 2CAh
100094f6  ds "lstrlenW"
; undefined 1 bytes at 100094ff
10009500  dw 2BDh
10009502  ds "lstrcmpA"
; undefined 1 bytes at 1000950b
1000950c  dw 13Fh
1000950e  ds "GetSystemDefaultLCID"
; undefined 1 bytes at 10009523
10009524  dw 192h
10009526  ds "IsBadStringPtrA"
10009536  dw 191h
10009538  ds "IsBadReadPtr"
; undefined 1 bytes at 10009545
10009546  dw 193h
10009548  ds "IsBadStringPtrW"
10009558  dw C9h
1000955a  ds "GetCommandLineA"
1000956a  dw 10Dh
1000956c  ds "GetModuleHandleA"
; undefined 1 bytes at 1000957d
1000957e  dw 15Ah
10009580  ds "GetVersion"
; undefined 1 bytes at 1000958b
1000958c  dw 7Ch
1000958e  ds "ExitProcess"
1000959a  dw DDh
1000959c  ds "GetCurrentThreadId"
; undefined 1 bytes at 100095af
100095b0  dw 274h
100095b2  ds "TlsSetValue"
100095be  dw 26Fh
100095c0  ds "TlsAlloc"
; undefined 1 bytes at 100095c9
100095ca  dw 271h
100095cc  ds "TlsFree"
100095d4  dw 248h
100095d6  ds "SetLastError"
; undefined 1 bytes at 100095e3
100095e4  dw 273h
100095e6  ds "TlsGetValue"
100095f2  dw 17Ch
100095f4  ds "HeapCreate"
; undefined 1 bytes at 100095ff
10009600  dw 17Dh
10009602  ds "HeapDestroy"
1000960e  dw 246h
10009610  ds "SetHandleCount"
; undefined 1 bytes at 1000961f
10009620  dw F9h
10009622  ds "GetFileType"
1000962e  dw 13Ah
10009630  ds "GetStdHandle"
; undefined 1 bytes at 1000963d
1000963e  dw 138h
10009640  ds "GetStartupInfoA"
10009650  dw 5Ah
10009652  ds "DeleteCriticalSection"
10009668  dw C0h
1000966a  ds "GetCPInfo"
10009674  dw BAh
10009676  ds "GetACP"
; undefined 1 bytes at 1000967d
1000967e  dw 116h
10009680  ds "GetOEMCP"
; undefined 1 bytes at 10009689
1000968a  dw B2h
1000968c  ds "FreeEnvironmentStringsA"
100096a4  dw 1CAh
100096a6  ds "MultiByteToWideChar"
100096ba  dw EAh
100096bc  ds "GetEnvironmentStrings"
100096d2  dw B3h
100096d4  ds "FreeEnvironmentStringsW"
100096ec  dw ECh
100096ee  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 10009705
10009706  dw 2A0h
10009708  ds "WriteFile"
10009712  dw 187h
10009714  ds "InitializeCriticalSection"
1000972e  dw 65h
10009730  ds "EnterCriticalSection"
; undefined 1 bytes at 10009745
10009746  dw 1A2h
10009748  ds "LeaveCriticalSection"
; undefined 1 bytes at 1000975d
1000975e  dw 17Ah
10009760  ds "HeapAlloc"
1000976a  dw 17Eh
1000976c  ds "HeapFree"
; undefined 1 bytes at 10009775
10009776  dw 13Bh
10009778  ds "GetStringTypeA"
; undefined 1 bytes at 10009787
10009788  dw 13Eh
1000978a  ds "GetStringTypeW"
; undefined 1 bytes at 10009799
1000979a  dw AAh
1000979c  ds "FlushFileBuffers"
; undefined 1 bytes at 100097ad
100097ae  dw 251h
100097b0  ds "SetStdHandle"
; undefined 1 bytes at 100097bd
100097be  dw 243h
100097c0  ds "SetFilePointer"
; undefined 1 bytes at 100097cf
100097d0  ds "KERNEL32.dll"
; undefined 1 bytes at 100097dd
100097de  dw 194h
100097e0  ds "LoadStringA"
100097ec  dw 24Dh
100097ee  ds "TranslateMessage"
; undefined 1 bytes at 100097ff
10009800  dw 11Fh
10009802  ds "GetMessageA"
1000980e  dw 91h
10009810  ds "DispatchMessageA"
; undefined 1 bytes at 10009821
10009822  dw 1C1h
10009824  ds "PeekMessageA"
; undefined 1 bytes at 10009831
10009832  dw 1A2h
10009834  ds "MessageBoxA"
10009840  dw 1FFh
10009842  ds "SetDlgItemTextA"
10009852  dw 4Fh
10009854  ds "CreateDialogParamA"
; undefined 1 bytes at 10009867
10009868  dw 8Ch
1000986a  ds "DestroyWindow"
10009878  dw 26Eh
1000987a  ds "wsprintfA"
10009884  dw 26Fh
10009886  ds "wsprintfW"
10009890  dw 195h
10009892  ds "LoadStringW"
1000989e  dw 10Eh
100098a0  ds "GetKeyboardType"
100098b0  ds "USER32.dll"
; undefined 1 bytes at 100098bb
100098bc  dw 7Eh
100098be  ds "RegCloseKey"
100098ca  dw 9Dh
100098cc  ds "RegQueryValueExA"
; undefined 1 bytes at 100098dd
100098de  dw 95h
100098e0  ds "RegOpenKeyExA"
100098ee  dw A9h
100098f0  ds "RegSetValueExA"
; undefined 1 bytes at 100098ff
10009900  dw 82h
10009902  ds "RegCreateKeyExA"
10009912  dw AAh
10009914  ds "RegSetValueExW"
; undefined 1 bytes at 10009923
10009924  dw 83h
10009926  ds "RegCreateKeyExW"
10009936  dw 85h
10009938  ds "RegDeleteKeyA"
10009946  dw 8Ah
10009948  ds "RegEnumKeyExA"
10009956  dw 98h
10009958  ds "RegQueryInfoKeyA"
; undefined 1 bytes at 10009969
1000996a  ds "ADVAPI32.dll"
; undefined 1 bytes at 10009977
10009978  dw Ah
1000997a  ds "VerQueryValueA"
; undefined 1 bytes at 10009989
1000998a  dw 0h
1000998c  ds "GetFileVersionInfoA"
100099a0  dw 1h
100099a2  ds "GetFileVersionInfoSizeA"
100099ba  ds "VERSION.dll"
100099c6  dw 97h
100099c8  ds "StringFromGUID2"
100099d8  ds "ole32.dll"
; undefined 30 bytes at 100099e2
1000a000  IMAGE_RESOURCE_DIRECTORY 
1000a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a028  IMAGE_RESOURCE_DIRECTORY 
1000a038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a040  IMAGE_RESOURCE_DIRECTORY 
1000a050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a080  IMAGE_RESOURCE_DIRECTORY 
1000a090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a098  IMAGE_RESOURCE_DIRECTORY 
1000a0a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a0f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a128  IMAGE_RESOURCE_DIRECTORY 
1000a138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a148  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a150  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a160  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a168  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a170  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a178  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a180  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a188  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a190  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a198  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1b8  IMAGE_RESOURCE_DIRECTORY 
1000a1c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a1f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a200  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a208  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a210  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a218  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a220  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a228  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a230  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a238  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a240  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a248  IMAGE_RESOURCE_DIRECTORY 
1000a258  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a260  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a268  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a270  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a278  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a280  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a288  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a290  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a298  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2d8  IMAGE_RESOURCE_DIRECTORY 
1000a2e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a2f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a300  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a308  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a310  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a318  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a320  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a328  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a330  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a338  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a340  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a348  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a350  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a358  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a360  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a368  IMAGE_RESOURCE_DIRECTORY 
1000a378  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a380  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a388  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a390  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a398  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a3f8  IMAGE_RESOURCE_DIRECTORY 
1000a408  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a410  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a418  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a420  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a428  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a430  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a438  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a440  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a448  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a450  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a458  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a460  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a468  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a470  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a478  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a480  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a488  IMAGE_RESOURCE_DIRECTORY 
1000a498  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a4f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a500  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a508  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a510  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a518  IMAGE_RESOURCE_DATA_ENTRY 
1000a528  IMAGE_RESOURCE_DATA_ENTRY 
1000a538  IMAGE_RESOURCE_DATA_ENTRY 
1000a548  IMAGE_RESOURCE_DATA_ENTRY 
1000a558  IMAGE_RESOURCE_DATA_ENTRY 
1000a568  IMAGE_RESOURCE_DATA_ENTRY 
1000a578  IMAGE_RESOURCE_DATA_ENTRY 
1000a588  IMAGE_RESOURCE_DATA_ENTRY 
1000a598  IMAGE_RESOURCE_DATA_ENTRY 
1000a5a8  IMAGE_RESOURCE_DATA_ENTRY 
1000a5b8  IMAGE_RESOURCE_DATA_ENTRY 
1000a5c8  IMAGE_RESOURCE_DATA_ENTRY 
1000a5d8  IMAGE_RESOURCE_DATA_ENTRY 
1000a5e8  IMAGE_RESOURCE_DATA_ENTRY 
1000a5f8  IMAGE_RESOURCE_DATA_ENTRY 
1000a608  IMAGE_RESOURCE_DATA_ENTRY 
1000a618  IMAGE_RESOURCE_DATA_ENTRY 
1000a628  IMAGE_RESOURCE_DATA_ENTRY 
1000a638  IMAGE_RESOURCE_DATA_ENTRY 
1000a648  IMAGE_RESOURCE_DATA_ENTRY 
1000a658  IMAGE_RESOURCE_DATA_ENTRY 
1000a668  IMAGE_RESOURCE_DATA_ENTRY 
1000a678  IMAGE_RESOURCE_DATA_ENTRY 
1000a688  IMAGE_RESOURCE_DATA_ENTRY 
1000a698  IMAGE_RESOURCE_DATA_ENTRY 
1000a6a8  IMAGE_RESOURCE_DATA_ENTRY 
1000a6b8  IMAGE_RESOURCE_DATA_ENTRY 
1000a6c8  IMAGE_RESOURCE_DATA_ENTRY 
1000a6d8  IMAGE_RESOURCE_DATA_ENTRY 
1000a6e8  IMAGE_RESOURCE_DATA_ENTRY 
1000a6f8  IMAGE_RESOURCE_DATA_ENTRY 
1000a708  IMAGE_RESOURCE_DATA_ENTRY 
1000a718  IMAGE_RESOURCE_DATA_ENTRY 
1000a728  IMAGE_RESOURCE_DATA_ENTRY 
1000a738  IMAGE_RESOURCE_DATA_ENTRY 
1000a748  IMAGE_RESOURCE_DATA_ENTRY 
1000a758  IMAGE_RESOURCE_DATA_ENTRY 
1000a768  IMAGE_RESOURCE_DATA_ENTRY 
1000a778  IMAGE_RESOURCE_DATA_ENTRY 
1000a788  IMAGE_RESOURCE_DATA_ENTRY 
1000a798  IMAGE_RESOURCE_DATA_ENTRY 
1000a7a8  IMAGE_RESOURCE_DATA_ENTRY 
1000a7b8  IMAGE_RESOURCE_DATA_ENTRY 
1000a7c8  IMAGE_RESOURCE_DATA_ENTRY 
1000a7d8  IMAGE_RESOURCE_DATA_ENTRY 
1000a7e8  IMAGE_RESOURCE_DATA_ENTRY 
1000a7f8  IMAGE_RESOURCE_DATA_ENTRY 
1000a808  IMAGE_RESOURCE_DATA_ENTRY 
1000a818  IMAGE_RESOURCE_DATA_ENTRY 
1000a828  IMAGE_RESOURCE_DATA_ENTRY 
1000a838  IMAGE_RESOURCE_DATA_ENTRY 
1000a848  IMAGE_RESOURCE_DATA_ENTRY 
1000a858  IMAGE_RESOURCE_DATA_ENTRY 
1000a868  IMAGE_RESOURCE_DATA_ENTRY 
1000a878  IMAGE_RESOURCE_DATA_ENTRY 
1000a888  IMAGE_RESOURCE_DATA_ENTRY 
1000a898  IMAGE_RESOURCE_DATA_ENTRY 
1000a8a8  IMAGE_RESOURCE_DATA_ENTRY 
1000a8b8  IMAGE_RESOURCE_DATA_ENTRY 
1000a8c8  IMAGE_RESOURCE_DATA_ENTRY 
1000a8d8  IMAGE_RESOURCE_DATA_ENTRY 
1000a8e8  IMAGE_RESOURCE_DATA_ENTRY 
1000a8f8  IMAGE_RESOURCE_DATA_ENTRY 
1000a908  IMAGE_RESOURCE_DATA_ENTRY 
1000a918  IMAGE_RESOURCE_DATA_ENTRY 
1000a928  IMAGE_RESOURCE_DATA_ENTRY 
1000a938  IMAGE_RESOURCE_DATA_ENTRY 
1000a948  IMAGE_RESOURCE_DATA_ENTRY 
1000a958  IMAGE_RESOURCE_DATA_ENTRY 
1000a968  IMAGE_RESOURCE_DATA_ENTRY 
1000a978  IMAGE_RESOURCE_DATA_ENTRY 
1000a988  IMAGE_RESOURCE_DATA_ENTRY 
1000a998  IMAGE_RESOURCE_DATA_ENTRY 
1000a9a8  IMAGE_RESOURCE_DATA_ENTRY 
1000a9b8  IMAGE_RESOURCE_DATA_ENTRY 
1000a9c8  IMAGE_RESOURCE_DATA_ENTRY 
1000a9d8  IMAGE_RESOURCE_DATA_ENTRY 
1000a9e8  IMAGE_RESOURCE_DATA_ENTRY 
1000a9f8  IMAGE_RESOURCE_DATA_ENTRY 
1000aa08  IMAGE_RESOURCE_DATA_ENTRY 
1000aa18  IMAGE_RESOURCE_DATA_ENTRY 
1000aa28  IMAGE_RESOURCE_DATA_ENTRY 
1000aa38  IMAGE_RESOURCE_DATA_ENTRY 
1000aa48  IMAGE_RESOURCE_DATA_ENTRY 
1000aa58  IMAGE_RESOURCE_DATA_ENTRY 
1000aa68  IMAGE_RESOURCE_DATA_ENTRY 
1000aa78  IMAGE_RESOURCE_DATA_ENTRY 
1000aa88  IMAGE_RESOURCE_DATA_ENTRY 
1000aa98  IMAGE_RESOURCE_DATA_ENTRY 
1000aaa8  IMAGE_RESOURCE_DATA_ENTRY 
1000aab8  IMAGE_RESOURCE_DATA_ENTRY 
1000aac8  IMAGE_RESOURCE_DATA_ENTRY 
1000aad8  IMAGE_RESOURCE_DATA_ENTRY 
1000aae8  IMAGE_RESOURCE_DATA_ENTRY 
1000aaf8  IMAGE_RESOURCE_DATA_ENTRY 
1000ab08  IMAGE_RESOURCE_DATA_ENTRY 
1000ab18  IMAGE_RESOURCE_DATA_ENTRY 
1000ab28  IMAGE_RESOURCE_DATA_ENTRY 
1000ab38  IMAGE_RESOURCE_DATA_ENTRY 
1000ab48  IMAGE_RESOURCE_DATA_ENTRY 
1000ab58  IMAGE_RESOURCE_DATA_ENTRY 
1000ab68  IMAGE_RESOURCE_DATA_ENTRY 
1000ab78  IMAGE_RESOURCE_DATA_ENTRY 
1000ab88  IMAGE_RESOURCE_DATA_ENTRY 
1000ab98  IMAGE_RESOURCE_DATA_ENTRY 
1000aba8  IMAGE_RESOURCE_DATA_ENTRY 
1000abb8  IMAGE_RESOURCE_DATA_ENTRY 
1000abc8  IMAGE_RESOURCE_DATA_ENTRY 
1000abd8  IMAGE_RESOURCE_DATA_ENTRY 
1000abe8  IMAGE_RESOURCE_DATA_ENTRY 
1000abf8  IMAGE_RESOURCE_DATA_ENTRY 
1000ac08  IMAGE_RESOURCE_DATA_ENTRY 
1000ac18  IMAGE_RESOURCE_DATA_ENTRY 
1000ac28  IMAGE_RESOURCE_DATA_ENTRY 
1000ac38  IMAGE_RESOURCE_DATA_ENTRY 
1000ac48  IMAGE_RESOURCE_DATA_ENTRY 
1000ac58  IMAGE_RESOURCE_DATA_ENTRY 
1000ac68  IMAGE_RESOURCE_DATA_ENTRY 
1000ac78  IMAGE_RESOURCE_DATA_ENTRY 
1000ac88  IMAGE_RESOURCE_DATA_ENTRY 
1000ac98  IMAGE_RESOURCE_DATA_ENTRY 
1000aca8  IMAGE_RESOURCE_DATA_ENTRY 
1000acb8  IMAGE_RESOURCE_DATA_ENTRY 
1000acc8  IMAGE_RESOURCE_DATA_ENTRY 
1000acd8  IMAGE_RESOURCE_DATA_ENTRY 
1000ace8  IMAGE_RESOURCE_DATA_ENTRY 
1000acf8  IMAGE_RESOURCE_DATA_ENTRY 
1000ad08  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Dialog_64_404:
1000ad18  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000ada2
Rsrc_Dialog_64_405:
1000ada4  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000ae3a
Rsrc_Dialog_64_407:
1000ae3c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000aeca
Rsrc_Dialog_64_409:
1000aecc  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000af56
Rsrc_Dialog_64_40c:
1000af58  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000afea
Rsrc_Dialog_64_410:
1000afec  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b092
Rsrc_Dialog_64_411:
1000b094  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b11e
Rsrc_Dialog_64_412:
1000b120  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b196
Rsrc_Dialog_64_413:
1000b198  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b23e
Rsrc_Dialog_64_415:
1000b240  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b2ca
Rsrc_Dialog_64_416:
1000b2cc  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b35a
Rsrc_Dialog_64_419:
1000b35c  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b3f2
Rsrc_Dialog_64_41d:
1000b3f4  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b47e
Rsrc_Dialog_64_804:
1000b480  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b4fa
Rsrc_Dialog_64_80a:
1000b4fc  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b586
Rsrc_Dialog_64_c0a:
1000b588  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b612
Rsrc_StringTable_3f_404:
1000b614  p_unicode u""
1000b616  p_unicode u""
1000b618  p_unicode u""
1000b61a  p_unicode u""
1000b61c  p_unicode u""
1000b61e  p_unicode u""
1000b620  p_unicode u""
1000b622  p_unicode u""
1000b624  p_unicode u"DirectX 安裝程式"
1000b63e  p_unicode u"DirectX 驅動程式"
1000b658  p_unicode u""
1000b65a  p_unicode u""
1000b65c  p_unicode u""
1000b65e  p_unicode u""
1000b660  p_unicode u""
1000b662  p_unicode u""
Rsrc_StringTable_3f_405:
1000b664  p_unicode u""
1000b666  p_unicode u""
1000b668  p_unicode u""
1000b66a  p_unicode u""
1000b66c  p_unicode u""
1000b66e  p_unicode u""
1000b670  p_unicode u""
1000b672  p_unicode u""
1000b674  p_unicode u"Instalace DirectX"
1000b698  p_unicode u"Ovladače DirectX"
1000b6ba  p_unicode u""
1000b6bc  p_unicode u""
1000b6be  p_unicode u""
1000b6c0  p_unicode u""
1000b6c2  p_unicode u""
1000b6c4  p_unicode u""
; undefined 2 bytes at 1000b6c6
Rsrc_StringTable_3f_407:
1000b6c8  p_unicode u""
1000b6ca  p_unicode u""
1000b6cc  p_unicode u""
1000b6ce  p_unicode u""
1000b6d0  p_unicode u""
1000b6d2  p_unicode u""
1000b6d4  p_unicode u""
1000b6d6  p_unicode u""
1000b6d8  p_unicode u"DirectX Setup"
1000b6f4  p_unicode u"DirectX-Treiber"
1000b714  p_unicode u""
1000b716  p_unicode u""
1000b718  p_unicode u""
1000b71a  p_unicode u""
1000b71c  p_unicode u""
1000b71e  p_unicode u""
Rsrc_StringTable_3f_409:
1000b720  p_unicode u""
1000b722  p_unicode u""
1000b724  p_unicode u""
1000b726  p_unicode u""
1000b728  p_unicode u""
1000b72a  p_unicode u""
1000b72c  p_unicode u""
1000b72e  p_unicode u""
1000b730  p_unicode u"DirectX Setup"
1000b74c  p_unicode u"DirectX Drivers"
1000b76c  p_unicode u""
1000b76e  p_unicode u""
1000b770  p_unicode u""
1000b772  p_unicode u""
1000b774  p_unicode u""
1000b776  p_unicode u""
Rsrc_StringTable_3f_40c:
1000b778  p_unicode u""
1000b77a  p_unicode u""
1000b77c  p_unicode u""
1000b77e  p_unicode u""
1000b780  p_unicode u""
1000b782  p_unicode u""
1000b784  p_unicode u""
1000b786  p_unicode u""
1000b788  p_unicode u"Installation de DirectX"
1000b7b8  p_unicode u"Pilotes DirectX"
1000b7d8  p_unicode u""
1000b7da  p_unicode u""
1000b7dc  p_unicode u""
1000b7de  p_unicode u""
1000b7e0  p_unicode u""
1000b7e2  p_unicode u""
Rsrc_StringTable_3f_410:
1000b7e4  p_unicode u""
1000b7e6  p_unicode u""
1000b7e8  p_unicode u""
1000b7ea  p_unicode u""
1000b7ec  p_unicode u""
1000b7ee  p_unicode u""
1000b7f0  p_unicode u""
1000b7f2  p_unicode u""
1000b7f4  p_unicode u"Installazione di DirectX"
1000b826  p_unicode u"Driver DirectX"
1000b844  p_unicode u""
1000b846  p_unicode u""
1000b848  p_unicode u""
1000b84a  p_unicode u""
1000b84c  p_unicode u""
1000b84e  p_unicode u""
Rsrc_StringTable_3f_411:
1000b850  p_unicode u""
1000b852  p_unicode u""
1000b854  p_unicode u""
1000b856  p_unicode u""
1000b858  p_unicode u""
1000b85a  p_unicode u""
1000b85c  p_unicode u""
1000b85e  p_unicode u""
1000b860  p_unicode u"DirectX ｾｯﾄｱｯﾌﾟ"
1000b880  p_unicode u"DirectX ﾄﾞﾗｲﾊﾞ"
1000b89e  p_unicode u""
1000b8a0  p_unicode u""
1000b8a2  p_unicode u""
1000b8a4  p_unicode u""
1000b8a6  p_unicode u""
1000b8a8  p_unicode u""
; undefined 2 bytes at 1000b8aa
Rsrc_StringTable_3f_412:
1000b8ac  p_unicode u""
1000b8ae  p_unicode u""
1000b8b0  p_unicode u""
1000b8b2  p_unicode u""
1000b8b4  p_unicode u""
1000b8b6  p_unicode u""
1000b8b8  p_unicode u""
1000b8ba  p_unicode u""
1000b8bc  p_unicode u"DirectX 설치"
1000b8d2  p_unicode u"DirectX 드라이버"
1000b8ec  p_unicode u""
1000b8ee  p_unicode u""
1000b8f0  p_unicode u""
1000b8f2  p_unicode u""
1000b8f4  p_unicode u""
1000b8f6  p_unicode u""
Rsrc_StringTable_3f_413:
1000b8f8  p_unicode u""
1000b8fa  p_unicode u""
1000b8fc  p_unicode u""
1000b8fe  p_unicode u""
1000b900  p_unicode u""
1000b902  p_unicode u""
1000b904  p_unicode u""
1000b906  p_unicode u""
1000b908  p_unicode u"DirectX Setup"
1000b924  p_unicode u"DirectX-stuurprogramma's"
1000b956  p_unicode u""
1000b958  p_unicode u""
1000b95a  p_unicode u""
1000b95c  p_unicode u""
1000b95e  p_unicode u""
1000b960  p_unicode u""
; undefined 2 bytes at 1000b962
Rsrc_StringTable_3f_415:
1000b964  p_unicode u""
1000b966  p_unicode u""
1000b968  p_unicode u""
1000b96a  p_unicode u""
1000b96c  p_unicode u""
1000b96e  p_unicode u""
1000b970  p_unicode u""
1000b972  p_unicode u""
1000b974  p_unicode u"Instalator DirectX"
1000b99a  p_unicode u"Sterowniki DirectX"
1000b9c0  p_unicode u""
1000b9c2  p_unicode u""
1000b9c4  p_unicode u""
1000b9c6  p_unicode u""
1000b9c8  p_unicode u""
1000b9ca  p_unicode u""
Rsrc_StringTable_3f_416:
1000b9cc  p_unicode u""
1000b9ce  p_unicode u""
1000b9d0  p_unicode u""
1000b9d2  p_unicode u""
1000b9d4  p_unicode u""
1000b9d6  p_unicode u""
1000b9d8  p_unicode u""
1000b9da  p_unicode u""
1000b9dc  p_unicode u"Programa de Instalação do DirectX"
1000ba20  p_unicode u"Drivers do DirectX"
1000ba46  p_unicode u""
1000ba48  p_unicode u""
1000ba4a  p_unicode u""
1000ba4c  p_unicode u""
1000ba4e  p_unicode u""
1000ba50  p_unicode u""
; undefined 2 bytes at 1000ba52
Rsrc_StringTable_3f_419:
1000ba54  p_unicode u""
1000ba56  p_unicode u""
1000ba58  p_unicode u""
1000ba5a  p_unicode u""
1000ba5c  p_unicode u""
1000ba5e  p_unicode u""
1000ba60  p_unicode u""
1000ba62  p_unicode u""
1000ba64  p_unicode u"Установка DirectX"
1000ba88  p_unicode u"Драйверы DirectX"
1000baaa  p_unicode u""
1000baac  p_unicode u""
1000baae  p_unicode u""
1000bab0  p_unicode u""
1000bab2  p_unicode u""
1000bab4  p_unicode u""
; undefined 2 bytes at 1000bab6
Rsrc_StringTable_3f_41d:
1000bab8  p_unicode u""
1000baba  p_unicode u""
1000babc  p_unicode u""
1000babe  p_unicode u""
1000bac0  p_unicode u""
1000bac2  p_unicode u""
1000bac4  p_unicode u""
1000bac6  p_unicode u""
1000bac8  p_unicode u"Installationsprogram för DirectX"
1000bb0a  p_unicode u"DirectX-drivrutiner"
1000bb32  p_unicode u""
1000bb34  p_unicode u""
1000bb36  p_unicode u""
1000bb38  p_unicode u""
1000bb3a  p_unicode u""
1000bb3c  p_unicode u""
; undefined 2 bytes at 1000bb3e
Rsrc_StringTable_3f_804:
1000bb40  p_unicode u""
1000bb42  p_unicode u""
1000bb44  p_unicode u""
1000bb46  p_unicode u""
1000bb48  p_unicode u""
1000bb4a  p_unicode u""
1000bb4c  p_unicode u""
1000bb4e  p_unicode u""
1000bb50  p_unicode u"DirectX 安装程序"
1000bb6a  p_unicode u"DirectX 驱动程序"
1000bb84  p_unicode u""
1000bb86  p_unicode u""
1000bb88  p_unicode u""
1000bb8a  p_unicode u""
1000bb8c  p_unicode u""
1000bb8e  p_unicode u""
Rsrc_StringTable_3f_80a:
1000bb90  p_unicode u""
1000bb92  p_unicode u""
1000bb94  p_unicode u""
1000bb96  p_unicode u""
1000bb98  p_unicode u""
1000bb9a  p_unicode u""
1000bb9c  p_unicode u""
1000bb9e  p_unicode u""
1000bba0  p_unicode u"Instalación de DirectX"
1000bbce  p_unicode u"Controladores DirectX"
1000bbfa  p_unicode u""
1000bbfc  p_unicode u""
1000bbfe  p_unicode u""
1000bc00  p_unicode u""
1000bc02  p_unicode u""
1000bc04  p_unicode u""
; undefined 2 bytes at 1000bc06
Rsrc_StringTable_3f_c0a:
1000bc08  p_unicode u""
1000bc0a  p_unicode u""
1000bc0c  p_unicode u""
1000bc0e  p_unicode u""
1000bc10  p_unicode u""
1000bc12  p_unicode u""
1000bc14  p_unicode u""
1000bc16  p_unicode u""
1000bc18  p_unicode u"Instalación de DirectX"
1000bc46  p_unicode u"Controladores DirectX"
1000bc72  p_unicode u""
1000bc74  p_unicode u""
1000bc76  p_unicode u""
1000bc78  p_unicode u""
1000bc7a  p_unicode u""
1000bc7c  p_unicode u""
; undefined 2 bytes at 1000bc7e
Rsrc_StringTable_7e_404:
1000bc80  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000bcdc  p_unicode u"Guid"
1000bce6  p_unicode u"File"
1000bcf0  p_unicode u"CommandLine"
1000bd08  p_unicode u"CurrentDirectory"
1000bd2a  p_unicode u"Path"
1000bd34  p_unicode u""
1000bd36  p_unicode u""
1000bd38  p_unicode u""
1000bd3a  p_unicode u""
1000bd3c  p_unicode u""
1000bd3e  p_unicode u""
1000bd40  p_unicode u""
1000bd42  p_unicode u""
1000bd44  p_unicode u""
1000bd46  p_unicode u""
Rsrc_StringTable_7e_405:
1000bd48  p_unicode u"Software\\Microsoft\\DirectPlay\\Aplikace\\%s"
1000bd9c  p_unicode u"Poradce"
1000bdac  p_unicode u"Soubor"
1000bdba  p_unicode u"Příkazový řádek"
1000bdda  p_unicode u"Aktuální adresář"
1000bdfc  p_unicode u"Cesta"
1000be08  p_unicode u""
1000be0a  p_unicode u""
1000be0c  p_unicode u""
1000be0e  p_unicode u""
1000be10  p_unicode u""
1000be12  p_unicode u""
1000be14  p_unicode u""
1000be16  p_unicode u""
1000be18  p_unicode u""
1000be1a  p_unicode u""
Rsrc_StringTable_7e_407:
1000be1c  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000be78  p_unicode u"Guid"
1000be82  p_unicode u"File"
1000be8c  p_unicode u"CommandLine"
1000bea4  p_unicode u"CurrentDirectory"
1000bec6  p_unicode u"Path"
1000bed0  p_unicode u""
1000bed2  p_unicode u""
1000bed4  p_unicode u""
1000bed6  p_unicode u""
1000bed8  p_unicode u""
1000beda  p_unicode u""
1000bedc  p_unicode u""
1000bede  p_unicode u""
1000bee0  p_unicode u""
1000bee2  p_unicode u""
Rsrc_StringTable_7e_409:
1000bee4  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000bf40  p_unicode u"Guid"
1000bf4a  p_unicode u"File"
1000bf54  p_unicode u"CommandLine"
1000bf6c  p_unicode u"CurrentDirectory"
1000bf8e  p_unicode u"Path"
1000bf98  p_unicode u""
1000bf9a  p_unicode u""
1000bf9c  p_unicode u""
1000bf9e  p_unicode u""
1000bfa0  p_unicode u""
1000bfa2  p_unicode u""
1000bfa4  p_unicode u""
1000bfa6  p_unicode u""
1000bfa8  p_unicode u""
1000bfaa  p_unicode u""
Rsrc_StringTable_7e_40c:
1000bfac  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c008  p_unicode u"Guid"
1000c012  p_unicode u"File"
1000c01c  p_unicode u"CommandLine"
1000c034  p_unicode u"CurrentDirectory"
1000c056  p_unicode u"Path"
1000c060  p_unicode u""
1000c062  p_unicode u""
1000c064  p_unicode u""
1000c066  p_unicode u""
1000c068  p_unicode u""
1000c06a  p_unicode u""
1000c06c  p_unicode u""
1000c06e  p_unicode u""
1000c070  p_unicode u""
1000c072  p_unicode u""
Rsrc_StringTable_7e_410:
1000c074  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c0d0  p_unicode u"Guid"
1000c0da  p_unicode u"File"
1000c0e4  p_unicode u"CommandLine"
1000c0fc  p_unicode u"CurrentDirectory"
1000c11e  p_unicode u"Path"
1000c128  p_unicode u""
1000c12a  p_unicode u""
1000c12c  p_unicode u""
1000c12e  p_unicode u""
1000c130  p_unicode u""
1000c132  p_unicode u""
1000c134  p_unicode u""
1000c136  p_unicode u""
1000c138  p_unicode u""
1000c13a  p_unicode u""
Rsrc_StringTable_7e_411:
1000c13c  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c198  p_unicode u"Guid"
1000c1a2  p_unicode u"File"
1000c1ac  p_unicode u"CommandLine"
1000c1c4  p_unicode u"CurrentDirectory"
1000c1e6  p_unicode u"Path"
1000c1f0  p_unicode u""
1000c1f2  p_unicode u""
1000c1f4  p_unicode u""
1000c1f6  p_unicode u""
1000c1f8  p_unicode u""
1000c1fa  p_unicode u""
1000c1fc  p_unicode u""
1000c1fe  p_unicode u""
1000c200  p_unicode u""
1000c202  p_unicode u""
Rsrc_StringTable_7e_412:
1000c204  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c260  p_unicode u"Guid"
1000c26a  p_unicode u"File"
1000c274  p_unicode u"CommandLine"
1000c28c  p_unicode u"CurrentDirectory"
1000c2ae  p_unicode u"Path"
1000c2b8  p_unicode u""
1000c2ba  p_unicode u""
1000c2bc  p_unicode u""
1000c2be  p_unicode u""
1000c2c0  p_unicode u""
1000c2c2  p_unicode u""
1000c2c4  p_unicode u""
1000c2c6  p_unicode u""
1000c2c8  p_unicode u""
1000c2ca  p_unicode u""
Rsrc_StringTable_7e_413:
1000c2cc  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c328  p_unicode u"Guid"
1000c332  p_unicode u"Bestand"
1000c342  p_unicode u"CommandLine"
1000c35a  p_unicode u"CurrentDirectory"
1000c37c  p_unicode u"Pad"
1000c384  p_unicode u""
1000c386  p_unicode u""
1000c388  p_unicode u""
1000c38a  p_unicode u""
1000c38c  p_unicode u""
1000c38e  p_unicode u""
1000c390  p_unicode u""
1000c392  p_unicode u""
1000c394  p_unicode u""
1000c396  p_unicode u""
Rsrc_StringTable_7e_415:
1000c398  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c3f4  p_unicode u"Guid"
1000c3fe  p_unicode u"File"
1000c408  p_unicode u"CommandLine"
1000c420  p_unicode u"CurrentDirectory"
1000c442  p_unicode u"Path"
1000c44c  p_unicode u""
1000c44e  p_unicode u""
1000c450  p_unicode u""
1000c452  p_unicode u""
1000c454  p_unicode u""
1000c456  p_unicode u""
1000c458  p_unicode u""
1000c45a  p_unicode u""
1000c45c  p_unicode u""
1000c45e  p_unicode u""
Rsrc_StringTable_7e_416:
1000c460  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c4bc  p_unicode u"Guid"
1000c4c6  p_unicode u"Arquivo"
1000c4d6  p_unicode u"CommandLine"
1000c4ee  p_unicode u"CurrentDirectory"
1000c510  p_unicode u"Path"
1000c51a  p_unicode u""
1000c51c  p_unicode u""
1000c51e  p_unicode u""
1000c520  p_unicode u""
1000c522  p_unicode u""
1000c524  p_unicode u""
1000c526  p_unicode u""
1000c528  p_unicode u""
1000c52a  p_unicode u""
1000c52c  p_unicode u""
; undefined 2 bytes at 1000c52e
Rsrc_StringTable_7e_419:
1000c530  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c58c  p_unicode u"Guid"
1000c596  p_unicode u"File"
1000c5a0  p_unicode u"CommandLine"
1000c5b8  p_unicode u"CurrentDirectory"
1000c5da  p_unicode u"Path"
1000c5e4  p_unicode u""
1000c5e6  p_unicode u""
1000c5e8  p_unicode u""
1000c5ea  p_unicode u""
1000c5ec  p_unicode u""
1000c5ee  p_unicode u""
1000c5f0  p_unicode u""
1000c5f2  p_unicode u""
1000c5f4  p_unicode u""
1000c5f6  p_unicode u""
Rsrc_StringTable_7e_41d:
1000c5f8  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c654  p_unicode u"Guid"
1000c65e  p_unicode u"fil"
1000c666  p_unicode u"CommandLine"
1000c67e  p_unicode u"CurrentDirectory"
1000c6a0  p_unicode u"Sökväg"
1000c6ae  p_unicode u""
1000c6b0  p_unicode u""
1000c6b2  p_unicode u""
1000c6b4  p_unicode u""
1000c6b6  p_unicode u""
1000c6b8  p_unicode u""
1000c6ba  p_unicode u""
1000c6bc  p_unicode u""
1000c6be  p_unicode u""
1000c6c0  p_unicode u""
; undefined 2 bytes at 1000c6c2
Rsrc_StringTable_7e_804:
1000c6c4  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c720  p_unicode u"Guid"
1000c72a  p_unicode u"File"
1000c734  p_unicode u"CommandLine"
1000c74c  p_unicode u"CurrentDirectory"
1000c76e  p_unicode u"Path"
1000c778  p_unicode u""
1000c77a  p_unicode u""
1000c77c  p_unicode u""
1000c77e  p_unicode u""
1000c780  p_unicode u""
1000c782  p_unicode u""
1000c784  p_unicode u""
1000c786  p_unicode u""
1000c788  p_unicode u""
1000c78a  p_unicode u""
Rsrc_StringTable_7e_80a:
1000c78c  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c7e8  p_unicode u"Guid"
1000c7f2  p_unicode u"Archivo"
1000c802  p_unicode u"CommandLine"
1000c81a  p_unicode u"CurrentDirectory"
1000c83c  p_unicode u"Ruta de acceso"
1000c85a  p_unicode u""
1000c85c  p_unicode u""
1000c85e  p_unicode u""
1000c860  p_unicode u""
1000c862  p_unicode u""
1000c864  p_unicode u""
1000c866  p_unicode u""
1000c868  p_unicode u""
1000c86a  p_unicode u""
1000c86c  p_unicode u""
; undefined 2 bytes at 1000c86e
Rsrc_StringTable_7e_c0a:
1000c870  p_unicode u"Software\\Microsoft\\DirectPlay\\Applications\\%s"
1000c8cc  p_unicode u"Guid"
1000c8d6  p_unicode u"Archivo"
1000c8e6  p_unicode u"CommandLine"
1000c8fe  p_unicode u"CurrentDirectory"
1000c920  p_unicode u"Ruta de acceso"
1000c93e  p_unicode u""
1000c940  p_unicode u""
1000c942  p_unicode u""
1000c944  p_unicode u""
1000c946  p_unicode u""
1000c948  p_unicode u""
1000c94a  p_unicode u""
1000c94c  p_unicode u""
1000c94e  p_unicode u""
1000c950  p_unicode u""
; undefined 2 bytes at 1000c952
Rsrc_StringTable_bc_404:
1000c954  p_unicode u""
1000c956  p_unicode u""
1000c958  p_unicode u""
1000c95a  p_unicode u""
1000c95c  p_unicode u""
1000c95e  p_unicode u""
1000c960  p_unicode u""
1000c962  p_unicode u""
1000c964  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000c9d4  p_unicode u"Version"
1000c9e4  p_unicode u"Microsoft DirectX"
1000ca08  p_unicode u""
1000ca0a  p_unicode u""
1000ca0c  p_unicode u""
1000ca0e  p_unicode u""
1000ca10  p_unicode u""
; undefined 2 bytes at 1000ca12
Rsrc_StringTable_bc_405:
1000ca14  p_unicode u""
1000ca16  p_unicode u""
1000ca18  p_unicode u""
1000ca1a  p_unicode u""
1000ca1c  p_unicode u""
1000ca1e  p_unicode u""
1000ca20  p_unicode u""
1000ca22  p_unicode u""
1000ca24  p_unicode u"SOFTWARE\\Microsoft\\Aktivní instalace\\Instalované součásti\\%s"
1000ca9e  p_unicode u"Verze"
1000caaa  p_unicode u"Microsoft DirectX"
1000cace  p_unicode u""
1000cad0  p_unicode u""
1000cad2  p_unicode u""
1000cad4  p_unicode u""
1000cad6  p_unicode u""
Rsrc_StringTable_bc_407:
1000cad8  p_unicode u""
1000cada  p_unicode u""
1000cadc  p_unicode u""
1000cade  p_unicode u""
1000cae0  p_unicode u""
1000cae2  p_unicode u""
1000cae4  p_unicode u""
1000cae6  p_unicode u""
1000cae8  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000cb58  p_unicode u"Version"
1000cb68  p_unicode u"Microsoft DirectX"
1000cb8c  p_unicode u""
1000cb8e  p_unicode u""
1000cb90  p_unicode u""
1000cb92  p_unicode u""
1000cb94  p_unicode u""
; undefined 2 bytes at 1000cb96
Rsrc_StringTable_bc_409:
1000cb98  p_unicode u""
1000cb9a  p_unicode u""
1000cb9c  p_unicode u""
1000cb9e  p_unicode u""
1000cba0  p_unicode u""
1000cba2  p_unicode u""
1000cba4  p_unicode u""
1000cba6  p_unicode u""
1000cba8  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000cc18  p_unicode u"Version"
1000cc28  p_unicode u"Microsoft DirectX"
1000cc4c  p_unicode u""
1000cc4e  p_unicode u""
1000cc50  p_unicode u""
1000cc52  p_unicode u""
1000cc54  p_unicode u""
; undefined 2 bytes at 1000cc56
Rsrc_StringTable_bc_40c:
1000cc58  p_unicode u""
1000cc5a  p_unicode u""
1000cc5c  p_unicode u""
1000cc5e  p_unicode u""
1000cc60  p_unicode u""
1000cc62  p_unicode u""
1000cc64  p_unicode u""
1000cc66  p_unicode u""
1000cc68  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000ccd8  p_unicode u"Version"
1000cce8  p_unicode u"Microsoft DirectX"
1000cd0c  p_unicode u""
1000cd0e  p_unicode u""
1000cd10  p_unicode u""
1000cd12  p_unicode u""
1000cd14  p_unicode u""
; undefined 2 bytes at 1000cd16
Rsrc_StringTable_bc_410:
1000cd18  p_unicode u""
1000cd1a  p_unicode u""
1000cd1c  p_unicode u""
1000cd1e  p_unicode u""
1000cd20  p_unicode u""
1000cd22  p_unicode u""
1000cd24  p_unicode u""
1000cd26  p_unicode u""
1000cd28  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000cd98  p_unicode u"Versione"
1000cdaa  p_unicode u"Microsoft DirectX"
1000cdce  p_unicode u""
1000cdd0  p_unicode u""
1000cdd2  p_unicode u""
1000cdd4  p_unicode u""
1000cdd6  p_unicode u""
Rsrc_StringTable_bc_411:
1000cdd8  p_unicode u""
1000cdda  p_unicode u""
1000cddc  p_unicode u""
1000cdde  p_unicode u""
1000cde0  p_unicode u""
1000cde2  p_unicode u""
1000cde4  p_unicode u""
1000cde6  p_unicode u""
1000cde8  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000ce58  p_unicode u"Version"
1000ce68  p_unicode u"Microsoft DirectX"
1000ce8c  p_unicode u""
1000ce8e  p_unicode u""
1000ce90  p_unicode u""
1000ce92  p_unicode u""
1000ce94  p_unicode u""
; undefined 2 bytes at 1000ce96
Rsrc_StringTable_bc_412:
1000ce98  p_unicode u""
1000ce9a  p_unicode u""
1000ce9c  p_unicode u""
1000ce9e  p_unicode u""
1000cea0  p_unicode u""
1000cea2  p_unicode u""
1000cea4  p_unicode u""
1000cea6  p_unicode u""
1000cea8  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000cf18  p_unicode u"버전"
1000cf1e  p_unicode u"Microsoft DirectX"
1000cf42  p_unicode u""
1000cf44  p_unicode u""
1000cf46  p_unicode u""
1000cf48  p_unicode u""
1000cf4a  p_unicode u""
Rsrc_StringTable_bc_413:
1000cf4c  p_unicode u""
1000cf4e  p_unicode u""
1000cf50  p_unicode u""
1000cf52  p_unicode u""
1000cf54  p_unicode u""
1000cf56  p_unicode u""
1000cf58  p_unicode u""
1000cf5a  p_unicode u""
1000cf5c  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000cfcc  p_unicode u"Versie"
1000cfda  p_unicode u"Microsoft DirectX"
1000cffe  p_unicode u""
1000d000  p_unicode u""
1000d002  p_unicode u""
1000d004  p_unicode u""
1000d006  p_unicode u""
Rsrc_StringTable_bc_415:
1000d008  p_unicode u""
1000d00a  p_unicode u""
1000d00c  p_unicode u""
1000d00e  p_unicode u""
1000d010  p_unicode u""
1000d012  p_unicode u""
1000d014  p_unicode u""
1000d016  p_unicode u""
1000d018  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000d088  p_unicode u"Version"
1000d098  p_unicode u"Microsoft DirectX"
1000d0bc  p_unicode u""
1000d0be  p_unicode u""
1000d0c0  p_unicode u""
1000d0c2  p_unicode u""
1000d0c4  p_unicode u""
; undefined 2 bytes at 1000d0c6
Rsrc_StringTable_bc_416:
1000d0c8  p_unicode u""
1000d0ca  p_unicode u""
1000d0cc  p_unicode u""
1000d0ce  p_unicode u""
1000d0d0  p_unicode u""
1000d0d2  p_unicode u""
1000d0d4  p_unicode u""
1000d0d6  p_unicode u""
1000d0d8  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000d148  p_unicode u"Versão"
1000d156  p_unicode u"Microsoft DirectX"
1000d17a  p_unicode u""
1000d17c  p_unicode u""
1000d17e  p_unicode u""
1000d180  p_unicode u""
1000d182  p_unicode u""
Rsrc_StringTable_bc_419:
1000d184  p_unicode u""
1000d186  p_unicode u""
1000d188  p_unicode u""
1000d18a  p_unicode u""
1000d18c  p_unicode u""
1000d18e  p_unicode u""
1000d190  p_unicode u""
1000d192  p_unicode u""
1000d194  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000d204  p_unicode u"Версия"
1000d212  p_unicode u"Поддержка DirectX"
1000d236  p_unicode u""
1000d238  p_unicode u""
1000d23a  p_unicode u""
1000d23c  p_unicode u""
1000d23e  p_unicode u""
Rsrc_StringTable_bc_41d:
1000d240  p_unicode u""
1000d242  p_unicode u""
1000d244  p_unicode u""
1000d246  p_unicode u""
1000d248  p_unicode u""
1000d24a  p_unicode u""
1000d24c  p_unicode u""
1000d24e  p_unicode u""
1000d250  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000d2c0  p_unicode u"Version"
1000d2d0  p_unicode u"Microsoft DirectX"
1000d2f4  p_unicode u""
1000d2f6  p_unicode u""
1000d2f8  p_unicode u""
1000d2fa  p_unicode u""
1000d2fc  p_unicode u""
; undefined 2 bytes at 1000d2fe
Rsrc_StringTable_bc_804:
1000d300  p_unicode u""
1000d302  p_unicode u""
1000d304  p_unicode u""
1000d306  p_unicode u""
1000d308  p_unicode u""
1000d30a  p_unicode u""
1000d30c  p_unicode u""
1000d30e  p_unicode u""
1000d310  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000d380  p_unicode u"版本"
1000d386  p_unicode u"Microsoft DirectX"
1000d3aa  p_unicode u""
1000d3ac  p_unicode u""
1000d3ae  p_unicode u""
1000d3b0  p_unicode u""
1000d3b2  p_unicode u""
Rsrc_StringTable_bc_80a:
1000d3b4  p_unicode u""
1000d3b6  p_unicode u""
1000d3b8  p_unicode u""
1000d3ba  p_unicode u""
1000d3bc  p_unicode u""
1000d3be  p_unicode u""
1000d3c0  p_unicode u""
1000d3c2  p_unicode u""
1000d3c4  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000d434  p_unicode u"Versión"
1000d444  p_unicode u"Microsoft DirectX"
1000d468  p_unicode u""
1000d46a  p_unicode u""
1000d46c  p_unicode u""
1000d46e  p_unicode u""
1000d470  p_unicode u""
; undefined 2 bytes at 1000d472
Rsrc_StringTable_bc_c0a:
1000d474  p_unicode u""
1000d476  p_unicode u""
1000d478  p_unicode u""
1000d47a  p_unicode u""
1000d47c  p_unicode u""
1000d47e  p_unicode u""
1000d480  p_unicode u""
1000d482  p_unicode u""
1000d484  p_unicode u"SOFTWARE\\Microsoft\\Active Setup\\Installed Components\\%s"
1000d4f4  p_unicode u"Versión"
1000d504  p_unicode u"Microsoft DirectX"
1000d528  p_unicode u""
1000d52a  p_unicode u""
1000d52c  p_unicode u""
1000d52e  p_unicode u""
1000d530  p_unicode u""
; undefined 2 bytes at 1000d532
Rsrc_StringTable_139_404:
1000d534  p_unicode u""
1000d536  p_unicode u""
1000d538  p_unicode u""
1000d53a  p_unicode u""
1000d53c  p_unicode u""
1000d53e  p_unicode u""
1000d540  p_unicode u""
1000d542  p_unicode u""
1000d544  p_unicode u"DirectX 安裝程式無法辨識這個  OS"
1000d572  p_unicode u"DirectX 只能在 Windows NT 4.0 或版本號碼更大的 Windows NT 上執行"
1000d5d8  p_unicode u"DirectX 需要有最後版本的 Windows 95"
1000d610  p_unicode u"DirectX 需要 Win32 平台"
1000d638  p_unicode u"這個版本的 Windows 不支援這個語言版本的 DirectX 驅動程式 "
1000d686  p_unicode u"這個版本的 Windows 不支援這個版本的 DirectX 驅動程式 "
1000d6d0  p_unicode u"DirectX 已經安裝在這個版本的  Windows NT 上"
1000d712  p_unicode u"無法將 DirectX 安裝在這個版本的  Windows NT 上"
Rsrc_StringTable_139_405:
1000d758  p_unicode u""
1000d75a  p_unicode u""
1000d75c  p_unicode u""
1000d75e  p_unicode u""
1000d760  p_unicode u""
1000d762  p_unicode u""
1000d764  p_unicode u""
1000d766  p_unicode u""
1000d768  p_unicode u"Instalátor DirectX nepoznal tento operační systém"
1000d7cc  p_unicode u"DirectX pracuje pouze se systémem Windows NT 4.0 a výše"
1000d83c  p_unicode u"DirectX vyžaduje konečnou verzi Windows 95"
1000d892  p_unicode u"DirectX vyžaduje 32bitovou verzi Windows."
1000d8e6  p_unicode u"Jazyková verze ovladačů DirectX není podporována touto verzí Windows"
1000d970  p_unicode u"Současná verze ovladačů DirectX není podporována touto verzí Windows"
1000d9fa  p_unicode u"DirectX je již instalován v  této verzi Windows NT"
1000da60  p_unicode u"DirectX nelze instalovat v této verzi Windows NT"
; undefined 2 bytes at 1000dac2
Rsrc_StringTable_139_407:
1000dac4  p_unicode u""
1000dac6  p_unicode u""
1000dac8  p_unicode u""
1000daca  p_unicode u""
1000dacc  p_unicode u""
1000dace  p_unicode u""
1000dad0  p_unicode u""
1000dad2  p_unicode u""
1000dad4  p_unicode u"DirectX Setup erkennt dieses BS nicht."
1000db22  p_unicode u"DirectX kann nur auf Windows NT 4.0 oder höher ausgeführt werden."
1000dba6  p_unicode u"DirectX kann nur unter der aktuellsten Version von Windows 95 ausgeführt werden."
1000dc48  p_unicode u"DirectX kann nur auf einer Win32-Plattform ausgeführt werden."
1000dcc4  p_unicode u"Diese Sprachversion von DirectX-Treibern wird nicht von dieser Version von Windows unterstützt."
1000dd84  p_unicode u"Diese Version von DirectX-Treibern wird nicht von dieser Version von Windows unterstützt."
1000de38  p_unicode u"DirectX ist bereits auf dieser Version von Windows NT installiert."
1000debe  p_unicode u"DirectX kann nicht auf dieser Version von Windows NT installiert werden."
Rsrc_StringTable_139_409:
1000df50  p_unicode u""
1000df52  p_unicode u""
1000df54  p_unicode u""
1000df56  p_unicode u""
1000df58  p_unicode u""
1000df5a  p_unicode u""
1000df5c  p_unicode u""
1000df5e  p_unicode u""
1000df60  p_unicode u"DirectX Setup does not recognize this OS"
1000dfb2  p_unicode u"DirectX only works on Windows NT 4.0 or greater"
1000e012  p_unicode u"DirectX requires the final version of Windows 95"
1000e074  p_unicode u"DirectX requires a Win32 platform"
1000e0b8  p_unicode u"This language version of DirectX drivers is not supported by this version of Windows"
1000e162  p_unicode u"This version of DirectX drivers is not supported by this version of Windows"
1000e1fa  p_unicode u"DirectX is already installed on this version of Windows NT"
1000e270  p_unicode u"DirectX cannot be installed on this version of Windows NT"
Rsrc_StringTable_139_40c:
1000e2e4  p_unicode u""
1000e2e6  p_unicode u""
1000e2e8  p_unicode u""
1000e2ea  p_unicode u""
1000e2ec  p_unicode u""
1000e2ee  p_unicode u""
1000e2f0  p_unicode u""
1000e2f2  p_unicode u""
1000e2f4  p_unicode u"Le programme d'installation de DirectX ne reconnaît pas ce système d'exploitation."
1000e39a  p_unicode u"DirectX ne fonctionne qu'avec Windows NT version 4.0 ou ultérieure."
1000e422  p_unicode u"DirectX requiert la dernière version de Windows 95."
1000e48a  p_unicode u"DirectX requiert une plate-forme Win32."
1000e4da  p_unicode u"Cette version de langue des pilotes DirectX n'est pas prise en charge par cette version de Windows."
1000e5a2  p_unicode u"Cette version des pilotes DirectX n'est pas prise en charge par cette version de Windows."
1000e656  p_unicode u"DirectX est déjà installé sur cette version de Windows NT."
1000e6cc  p_unicode u"DirectX ne peut pas être installé sur cette version de Windows NT."
; undefined 2 bytes at 1000e752
Rsrc_StringTable_139_410:
1000e754  p_unicode u""
1000e756  p_unicode u""
1000e758  p_unicode u""
1000e75a  p_unicode u""
1000e75c  p_unicode u""
1000e75e  p_unicode u""
1000e760  p_unicode u""
1000e762  p_unicode u""
1000e764  p_unicode u"Il programma di installazione di non riconosce questo sistema operativo"
1000e7f4  p_unicode u"DirectX funziona su Windows NT 4.0 o versioni successive"
1000e866  p_unicode u"DirectX richiede la versione finale di Windows 95"
1000e8ca  p_unicode u"DirectX richiede una piattaforma Win32"
1000e918  p_unicode u"La versione dei driver di DirectX in questa lingua non è supportata da questa versione di Windows"
1000e9dc  p_unicode u"Questa versione dei driver per DirectX non è supportata da questa versione di Windows"
1000ea88  p_unicode u"DirectX è già installato su questa versione di Windows NT"
1000eafc  p_unicode u"Impossibile installare DirectX su questa versione di Windows NT"
Rsrc_StringTable_139_411:
1000eb7c  p_unicode u""
1000eb7e  p_unicode u""
1000eb80  p_unicode u""
1000eb82  p_unicode u""
1000eb84  p_unicode u""
1000eb86  p_unicode u""
1000eb88  p_unicode u""
1000eb8a  p_unicode u""
1000eb8c  p_unicode u"DirectX ｾｯﾄｱｯﾌﾟは、この OS を認識できません"
1000ebcc  p_unicode u"DirectX は、Windows NT 4.0 またはそれ以上のﾊﾞｰｼﾞｮﾝでのみ動作します"
1000ec2e  p_unicode u"DirectX には、Windows 95 の製品版が必要です"
1000ec6e  p_unicode u"DirectX には Win32 ﾌﾟﾗｯﾄﾌｫｰﾑが必要です"
1000ecae  p_unicode u"この言語のﾊﾞｰｼﾞｮﾝの DirectX ﾄﾞﾗｲﾊﾞは、このﾊﾞｰｼﾞｮﾝの Windows ではｻﾎﾟｰﾄされません"
1000ed2a  p_unicode u"このﾊﾞｰｼﾞｮﾝの DirectX ﾄﾞﾗｲﾊﾞは、このﾊﾞｰｼﾞｮﾝの Windows ではｻﾎﾟｰﾄされません"
1000eda0  p_unicode u"DirectX は、既にこのﾊﾞｰｼﾞｮﾝの Windows NT にｲﾝｽﾄｰﾙされています"
1000ee00  p_unicode u"このﾊﾞｰｼﾞｮﾝの Windows NT には、DirectX をｲﾝｽﾄｰﾙできません"
Rsrc_StringTable_139_412:
1000ee5c  p_unicode u""
1000ee5e  p_unicode u""
1000ee60  p_unicode u""
1000ee62  p_unicode u""
1000ee64  p_unicode u""
1000ee66  p_unicode u""
1000ee68  p_unicode u""
1000ee6a  p_unicode u""
1000ee6c  p_unicode u"DirectX 설치 프로그램이 이 OS를 인식할 수 없습니다."
1000eeb2  p_unicode u"DirectX는 Windows NT 4.0 이상의 버전에서만 작동합니다."
1000ef04  p_unicode u"DirectX는 Windows 95 최종 버전이 필요합니다."
1000ef48  p_unicode u"DirectX는 Win32 플랫폼이 필요합니다."
1000ef7e  p_unicode u"이 버전의 Windows는 이 언어 버전의 DirectX 드라이버를 지원하지 않습니다."
1000efe0  p_unicode u"이 버전의 Windows는 이 버전의 DirectX 드라이버를 지원하지 않습니다."
1000f03c  p_unicode u"DirectX가 이 버전의 Windows NT에 이미 설치되어 있습니다."
1000f08e  p_unicode u"DirectX는 이 버전의 Windows NT에 설치될 수 없습니다."
Rsrc_StringTable_139_413:
1000f0dc  p_unicode u""
1000f0de  p_unicode u""
1000f0e0  p_unicode u""
1000f0e2  p_unicode u""
1000f0e4  p_unicode u""
1000f0e6  p_unicode u""
1000f0e8  p_unicode u""
1000f0ea  p_unicode u""
1000f0ec  p_unicode u"Dit besturingssysteem wordt niet herkend door DirectX"
1000f158  p_unicode u"DirectX werkt alleen onder Windows NT 4.0 of hoger"
1000f1be  p_unicode u"Voor DirectX is de uitgebrachte versie van Windows 95 vereist"
1000f23a  p_unicode u"Voor DirectX is een Win32-platform vereist"
1000f290  p_unicode u"Deze taalversie van DirectX-stuurprogramma's wordt niet ondersteund door deze versie van Windows"
1000f352  p_unicode u"Deze versie van DirectX-stuurprogramma's wordt niet ondersteund door deze versie van Windows"
1000f40c  p_unicode u"DirectX is al geïnstalleerd op deze versie van Windows NT"
1000f480  p_unicode u"DirectX kan niet worden geïnstalleerd op deze versie van Windows NT"
Rsrc_StringTable_139_415:
1000f508  p_unicode u""
1000f50a  p_unicode u""
1000f50c  p_unicode u""
1000f50e  p_unicode u""
1000f510  p_unicode u""
1000f512  p_unicode u""
1000f514  p_unicode u""
1000f516  p_unicode u""
1000f518  p_unicode u"Instalator DirectX nie rozpoznaje tego systemu operacyjnego"
1000f590  p_unicode u"DirectX może działać jedynie w systemie operacyjnym Windows NT 4.0 lub nowszym"
1000f62e  p_unicode u"DirectX wymaga finalnej wersji systemu Windows 95"
1000f692  p_unicode u"DirectX wymaga platformy Win32"
1000f6d0  p_unicode u"Ta wersja językowa sterowników DirectX nie jest obsługiwana przez tę wersję systemu operacyjnego Windows"
1000f7a2  p_unicode u"Ta wersja DirectX nie jest obsługiwana przez tę wersję systemu operacyjnego Windows"
1000f84a  p_unicode u"DirectX jest już zainstalowany w tej wersji systemu operacyjnego Windows NT"
1000f8e2  p_unicode u"DirectX nie może zostać zainstalowany w tej wersji systemu operacyjnego Windows NT"
Rsrc_StringTable_139_416:
1000f988  p_unicode u""
1000f98a  p_unicode u""
1000f98c  p_unicode u""
1000f98e  p_unicode u""
1000f990  p_unicode u""
1000f992  p_unicode u""
1000f994  p_unicode u""
1000f996  p_unicode u""
1000f998  p_unicode u"O Programa de Instalação do DirectX não reconhece este sistema operacional"
1000fa2e  p_unicode u"O DirectX só funciona com o Windows NT 4.0 ou versão mais recente"
1000fab2  p_unicode u"O DirectX requer a versão final do Windows 95"
1000fb0e  p_unicode u"O DirectX requer a plataforma Win32"
1000fb56  p_unicode u"Esta versão de idioma dos drivers do DirectX não é aceita por esta versão do Windows"
1000fc00  p_unicode u"Esta versão dos drivers do DirectX não é aceita por esta versão do Windows"
1000fc96  p_unicode u"O DirectX já foi instalado nesta versão do Windows NT"
1000fd02  p_unicode u"O DirectX não pode ser instalado nesta versão do Windows NT"
; undefined 2 bytes at 1000fd7a
Rsrc_StringTable_139_419:
1000fd7c  p_unicode u""
1000fd7e  p_unicode u""
1000fd80  p_unicode u""
1000fd82  p_unicode u""
1000fd84  p_unicode u""
1000fd86  p_unicode u""
1000fd88  p_unicode u""
1000fd8a  p_unicode u""
1000fd8c  p_unicode u"Программа установки не может определить тип ОС"
1000fdea  p_unicode u"Поддержка DirectX работает только в Windows NT версии 4.0 или выше"
1000fe70  p_unicode u"Для работы DirectX требуется окончательая версия Windows 95"
1000fee8  p_unicode u"Для работы DirectX необходима 32-разрядная опрерационная система"
1000ff6a  p_unicode u"Версия языка драйверов DirectX не поддерживается этой версией Windows"
1000fff6  p_unicode u"Версия драйверов DirectX не поддерживается этой версией Windows"
10010076  p_unicode u"Поддержка DirectX уже установлена в этой версии Windows NT"
100100ec  p_unicode u"Поддержка DirectX не может быть установлена в этой версии Windows NT"
; undefined 2 bytes at 10010176
Rsrc_StringTable_139_41d:
10010178  p_unicode u""
1001017a  p_unicode u""
1001017c  p_unicode u""
1001017e  p_unicode u""
10010180  p_unicode u""
10010182  p_unicode u""
10010184  p_unicode u""
10010186  p_unicode u""
10010188  p_unicode u"Det gick inte att identifiera operativsystemet"
100101e6  p_unicode u"DirectX stöds endast av Windows NT 4.0 eller senare"
1001024e  p_unicode u"Den slutgiltiga versionen av Windows 95 måste köras får att DirectX ska fungera"
100102ee  p_unicode u"Det krävs en Win32-plattform för DirectX"
10010340  p_unicode u"Språkversionen av DirectX-drivrutinerna stöds inte av den här versionen av Windows"
100103e6  p_unicode u"Versionen av DirectX-drivrutinerna stöds inte av den här versionen av Windows"
10010482  p_unicode u"DirectX har redan installerats på den här versionen av Windows NT"
10010506  p_unicode u"Det går inte att installera DirectX på den här versionen av Windows NT"
Rsrc_StringTable_139_804:
10010594  p_unicode u""
10010596  p_unicode u""
10010598  p_unicode u""
1001059a  p_unicode u""
1001059c  p_unicode u""
1001059e  p_unicode u""
100105a0  p_unicode u""
100105a2  p_unicode u""
100105a4  p_unicode u"DirectX 安装程序无法识别这个操作系统"
100105d2  p_unicode u"DirectX 只能在 Windows NT 的 4.0 或更新版本上运行"
1001061e  p_unicode u"DirectX 需要有最后版本的 Windows 95"
10010656  p_unicode u"DirectX 需要 Win32 平台"
1001067e  p_unicode u"这个版本的 Windows 不支持这个语言版本的 DirectX 驱动程序 "
100106cc  p_unicode u"这个版本的 Windows 不支持这个版本的 DirectX 驱动程序 "
10010716  p_unicode u"DirectX 已经安装在这个版本的  Windows NT 上"
10010758  p_unicode u"无法将 DirectX 安装在这个版本的 Windows NT 上"
Rsrc_StringTable_139_80a:
1001079c  p_unicode u""
1001079e  p_unicode u""
100107a0  p_unicode u""
100107a2  p_unicode u""
100107a4  p_unicode u""
100107a6  p_unicode u""
100107a8  p_unicode u""
100107aa  p_unicode u""
100107ac  p_unicode u"El programa de instalación de DirectX no reconoce este sistema operativo"
1001083e  p_unicode u"DirectX solo funciona con Windows NT 4.0 o superior"
100108a6  p_unicode u"DirectX requiere la versión final de Windows 95"
10010906  p_unicode u"DirectX requiere una plataforma Win32"
10010952  p_unicode u"La versión de idioma de los controladores DirectX no es compatible con esta versión de Windows"
10010a10  p_unicode u"Esta versión de los controladores DirectX no es compatible con su versión de Windows"
10010aba  p_unicode u"DirectX ya está instalado en esta versión de Windows NT"
10010b2a  p_unicode u"DirectX no puede ser instalada en esta versión de Windows NT"
Rsrc_StringTable_139_c0a:
10010ba4  p_unicode u""
10010ba6  p_unicode u""
10010ba8  p_unicode u""
10010baa  p_unicode u""
10010bac  p_unicode u""
10010bae  p_unicode u""
10010bb0  p_unicode u""
10010bb2  p_unicode u""
10010bb4  p_unicode u"El programa de instalación de DirectX no reconoce este sistema operativo"
10010c46  p_unicode u"DirectX solo funciona con Windows NT 4.0 o superior"
10010cae  p_unicode u"DirectX requiere la versión final de Windows 95"
10010d0e  p_unicode u"DirectX requiere una plataforma Win32"
10010d5a  p_unicode u"La versión de idioma de los controladores DirectX no es compatible con esta versión de Windows"
10010e18  p_unicode u"Esta versión de los controladores DirectX no es compatible con su versión de Windows"
10010ec2  p_unicode u"DirectX ya está instalado en esta versión de Windows NT"
10010f32  p_unicode u"DirectX no puede ser instalada en esta versión de Windows NT"
Rsrc_StringTable_13a_404:
10010fac  p_unicode u"DirectX 安裝初始化失敗"
10010fcc  p_unicode u"DirectX 安裝內部錯誤"
10010fea  p_unicode u""
10010fec  p_unicode u"顯示驅動程式安裝"
10010ffe  p_unicode u"媒體/音效驅動程式安裝"
10011016  p_unicode u"驅動程式安裝"
10011024  p_unicode u"安裝程式發現一個較新版本的驅動程式，而且現在可以安裝它以增進遊戲效能。\n"
1001106e  p_unicode u"安裝程式無法為裝置升級現存的驅動程式。\n"
10011098  p_unicode u"安裝程式無法辨別這個裝置的現存驅動程式。\n"
100110c4  p_unicode u"這個裝置的現存驅動程式不需要升級。\n"
100110ea  p_unicode u"Direct X 安裝程式必須升級現存的驅動程式。"
1001111e  p_unicode u""
10011120  p_unicode u"DirectX 安裝程式正在進行初始化..."
1001114e  p_unicode u"正在搜尋更新的 DirectX Runtime 元件，並視需要進行更新。這可能要花費數分鐘..."
100111b0  p_unicode u"正在搜尋 DirectX 驅動程式，並視需要進行更新..."
100111ec  p_unicode u"正在還原先前的裝置驅動程式..."
; undefined 2 bytes at 1001120e
Rsrc_StringTable_13a_405:
10011210  p_unicode u"Inicializace instalace DirectX se nezdařila"
10011268  p_unicode u"Vnitřní chyba instalace DirectX"
100112a8  p_unicode u""
100112aa  p_unicode u"Instalace ovladače obrazovky"
100112e4  p_unicode u"Instalace ovladačů multimédií a zvuku"
10011330  p_unicode u"Instalace ovladače"
10011356  p_unicode u"Instalátor našel novější verzi tohoto ovladače a je připraven jej instalovat.\n"
100113f4  p_unicode u"Instalátor nemůže aktualizovat současný ovladač pro toto zařízení.\n"
1001147c  p_unicode u"Instalátor nerozeznal současný ovladač tohoto zařízení.\n"
100114ee  p_unicode u"Stávající ovladač tohoto zařízení není třeba aktualizovat.\n"
10011566  p_unicode u"Instalátor musí aktualizovat stávající ovladač tohoto zařízení.\n"
100115e8  p_unicode u""
100115ea  p_unicode u"Připravuje se instalace DirectX..."
10011630  p_unicode u"Vyhledávají se aktualizované součásti DirectX a provádí se aktualizace. To může chvíli trvat..."
100116f0  p_unicode u"Hledají se nové verze ovladačů DirectX a dle potřeby se aktualizují..."
1001177e  p_unicode u"Obnovují se předchozí ovladače zařízení..."
Rsrc_StringTable_13a_407:
100117d4  p_unicode u"Initialisierung von DirectX Setup fehlgeschlagen."
10011838  p_unicode u"Interner Fehler in DirectX Setup."
1001187c  p_unicode u""
1001187e  p_unicode u"Bildschirmtreiber installieren"
100118bc  p_unicode u"Media-/Audiotreiber installieren"
100118fe  p_unicode u"Treiber installieren"
10011928  p_unicode u"Es wurde festgestellt, dass eine neuere Version dieses Treibers vorhanden ist. Diese Version kann jetzt installiert werden, um die bestmögliche Leis...
10011a76  p_unicode u"Der vorhandene Treiber für diese Gerät kann nicht aktualisiert werden.\n"
10011b06  p_unicode u"Setup erkennt den vorhandenen Treiber für dieses Gerät nicht.\n"
10011b84  p_unicode u"Der vorhandene Treiber für diese Gerät muss nicht aktualisiert werden.\n"
10011c14  p_unicode u"Der vorhandene Treiber für diese Gerät muss aktualisiert werden.\n"
10011c98  p_unicode u""
10011c9a  p_unicode u"Initialisierung von DirectX Setup..."
10011ce4  p_unicode u"Suche nach aktualisierten DirectX-Laufzeit-Komponenten. Eine notwendige Aktualisierung kann einige Minuten in Anspruch nehmen..."
10011de6  p_unicode u"Suche nach aktualisierten DirectX-Treibern. Eine notwendige Aktualisierung kann einige Minuten in Anspruch nehmen..."
10011ed0  p_unicode u"Wiederherstellung älterer Gerätetreiber..."
; undefined 2 bytes at 10011f26
Rsrc_StringTable_13a_409:
10011f28  p_unicode u"DirectX Setup Initialization Failed"
10011f70  p_unicode u"DirectX Setup Internal Error"
10011faa  p_unicode u""
10011fac  p_unicode u"Display Driver Install"
10011fda  p_unicode u"Media/Audio Driver Install"
10012010  p_unicode u"Driver Install"
1001202e  p_unicode u"Setup has found a newer version of this driver and can install it now to get the best game performance.\n"
10012100  p_unicode u"Setup cannot upgrade the existing driver for this device.\n"
10012176  p_unicode u"Setup does not recognize the existing driver for this device.\n"
100121f4  p_unicode u"The existing driver for this device does not need to be upgraded.\n"
1001227a  p_unicode u"Setup must upgrade the existing driver for this device.\n"
100122ec  p_unicode u""
100122ee  p_unicode u"Direct X Setup Initializing..."
1001232c  p_unicode u"Searching for updated DirectX Runtime Components and updating as necessary. This may take a few minutes..."
10012402  p_unicode u"Searching for updated DirectX Drivers and updating as necessary..."
10012488  p_unicode u"Restoring previous device drivers..."
; undefined 2 bytes at 100124d2
Rsrc_StringTable_13a_40c:
100124d4  p_unicode u"Échec de l'initialisation du programme d'installation de DirectX."
10012558  p_unicode u"Erreur interne du programme d'installation de DirectX."
100125c6  p_unicode u""
100125c8  p_unicode u"Installation du pilote d'affichage."
10012610  p_unicode u"Installation du pilote Media/Audio."
10012658  p_unicode u"Installation du pilote."
10012688  p_unicode u"Le programme d'installation a détecté une nouvelle version de ce pilote et peut l'installer maintenant pour obtenir de meilleures performances de je...
100127b8  p_unicode u"Le programme d'installation ne peut pas mettre à jour le pilote existant de ce périphérique.\n"
10012874  p_unicode u"Le programme d'installation ne reconnaît pas le pilote actuel de ce périphérique.\n"
1001291a  p_unicode u"Le pilote actuel de ce périphérique n'a pas besoin d'être mis à niveau.\n"
100129ac  p_unicode u"Le programme d'installation doit mettre à niveau le pilote actuel de ce périphérique.\n"
10012a5a  p_unicode u""
10012a5c  p_unicode u"Initialisation du programme d'installation de DirectX..."
10012ace  p_unicode u"Recherche des pilotes DirectX modifiés et mise à jour si nécessaire. Ceci peut prendre quelques minutes..."
10012ba4  p_unicode u"Recherche des pilotes DirectX modifiés et mise à jour si nécessaire..."
10012c32  p_unicode u"Restauration des pilotes de périphérique précédents..."
Rsrc_StringTable_13a_410:
10012ca0  p_unicode u"Inizializzazione dell'installazione di DirectX non riuscita"
10012d18  p_unicode u"Errore interno dell'installazione di DirectX"
10012d72  p_unicode u""
10012d74  p_unicode u"Installazione Driver di visualizzazione"
10012dc4  p_unicode u"Installazione Driver Audio/Media"
10012e06  p_unicode u"Installazione Driver"
10012e30  p_unicode u"È stata trovata una versione più recente di questo driver che può essere installata adesso per ottenere migliori prestazioni di gioco.\n"
10012f40  p_unicode u"Impossibile aggiornare il driver esistente per questa periferica.\n"
10012fc6  p_unicode u"L'utilità di installazione non riconosce il driver esistente per questa periferica.\n"
10013070  p_unicode u"Il driver esistente per questa periferica, non necessita aggiornamento.\n"
10013102  p_unicode u"L'installazione deve aggiornare il driver esistente per questa periferica.\n"
1001319a  p_unicode u""
1001319c  p_unicode u"Inizializzazione dell'installazione di DirectX in corso..."
10013212  p_unicode u"Ricerca dei componenti run-time di DirectX aggiornati. Questa operazione potrebbe richiedere qualche minuto..."
100132f0  p_unicode u"Ricerca ed eventuale aggiornamento dei driver DirectX..."
10013362  p_unicode u"Ripristino dei precedenti driver di periferica in corso..."
Rsrc_StringTable_13a_411:
100133d8  p_unicode u"DirectX ｾｯﾄｱｯﾌﾟの初期化に失敗しました"
1001340e  p_unicode u"DirectX ｾｯﾄｱｯﾌﾟ内部ｴﾗｰ"
10013438  p_unicode u""
1001343a  p_unicode u"ﾃﾞｨｽﾌﾟﾚｲ ﾄﾞﾗｲﾊﾞのｲﾝｽﾄｰﾙ"
10013468  p_unicode u"ﾒﾃﾞｨｱ/ｵｰﾃﾞｨｵ ﾄﾞﾗｲﾊﾞのｲﾝｽﾄｰﾙ"
1001349e  p_unicode u"ﾄﾞﾗｲﾊﾞのｲﾝｽﾄｰﾙ"
100134ba  p_unicode u"このﾄﾞﾗｲﾊﾞの新しいﾊﾞｰｼﾞｮﾝが見つかりました。これを直ちにｲﾝｽﾄｰﾙして最適なｹﾞｰﾑのﾊﾟﾌｫｰﾏﾝｽを得ることができます。\n"
10013548  p_unicode u"このﾃﾞﾊﾞｲｽの既存のﾄﾞﾗｲﾊﾞをｱｯﾌﾟｸﾞﾚｰﾄﾞできません。\n"
10013592  p_unicode u"このﾃﾞﾊﾞｲｽの既存のﾄﾞﾗｲﾊﾞを認識できません。\n"
100135cc  p_unicode u"このﾃﾞﾊﾞｲｽの既存のﾄﾞﾗｲﾊﾞは、ｱｯﾌﾟｸﾞﾚｰﾄﾞする必要はありません。\n"
10013622  p_unicode u"このﾃﾞﾊﾞｲｽの既存のﾄﾞﾗｲﾊﾞは、ｱｯﾌﾟｸﾞﾚｰﾄﾞする必要があります。\n"
10013676  p_unicode u""
10013678  p_unicode u"DirectX ｾｯﾄｱｯﾌﾟ初期化中..."
100136a6  p_unicode u"更新された DirectX ﾗﾝﾀｲﾑ ｺﾝﾎﾟｰﾈﾝﾄを検索して必要であれば更新しています。この作業は、時間がかかることがあります..."
10013732  p_unicode u"更新された DirectX ﾄﾞﾗｲﾊﾞを検索して必要であれば更新しています..."
10013786  p_unicode u"以前のﾃﾞﾊﾞｲｽ ﾄﾞﾗｲﾊﾞを復元中..."
; undefined 2 bytes at 100137b6
Rsrc_StringTable_13a_412:
100137b8  p_unicode u"DirectX 설치 프로그램 초기화 오류"
100137e6  p_unicode u"DirectX 설치 프로그램 내부 오류"
10013812  p_unicode u""
10013814  p_unicode u"디스플레이 드라이버 설치"
10013830  p_unicode u"미디어/오디오 드라이버 설치"
10013850  p_unicode u"드라이버 설치"
10013860  p_unicode u"설치 프로그램이 더 새 버전의 드라이버를 찾았으며, 최상의 게임 성능을 위해 드라이버를 지금 설치할 수 있습니다.\n"
100138e2  p_unicode u"설치 프로그램이 이 장치의 현재 드라이버를 업그레이드할 수 없습니다.\n"
10013932  p_unicode u"설치 프로그램이 이 장치의 현재 드라이버를 인식할 수 없습니다.\n"
1001397c  p_unicode u"이 장치의 현재 드라이버를 업그레이드할 수 없습니다.\n"
100139ba  p_unicode u"설치 프로그램이 이 장치의 현재 드라이버를 업그레이드해야 합니다.\n"
10013a06  p_unicode u""
10013a08  p_unicode u"Direct X 설치 초기화 중..."
10013a32  p_unicode u"업데이트된 DirectX 런타임 구성 요소를 찾아, 필요하면 업데이트합니다. 시간이 좀 걸립니다..."
10013aa4  p_unicode u"업데이트된 DirectX 드라이버를 찾아, 필요하면 업데이트합니다..."
10013af4  p_unicode u"이전 장치 드라이버를 복원 중..."
Rsrc_StringTable_13a_413:
10013b1c  p_unicode u"Initialisatie van DirectX Setup is mislukt"
10013b72  p_unicode u"Interne fout in DirectX Setup"
10013bae  p_unicode u""
10013bb0  p_unicode u"Installatie van beeldschermadapters"
10013bf8  p_unicode u"Installatie van media/geluidsstuurprogramma's"
10013c54  p_unicode u"Installatie van stuurprogramma"
10013c92  p_unicode u"Setup heeft een nieuwere versie gevonden van dit stuurprogramma en kan het nu installeren voor de beste spelprestaties.\n"
10013d84  p_unicode u"Setup kan het bestaande stuurprogramma voor dit apparaat niet bijwerken.\n"
10013e18  p_unicode u"Setup herkent het bestaande stuurprogramma van dit apparaat niet.\n"
10013e9e  p_unicode u"Het is niet nodig om het bestaande stuurprogramma van dit apparaat bij te werken.\n"
10013f44  p_unicode u"Setup moet het stuurprogramma van dit apparaat bijwerken.\n"
10013fba  p_unicode u""
10013fbc  p_unicode u"Bezig met het initialiseren van Direct X Setup..."
10014020  p_unicode u"Bezig met zoeken naar bijgewerkte DirectX Runtime-onderdelen en indien nodig, worden deze bijgewerkt. Dit kan enkele minuten duren..."
1001412c  p_unicode u"Bezig met zoeken naar bijgewerkte DirectX-stuurprogramma's en indien nodig, worden deze bijgewerkt..."
100141f8  p_unicode u"Bezig met het terugzetten van vorige apparaatstuurprogramma's..."
; undefined 2 bytes at 1001427a
Rsrc_StringTable_13a_415:
1001427c  p_unicode u"Nie powiodło się inicjowanie programu instalacyjnego DirectX"
100142f6  p_unicode u"Błąd wewnętrzny programu instalacyjnego DirectX"
10014356  p_unicode u""
10014358  p_unicode u"Instalowanie sterowników ekranu"
10014398  p_unicode u"Instalowanie sterowników multimedialnych i audio"
100143fa  p_unicode u"Instalowanie sterownika"
1001442a  p_unicode u"Instalator znalazł nowszą wersję tego sterownika, i może go teraz zainstalować w celu uzyskania największej wydajności gier.\n"
10014526  p_unicode u"Instalator nie może uaktualnić istniejącego sterownika tego urządzenia.\n"
100145b8  p_unicode u"Instalator nie rozpoznaje istniejącego sterownika tego urządzenia.\n"
10014640  p_unicode u"Istniejący sterownik tego urządzenia nie musi być uaktualniony.\n"
100146c2  p_unicode u"Instalator musi uaktualnić istniejący sterownik tego urządzenia.\n"
10014746  p_unicode u""
10014748  p_unicode u"Inicjalizacja programu instalacyjnego Direct X..."
100147ac  p_unicode u"Wyszukiwanie zaktualizowanych komponentów uruchomieniowych DirectX i aktualizowanie ich w razie konieczności. Może to potrwać kilka minut..."
100148c6  p_unicode u"Wyszukiwanie zaktualizowanych sterowników DirectX i aktualizowanie ich w razie konieczności..."
10014984  p_unicode u"Przywracanie poprzednich sterowników urządzenia..."
; undefined 2 bytes at 100149ea
Rsrc_StringTable_13a_416:
100149ec  p_unicode u"Ocorreu uma falha de inicialização no Programa de Instalação do DirectX"
10014a7c  p_unicode u"Erro interno do Programa de Instalação do DirectX"
10014ae0  p_unicode u""
10014ae2  p_unicode u"Instalação de driver de vídeo"
10014b1e  p_unicode u"Instalação de driver de áudio/mídia"
10014b66  p_unicode u"Instalação de driver"
10014b90  p_unicode u"O Programa de Instalação encontrou uma versão mais recente deste driver e pode instalá-la agora, a fim de obter um melhor desempenho dos jogos.\n"
10014cb2  p_unicode u"O Programa de Instalação não pode atualizar o driver deste dispositivo.\n"
10014d44  p_unicode u"O Programa de Instalação não reconhece o driver deste dispositivo.\n"
10014dcc  p_unicode u"O driver deste dispositivo não precisa ser atualizado.\n"
10014e3c  p_unicode u"O Programa de Instalação precisa atualizar o driver deste dispositivo.\n"
10014ecc  p_unicode u""
10014ece  p_unicode u"Inicializando o Programa de Instalação do Direct X..."
10014f3a  p_unicode u"Procurando os componentes de tempo de execução do Direct X e fazendo as atualizações necessárias. Isto pode levar alguns minutos..."
10015042  p_unicode u"Procurando os drivers do DirectX e fazendo as atualizações necessárias..."
100150d6  p_unicode u"Restaurando os drivers de dispositivo anteriores..."
; undefined 2 bytes at 1001513e
Rsrc_StringTable_13a_419:
10015140  p_unicode u"Невозможна инициализация программы установки DirectX"
100151aa  p_unicode u"Внутренняя ошибка программы установки DirectX"
10015206  p_unicode u""
10015208  p_unicode u"Установка драйвера экрана"
1001523c  p_unicode u"Установка драйвера среды/звука"
1001527a  p_unicode u"Установка драйвера"
100152a0  p_unicode u"Программа установки обнаружила обновленную версию драйвера и может установить ее сейчас для достижения наилучшего быстродействия.\n"
100153a6  p_unicode u"Программа установки не может обновить существующий драйвер устройства.\n"
10015436  p_unicode u"Программа установки не может определить существующий драйвер для устройства.\n"
100154d2  p_unicode u"Существующий драйвер не нуждается в обновлении.\n"
10015534  p_unicode u"Программа установки должна обновить существующий драйвер для этого устройства.\n"
100155d4  p_unicode u""
100155d6  p_unicode u"Подготовка к установке Direct X..."
1001561c  p_unicode u"Производится поиск новых модулей библиотеки DirectX и обновление в случае необходимости. Это может занять несколько минут..."
10015716  p_unicode u"Поиск новых драйверов DirectX и их обновление..."
10015778  p_unicode u"Восстановление старых драйверов устройств...\n"
Rsrc_StringTable_13a_41d:
100157d4  p_unicode u"Det gick inte att initiera installationen av DirectX"
1001583e  p_unicode u"Internt installationsfel för DirectX"
10015888  p_unicode u""
1001588a  p_unicode u"Installation av bildskärmsdrivrutin"
100158d2  p_unicode u"Installation av media-/ljuddrivrutin"
1001591c  p_unicode u"Drivrutinsinstallation"
1001594a  p_unicode u"Det har identifierats en ny version av drivrutinen. Installera denna nu för att förbättra spelprestandan.\n"
10015a20  p_unicode u"Det gick inte att uppgradera den befintliga drivrutinen för enheten.\n"
10015aac  p_unicode u"Det gick inte att identifiera den befintliga drivrutinen för enheten.\n"
10015b3a  p_unicode u"Du behöver inte uppgradera den befintliga drivrutinen.\n"
10015baa  p_unicode u"Drivrutinen måste uppgraderas för enheten.\n"
10015c02  p_unicode u""
10015c04  p_unicode u"Initierar installationen av Direct X..."
10015c54  p_unicode u"Söker efter uppdaterade Direct X-komponenter och uppdaterar dessa vid behov. Detta kan ta några minuter..."
10015d2a  p_unicode u"Identifierar uppdaterade DirectX-drivrutiner och uppdaterar dessa vid behov..."
10015dc8  p_unicode u"Återställ tidigare drivrutiner..."
Rsrc_StringTable_13a_804:
10015e0c  p_unicode u"DirectX 安装初始化失败"
10015e2c  p_unicode u"DirectX 安装内部错误"
10015e4a  p_unicode u""
10015e4c  p_unicode u"显示驱动程序安装"
10015e5e  p_unicode u"媒体/音频驱动程序安装"
10015e76  p_unicode u"驱动程序安装"
10015e84  p_unicode u"安装程序发现一个较新版本的驱动程序，而且现在可以安装它以增进游戏性能。\n"
10015ece  p_unicode u"安装程序无法为设备升级现存的驱动程序。\n"
10015ef8  p_unicode u"安装程序没有辨认出这个设备的现存驱动程序。\n"
10015f26  p_unicode u"不需要更新这个设备的现存驱动程序。\n"
10015f4c  p_unicode u"安装程序必须更新这个设备的现存驱动程序。\n"
10015f78  p_unicode u""
10015f7a  p_unicode u"Direct X 安装程序正在进行安装..."
10015fa8  p_unicode u"正在搜索更新了的 DirectX 运行时间组件以及所需的更新。这可能需要几分钟时间..."
10016002  p_unicode u"正在搜寻更新了的 DirectX 驱动程序并根据需要进行更新操作..."
1001604a  p_unicode u"正在还原以前的设备驱动程序..."
Rsrc_StringTable_13a_80a:
1001606c  p_unicode u"Fallo en la inicialización del programa de instalación de DirectX"
100160f0  p_unicode u"Error interno del programa de instalación de DirectX"
1001615a  p_unicode u""
1001615c  p_unicode u"Instalación del controlador de pantalla"
100161ac  p_unicode u"Instalación del controlador de sonido/medio"
10016204  p_unicode u"Instalación de controlador"
1001623a  p_unicode u"El programa de instalación ha encontrado una versión más reciente de este controlador y puede instalar para obtener un mejor rendimiento con los jue...
1001636e  p_unicode u"El programa de instalación no puede actualizar el controlador existente para este dispositivo.\n"
1001642e  p_unicode u"El programa de instalación no reconoce el controlador existente para este dispositivo.\n"
100164de  p_unicode u"No se necesita actualizar el controlador para este dispositivo.\n"
10016560  p_unicode u"El programa de instalación debe actualizar el controlador existente para este dispositivo.\n"
10016618  p_unicode u""
1001661a  p_unicode u"Iniciando el programa de instalación de DirectX..."
10016680  p_unicode u"Buscando componentes actualizados en tiempo de ejecución de DirectX y realizando la actualización necesaria. Esto puede tardar algunos minutos..."
100167a4  p_unicode u"Buscando controladores actualizados de DirectX y realizando la actualización necesaria..."
10016858  p_unicode u"Restaurando controladores de dispositivos anteriores..."
Rsrc_StringTable_13a_c0a:
100168c8  p_unicode u"Fallo en la inicialización del programa de instalación de DirectX"
1001694c  p_unicode u"Error interno del programa de instalación de DirectX"
100169b6  p_unicode u""
100169b8  p_unicode u"Instalación del controlador de pantalla"
10016a08  p_unicode u"Instalación del controlador de sonido/medio"
10016a60  p_unicode u"Instalación de controlador"
10016a96  p_unicode u"El programa de instalación ha encontrado una versión más reciente de este controlador y puede instalar para obtener un mejor rendimiento con los jue...
10016bca  p_unicode u"El programa de instalación no puede actualizar el controlador existente para este dispositivo.\n"
10016c8a  p_unicode u"El programa de instalación no reconoce el controlador existente para este dispositivo.\n"
10016d3a  p_unicode u"No se necesita actualizar el controlador para este dispositivo.\n"
10016dbc  p_unicode u"El programa de instalación debe actualizar el controlador existente para este dispositivo.\n"
10016e74  p_unicode u""
10016e76  p_unicode u"Iniciando el programa de instalación de DirectX..."
10016edc  p_unicode u"Buscando componentes actualizados en tiempo de ejecución de DirectX y realizando la actualización necesaria. Esto puede tardar algunos minutos..."
10017000  p_unicode u"Buscando controladores actualizados de DirectX y realizando la actualización necesaria..."
100170b4  p_unicode u"Restaurando controladores de dispositivos anteriores..."
Rsrc_StringTable_13b_404:
10017124  p_unicode u""
10017126  p_unicode u"使用中"
1001712e  p_unicode u"不在使用中"
1001713a  p_unicode u"\n您要安裝新驅動程式嗎? (建議安裝)"
10017162  p_unicode u"\n您要安裝新驅動程式嗎? (不建議安裝)"
1001718c  p_unicode u"\n請按「確定」繼續。"
100171a2  p_unicode u"%s\n%s (%s)\n\n"
100171bc  p_unicode u""
100171be  p_unicode u"以下的驅動程式會被升級成  Microsoft 所提供最新的 DirectX 驅動程式:\n\n%s\n\n以下程式可能會被影響:\n%s"
10017240  p_unicode u"DirectX 需要最少 15MB 的可用磁碟空間才能正確安裝"
10017280  p_unicode u"驅動程式的空間不足，無法將檔案 %s 複製到 %s。\n\n您要重試還是跳過這個檔案?"
100172d4  p_unicode u"將檔案 %s 複製到 %s 時發生錯誤\n\n您要重試還是跳過這個檔案?"
1001731a  p_unicode u"\n如果您在安裝新驅動程式後發生問題，可以到「開始」功能表「設定」「控制台」「新增/移除程式」，選取 DirectX 驅動程式，將原先的驅動程式還原。\n"
100173b2  p_unicode u"\n如果您在安裝新驅動程式後發生問題，您可以從硬體廠商所提供的磁片中，將原先的驅動程式還原。\n"
10017410  p_unicode u"\n安裝新的驅動程式可能會影響以下程式:\n"
1001743a  p_unicode u""
Rsrc_StringTable_13b_405:
1001743c  p_unicode u""
1001743e  p_unicode u"aktivní"
1001744e  p_unicode u"neaktivní"
10017462  p_unicode u"\nInstalovat nový ovladač? (doporučeno)"
100174b0  p_unicode u"\nMá se instalovat ovladač ? (nedoporučuje se)"
1001750c  p_unicode u"\nPokračujte klepnutím na tlačítko OK."
10017558  p_unicode u"%s\n%s (%s)\n\n"
10017572  p_unicode u""
10017574  p_unicode u"Tento ovladač bude aktualizován nejnovějším ovladačem DirectX od společnosti Microsoft:\n\n%s\n\nOvladač může ovlivnit funkci následujících programů...
1001769e  p_unicode u"Instalace programu DirectX vyžaduje nejméně 15MB volného místa na disku"
1001772e  p_unicode u"Není dost místa pro kopírování souboru %s do %s.\n\nZkusit znovu nebo vynechat tento soubor?"
100177e4  p_unicode u"Chyba při kopírování %s do %s\n\nZkusit znovu nebo vynechat tento soubor?"
10017874  p_unicode u"\nSetkáte-li se s problémy po instalaci nového ovladače, můžete obnovit původní ovladač spuštěním Přidat nebo ubrat programy a vybrat ovladače Direc...
10017a64  p_unicode u"\nSetkáte-li se s problémy po instalaci nového ovladače, můžete původní ovladač obnovit instalací z disku dodaného výrobcem hardwaru.\n"
10017b70  p_unicode u"\nInstalace  nového ovladače může ovlivnit funkci těchto programů:\n"
10017bf6  p_unicode u""
Rsrc_StringTable_13b_407:
10017bf8  p_unicode u""
10017bfa  p_unicode u"aktiv"
10017c06  p_unicode u"inaktiv"
10017c16  p_unicode u"\nNeuen Treiber installieren? (empfohlen)"
10017c68  p_unicode u"\nNeuen Treiber installieren? (nicht empfohlen)"
10017cc6  p_unicode u"\nKlicken Sie auf 'OK', um fortzufahren."
10017d16  p_unicode u"%s\n%s (%s)\n\n"
10017d30  p_unicode u""
10017d32  p_unicode u"Der folgende Treiber wird auf den neusten, von Microsoft bereitgestellten DirectX-Treiber aktualisiert:\n\n%s.\n\nDie folgenden Programme können bet...
10017e74  p_unicode u"DirectX benötigt mindestens 15 MB freien Speicherplatz, um eine korrekte Installation zu gewährleisten."
10017f44  p_unicode u"Es steht nicht genügend freier Speicherplatz zur Verfügung, um die Datei %s nach %s zu kopieren.\n\nMöchten Sie den Vorgang wiederholen oder den Kop...
10018094  p_unicode u"Beim Kopieren von Datei %s nach %s ist ein Fehler aufgetreten.\n\nMöchten Sie den Vorgang wiederholen oder den Kopiervorgang abbrechen?"
100181a0  p_unicode u"\nFalls Sie nach der Installierung des neuen Treibers auf Probleme stossen, können Sie den Originaltreiber wiederherstellen, indem Sie auf 'Software...
10018342  p_unicode u"\nFalls Sie nach der Installierung des neuen Treibers auf Probleme stossen, können Sie den Originaltreiber wiederherstellen, indem Sie diesen erneut...
100184e2  p_unicode u"\nDie Installation eines neuen Treibers kann die folgenden Programme beeinträchtigen:\n"
1001858e  p_unicode u""
Rsrc_StringTable_13b_409:
10018590  p_unicode u""
10018592  p_unicode u"active"
100185a0  p_unicode u"inactive"
100185b2  p_unicode u"\nInstall new driver? (recommended)"
100185f8  p_unicode u"\nInstall new driver? (not recommended)"
10018646  p_unicode u"\nPress OK to continue."
10018674  p_unicode u"%s\n%s (%s)\n\n"
1001868e  p_unicode u""
10018690  p_unicode u"The following driver is about to be upgraded to the latest Microsoft-provided DirectX driver:\n\n%s\n\nThe following program(s) may be affected:\n%s...
100187b0  p_unicode u"DirectX requires a minimum of 15MB of free disk space to ensure correct installation"
1001885a  p_unicode u"Not enough space on drive to copy file %s to %s.\n\nRetry or cancel copy of this file?"
10018904  p_unicode u"Error copying file %s to %s\n\nRetry or cancel copy of this file?"
10018984  p_unicode u"\nIf you experience problems after installing the new driver, you can restore the original driver by running Add/Remove Programs and selecting Direc...
10018b66  p_unicode u"\nIf you experience problems after installing the new driver, you can restore the original driver by reinstalling from the disk(s) provided by your ...
10018cb0  p_unicode u"\nInstalling a new driver may affect the following program(s):\n"
10018d2e  p_unicode u""
Rsrc_StringTable_13b_40c:
10018d30  p_unicode u""
10018d32  p_unicode u"actif"
10018d3e  p_unicode u"inactif"
10018d4e  p_unicode u"\nInstaller le nouveau pilote ? (recommandé)"
10018da6  p_unicode u"\nInstaller le nouveau pilote ? (déconseillé)"
10018e00  p_unicode u"\nCliquez sur OK pour continuer."
10018e40  p_unicode u"%s\n%s (%s)\n\n"
10018e5a  p_unicode u""
10018e5c  p_unicode u"Le pilote suivant va être mis à niveau avec le dernier pilote DirectX fourni par Microsoft :\n\n%s\n\nLes programmes suivants peuvent être affectés ...
10018f86  p_unicode u"DirectX requiert un minimum de 15 Mo d'espace disque libre pour assurer une installation correcte."
1001904c  p_unicode u"Espace insuffisant sur le disque pour copier le fichier %s vers %s.\n\nVoulez-vous recommencer ou annuler la copie de ce fichier ?"
1001914e  p_unicode u"Erreur lors de la copie du fichier %s vers %s.\n\nVoulez-vous recommencer ou annuler la copie de ce fichier ?"
10019226  p_unicode u"\nSi vous rencontrez des problèmes après avoir installé le nouveau pilote, vous pouvez restaurer le pilote précédent en exécutant Ajout/Suppression ...
1001949e  p_unicode u"\nSi vous rencontrez des problèmes après avoir installé le nouveau pilote, vous pouvez restaurer le pilote précédent en l'installant à nouveau depui...
1001963a  p_unicode u"\nL'installation d'un nouveau pilote peut affecter les programmes suivants :\n"
100196d4  p_unicode u""
; undefined 2 bytes at 100196d6
Rsrc_StringTable_13b_410:
100196d8  p_unicode u""
100196da  p_unicode u"attivo"
100196e8  p_unicode u"inattivo"
100196fa  p_unicode u"\nInstallare il driver (scelta consigliata)."
10019752  p_unicode u"\nInstallare il driver (scelta non consigliata)."
100197b2  p_unicode u"\nPremere OK per continuare."
100197ea  p_unicode u"%s\n%s (%s)\n\n"
10019804  p_unicode u""
10019806  p_unicode u"Il driver seguente verrà aggiornato con l'ultima versione del driver Microsoft DirectX:\n\n%s\n\nI seguenti programmi potrebbero risultarne influenz...
10019936  p_unicode u"DirectX richiede almeno 15MB di spazio disponibile su disco per una corretta installazione"
100199ec  p_unicode u"Spazio insufficiente sull'unità per copiare %s in %s.\n\nRiprovare o annullare la copia del file?"
10019aac  p_unicode u"Errore nella copia del file %s in %s\n\nRiprovare o annullare la copia del file?"
10019b4a  p_unicode u"\nSe si verificano dei problemi dopo l'installazione del nuovo driver, è possibile ripristinare il driver originale avviando Installazione applicazi...
10019d4a  p_unicode u"\nSe si verificano dei problemi dopo l'installazione del nuovo driver, è possibile ripristinare il driver originale installandolo dai dischi del for...
10019e94  p_unicode u"\nL'installazione di un nuovo driver potrebbe influenzare i seguenti programmi:\n"
10019f34  p_unicode u""
; undefined 2 bytes at 10019f36
Rsrc_StringTable_13b_411:
10019f38  p_unicode u""
10019f3a  p_unicode u"ｱｸﾃｨﾌﾞ"
10019f48  p_unicode u"停止中"
10019f50  p_unicode u"\n新しいﾄﾞﾗｲﾊﾞをｲﾝｽﾄｰﾙしますか? (推奨)"
10019f88  p_unicode u"\n新しいﾄﾞﾗｲﾊﾞをｲﾝｽﾄｰﾙしますか? (推奨しません)"
10019fc8  p_unicode u"\n[OK] をｸﾘｯｸして続行してください。"
10019ff6  p_unicode u"%s\n%s (%s)\n\n"
1001a010  p_unicode u""
1001a012  p_unicode u"次のﾄﾞﾗｲﾊﾞは、Microsoft が提供する最新の DirectX ﾄﾞﾗｲﾊﾞにｱｯﾌﾟｸﾞﾚｰﾄﾞされます:\n\n%s\n\n次のﾌﾟﾛｸﾞﾗﾑが影響を受ける可能性があります:\n%s"
1001a0ce  p_unicode u"DirectX を正しくｲﾝｽﾄｰﾙするためには、15 MB 以上の空きﾃﾞｨｽｸ領域が必要になります"
1001a136  p_unicode u"ﾌｧｲﾙ %s を %s へｺﾋﾟｰするための十分な空き領域が、ﾄﾞﾗｲﾌﾞにありません。\n\n再試行しますか、あるいはこのﾌｧｲﾙのｺﾋﾟｰを取り消しますか?"
1001a1d6  p_unicode u"ﾌｧｲﾙ %s の %s へのｺﾋﾟｰ ｴﾗｰ\n\n再試行しますか、あるいはこのﾌｧｲﾙのｺﾋﾟｰを取り消しますか?"
1001a24a  p_unicode u"\n新しいﾄﾞﾗｲﾊﾞをｲﾝｽﾄｰﾙして問題が発生した場合は、[ｱﾌﾟﾘｹｰｼｮﾝの追加と削除] を実行して DirectX ﾄﾞﾗｲﾊﾞを選択することにより、元のﾄﾞﾗｲﾊﾞを復元することができます。[ｱﾌﾟﾘｹｰｼｮﾝの追加と削除] を見つけるには、[ｽﾀｰﾄ] ﾎﾞﾀﾝをｸﾘｯｸし、[設定...
1001a3ca  p_unicode u"\n新しいﾄﾞﾗｲﾊﾞをｲﾝｽﾄｰﾙして問題が発生した場合は、ﾊｰﾄﾞｳｪｱ ﾍﾞﾝﾀﾞによって提供されたﾃﾞｨｽｸからもう一度ｲﾝｽﾄｰﾙすることにより、元のﾄﾞﾗｲﾊﾞを復元することができます。\n"
1001a492  p_unicode u"\n新しいﾄﾞﾗｲﾊﾞをｲﾝｽﾄｰﾙすると、次のﾌﾟﾛｸﾞﾗﾑが影響を受ける可能性があります:\n"
1001a4f2  p_unicode u""
Rsrc_StringTable_13b_412:
1001a4f4  p_unicode u""
1001a4f6  p_unicode u"사용 중"
1001a500  p_unicode u"사용 중 아님"
1001a510  p_unicode u"\n새 드라이버를 설치하시겠습니까?(권장)"
1001a53e  p_unicode u"\n새 드라이버를 설치하시겠습니까?(권장 안함)"
1001a572  p_unicode u"\n계속하려면 [확인]을 누르십시오."
1001a59a  p_unicode u"%s\n%s (%s)\n\n"
1001a5b4  p_unicode u""
1001a5b6  p_unicode u"다음 드라이버를 Microsoft가 제공하는 최신의 DirectX 드라이버로 업그레이드하려고 합니다.\n\n%s\n\n다음 프로그램이 영향을 받을 수 있습니다\n:%s"
1001a668  p_unicode u"DirectX를 올바로 설치하려면 적어도 15MB의 빈 디스크 공간이 필요합니다."
1001a6c4  p_unicode u"%s 파일을 %s(으)로 복사하기 위한 드라이버 공간이 충분하지 않습니다.\n\n복사를 다시 하거나 취소하시겠습니까?"
1001a744  p_unicode u"%s 파일을 %s(으)로 복사하는데 오류입니다.\n\n복사를 다시 하거나 취소하시겠습니까?"
1001a7a6  p_unicode u"\n새 드라이버를 설치한 후 문제가 생기면, [프로그램 추가/제거]를 실행하고 DirectX 드라이버를 선택하여 원래 드라이버를 복원할 수 있습니다. [프로그램 추가/제거]는 [시작]->[설정]->[제어판]을 누르면 나옵니다.\n"
1001a8a4  p_unicode u"\n새 드라이버를 설치한 후 문제가 생기면, 하드웨어 제조업체가 제공한 디스크로 다시 설치하여 원래 드라이버를 복원할 수 있습니다.\n"
1001a938  p_unicode u"\n새 드라이버를 설치하면 다음 프로그램에 영향을 줄 수 있습니다.\n"
1001a984  p_unicode u""
; undefined 2 bytes at 1001a986
Rsrc_StringTable_13b_413:
1001a988  p_unicode u""
1001a98a  p_unicode u"Actief"
1001a998  p_unicode u"niet-actief"
1001a9b0  p_unicode u"\nNieuw stuurprogramma installeren? (aanbevolen)"
1001aa10  p_unicode u"\nNieuw stuurprogramma installeren? (niet aanbevolen)"
1001aa7a  p_unicode u"\nKlik op OK om door te gaan."
1001aab4  p_unicode u"%s\n%s (%s)\n\n"
1001aace  p_unicode u""
1001aad0  p_unicode u"Het volgende stuurprogramma zal worden bijgewerkt met het nieuwste, door Microsoft geleverde, DirectX-stuurprogramma:\n\n%s\n\nDe volgende programma...
1001ac50  p_unicode u"Voor DirectX is minimaal 15 MB vrije schijfruimte vereist om een correcte installatie te verzekeren"
1001ad18  p_unicode u"Er is onvoldoende ruimte om bestand %s te kopiëren naar %s.\n\nKopiëren opnieuw proberen of bestand kopiëren annuleren?"
1001ae04  p_unicode u"Fout bij het kopiëren van bestand %s naar %s\n\nKopiëren opnieuw proberen of bestand kopiëren annuleren?"
1001aed2  p_unicode u"\nAls u problemen ondervindt na het installeren van het nieuwe stuurprogramma, dan kunt u het oorspronkelijke stuurprogramma terugzetten door Softwa...
1001b126  p_unicode u"\nAls u problemen ondervindt na het installeren van het nieuwe stuurprogramma, dan kunt u het oorspronkelijke stuurprogramma terugzetten door dit op...
1001b2f8  p_unicode u"\nHet installeren van een nieuw stuurprogramma kan gevolgen hebben voor de volgende programma's):\n"
1001b3bc  p_unicode u""
; undefined 2 bytes at 1001b3be
Rsrc_StringTable_13b_415:
1001b3c0  p_unicode u""
1001b3c2  p_unicode u"aktywna"
1001b3d2  p_unicode u"nieaktywna"
1001b3e8  p_unicode u"\nZainstalować nowy sterownik? (zalecane)"
1001b43a  p_unicode u"\nZainstalować nowy sterownik? (nie zalecane)"
1001b494  p_unicode u"\nNaciśnij OK, aby kontynuować."
1001b4d2  p_unicode u"%s\n%s (%s)\n\n"
1001b4ec  p_unicode u""
1001b4ee  p_unicode u"Następujący sterownik zostanie  uaktualniony do najnowszej wersji sterownika Microsoft DirectX.\n\n%s\n\nMoże to wpłynąć na działanie następujących ...
1001b628  p_unicode u"Do poprawnej instalacji DirectX wymagane jest co najmniej 15MB wolnego miejsca na dysku"
1001b6d8  p_unicode u"Niewystarczająca ilość wolnego miejsca na dysku aby móc skopiować plik %s do %s.\n\nSpróbować ponownie czy anulować kopiowanie tego pliku?"
1001b7ea  p_unicode u"Błąd przy kopiowaniu pliku %s do %s\n\nSpróbować ponownie czy anulować kopiowanie tego pliku?"
1001b8a2  p_unicode u"\nJeżeli po zainstalowaniu nowego sterownika napotkasz problemy podczas pracy, możesz przywrócić stary sterownik uruchamiając Dodaj/Usuń programy, a...
1001baec  p_unicode u"\nJeżeli po zainstalowaniu nowego sterownika napotkasz problemy podczas pracy, możesz przywrócić stary sterownik instalując go ponownie z dysków dos...
1001bc5e  p_unicode u"\nZainstalowanie nowego sterownika może mieć wpływ na działanie następujących programów:\n"
1001bd10  p_unicode u""
; undefined 2 bytes at 1001bd12
Rsrc_StringTable_13b_416:
1001bd14  p_unicode u""
1001bd16  p_unicode u"ativo"
1001bd22  p_unicode u"inativo"
1001bd32  p_unicode u"\nInstalar um novo driver? (recomendado)"
1001bd82  p_unicode u"\nInstalar o novo driver? (não é recomendado)"
1001bddc  p_unicode u"\nPressione 'OK' para continuar."
1001be1c  p_unicode u"%s\n%s (%s)\n\n"
1001be36  p_unicode u""
1001be38  p_unicode u"O seguinte driver será atualizado com o driver do DirectX mais recente fornecido pela Microsoft:\n\n%s\n\nO(s) seguinte(s) programa(s) pode(m) ser a...
1001bf74  p_unicode u"O DirectX requer o mínimo de 15MB de espaço disponível em disco para uma correta instalação"
1001c02c  p_unicode u"Não há espaço suficiente em disco para se copiar o arquivo %s para %s.\n\nTentar novamente ou cancelar a cópia?"
1001c108  p_unicode u"Erro ao copiar o arquivo %s para %s\n\nTentar novamente ou cancelar o arquivo?"
1001c1a2  p_unicode u"\nCaso tenha problemas após a instalação do novo driver, você pode restaurar o driver original selecionando 'Iniciar', 'Configurações', 'Painel de c...
1001c350  p_unicode u"\nCaso tenha problemas após a instalação do novo driver, você pode restaurar o driver original a partir do(s) disco(s) fornecido(s) pelo seu revende...
1001c49a  p_unicode u"\nA instalação de um novo driver pode afetar o(s) seguinte(s) programa(s):\n"
1001c530  p_unicode u""
; undefined 2 bytes at 1001c532
Rsrc_StringTable_13b_419:
1001c534  p_unicode u""
1001c536  p_unicode u"Активно"
1001c546  p_unicode u"Неактивно"
1001c55a  p_unicode u"\nУстановить новый драйвер? (рекомендуется)"
1001c5b0  p_unicode u"\nУстановить новый драйвер? (не рекомендуется)"
1001c60c  p_unicode u"\nДля продолжения нажмите ОК."
1001c646  p_unicode u"%s\n%s (%s)\n\n"
1001c660  p_unicode u""
1001c662  p_unicode u"Рекомендуется установить последние версии следующих драйверов Microsoft DirectX:\n\n%s\n\nОднако это может повлиять на работу следующих программ:\n%...
1001c784  p_unicode u"Для правильной установки DirectX требуется не менее 15MB свободного места на диске"
1001c82a  p_unicode u"Не достаточно места на диске для копирования %s в %s.\n\nПовторить или отменить копирование файла?"
1001c8ec  p_unicode u"Ошибка при копировании файла %s в %s\n\nПовторить или отменить копирование файла?"
1001c98c  p_unicode u"\nЕсли возникнут проблемы после установки нового драйвера, можно восстановить старую версию драйвера. Для этого дважды щелкните значок \"Утановка и ...
1001cb3e  p_unicode u"\nЕсли возникнут проблемы после установки нового драйвера, можно восстановить старую версию драйвера с установочных дисков от производителя оборудов...
1001cc72  p_unicode u"\nУстановка нового драйвера может повлиять на работу следующих программ:\n"
1001cd04  p_unicode u""
; undefined 2 bytes at 1001cd06
Rsrc_StringTable_13b_41d:
1001cd08  p_unicode u""
1001cd0a  p_unicode u"aktiv"
1001cd16  p_unicode u"inaktiv"
1001cd26  p_unicode u"\nVill du installera nya drivrutiner? (rekommenderas)"
1001cd90  p_unicode u"\nInstallera nya drivrutiner? (rekommenderas inte)"
1001cdf4  p_unicode u"\nTryck på OK om du vill fortsätta."
1001ce3a  p_unicode u"%s\n%s (%s)\n\n"
1001ce54  p_unicode u""
1001ce56  p_unicode u"Följande drivrutin kommer att uppdateras med den senaste Microsoft-levererade drivrutinen:\n\n%s\n\nÅtgärden kan komma att påverka följande program:...
1001cf7e  p_unicode u"Det krävs 15 MB med ledigt diskutrymme för att installera DirectX korrekt"
1001d012  p_unicode u"Det finns inte tillräckligt med minnesutrymme för att kopiera %s till %s.\n\nFörsök på nytt eller avbryt?"
1001d0e2  p_unicode u"Det går inte att kopiera filen %s till %s\n\nFörsök på nytt eller avbryt?"
1001d172  p_unicode u"\nOm det uppstår problem när du har installerat nya drivrutiner kan du återställa de tidigare genom att köra Lägg till/ta bort program och välja Dir...
1001d324  p_unicode u"\nOm det uppstår problem när du har installerat nya drivrutiner kan du återställa de tidigare genom återinstallera från en diskett levererad av mask...
1001d474  p_unicode u"\nFöljande program påverkas eventuellt om du installerar nya drivrutiner:\n"
1001d508  p_unicode u""
; undefined 2 bytes at 1001d50a
Rsrc_StringTable_13b_804:
1001d50c  p_unicode u""
1001d50e  p_unicode u"活动"
1001d514  p_unicode u"非活动"
1001d51c  p_unicode u"\n是否安装新的驱动程序? (推荐)"
1001d540  p_unicode u"\n要安装驱动程序吗?（不推荐）"
1001d560  p_unicode u"\n请按「确定」继续。"
1001d576  p_unicode u"%s\n%s (%s)\n\n"
1001d590  p_unicode u""
1001d592  p_unicode u"以下的驱动程序会被升级成  Microsoft 所提供的最新版 DirectX 驱动程序：\n\n%s\n\n下列程序可能受影响：\n%s"
1001d614  p_unicode u"DirectX 需要最少 15MB 的可用磁盘空间才能正确安装"
1001d654  p_unicode u"驱动器空间不足，无法将文件 %s 复制到 %s。\n\n您要重试还是取消复制这个文件?"
1001d6a8  p_unicode u"将文件 %s 复制到 %s 时出错\n\n您要重试还是取消复制这个文件?"
1001d6ee  p_unicode u"\n如果您在安装新的驱动程序之后遇到问题，可通过运行“添加/删除”程序和选择 DirectX 驱动程序来恢复原来的驱动程序。您可单击“开始”-> “设置”->“控制面板”找到“添加/删除”程序。\n"
1001d7b2  p_unicode u"\n如果您在安装新的驱动程序之后遇到问题，可从硬件厂商所提供的磁盘上重新安装原来的驱动程序以恢复驱动程序。\n"
1001d81e  p_unicode u"\n安装新的驱动程序可能会影响下列程序:\n"
1001d848  p_unicode u""
; undefined 2 bytes at 1001d84a
Rsrc_StringTable_13b_80a:
1001d84c  p_unicode u""
1001d84e  p_unicode u"activo"
1001d85c  p_unicode u"inactivo"
1001d86e  p_unicode u"\n¿Desea instalar el nuevo controlador? (se recomienda)"
1001d8dc  p_unicode u"\n¿Desea instalar el controlador? (no se recomienda)"
1001d944  p_unicode u"\nPresione Aceptar para continuar."
1001d988  p_unicode u"%s\n%s (%s)\n\n"
1001d9a2  p_unicode u""
1001d9a4  p_unicode u"El siguiente controlador está a punto de actualizarse a la versión más reciente del controlador de DirectX de Microsoft:\n\n%s\n\nPueden ser afectad...
1001db04  p_unicode u"DirectX necesita un mínimo de 15 MB de espacio libre en disco para su correcta instalación"
1001dbba  p_unicode u"No hay suficiente espacio en la unidad para copiar el archivo %s a %s.\n\n¿Desea intentarlo de nuevo u omitir el archivo?"
1001dcaa  p_unicode u"Error al copiar el archivo %s a %s\n\n¿Desea intentarlo de nuevo u omitir el archivo?"
1001dd52  p_unicode u"\nSi tiene problemas después de instalar el nuevo controlador, puede restaurar el original ejecutando Agregar o quitar programas y seleccionando Con...
1001df7a  p_unicode u"\nSi tiene problemas después de instalar el nuevo controlador, puede restaurar el original reinstalando del o los discos que le proporcionó el fabri...
1001e0ca  p_unicode u"\nInstalar un nuevo controlador puede afectar a los siguientes programas:\n"
1001e15e  p_unicode u""
Rsrc_StringTable_13b_c0a:
1001e160  p_unicode u""
1001e162  p_unicode u"activo"
1001e170  p_unicode u"inactivo"
1001e182  p_unicode u"\n¿Desea instalar el nuevo controlador? (se recomienda)"
1001e1f0  p_unicode u"\n¿Desea instalar el controlador? (no se recomienda)"
1001e258  p_unicode u"\nPresione Aceptar para continuar."
1001e29c  p_unicode u"%s\n%s (%s)\n\n"
1001e2b6  p_unicode u""
1001e2b8  p_unicode u"El siguiente controlador está a punto de actualizarse a la versión más reciente del controlador de DirectX de Microsoft:\n\n%s\n\nPueden ser afectad...
1001e418  p_unicode u"DirectX necesita un mínimo de 15 MB de espacio libre en disco para su correcta instalación"
1001e4ce  p_unicode u"No hay suficiente espacio en la unidad para copiar el archivo %s a %s.\n\n¿Desea intentarlo de nuevo u omitir el archivo?"
1001e5be  p_unicode u"Error al copiar el archivo %s a %s\n\n¿Desea intentarlo de nuevo u omitir el archivo?"
1001e666  p_unicode u"\nSi tiene problemas después de instalar el nuevo controlador, puede restaurar el original ejecutando Agregar o quitar programas y seleccionando Con...
1001e88e  p_unicode u"\nSi tiene problemas después de instalar el nuevo controlador, puede restaurar el original reinstalando del o los discos que le proporcionó el fabri...
1001e9de  p_unicode u"\nInstalar un nuevo controlador puede afectar a los siguientes programas:\n"
1001ea72  p_unicode u""
Rsrc_Version_1_404:
1001ea74  VS_VERSION_INFO 
1001ead0  StringFileInfo 
1001ead6  unicode u"StringFileInfo"
1001eaf4  StringTable 
1001eafa  unicode u"040404B0"
1001eb0c  StringInfo 
1001eb12  unicode u"CompanyName"
; undefined 2 bytes at 1001eb2a
1001eb2c  unicode u"Microsoft Corporation"
1001eb58  StringInfo 
1001eb5e  unicode u"FileDescription"
; undefined 2 bytes at 1001eb7e
1001eb80  unicode u"Direct driver preloader"
1001ebb0  StringInfo 
1001ebb6  unicode u"FileVersion"
; undefined 2 bytes at 1001ebce
1001ebd0  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001ebea
1001ebec  StringInfo 
1001ebf2  unicode u"InternalName"
1001ec0c  unicode u"dsetup.dll"
; undefined 2 bytes at 1001ec22
1001ec24  StringInfo 
1001ec2a  unicode u"LegalCopyright"
1001ec48  unicode u"Copyright c Microsoft Corp. 1994-1997"
1001ec94  StringInfo 
1001ec9a  unicode u"OriginalFilename"
1001ecbc  unicode u"dsetup.dll"
; undefined 2 bytes at 1001ecd2
1001ecd4  StringInfo 
1001ecda  unicode u"ProductName"
; undefined 2 bytes at 1001ecf2
1001ecf4  unicode u"MicrosoftR DirectX for WindowsR  95"
1001ed3c  StringInfo 
1001ed42  unicode u"ProductVersion"
1001ed60  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001ed7a
1001ed7c  VarFileInfo 
1001ed82  unicode u"VarFileInfo"
; undefined 2 bytes at 1001ed9a
1001ed9c  Var 
1001eda2  unicode u"Translation"
; undefined 2 bytes at 1001edba
1001edbc  ddw 4B00404h
; undefined 4 bytes at 1001edc0
Rsrc_Version_1_405:
1001edc4  VS_VERSION_INFO 
1001ee20  StringFileInfo 
1001ee26  unicode u"StringFileInfo"
1001ee44  StringTable 
1001ee4a  unicode u"040504B0"
1001ee5c  StringInfo 
1001ee62  unicode u"CompanyName"
; undefined 2 bytes at 1001ee7a
1001ee7c  unicode u"Microsoft Corporation"
1001eea8  StringInfo 
1001eeae  unicode u"FileDescription"
; undefined 2 bytes at 1001eece
1001eed0  unicode u"Příprava ovladače Direct"
; undefined 2 bytes at 1001ef02
1001ef04  StringInfo 
1001ef0a  unicode u"FileVersion"
; undefined 2 bytes at 1001ef22
1001ef24  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001ef3e
1001ef40  StringInfo 
1001ef46  unicode u"InternalName"
1001ef60  unicode u"dsetup.dll"
; undefined 2 bytes at 1001ef76
1001ef78  StringInfo 
1001ef7e  unicode u"LegalCopyright"
1001ef9c  unicode u"Copyright © Microsoft Corp. 1994-1997"
1001efe8  StringInfo 
1001efee  unicode u"OriginalFilename"
1001f010  unicode u"dsetup.dll"
; undefined 2 bytes at 1001f026
1001f028  StringInfo 
1001f02e  unicode u"ProductName"
; undefined 2 bytes at 1001f046
1001f048  unicode u"Microsoft® DirectX for Windows®  95"
1001f090  StringInfo 
1001f096  unicode u"ProductVersion"
1001f0b4  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001f0ce
1001f0d0  VarFileInfo 
1001f0d6  unicode u"VarFileInfo"
; undefined 2 bytes at 1001f0ee
1001f0f0  Var 
1001f0f6  unicode u"Translation"
; undefined 2 bytes at 1001f10e
1001f110  ddw 4B00405h
Rsrc_Version_1_407:
1001f114  VS_VERSION_INFO 
1001f170  StringFileInfo 
1001f176  unicode u"StringFileInfo"
1001f194  StringTable 
1001f19a  unicode u"040704B0"
1001f1ac  StringInfo 
1001f1b2  unicode u"CompanyName"
; undefined 2 bytes at 1001f1ca
1001f1cc  unicode u"Microsoft Corporation"
1001f1f8  StringInfo 
1001f1fe  unicode u"FileDescription"
; undefined 2 bytes at 1001f21e
1001f220  unicode u"Direct driver preloader"
1001f250  StringInfo 
1001f256  unicode u"FileVersion"
; undefined 2 bytes at 1001f26e
1001f270  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001f28a
1001f28c  StringInfo 
1001f292  unicode u"InternalName"
1001f2ac  unicode u"dsetup.dll"
; undefined 2 bytes at 1001f2c2
1001f2c4  StringInfo 
1001f2ca  unicode u"LegalCopyright"
1001f2e8  unicode u"Copyright © Microsoft Corp. 1994-1997"
1001f334  StringInfo 
1001f33a  unicode u"OriginalFilename"
1001f35c  unicode u"dsetup.dll"
; undefined 2 bytes at 1001f372
1001f374  StringInfo 
1001f37a  unicode u"ProductName"
; undefined 2 bytes at 1001f392
1001f394  unicode u"Microsoft® DirectX für Windows®  95"
1001f3dc  StringInfo 
1001f3e2  unicode u"ProductVersion"
1001f400  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001f41a
1001f41c  VarFileInfo 
1001f422  unicode u"VarFileInfo"
; undefined 2 bytes at 1001f43a
1001f43c  Var 
1001f442  unicode u"Translation"
; undefined 2 bytes at 1001f45a
1001f45c  ddw 4B00407h
; undefined 4 bytes at 1001f460
Rsrc_Version_1_409:
1001f464  VS_VERSION_INFO 
1001f4c0  StringFileInfo 
1001f4c6  unicode u"StringFileInfo"
1001f4e4  StringTable 
1001f4ea  unicode u"040904E4"
1001f4fc  StringInfo 
1001f502  unicode u"CompanyName"
; undefined 2 bytes at 1001f51a
1001f51c  unicode u"Microsoft Corporation"
1001f548  StringInfo 
1001f54e  unicode u"FileDescription"
; undefined 2 bytes at 1001f56e
1001f570  unicode u"Direct driver preloader"
1001f5a0  StringInfo 
1001f5a6  unicode u"FileVersion"
; undefined 2 bytes at 1001f5be
1001f5c0  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001f5da
1001f5dc  StringInfo 
1001f5e2  unicode u"InternalName"
1001f5fc  unicode u"dsetup.dll"
; undefined 2 bytes at 1001f612
1001f614  StringInfo 
1001f61a  unicode u"LegalCopyright"
1001f638  unicode u"Copyright © Microsoft Corp. 1994-1997"
1001f684  StringInfo 
1001f68a  unicode u"OriginalFilename"
1001f6ac  unicode u"dsetup.dll"
; undefined 2 bytes at 1001f6c2
1001f6c4  StringInfo 
1001f6ca  unicode u"ProductName"
; undefined 2 bytes at 1001f6e2
1001f6e4  unicode u"Microsoft® DirectX for Windows®  95"
1001f72c  StringInfo 
1001f732  unicode u"ProductVersion"
1001f750  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001f76a
1001f76c  VarFileInfo 
1001f772  unicode u"VarFileInfo"
; undefined 2 bytes at 1001f78a
1001f78c  Var 
1001f792  unicode u"Translation"
; undefined 2 bytes at 1001f7aa
1001f7ac  ddw 4E40409h
Rsrc_Version_1_40c:
1001f7b0  VS_VERSION_INFO 
1001f80c  StringFileInfo 
1001f812  unicode u"StringFileInfo"
1001f830  StringTable 
1001f836  unicode u"040C04B0"
1001f848  StringInfo 
1001f84e  unicode u"CompanyName"
; undefined 2 bytes at 1001f866
1001f868  unicode u"Microsoft Corporation"
1001f894  StringInfo 
1001f89a  unicode u"FileDescription"
; undefined 2 bytes at 1001f8ba
1001f8bc  unicode u"Préchargeur de pilote DirectX"
1001f8f8  StringInfo 
1001f8fe  unicode u"FileVersion"
; undefined 2 bytes at 1001f916
1001f918  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001f932
1001f934  StringInfo 
1001f93a  unicode u"InternalName"
1001f954  unicode u"dsetup.dll"
; undefined 2 bytes at 1001f96a
1001f96c  StringInfo 
1001f972  unicode u"LegalCopyright"
1001f990  unicode u"Copyright © Microsoft Corp. 1994-1997"
1001f9dc  StringInfo 
1001f9e2  unicode u"OriginalFilename"
1001fa04  unicode u"dsetup.dll"
; undefined 2 bytes at 1001fa1a
1001fa1c  StringInfo 
1001fa22  unicode u"ProductName"
; undefined 2 bytes at 1001fa3a
1001fa3c  unicode u"Microsoft® DirectX pour Windows® 95"
1001fa84  StringInfo 
1001fa8a  unicode u"ProductVersion"
1001faa8  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001fac2
1001fac4  VarFileInfo 
1001faca  unicode u"VarFileInfo"
; undefined 2 bytes at 1001fae2
1001fae4  Var 
1001faea  unicode u"Translation"
; undefined 2 bytes at 1001fb02
1001fb04  ddw 4B0040Ch
; undefined 8 bytes at 1001fb08
Rsrc_Version_1_410:
1001fb10  VS_VERSION_INFO 
1001fb6c  StringFileInfo 
1001fb72  unicode u"StringFileInfo"
1001fb90  StringTable 
1001fb96  unicode u"041004B0"
1001fba8  StringInfo 
1001fbae  unicode u"CompanyName"
; undefined 2 bytes at 1001fbc6
1001fbc8  unicode u"Microsoft Corporation"
1001fbf4  StringInfo 
1001fbfa  unicode u"FileDescription"
; undefined 2 bytes at 1001fc1a
1001fc1c  unicode u"Precaricatore di driver Direct"
; undefined 2 bytes at 1001fc5a
1001fc5c  StringInfo 
1001fc62  unicode u"FileVersion"
; undefined 2 bytes at 1001fc7a
1001fc7c  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001fc96
1001fc98  StringInfo 
1001fc9e  unicode u"InternalName"
1001fcb8  unicode u"dsetup.dll"
; undefined 2 bytes at 1001fcce
1001fcd0  StringInfo 
1001fcd6  unicode u"LegalCopyright"
1001fcf4  unicode u"Copyright © Microsoft Corp. 1994-1997"
1001fd40  StringInfo 
1001fd46  unicode u"OriginalFilename"
1001fd68  unicode u"dsetup.dll"
; undefined 2 bytes at 1001fd7e
1001fd80  StringInfo 
1001fd86  unicode u"ProductName"
; undefined 2 bytes at 1001fd9e
1001fda0  unicode u"Microsoft® DirectX per Windows® 95"
; undefined 2 bytes at 1001fde6
1001fde8  StringInfo 
1001fdee  unicode u"ProductVersion"
1001fe0c  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001fe26
1001fe28  VarFileInfo 
1001fe2e  unicode u"VarFileInfo"
; undefined 2 bytes at 1001fe46
1001fe48  Var 
1001fe4e  unicode u"Translation"
; undefined 2 bytes at 1001fe66
1001fe68  ddw 4B00410h
; undefined 4 bytes at 1001fe6c
Rsrc_Version_1_411:
1001fe70  VS_VERSION_INFO 
1001fecc  StringFileInfo 
1001fed2  unicode u"StringFileInfo"
1001fef0  StringTable 
1001fef6  unicode u"041104B0"
1001ff08  StringInfo 
1001ff0e  unicode u"CompanyName"
; undefined 2 bytes at 1001ff26
1001ff28  unicode u"Microsoft Corporation"
1001ff54  StringInfo 
1001ff5a  unicode u"FileDescription"
; undefined 2 bytes at 1001ff7a
1001ff7c  unicode u"Direct driver preloader"
1001ffac  StringInfo 
1001ffb2  unicode u"FileVersion"
; undefined 2 bytes at 1001ffca
1001ffcc  unicode u"4.05.00.0155"
; undefined 2 bytes at 1001ffe6
1001ffe8  StringInfo 
1001ffee  unicode u"InternalName"
10020008  unicode u"dsetup.dll"
; undefined 2 bytes at 1002001e
10020020  StringInfo 
10020026  unicode u"LegalCopyright"
10020044  unicode u"Copyright (C) Microsoft Corp. 1994-1997"
10020094  StringInfo 
1002009a  unicode u"OriginalFilename"
100200bc  unicode u"dsetup.dll"
; undefined 2 bytes at 100200d2
100200d4  StringInfo 
100200da  unicode u"ProductName"
; undefined 2 bytes at 100200f2
100200f4  unicode u"Microsoft(R) DirectX for Windows(R) 95"
; undefined 2 bytes at 10020142
10020144  StringInfo 
1002014a  unicode u"ProductVersion"
10020168  unicode u"4.05.00.0155"
; undefined 2 bytes at 10020182
10020184  VarFileInfo 
1002018a  unicode u"VarFileInfo"
; undefined 2 bytes at 100201a2
100201a4  Var 
100201aa  unicode u"Translation"
; undefined 2 bytes at 100201c2
100201c4  ddw 4B00411h
; undefined 8 bytes at 100201c8
Rsrc_Version_1_412:
100201d0  VS_VERSION_INFO 
1002022c  StringFileInfo 
10020232  unicode u"StringFileInfo"
10020250  StringTable 
10020256  unicode u"041204B0"
10020268  StringInfo 
1002026e  unicode u"CompanyName"
; undefined 2 bytes at 10020286
10020288  unicode u"Microsoft Corporation"
100202b4  StringInfo 
100202ba  unicode u"FileDescription"
; undefined 2 bytes at 100202da
100202dc  unicode u"Direct driver preloader"
1002030c  StringInfo 
10020312  unicode u"FileVersion"
; undefined 2 bytes at 1002032a
1002032c  unicode u"4.05.00.0155"
; undefined 2 bytes at 10020346
10020348  StringInfo 
1002034e  unicode u"InternalName"
10020368  unicode u"dsetup.dll"
; undefined 2 bytes at 1002037e
10020380  StringInfo 
10020386  unicode u"LegalCopyright"
100203a4  unicode u"Copyright(c) Microsoft Corp. 1994-1997"
; undefined 2 bytes at 100203f2
100203f4  StringInfo 
100203fa  unicode u"OriginalFilename"
1002041c  unicode u"dsetup.dll"
; undefined 2 bytes at 10020432
10020434  StringInfo 
1002043a  unicode u"ProductName"
; undefined 2 bytes at 10020452
10020454  unicode u"Microsoft(R) DirectX for Windows(R)  95"
100204a4  StringInfo 
100204aa  unicode u"ProductVersion"
100204c8  unicode u"4.05.00.0155"
; undefined 2 bytes at 100204e2
100204e4  VarFileInfo 
100204ea  unicode u"VarFileInfo"
; undefined 2 bytes at 10020502
10020504  Var 
1002050a  unicode u"Translation"
; undefined 2 bytes at 10020522
10020524  ddw 4B00412h
; undefined 8 bytes at 10020528
Rsrc_Version_1_413:
10020530  VS_VERSION_INFO 
1002058c  StringFileInfo 
10020592  unicode u"StringFileInfo"
100205b0  StringTable 
100205b6  unicode u"041304B0"
100205c8  StringInfo 
100205ce  unicode u"CompanyName"
; undefined 2 bytes at 100205e6
100205e8  unicode u"Microsoft Corporation"
10020614  StringInfo 
1002061a  unicode u"FileDescription"
; undefined 2 bytes at 1002063a
1002063c  unicode u"Direct-stuurprogramma preloader"
1002067c  StringInfo 
10020682  unicode u"FileVersion"
; undefined 2 bytes at 1002069a
1002069c  unicode u"4.05.00.0155"
; undefined 2 bytes at 100206b6
100206b8  StringInfo 
100206be  unicode u"InternalName"
100206d8  unicode u"dsetup.dll"
; undefined 2 bytes at 100206ee
100206f0  StringInfo 
100206f6  unicode u"LegalCopyright"
10020714  unicode u"Copyright © Microsoft Corp. 1994-1997"
10020760  StringInfo 
10020766  unicode u"OriginalFilename"
10020788  unicode u"dsetup.dll"
; undefined 2 bytes at 1002079e
100207a0  StringInfo 
100207a6  unicode u"ProductName"
; undefined 2 bytes at 100207be
100207c0  unicode u"Microsoft® DirectX voor Windows®  95"
; undefined 2 bytes at 1002080a
1002080c  StringInfo 
10020812  unicode u"ProductVersion"
10020830  unicode u"4.05.00.0155"
; undefined 2 bytes at 1002084a
1002084c  VarFileInfo 
10020852  unicode u"VarFileInfo"
; undefined 2 bytes at 1002086a
1002086c  Var 
10020872  unicode u"Translation"
; undefined 2 bytes at 1002088a
1002088c  ddw 4B00413h
Rsrc_Version_1_415:
10020890  VS_VERSION_INFO 
100208ec  StringFileInfo 
100208f2  unicode u"StringFileInfo"
10020910  StringTable 
10020916  unicode u"041504B0"
10020928  StringInfo 
1002092e  unicode u"CompanyName"
; undefined 2 bytes at 10020946
10020948  unicode u"Microsoft Corporation"
10020974  StringInfo 
1002097a  unicode u"FileDescription"
; undefined 2 bytes at 1002099a
1002099c  unicode u"Preloader sterownika Direct"
100209d4  StringInfo 
100209da  unicode u"FileVersion"
; undefined 2 bytes at 100209f2
100209f4  unicode u"4.05.00.0155"
; undefined 2 bytes at 10020a0e
10020a10  StringInfo 
10020a16  unicode u"InternalName"
10020a30  unicode u"dsetup.dll"
; undefined 2 bytes at 10020a46
10020a48  StringInfo 
10020a4e  unicode u"LegalCopyright"
10020a6c  unicode u"Copyright © Microsoft Corp. 1994-1997"
10020ab8  StringInfo 
10020abe  unicode u"OriginalFilename"
10020ae0  unicode u"dsetup.dll"
; undefined 2 bytes at 10020af6
10020af8  StringInfo 
10020afe  unicode u"ProductName"
; undefined 2 bytes at 10020b16
10020b18  unicode u"Microsoft® DirectX dla Windows®  95"
10020b60  StringInfo 
10020b66  unicode u"ProductVersion"
10020b84  unicode u"4.05.00.0155"
; undefined 2 bytes at 10020b9e
10020ba0  VarFileInfo 
10020ba6  unicode u"VarFileInfo"
; undefined 2 bytes at 10020bbe
10020bc0  Var 
10020bc6  unicode u"Translation"
; undefined 2 bytes at 10020bde
10020be0  ddw 4B00415h
; undefined 12 bytes at 10020be4
Rsrc_Version_1_416:
10020bf0  VS_VERSION_INFO 
10020c4c  StringFileInfo 
10020c52  unicode u"StringFileInfo"
10020c70  StringTable 
10020c76  unicode u"041604B0"
10020c88  StringInfo 
10020c8e  unicode u"CompanyName"
; undefined 2 bytes at 10020ca6
10020ca8  unicode u"Microsoft Corporation"
10020cd4  StringInfo 
10020cda  unicode u"FileDescription"
; undefined 2 bytes at 10020cfa
10020cfc  unicode u"Pré-carregador de driver"
; undefined 2 bytes at 10020d2e
10020d30  StringInfo 
10020d36  unicode u"FileVersion"
; undefined 2 bytes at 10020d4e
10020d50  unicode u"4.05.00.0155"
; undefined 2 bytes at 10020d6a
10020d6c  StringInfo 
10020d72  unicode u"InternalName"
10020d8c  unicode u"dsetup.dll"
; undefined 2 bytes at 10020da2
10020da4  StringInfo 
10020daa  unicode u"LegalCopyright"
10020dc8  unicode u"Copyright © 1994-1997 Microsoft Corp."
10020e14  StringInfo 
10020e1a  unicode u"OriginalFilename"
10020e3c  unicode u"dsetup.dll"
; undefined 2 bytes at 10020e52
10020e54  StringInfo 
10020e5a  unicode u"ProductName"
; undefined 2 bytes at 10020e72
10020e74  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 10020ebe
10020ec0  StringInfo 
10020ec6  unicode u"ProductVersion"
10020ee4  unicode u"4.05.00.0155"
; undefined 2 bytes at 10020efe
10020f00  VarFileInfo 
10020f06  unicode u"VarFileInfo"
; undefined 2 bytes at 10020f1e
10020f20  Var 
10020f26  unicode u"Translation"
; undefined 2 bytes at 10020f3e
10020f40  ddw 4B00416h
; undefined 12 bytes at 10020f44
Rsrc_Version_1_419:
10020f50  VS_VERSION_INFO 
10020fac  StringFileInfo 
10020fb2  unicode u"StringFileInfo"
10020fd0  StringTable 
10020fd6  unicode u"041904B0"
10020fe8  StringInfo 
10020fee  unicode u"CompanyName"
; undefined 2 bytes at 10021006
10021008  unicode u"Корпорация Microsoft"
; undefined 2 bytes at 10021032
10021034  StringInfo 
1002103a  unicode u"FileDescription"
; undefined 2 bytes at 1002105a
1002105c  unicode u"Загрузчик драйвера Direct"
10021090  StringInfo 
10021096  unicode u"FileVersion"
; undefined 2 bytes at 100210ae
100210b0  unicode u"4.05.00.0155"
; undefined 2 bytes at 100210ca
100210cc  StringInfo 
100210d2  unicode u"InternalName"
100210ec  unicode u"dsetup.dll"
; undefined 2 bytes at 10021102
10021104  StringInfo 
1002110a  unicode u"LegalCopyright"
10021128  unicode u"© Корпорация Microsoft, 1994-1997"
1002116c  StringInfo 
10021172  unicode u"OriginalFilename"
10021194  unicode u"dsetup.dll"
; undefined 2 bytes at 100211aa
100211ac  StringInfo 
100211b2  unicode u"ProductName"
; undefined 2 bytes at 100211ca
100211cc  unicode u"Microsoft® DirectX для Windows®  95"
10021214  StringInfo 
1002121a  unicode u"ProductVersion"
10021238  unicode u"4.05.00.0155"
; undefined 2 bytes at 10021252
10021254  VarFileInfo 
1002125a  unicode u"VarFileInfo"
; undefined 2 bytes at 10021272
10021274  Var 
1002127a  unicode u"Translation"
; undefined 2 bytes at 10021292
10021294  ddw 4B00419h
; undefined 8 bytes at 10021298
Rsrc_Version_1_41d:
100212a0  VS_VERSION_INFO 
100212fc  StringFileInfo 
10021302  unicode u"StringFileInfo"
10021320  StringTable 
10021326  unicode u"041D04B0"
10021338  StringInfo 
1002133e  unicode u"CompanyName"
; undefined 2 bytes at 10021356
10021358  unicode u"Microsoft Corporation"
10021384  StringInfo 
1002138a  unicode u"FileDescription"
; undefined 2 bytes at 100213aa
100213ac  unicode u"Förladdare för direkt drivrutin"
100213ec  StringInfo 
100213f2  unicode u"FileVersion"
; undefined 2 bytes at 1002140a
1002140c  unicode u"4.05.00.0155"
; undefined 2 bytes at 10021426
10021428  StringInfo 
1002142e  unicode u"InternalName"
10021448  unicode u"dsetup.dll"
; undefined 2 bytes at 1002145e
10021460  StringInfo 
10021466  unicode u"LegalCopyright"
10021484  unicode u"Copyright © Microsoft Corp. 1994-1997"
100214d0  StringInfo 
100214d6  unicode u"OriginalFilename"
100214f8  unicode u"dsetup.dll"
; undefined 2 bytes at 1002150e
10021510  StringInfo 
10021516  unicode u"ProductName"
; undefined 2 bytes at 1002152e
10021530  unicode u"Microsoft® DirectX för Windows®  95"
10021578  StringInfo 
1002157e  unicode u"ProductVersion"
1002159c  unicode u"4.05.00.0155"
; undefined 2 bytes at 100215b6
100215b8  VarFileInfo 
100215be  unicode u"VarFileInfo"
; undefined 2 bytes at 100215d6
100215d8  Var 
100215de  unicode u"Translation"
; undefined 2 bytes at 100215f6
100215f8  ddw 4B0041Dh
; undefined 4 bytes at 100215fc
Rsrc_Version_1_804:
10021600  VS_VERSION_INFO 
1002165c  StringFileInfo 
10021662  unicode u"StringFileInfo"
10021680  StringTable 
10021686  unicode u"080404B0"
10021698  StringInfo 
1002169e  unicode u"CompanyName"
; undefined 2 bytes at 100216b6
100216b8  unicode u"Microsoft Corporation"
100216e4  StringInfo 
100216ea  unicode u"FileDescription"
; undefined 2 bytes at 1002170a
1002170c  unicode u"Direct driver preloader"
1002173c  StringInfo 
10021742  unicode u"FileVersion"
; undefined 2 bytes at 1002175a
1002175c  unicode u"4.05.00.0155"
; undefined 2 bytes at 10021776
10021778  StringInfo 
1002177e  unicode u"InternalName"
10021798  unicode u"dsetup.dll"
; undefined 2 bytes at 100217ae
100217b0  StringInfo 
100217b6  unicode u"LegalCopyright"
100217d4  unicode u"Copyright (C) Microsoft Corp. 1994-1997"
10021824  StringInfo 
1002182a  unicode u"OriginalFilename"
1002184c  unicode u"dsetup.dll"
; undefined 2 bytes at 10021862
10021864  StringInfo 
1002186a  unicode u"ProductName"
; undefined 2 bytes at 10021882
10021884  unicode u"Microsoft(R) DirectX for Windows(TM)  95"
; undefined 2 bytes at 100218d6
100218d8  StringInfo 
100218de  unicode u"ProductVersion"
100218fc  unicode u"4.05.00.0155"
; undefined 2 bytes at 10021916
10021918  VarFileInfo 
1002191e  unicode u"VarFileInfo"
; undefined 2 bytes at 10021936
10021938  Var 
1002193e  unicode u"Translation"
; undefined 2 bytes at 10021956
10021958  ddw 4B00804h
; undefined 4 bytes at 1002195c
Rsrc_Version_1_80a:
10021960  VS_VERSION_INFO 
100219bc  StringFileInfo 
100219c2  unicode u"StringFileInfo"
100219e0  StringTable 
100219e6  unicode u"080A04B0"
100219f8  StringInfo 
100219fe  unicode u"CompanyName"
; undefined 2 bytes at 10021a16
10021a18  unicode u"Microsoft Corporation"
10021a44  StringInfo 
10021a4a  unicode u"FileDescription"
; undefined 2 bytes at 10021a6a
10021a6c  unicode u"Precargador de controlador Direct"
10021ab0  StringInfo 
10021ab6  unicode u"FileVersion"
; undefined 2 bytes at 10021ace
10021ad0  unicode u"4.05.00.0155"
; undefined 2 bytes at 10021aea
10021aec  StringInfo 
10021af2  unicode u"InternalName"
10021b0c  unicode u"dsetup.dll"
; undefined 2 bytes at 10021b22
10021b24  StringInfo 
10021b2a  unicode u"LegalCopyright"
10021b48  unicode u"Copyright © Microsoft Corp. 1994-1997"
10021b94  StringInfo 
10021b9a  unicode u"OriginalFilename"
10021bbc  unicode u"dsetup.dll"
; undefined 2 bytes at 10021bd2
10021bd4  StringInfo 
10021bda  unicode u"ProductName"
; undefined 2 bytes at 10021bf2
10021bf4  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 10021c3e
10021c40  StringInfo 
10021c46  unicode u"ProductVersion"
10021c64  unicode u"4.05.00.0155"
; undefined 2 bytes at 10021c7e
10021c80  VarFileInfo 
10021c86  unicode u"VarFileInfo"
; undefined 2 bytes at 10021c9e
10021ca0  Var 
10021ca6  unicode u"Translation"
; undefined 2 bytes at 10021cbe
10021cc0  ddw 4B0080Ah
; undefined 12 bytes at 10021cc4
Rsrc_Version_1_c0a:
10021cd0  VS_VERSION_INFO 
10021d2c  StringFileInfo 
10021d32  unicode u"StringFileInfo"
10021d50  StringTable 
10021d56  unicode u"0C0A04B0"
10021d68  StringInfo 
10021d6e  unicode u"CompanyName"
; undefined 2 bytes at 10021d86
10021d88  unicode u"Microsoft Corporation"
10021db4  StringInfo 
10021dba  unicode u"FileDescription"
; undefined 2 bytes at 10021dda
10021ddc  unicode u"Precargador de controlador Direct"
10021e20  StringInfo 
10021e26  unicode u"FileVersion"
; undefined 2 bytes at 10021e3e
10021e40  unicode u"4.05.00.0155"
; undefined 2 bytes at 10021e5a
10021e5c  StringInfo 
10021e62  unicode u"InternalName"
10021e7c  unicode u"dsetup.dll"
; undefined 2 bytes at 10021e92
10021e94  StringInfo 
10021e9a  unicode u"LegalCopyright"
10021eb8  unicode u"Copyright © Microsoft Corp. 1994-1997"
10021f04  StringInfo 
10021f0a  unicode u"OriginalFilename"
10021f2c  unicode u"dsetup.dll"
; undefined 2 bytes at 10021f42
10021f44  StringInfo 
10021f4a  unicode u"ProductName"
; undefined 2 bytes at 10021f62
10021f64  unicode u"Microsoft® DirectX para Windows®  95"
; undefined 2 bytes at 10021fae
10021fb0  StringInfo 
10021fb6  unicode u"ProductVersion"
10021fd4  unicode u"4.05.00.0155"
; undefined 2 bytes at 10021fee
10021ff0  VarFileInfo 
10021ff6  unicode u"VarFileInfo"
; undefined 2 bytes at 1002200e
10022010  Var 
10022016  unicode u"Translation"
; undefined 2 bytes at 1002202e
10022030  ddw 4B00C0Ah
; undefined 12 bytes at 10022034
10022040  ds "PADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPAD...
; undefined 3580 bytes at 10022204
10023000  IMAGE_BASE_RELOCATION 
10023008  dw 339Bh
1002300a  dw 33A4h
1002300c  dw 33ABh
1002300e  dw 33B0h
10023010  dw 33BBh
10023012  dw 33CAh
10023014  dw 33D4h
10023016  dw 33E0h
10023018  dw 33F1h
1002301a  dw 33F7h
1002301c  dw 3407h
1002301e  dw 3431h
10023020  dw 344Eh
10023022  dw 346Bh
10023024  dw 3488h
10023026  dw 34EAh
10023028  dw 34F5h
1002302a  dw 3523h
1002302c  dw 352Ah
1002302e  dw 3553h
10023030  dw 359Bh
10023032  dw 35AEh
10023034  dw 35BCh
10023036  dw 35E2h
10023038  dw 362Dh
1002303a  dw 3639h
1002303c  dw 3640h
1002303e  dw 364Eh
10023040  dw 3659h
10023042  dw 365Fh
10023044  dw 3669h
10023046  dw 3670h
10023048  dw 3679h
1002304a  dw 3682h
1002304c  dw 3688h
1002304e  dw 36E8h
10023050  dw 36F4h
10023052  dw 36FBh
10023054  dw 370Ah
10023056  dw 371Ah
10023058  dw 3724h
1002305a  dw 372Bh
1002305c  dw 3736h
1002305e  dw 373Bh
10023060  dw 3741h
10023062  dw 375Ch
10023064  dw 3761h
10023066  dw 3767h
10023068  dw 3781h
1002306a  dw 379Bh
1002306c  dw 37A0h
1002306e  dw 37A6h
10023070  dw 37D2h
10023072  dw 37DEh
10023074  dw 37F6h
10023076  dw 37FCh
10023078  dw 380Dh
1002307a  dw 3817h
1002307c  dw 381Eh
1002307e  dw 3827h
10023080  dw 383Fh
10023082  dw 3845h
10023084  dw 3860h
10023086  dw 389Fh
10023088  dw 38ACh
1002308a  dw 38DCh
1002308c  dw 38E9h
1002308e  dw 38FBh
10023090  dw 393Ch
10023092  dw 39C6h
10023094  dw 3BCAh
10023096  dw 3BE1h
10023098  dw 3BF0h
1002309a  dw 3BF7h
1002309c  dw 3C0Fh
1002309e  dw 3C1Bh
100230a0  dw 3C22h
100230a2  dw 3C27h
100230a4  dw 3C2Dh
100230a6  dw 3C32h
100230a8  dw 3C41h
100230aa  dw 3C4Ah
100230ac  dw 3C53h
100230ae  dw 3C58h
100230b0  dw 3C5Fh
100230b2  dw 3C66h
100230b4  dw 3C6Eh
100230b6  dw 3C73h
100230b8  dw 3C7Ch
100230ba  dw 3C81h
100230bc  dw 3C89h
100230be  dw 3C8Eh
100230c0  dw 3C97h
100230c2  dw 3D01h
100230c4  dw 3D08h
100230c6  dw 3D2Dh
100230c8  dw 3D42h
100230ca  dw 3D48h
100230cc  dw 3D4Eh
100230ce  dw 3DAAh
100230d0  dw 3DC4h
100230d2  dw 3DFCh
100230d4  dw 3E00h
100230d6  dw 3E04h
100230d8  dw 3E08h
100230da  dw 3E0Ch
100230dc  dw 3E10h
100230de  dw 3E14h
100230e0  dw 3E18h
100230e2  dw 3E1Ch
100230e4  dw 3E20h
100230e6  dw 3E3Fh
100230e8  dw 3E57h
100230ea  dw 3E85h
100230ec  dw 3EB5h
100230ee  dw 3EC0h
100230f0  dw 3EC5h
100230f2  dw 3ECBh
100230f4  dw 3ED5h
100230f6  dw 3EDAh
100230f8  dw 3EE0h
100230fa  dw 3EECh
100230fc  dw 3EF8h
100230fe  dw 3F2Ah
10023100  dw 3F32h
10023102  dw 3F8Dh
10023104  dw 3FB7h
10023106  dw 3FE6h
10023108  IMAGE_BASE_RELOCATION 
10023110  dw 3013h
10023112  dw 3049h
10023114  dw 30B5h
10023116  dw 30EFh
10023118  dw 30F4h
1002311a  dw 3148h
1002311c  dw 3162h
1002311e  dw 316Dh
10023120  dw 3173h
10023122  dw 319Fh
10023124  dw 31A5h
10023126  dw 31D3h
10023128  dw 31DEh
1002312a  dw 31E4h
1002312c  dw 320Bh
1002312e  dw 3223h
10023130  dw 327Fh
10023132  dw 3288h
10023134  dw 3293h
10023136  dw 3299h
10023138  dw 32CFh
1002313a  dw 32D5h
1002313c  dw 3303h
1002313e  dw 330Eh
10023140  dw 3314h
10023142  dw 3369h
10023144  dw 3374h
10023146  dw 3396h
10023148  dw 33B4h
1002314a  dw 33E1h
1002314c  dw 3402h
1002314e  dw 3429h
10023150  dw 3446h
10023152  dw 3464h
10023154  dw 3480h
10023156  dw 34C3h
10023158  dw 3506h
1002315a  dw 3541h
1002315c  dw 3574h
1002315e  dw 358Ah
10023160  dw 35C1h
10023162  dw 360Eh
10023164  dw 3619h
10023166  dw 363Eh
10023168  dw 365Fh
1002316a  dw 368Ch
1002316c  dw 36A9h
1002316e  dw 36C6h
10023170  dw 36E7h
10023172  dw 3708h
10023174  dw 3753h
10023176  dw 379Eh
10023178  dw 37E1h
1002317a  dw 3819h
1002317c  dw 382Fh
1002317e  dw 386Ah
10023180  dw 3870h
10023182  dw 389Ah
10023184  dw 38B9h
10023186  dw 390Dh
10023188  dw 394Fh
1002318a  dw 39A0h
1002318c  dw 39A7h
1002318e  dw 39B6h
10023190  dw 39CCh
10023192  dw 39F2h
10023194  dw 3A01h
10023196  dw 3A17h
10023198  dw 3A26h
1002319a  dw 3A42h
1002319c  dw 3A8Bh
1002319e  dw 3AAFh
100231a0  dw 3B1Bh
100231a2  dw 3B3Fh
100231a4  dw 3BA5h
100231a6  dw 3BEFh
100231a8  dw 3BF5h
100231aa  dw 3C21h
100231ac  dw 3C3Ch
100231ae  dw 3C47h
100231b0  dw 3C6Dh
100231b2  dw 3C97h
100231b4  dw 3CAFh
100231b6  dw 3CCAh
100231b8  dw 3CDCh
100231ba  dw 3CFBh
100231bc  dw 3D1Eh
100231be  dw 3D25h
100231c0  dw 3DA2h
100231c2  dw 3E09h
100231c4  dw 3E27h
100231c6  dw 3E4Fh
100231c8  dw 3E55h
100231ca  dw 3E5Bh
100231cc  dw 3E77h
100231ce  dw 3E7Dh
100231d0  dw 3E86h
100231d2  dw 3E8Dh
100231d4  dw 3EA8h
100231d6  dw 3EB7h
100231d8  dw 3EC0h
100231da  dw 3EC5h
100231dc  dw 3ECBh
100231de  dw 3ED5h
100231e0  dw 3EEEh
100231e2  dw 3EF3h
100231e4  dw 3EFEh
100231e6  dw 3F04h
100231e8  dw 3F3Eh
100231ea  dw 3F49h
100231ec  dw 3F4Fh
100231ee  dw 3FA3h
100231f0  dw 3FB2h
100231f2  dw 3FD0h
100231f4  dw 3FDAh
100231f6  dw 0h
100231f8  IMAGE_BASE_RELOCATION 
10023200  dw 3046h
10023202  dw 3061h
10023204  dw 3070h
10023206  dw 3090h
10023208  dw 30AFh
1002320a  dw 30CAh
1002320c  dw 30FAh
1002320e  dw 3110h
10023210  dw 3261h
10023212  dw 326Ch
10023214  dw 3271h
10023216  dw 327Eh
10023218  dw 3283h
1002321a  dw 32C9h
1002321c  dw 32DCh
1002321e  dw 32E4h
10023220  dw 32EDh
10023222  dw 32F6h
10023224  dw 3309h
10023226  dw 3310h
10023228  dw 3315h
1002322a  dw 3322h
1002322c  dw 3327h
1002322e  dw 3346h
10023230  dw 3398h
10023232  dw 339Dh
10023234  dw 33BEh
10023236  dw 33C5h
10023238  dw 33D8h
1002323a  dw 33F6h
1002323c  dw 3402h
1002323e  dw 3408h
10023240  dw 3427h
10023242  dw 3444h
10023244  dw 344Bh
10023246  dw 3452h
10023248  dw 3470h
1002324a  dw 3477h
1002324c  dw 348Ah
1002324e  dw 34A6h
10023250  dw 34B2h
10023252  dw 34C7h
10023254  dw 34CEh
10023256  dw 3544h
10023258  dw 354Bh
1002325a  dw 356Bh
1002325c  dw 3570h
1002325e  dw 3581h
10023260  dw 3588h
10023262  dw 35BCh
10023264  dw 35C2h
10023266  dw 35E9h
10023268  dw 35FDh
1002326a  dw 3634h
1002326c  dw 363Bh
1002326e  dw 365Ah
10023270  dw 368Ah
10023272  dw 3694h
10023274  dw 36ADh
10023276  dw 36C7h
10023278  dw 36E8h
1002327a  dw 3711h
1002327c  dw 371Fh
1002327e  dw 3758h
10023280  dw 375Fh
10023282  dw 3774h
10023284  dw 377Bh
10023286  dw 37BAh
10023288  dw 37D5h
1002328a  dw 380Ch
1002328c  dw 3825h
1002328e  dw 3890h
10023290  dw 38BBh
10023292  dw 38C4h
10023294  dw 38C9h
10023296  dw 38CFh
10023298  dw 38DAh
1002329a  dw 393Ch
1002329c  dw 3942h
1002329e  dw 399Bh
100232a0  dw 39DFh
100232a2  dw 3AC4h
100232a4  dw 3AE5h
100232a6  dw 3B52h
100232a8  dw 3B92h
100232aa  dw 3BA6h
100232ac  dw 3BB4h
100232ae  dw 3BC2h
100232b0  dw 3BFAh
100232b2  dw 3C18h
100232b4  dw 3C28h
100232b6  dw 3C3Ah
100232b8  dw 3C5Ch
100232ba  dw 3C7Ah
100232bc  dw 3C80h
100232be  dw 3C9Fh
100232c0  dw 3CACh
100232c2  dw 3CB1h
100232c4  dw 3CBFh
100232c6  dw 3CC8h
100232c8  dw 3CEEh
100232ca  dw 3CF3h
100232cc  dw 3CFAh
100232ce  dw 3D1Ch
100232d0  dw 3D62h
100232d2  dw 3D75h
100232d4  dw 3D7Fh
100232d6  dw 3D8Ah
100232d8  dw 3D94h
100232da  dw 3D9Fh
100232dc  dw 3DA8h
100232de  dw 3DC2h
100232e0  dw 3DC9h
100232e2  dw 3DE8h
100232e4  dw 3DECh
100232e6  dw 3DF0h
100232e8  dw 3DF4h
100232ea  dw 3DF8h
100232ec  dw 3E14h
100232ee  dw 3E21h
100232f0  dw 3E26h
100232f2  dw 3E2Ch
100232f4  dw 3E31h
100232f6  dw 3E55h
100232f8  dw 3E62h
100232fa  dw 3E70h
100232fc  dw 3E80h
100232fe  dw 3E8Ch
10023300  dw 3EAAh
10023302  dw 3EB0h
10023304  dw 3F01h
10023306  dw 3F28h
10023308  dw 3F3Eh
1002330a  dw 3F4Fh
1002330c  dw 3F5Fh
1002330e  dw 3F6Ch
10023310  dw 3FACh
10023312  dw 3FD1h
10023314  dw 3FF5h
10023316  dw 0h
10023318  IMAGE_BASE_RELOCATION 
10023320  dw 3001h
10023322  dw 3010h
10023324  dw 3025h
10023326  dw 3049h
10023328  dw 3062h
1002332a  dw 306Bh
1002332c  dw 307Eh
1002332e  dw 308Bh
10023330  dw 3094h
10023332  dw 30BAh
10023334  dw 30C7h
10023336  dw 3113h
10023338  dw 3121h
1002333a  dw 3162h
1002333c  dw 3195h
1002333e  dw 31CAh
10023340  dw 31E9h
10023342  dw 31F9h
10023344  dw 3201h
10023346  dw 321Fh
10023348  dw 3244h
1002334a  dw 325Eh
1002334c  dw 32D2h
1002334e  dw 32D9h
10023350  dw 32E1h
10023352  dw 32E9h
10023354  dw 32F1h
10023356  dw 3305h
10023358  dw 330Eh
1002335a  dw 3341h
1002335c  dw 3349h
1002335e  dw 3351h
10023360  dw 3359h
10023362  dw 337Ch
10023364  dw 33B1h
10023366  dw 33D0h
10023368  dw 33EAh
1002336a  dw 33F1h
1002336c  dw 3408h
1002336e  dw 340Fh
10023370  dw 3416h
10023372  dw 3430h
10023374  dw 3462h
10023376  dw 3478h
10023378  dw 347Fh
1002337a  dw 3486h
1002337c  dw 34A0h
1002337e  dw 34D2h
10023380  dw 34F6h
10023382  dw 34FBh
10023384  dw 3514h
10023386  dw 3527h
10023388  dw 354Ch
1002338a  dw 3553h
1002338c  dw 3561h
1002338e  dw 35C6h
10023390  dw 35D0h
10023392  dw 35E7h
10023394  dw 35EEh
10023396  dw 35F4h
10023398  dw 35FFh
1002339a  dw 3605h
1002339c  dw 360Dh
1002339e  dw 3616h
100233a0  dw 361Eh
100233a2  dw 3623h
100233a4  dw 362Bh
100233a6  dw 3630h
100233a8  dw 3642h
100233aa  dw 364Ch
100233ac  dw 3664h
100233ae  dw 36B4h
100233b0  dw 36C6h
100233b2  dw 36CEh
100233b4  dw 36EBh
100233b6  dw 36F3h
100233b8  dw 370Eh
100233ba  dw 3713h
100233bc  dw 3726h
100233be  dw 374Ah
100233c0  dw 3761h
100233c2  dw 3778h
100233c4  dw 37A4h
100233c6  dw 37BAh
100233c8  dw 37E2h
100233ca  dw 37ECh
100233cc  dw 37F8h
100233ce  dw 3801h
100233d0  dw 380Ch
100233d2  dw 381Ah
100233d4  dw 3824h
100233d6  dw 3839h
100233d8  dw 384Ch
100233da  dw 3854h
100233dc  dw 386Ah
100233de  dw 3880h
100233e0  dw 389Fh
100233e2  dw 38B7h
100233e4  dw 38DBh
100233e6  dw 3943h
100233e8  dw 3948h
100233ea  dw 394Ch
100233ec  dw 3950h
100233ee  dw 3954h
100233f0  dw 39A9h
100233f2  dw 39DCh
100233f4  dw 39E0h
100233f6  dw 39E4h
100233f8  dw 39E8h
100233fa  dw 39ECh
100233fc  dw 3A4Fh
100233fe  dw 3A77h
10023400  dw 3A84h
10023402  dw 3A89h
10023404  dw 3AAFh
10023406  dw 3ABEh
10023408  dw 3AD0h
1002340a  dw 3AE1h
1002340c  dw 3BE0h
1002340e  dw 3BFCh
10023410  dw 3C3Fh
10023412  dw 3D29h
10023414  dw 3D39h
10023416  dw 3D74h
10023418  dw 3D7Eh
1002341a  dw 3DD8h
1002341c  dw 3DF0h
1002341e  dw 3E88h
10023420  dw 3F3Fh
10023422  dw 3F6Ah
10023424  dw 3F86h
10023426  dw 0h
10023428  IMAGE_BASE_RELOCATION 
10023430  dw 3098h
10023432  dw 30B0h
10023434  dw 3136h
10023436  dw 3140h
10023438  dw 3179h
1002343a  dw 31DFh
1002343c  dw 31ECh
1002343e  dw 3211h
10023440  dw 3278h
10023442  dw 3288h
10023444  dw 32A8h
10023446  dw 32D1h
10023448  dw 3316h
1002344a  dw 332Fh
1002344c  dw 3377h
1002344e  dw 339Eh
10023450  dw 33B9h
10023452  dw 33E7h
10023454  dw 33F3h
10023456  dw 3436h
10023458  dw 3448h
1002345a  dw 3471h
1002345c  dw 358Dh
1002345e  dw 3593h
10023460  dw 3599h
10023462  dw 0h
10023464  IMAGE_BASE_RELOCATION 
1002346c  dw 300Ch
1002346e  dw 3018h
10023470  dw 3208h
10023472  dw 372Ch
10023474  dw 3734h
10023476  dw 373Ch
10023478  dw 3744h
1002347a  dw 374Ch
1002347c  dw 3754h
1002347e  dw 375Ch
10023480  dw 3764h
10023482  dw 376Ch
10023484  dw 3774h
10023486  dw 377Ch
10023488  dw 3784h
1002348a  dw 378Ch
1002348c  dw 3794h
1002348e  dw 379Ch
10023490  dw 37A4h
10023492  dw 37ACh
10023494  dw 3818h
10023496  dw 381Ch
10023498  dw 3A34h
1002349a  dw 3A54h
1002349c  dw 3A64h
1002349e  dw 3A74h
100234a0  dw 3BF0h
100234a2  dw 3BF8h
100234a4  dw 3EA8h
100234a6  dw 3EACh
100234a8  dw 3EB0h
100234aa  dw 0h
100234ac  IMAGE_BASE_RELOCATION 
100234b4  dw 3050h
100234b6  dw 3054h
100234b8  dw 3058h
100234ba  dw 305Ch
100234bc  dw 3060h
100234be  dw 3064h
100234c0  dw 3068h
100234c2  dw 306Ch
; undefined 828 bytes at 100234c4
