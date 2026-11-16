; Ghidra listing for Setup.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400100  IMAGE_NT_HEADERS32 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
00400248  IMAGE_SECTION_HEADER 
00400270  IMAGE_SECTION_HEADER 
00400298  IMAGE_SECTION_HEADER 
004002c0  IMAGE_SECTION_HEADER 
004002e8  IMAGE_SECTION_HEADER 
00400310  IMAGE_SECTION_HEADER 
; undefined 200 bytes at 00400338
DelphiMetadata_00401000:
00401000  db[8] 
; undefined 4 bytes at 00401008
DelphiMetadata_0040100c:
0040100c  db[361] 

; ==== FUNCTION FUN_00401175 entry=00401175 sig=undefined FUN_00401175(void)
00401175  8d4000               LEA EAX,[EAX]
00401178  c3                   RET

; ==== FUNCTION FUN_00401179 entry=00401179 sig=undefined FUN_00401179(void)
00401179  8d4000               LEA EAX,[EAX]

; ==== FUNCTION KERNEL32.DLL::CloseHandle entry=0040117c sig=BOOL __stdcall CloseHandle(HANDLE hObject)
0040117c  ff2520114100         JMP dword ptr [0x00411120]

; ==== FUNCTION FUN_00401182 entry=00401182 sig=undefined __register FUN_00401182(void)
00401182  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::CreateFileA entry=00401184 sig=HANDLE __stdcall CreateFileA(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
00401184  ff251c114100         JMP dword ptr [0x0041111c]

; ==== FUNCTION FUN_0040118a entry=0040118a sig=undefined __register FUN_0040118a(void)
0040118a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::ExitProcess entry=0040118c sig=noreturn void __stdcall ExitProcess(UINT uExitCode)
0040118c  ff2518114100         JMP dword ptr [0x00411118]

; ==== FUNCTION FUN_00401192 entry=00401192 sig=undefined __register FUN_00401192(void)
00401192  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetFileType entry=00401194 sig=DWORD __stdcall GetFileType(HANDLE hFile)
00401194  ff2514114100         JMP dword ptr [0x00411114]

; ==== FUNCTION FUN_0040119a entry=0040119a sig=undefined __register FUN_0040119a(void)
0040119a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetSystemTime entry=0040119c sig=void __stdcall GetSystemTime(LPSYSTEMTIME lpSystemTime)
0040119c  ff2510114100         JMP dword ptr [0x00411110]

; ==== FUNCTION FUN_004011a2 entry=004011a2 sig=undefined __register FUN_004011a2(void)
004011a2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetFileSize entry=004011a4 sig=DWORD __stdcall GetFileSize(HANDLE hFile, LPDWORD lpFileSizeHigh)
004011a4  ff250c114100         JMP dword ptr [0x0041110c]

; ==== FUNCTION FUN_004011aa entry=004011aa sig=undefined __register FUN_004011aa(void)
004011aa  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetStdHandle entry=004011ac sig=HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
004011ac  ff2508114100         JMP dword ptr [0x00411108]

; ==== FUNCTION FUN_004011b2 entry=004011b2 sig=undefined __register FUN_004011b2(void)
004011b2  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::MessageBoxA entry=004011b4 sig=int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
004011b4  ff2528114100         JMP dword ptr [0x00411128]

; ==== FUNCTION FUN_004011ba entry=004011ba sig=undefined __register FUN_004011ba(void)
004011ba  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::RaiseException entry=004011bc sig=void __stdcall RaiseException(DWORD dwExceptionCode, DWORD dwExceptionFlags, DWORD nNumberOfArguments, ULONG_PTR * lpArguments)
004011bc  ff2504114100         JMP dword ptr [0x00411104]

; ==== FUNCTION FUN_004011c2 entry=004011c2 sig=undefined __register FUN_004011c2(void)
004011c2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::ReadFile entry=004011c4 sig=BOOL __stdcall ReadFile(HANDLE hFile, LPVOID lpBuffer, DWORD nNumberOfBytesToRead, LPDWORD lpNumberOfBytesRead, LPOVERLAPPED lpOverlapped)
004011c4  ff2500114100         JMP dword ptr [0x00411100]

; ==== FUNCTION FUN_004011ca entry=004011ca sig=undefined __register FUN_004011ca(void)
004011ca  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=004011cc sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
004011cc  ff25fc104100         JMP dword ptr [0x004110fc]

; ==== FUNCTION FUN_004011d2 entry=004011d2 sig=undefined __register FUN_004011d2(void)
004011d2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::SetEndOfFile entry=004011d4 sig=BOOL __stdcall SetEndOfFile(HANDLE hFile)
004011d4  ff25f8104100         JMP dword ptr [0x004110f8]

; ==== FUNCTION FUN_004011da entry=004011da sig=undefined __register FUN_004011da(void)
004011da  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::SetFilePointer entry=004011dc sig=DWORD __stdcall SetFilePointer(HANDLE hFile, LONG lDistanceToMove, PLONG lpDistanceToMoveHigh, DWORD dwMoveMethod)
004011dc  ff25f4104100         JMP dword ptr [0x004110f4]

; ==== FUNCTION FUN_004011e2 entry=004011e2 sig=undefined __register FUN_004011e2(void)
004011e2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::WriteFile entry=004011e4 sig=BOOL __stdcall WriteFile(HANDLE hFile, LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite, LPDWORD lpNumberOfBytesWritten, LPOVERLAPPED lpOverlapped)
004011e4  ff25f0104100         JMP dword ptr [0x004110f0]

; ==== FUNCTION FUN_004011ea entry=004011ea sig=undefined __register FUN_004011ea(void)
004011ea  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetCommandLineA entry=004011ec sig=LPSTR __stdcall GetCommandLineA(void)
004011ec  ff25ec104100         JMP dword ptr [0x004110ec]

; ==== FUNCTION FUN_004011f2 entry=004011f2 sig=undefined __register FUN_004011f2(void)
004011f2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetLastError entry=004011f4 sig=DWORD __stdcall GetLastError(void)
004011f4  ff25e8104100         JMP dword ptr [0x004110e8]

; ==== FUNCTION FUN_004011fa entry=004011fa sig=undefined __register FUN_004011fa(void)
004011fa  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetModuleHandleA entry=004011fc sig=HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
004011fc  ff25e4104100         JMP dword ptr [0x004110e4]

; ==== FUNCTION FUN_00401202 entry=00401202 sig=undefined __register FUN_00401202(void)
00401202  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::MultiByteToWideChar entry=00401204 sig=int __stdcall MultiByteToWideChar(UINT CodePage, DWORD dwFlags, LPCSTR lpMultiByteStr, int cbMultiByte, LPWSTR lpWideCharStr, int cchWideChar)
00401204  ff25e0104100         JMP dword ptr [0x004110e0]

; ==== FUNCTION FUN_0040120a entry=0040120a sig=undefined __register FUN_0040120a(void)
0040120a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::TlsGetValue entry=0040120c sig=LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex)
0040120c  ff25dc104100         JMP dword ptr [0x004110dc]

; ==== FUNCTION FUN_00401212 entry=00401212 sig=undefined __register FUN_00401212(void)
00401212  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::TlsSetValue entry=00401214 sig=BOOL __stdcall TlsSetValue(DWORD dwTlsIndex, LPVOID lpTlsValue)
00401214  ff25d8104100         JMP dword ptr [0x004110d8]

; ==== FUNCTION FUN_0040121a entry=0040121a sig=undefined __register FUN_0040121a(void)
0040121a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::WideCharToMultiByte entry=0040121c sig=int __stdcall WideCharToMultiByte(UINT CodePage, DWORD dwFlags, LPCWSTR lpWideCharStr, int cchWideChar, LPSTR lpMultiByteStr, int cbMultiByte, LPCSTR lpDefaultChar, LPBOOL lpUsedDefaultChar)
0040121c  ff25d4104100         JMP dword ptr [0x004110d4]

; ==== FUNCTION FUN_00401222 entry=00401222 sig=undefined __register FUN_00401222(void)
00401222  8bc0                 MOV EAX,EAX

; ==== FUNCTION OLEAUT32.DLL::SysAllocStringLen entry=00401224 sig=BSTR __stdcall SysAllocStringLen(OLECHAR * strIn, UINT ui)
00401224  ff2540114100         JMP dword ptr [0x00411140]

; ==== FUNCTION FUN_0040122a entry=0040122a sig=undefined __register FUN_0040122a(void)
0040122a  8bc0                 MOV EAX,EAX

; ==== FUNCTION OLEAUT32.DLL::SysStringLen entry=0040122c sig=UINT __stdcall SysStringLen(BSTR param_1)
0040122c  ff253c114100         JMP dword ptr [0x0041113c]

; ==== FUNCTION FUN_00401232 entry=00401232 sig=undefined __register FUN_00401232(void)
00401232  8bc0                 MOV EAX,EAX

; ==== FUNCTION OLEAUT32.DLL::VariantClear entry=00401234 sig=HRESULT __stdcall VariantClear(VARIANTARG * pvarg)
00401234  ff2538114100         JMP dword ptr [0x00411138]

; ==== FUNCTION FUN_0040123a entry=0040123a sig=undefined __register FUN_0040123a(void)
0040123a  8bc0                 MOV EAX,EAX

; ==== FUNCTION OLEAUT32.DLL::VariantCopyInd entry=0040123c sig=HRESULT __stdcall VariantCopyInd(VARIANT * pvarDest, VARIANTARG * pvargSrc)
0040123c  ff2534114100         JMP dword ptr [0x00411134]

; ==== FUNCTION FUN_00401242 entry=00401242 sig=undefined __register FUN_00401242(void)
00401242  8bc0                 MOV EAX,EAX

; ==== FUNCTION OLEAUT32.DLL::VariantChangeTypeEx entry=00401244 sig=HRESULT __stdcall VariantChangeTypeEx(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, LCID lcid, USHORT wFlags, VARTYPE vt)
00401244  ff2530114100         JMP dword ptr [0x00411130]

; ==== FUNCTION FUN_0040124a entry=0040124a sig=undefined __register FUN_0040124a(void)
0040124a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::LocalAlloc entry=0040124c sig=HLOCAL __stdcall LocalAlloc(UINT uFlags, SIZE_T uBytes)
0040124c  ff25d0104100         JMP dword ptr [0x004110d0]

; ==== FUNCTION FUN_00401252 entry=00401252 sig=undefined __register FUN_00401252(void)
00401252  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::LocalFree entry=00401254 sig=HLOCAL __stdcall LocalFree(HLOCAL hMem)
00401254  ff25cc104100         JMP dword ptr [0x004110cc]

; ==== FUNCTION FUN_0040125a entry=0040125a sig=undefined __register FUN_0040125a(void)
0040125a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::VirtualAlloc entry=0040125c sig=LPVOID __stdcall VirtualAlloc(LPVOID lpAddress, SIZE_T dwSize, DWORD flAllocationType, DWORD flProtect)
0040125c  ff25c8104100         JMP dword ptr [0x004110c8]

; ==== FUNCTION FUN_00401262 entry=00401262 sig=undefined __register FUN_00401262(void)
00401262  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::VirtualFree entry=00401264 sig=BOOL __stdcall VirtualFree(LPVOID lpAddress, SIZE_T dwSize, DWORD dwFreeType)
00401264  ff25c4104100         JMP dword ptr [0x004110c4]

; ==== FUNCTION FUN_0040126a entry=0040126a sig=undefined __register FUN_0040126a(void)
0040126a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::InitializeCriticalSection entry=0040126c sig=void __stdcall InitializeCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
0040126c  ff25c0104100         JMP dword ptr [0x004110c0]

; ==== FUNCTION FUN_00401272 entry=00401272 sig=undefined __register FUN_00401272(void)
00401272  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::EnterCriticalSection entry=00401274 sig=void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
00401274  ff25bc104100         JMP dword ptr [0x004110bc]

; ==== FUNCTION FUN_0040127a entry=0040127a sig=undefined __register FUN_0040127a(void)
0040127a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::LeaveCriticalSection entry=0040127c sig=void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
0040127c  ff25b8104100         JMP dword ptr [0x004110b8]

; ==== FUNCTION FUN_00401282 entry=00401282 sig=undefined __register FUN_00401282(void)
00401282  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::DeleteCriticalSection entry=00401284 sig=void __stdcall DeleteCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
00401284  ff25b4104100         JMP dword ptr [0x004110b4]

; ==== FUNCTION FUN_0040128a entry=0040128a sig=int * __register FUN_0040128a(void)
0040128a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040128c entry=0040128c sig=int * __register FUN_0040128c(void)
0040128c  53                   PUSH EBX
0040128d  56                   PUSH ESI
0040128e  be38f44000           MOV ESI,0x40f438
00401293  833e00               CMP dword ptr [ESI],0x0
00401296  753a                 JNZ 0x004012d2
00401298  6844060000           PUSH 0x644
0040129d  6a00                 PUSH 0x0
0040129f  e8a8ffffff           CALL 0x0040124c
004012a4  8bc8                 MOV ECX,EAX
004012a6  85c9                 TEST ECX,ECX
004012a8  7505                 JNZ 0x004012af
004012aa  33c0                 XOR EAX,EAX
004012ac  5e                   POP ESI
004012ad  5b                   POP EBX
004012ae  c3                   RET
004012af  a134f44000           MOV EAX,[0x0040f434]
004012b4  8901                 MOV dword ptr [ECX],EAX
004012b6  890d34f44000         MOV dword ptr [0x0040f434],ECX
004012bc  33d2                 XOR EDX,EDX
004012be  8bc2                 MOV EAX,EDX
004012c0  03c0                 ADD EAX,EAX
004012c2  8d44c104             LEA EAX,[ECX + EAX*0x8 + 0x4]
004012c6  8b1e                 MOV EBX,dword ptr [ESI]
004012c8  8918                 MOV dword ptr [EAX],EBX
004012ca  8906                 MOV dword ptr [ESI],EAX
004012cc  42                   INC EDX
004012cd  83fa64               CMP EDX,0x64
004012d0  75ec                 JNZ 0x004012be
004012d2  8b06                 MOV EAX,dword ptr [ESI]
004012d4  8b10                 MOV EDX,dword ptr [EAX]
004012d6  8916                 MOV dword ptr [ESI],EDX
004012d8  5e                   POP ESI
004012d9  5b                   POP EBX
004012da  c3                   RET
; undefined 1 bytes at 004012db

; ==== FUNCTION FUN_004012dc entry=004012dc sig=undefined __register FUN_004012dc(int param_1)
004012dc  8900                 MOV dword ptr [EAX],EAX
004012de  894004               MOV dword ptr [EAX + 0x4],EAX
004012e1  c3                   RET

; ==== FUNCTION FUN_004012e2 entry=004012e2 sig=undefined4 __register FUN_004012e2(int * param_1, int * param_2)
004012e2  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004012e4 entry=004012e4 sig=undefined4 __register FUN_004012e4(int * param_1, int * param_2)
004012e4  53                   PUSH EBX
004012e5  56                   PUSH ESI
004012e6  8bf2                 MOV ESI,EDX
004012e8  8bd8                 MOV EBX,EAX
004012ea  e89dffffff           CALL 0x0040128c
004012ef  85c0                 TEST EAX,EAX
004012f1  7505                 JNZ 0x004012f8
004012f3  33c0                 XOR EAX,EAX
004012f5  5e                   POP ESI
004012f6  5b                   POP EBX
004012f7  c3                   RET
004012f8  8b16                 MOV EDX,dword ptr [ESI]
004012fa  895008               MOV dword ptr [EAX + 0x8],EDX
004012fd  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00401300  89500c               MOV dword ptr [EAX + 0xc],EDX
00401303  8b13                 MOV EDX,dword ptr [EBX]
00401305  8910                 MOV dword ptr [EAX],EDX
00401307  895804               MOV dword ptr [EAX + 0x4],EBX
0040130a  894204               MOV dword ptr [EDX + 0x4],EAX
0040130d  8903                 MOV dword ptr [EBX],EAX
0040130f  b001                 MOV AL,0x1
00401311  5e                   POP ESI
00401312  5b                   POP EBX
00401313  c3                   RET

; ==== FUNCTION FUN_00401314 entry=00401314 sig=undefined __register FUN_00401314(int * param_1)
00401314  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00401317  8b08                 MOV ECX,dword ptr [EAX]
00401319  890a                 MOV dword ptr [EDX],ECX
0040131b  895104               MOV dword ptr [ECX + 0x4],EDX
0040131e  8b1538f44000         MOV EDX,dword ptr [0x0040f438]
00401324  8910                 MOV dword ptr [EAX],EDX
00401326  a338f44000           MOV [0x0040f438],EAX
0040132b  c3                   RET

; ==== FUNCTION FUN_0040132c entry=0040132c sig=undefined __register FUN_0040132c(int * param_1, int * param_2, int * param_3)
0040132c  53                   PUSH EBX
0040132d  56                   PUSH ESI
0040132e  57                   PUSH EDI
0040132f  55                   PUSH EBP
00401330  51                   PUSH ECX
00401331  8bf1                 MOV ESI,ECX
00401333  891424               MOV dword ptr [ESP],EDX
00401336  8be8                 MOV EBP,EAX
00401338  8b5d00               MOV EBX,dword ptr [EBP]
0040133b  8b0424               MOV EAX,dword ptr [ESP]
0040133e  8b10                 MOV EDX,dword ptr [EAX]
00401340  8916                 MOV dword ptr [ESI],EDX
00401342  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00401345  895604               MOV dword ptr [ESI + 0x4],EDX
00401348  8b3b                 MOV EDI,dword ptr [EBX]
0040134a  8b4308               MOV EAX,dword ptr [EBX + 0x8]
0040134d  8bd0                 MOV EDX,EAX
0040134f  03530c               ADD EDX,dword ptr [EBX + 0xc]
00401352  3b16                 CMP EDX,dword ptr [ESI]
00401354  7514                 JNZ 0x0040136a
00401356  8bc3                 MOV EAX,EBX
00401358  e8b7ffffff           CALL 0x00401314
0040135d  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401360  8906                 MOV dword ptr [ESI],EAX
00401362  8b430c               MOV EAX,dword ptr [EBX + 0xc]
00401365  014604               ADD dword ptr [ESI + 0x4],EAX
00401368  eb16                 JMP 0x00401380
0040136a  8b16                 MOV EDX,dword ptr [ESI]
0040136c  035604               ADD EDX,dword ptr [ESI + 0x4]
0040136f  3bc2                 CMP EAX,EDX
00401371  750d                 JNZ 0x00401380
00401373  8bc3                 MOV EAX,EBX
00401375  e89affffff           CALL 0x00401314
0040137a  8b430c               MOV EAX,dword ptr [EBX + 0xc]
0040137d  014604               ADD dword ptr [ESI + 0x4],EAX
00401380  8bdf                 MOV EBX,EDI
00401382  3beb                 CMP EBP,EBX
00401384  75c2                 JNZ 0x00401348
00401386  8bd6                 MOV EDX,ESI
00401388  8bc5                 MOV EAX,EBP
0040138a  e855ffffff           CALL 0x004012e4
0040138f  84c0                 TEST AL,AL
00401391  7504                 JNZ 0x00401397
00401393  33c0                 XOR EAX,EAX
00401395  8906                 MOV dword ptr [ESI],EAX
00401397  5a                   POP EDX
00401398  5d                   POP EBP
00401399  5f                   POP EDI
0040139a  5e                   POP ESI
0040139b  5b                   POP EBX
0040139c  c3                   RET

; ==== FUNCTION FUN_0040139d entry=0040139d sig=undefined4 __register FUN_0040139d(int * param_1, uint * param_2)
0040139d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_004013a0 entry=004013a0 sig=undefined4 __register FUN_004013a0(int * param_1, uint * param_2)
004013a0  53                   PUSH EBX
004013a1  56                   PUSH ESI
004013a2  57                   PUSH EDI
004013a3  55                   PUSH EBP
004013a4  83c4f8               ADD ESP,-0x8
004013a7  8bd8                 MOV EBX,EAX
004013a9  8bfb                 MOV EDI,EBX
004013ab  8b32                 MOV ESI,dword ptr [EDX]
004013ad  8b4308               MOV EAX,dword ptr [EBX + 0x8]
004013b0  3bf0                 CMP ESI,EAX
004013b2  726c                 JC 0x00401420
004013b4  8bce                 MOV ECX,ESI
004013b6  034a04               ADD ECX,dword ptr [EDX + 0x4]
004013b9  8be8                 MOV EBP,EAX
004013bb  036b0c               ADD EBP,dword ptr [EBX + 0xc]
004013be  3bcd                 CMP ECX,EBP
004013c0  775e                 JA 0x00401420
004013c2  3bf0                 CMP ESI,EAX
004013c4  751b                 JNZ 0x004013e1
004013c6  8b4204               MOV EAX,dword ptr [EDX + 0x4]
004013c9  014308               ADD dword ptr [EBX + 0x8],EAX
004013cc  8b4204               MOV EAX,dword ptr [EDX + 0x4]
004013cf  29430c               SUB dword ptr [EBX + 0xc],EAX
004013d2  837b0c00             CMP dword ptr [EBX + 0xc],0x0
004013d6  7544                 JNZ 0x0040141c
004013d8  8bc3                 MOV EAX,EBX
004013da  e835ffffff           CALL 0x00401314
004013df  eb3b                 JMP 0x0040141c
004013e1  8b0a                 MOV ECX,dword ptr [EDX]
004013e3  8b7204               MOV ESI,dword ptr [EDX + 0x4]
004013e6  03ce                 ADD ECX,ESI
004013e8  8bf8                 MOV EDI,EAX
004013ea  037b0c               ADD EDI,dword ptr [EBX + 0xc]
004013ed  3bcf                 CMP ECX,EDI
004013ef  7505                 JNZ 0x004013f6
004013f1  29730c               SUB dword ptr [EBX + 0xc],ESI
004013f4  eb26                 JMP 0x0040141c
004013f6  8b0a                 MOV ECX,dword ptr [EDX]
004013f8  034a04               ADD ECX,dword ptr [EDX + 0x4]
004013fb  890c24               MOV dword ptr [ESP],ECX
004013fe  2bf9                 SUB EDI,ECX
00401400  897c2404             MOV dword ptr [ESP + 0x4],EDI
00401404  8b12                 MOV EDX,dword ptr [EDX]
00401406  2bd0                 SUB EDX,EAX
00401408  89530c               MOV dword ptr [EBX + 0xc],EDX
0040140b  8bd4                 MOV EDX,ESP
0040140d  8bc3                 MOV EAX,EBX
0040140f  e8d0feffff           CALL 0x004012e4
00401414  84c0                 TEST AL,AL
00401416  7504                 JNZ 0x0040141c
00401418  33c0                 XOR EAX,EAX
0040141a  eb0c                 JMP 0x00401428
0040141c  b001                 MOV AL,0x1
0040141e  eb08                 JMP 0x00401428
00401420  8b1b                 MOV EBX,dword ptr [EBX]
00401422  3bfb                 CMP EDI,EBX
00401424  7585                 JNZ 0x004013ab
00401426  33c0                 XOR EAX,EAX
00401428  59                   POP ECX
00401429  5a                   POP EDX
0040142a  5d                   POP EBP
0040142b  5f                   POP EDI
0040142c  5e                   POP ESI
0040142d  5b                   POP EBX
0040142e  c3                   RET
; undefined 1 bytes at 0040142f

; ==== FUNCTION FUN_00401430 entry=00401430 sig=undefined __register FUN_00401430(int param_1, int * param_2)
00401430  53                   PUSH EBX
00401431  56                   PUSH ESI
00401432  57                   PUSH EDI
00401433  8bda                 MOV EBX,EDX
00401435  8bf0                 MOV ESI,EAX
00401437  81fe00001000         CMP ESI,0x100000
0040143d  7d07                 JGE 0x00401446
0040143f  be00001000           MOV ESI,0x100000
00401444  eb0c                 JMP 0x00401452
00401446  81c6ffff0000         ADD ESI,0xffff
0040144c  81e60000ffff         AND ESI,0xffff0000
00401452  897304               MOV dword ptr [EBX + 0x4],ESI
00401455  6a01                 PUSH 0x1
00401457  6800200000           PUSH 0x2000
0040145c  56                   PUSH ESI
0040145d  6a00                 PUSH 0x0
0040145f  e8f8fdffff           CALL 0x0040125c
00401464  8bf8                 MOV EDI,EAX
00401466  893b                 MOV dword ptr [EBX],EDI
00401468  85ff                 TEST EDI,EDI
0040146a  7423                 JZ 0x0040148f
0040146c  8bd3                 MOV EDX,EBX
0040146e  b83cf44000           MOV EAX,0x40f43c
00401473  e86cfeffff           CALL 0x004012e4
00401478  84c0                 TEST AL,AL
0040147a  7513                 JNZ 0x0040148f
0040147c  6800800000           PUSH 0x8000
00401481  6a00                 PUSH 0x0
00401483  8b03                 MOV EAX,dword ptr [EBX]
00401485  50                   PUSH EAX
00401486  e8d9fdffff           CALL 0x00401264
0040148b  33c0                 XOR EAX,EAX
0040148d  8903                 MOV dword ptr [EBX],EAX
0040148f  5f                   POP EDI
00401490  5e                   POP ESI
00401491  5b                   POP EBX
00401492  c3                   RET
; undefined 1 bytes at 00401493

; ==== FUNCTION FUN_00401494 entry=00401494 sig=undefined __register FUN_00401494(LPVOID param_1, int param_2, int * param_3)
00401494  53                   PUSH EBX
00401495  56                   PUSH ESI
00401496  57                   PUSH EDI
00401497  55                   PUSH EBP
00401498  8bd9                 MOV EBX,ECX
0040149a  8bf2                 MOV ESI,EDX
0040149c  8be8                 MOV EBP,EAX
0040149e  c7430400001000       MOV dword ptr [EBX + 0x4],0x100000
004014a5  6a04                 PUSH 0x4
004014a7  6800200000           PUSH 0x2000
004014ac  6800001000           PUSH 0x100000
004014b1  55                   PUSH EBP
004014b2  e8a5fdffff           CALL 0x0040125c
004014b7  8bf8                 MOV EDI,EAX
004014b9  893b                 MOV dword ptr [EBX],EDI
004014bb  85ff                 TEST EDI,EDI
004014bd  751f                 JNZ 0x004014de
004014bf  81c6ffff0000         ADD ESI,0xffff
004014c5  81e60000ffff         AND ESI,0xffff0000
004014cb  897304               MOV dword ptr [EBX + 0x4],ESI
004014ce  6a04                 PUSH 0x4
004014d0  6800200000           PUSH 0x2000
004014d5  56                   PUSH ESI
004014d6  55                   PUSH EBP
004014d7  e880fdffff           CALL 0x0040125c
004014dc  8903                 MOV dword ptr [EBX],EAX
004014de  833b00               CMP dword ptr [EBX],0x0
004014e1  7423                 JZ 0x00401506
004014e3  8bd3                 MOV EDX,EBX
004014e5  b83cf44000           MOV EAX,0x40f43c
004014ea  e8f5fdffff           CALL 0x004012e4
004014ef  84c0                 TEST AL,AL
004014f1  7513                 JNZ 0x00401506
004014f3  6800800000           PUSH 0x8000
004014f8  6a00                 PUSH 0x0
004014fa  8b03                 MOV EAX,dword ptr [EBX]
004014fc  50                   PUSH EAX
004014fd  e862fdffff           CALL 0x00401264
00401502  33c0                 XOR EAX,EAX
00401504  8903                 MOV dword ptr [EBX],EAX
00401506  5d                   POP EBP
00401507  5f                   POP EDI
00401508  5e                   POP ESI
00401509  5b                   POP EBX
0040150a  c3                   RET
; undefined 1 bytes at 0040150b

; ==== FUNCTION FUN_0040150c entry=0040150c sig=undefined __register FUN_0040150c(LPVOID param_1, int param_2, undefined4 * param_3)
0040150c  53                   PUSH EBX
0040150d  56                   PUSH ESI
0040150e  57                   PUSH EDI
0040150f  55                   PUSH EBP
00401510  83c4ec               ADD ESP,-0x14
00401513  894c2404             MOV dword ptr [ESP + 0x4],ECX
00401517  891424               MOV dword ptr [ESP],EDX
0040151a  c7442408ffffffff     MOV dword ptr [ESP + 0x8],0xffffffff
00401522  33d2                 XOR EDX,EDX
00401524  8954240c             MOV dword ptr [ESP + 0xc],EDX
00401528  8be8                 MOV EBP,EAX
0040152a  8b0424               MOV EAX,dword ptr [ESP]
0040152d  03c5                 ADD EAX,EBP
0040152f  89442410             MOV dword ptr [ESP + 0x10],EAX
00401533  8b1d3cf44000         MOV EBX,dword ptr [0x0040f43c]
00401539  eb51                 JMP 0x0040158c
0040153b  8b3b                 MOV EDI,dword ptr [EBX]
0040153d  8b7308               MOV ESI,dword ptr [EBX + 0x8]
00401540  3bee                 CMP EBP,ESI
00401542  7746                 JA 0x0040158a
00401544  8bc6                 MOV EAX,ESI
00401546  03430c               ADD EAX,dword ptr [EBX + 0xc]
00401549  3b442410             CMP EAX,dword ptr [ESP + 0x10]
0040154d  773b                 JA 0x0040158a
0040154f  3b742408             CMP ESI,dword ptr [ESP + 0x8]
00401553  7304                 JNC 0x00401559
00401555  89742408             MOV dword ptr [ESP + 0x8],ESI
00401559  8bc6                 MOV EAX,ESI
0040155b  03430c               ADD EAX,dword ptr [EBX + 0xc]
0040155e  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
00401562  7604                 JBE 0x00401568
00401564  8944240c             MOV dword ptr [ESP + 0xc],EAX
00401568  6800800000           PUSH 0x8000
0040156d  6a00                 PUSH 0x0
0040156f  56                   PUSH ESI
00401570  e8effcffff           CALL 0x00401264
00401575  85c0                 TEST EAX,EAX
00401577  750a                 JNZ 0x00401583
00401579  c70518f4400001000000 MOV dword ptr [0x0040f418],0x1
00401583  8bc3                 MOV EAX,EBX
00401585  e88afdffff           CALL 0x00401314
0040158a  8bdf                 MOV EBX,EDI
0040158c  81fb3cf44000         CMP EBX,0x40f43c
00401592  75a7                 JNZ 0x0040153b
00401594  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401598  33d2                 XOR EDX,EDX
0040159a  8910                 MOV dword ptr [EAX],EDX
0040159c  837c240c00           CMP dword ptr [ESP + 0xc],0x0
004015a1  7419                 JZ 0x004015bc
004015a3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004015a7  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004015ab  8910                 MOV dword ptr [EAX],EDX
004015ad  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004015b1  2b442408             SUB EAX,dword ptr [ESP + 0x8]
004015b5  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004015b9  894204               MOV dword ptr [EDX + 0x4],EAX
004015bc  83c414               ADD ESP,0x14
004015bf  5d                   POP EBP
004015c0  5f                   POP EDI
004015c1  5e                   POP ESI
004015c2  5b                   POP EBX
004015c3  c3                   RET

; ==== FUNCTION FUN_004015c4 entry=004015c4 sig=undefined __register FUN_004015c4(uint param_1, int param_2, undefined4 * param_3)
004015c4  53                   PUSH EBX
004015c5  56                   PUSH ESI
004015c6  57                   PUSH EDI
004015c7  55                   PUSH EBP
004015c8  83c4f4               ADD ESP,-0xc
004015cb  894c2404             MOV dword ptr [ESP + 0x4],ECX
004015cf  891424               MOV dword ptr [ESP],EDX
004015d2  8bd0                 MOV EDX,EAX
004015d4  8bea                 MOV EBP,EDX
004015d6  81e500f0ffff         AND EBP,0xfffff000
004015dc  031424               ADD EDX,dword ptr [ESP]
004015df  81c2ff0f0000         ADD EDX,0xfff
004015e5  81e200f0ffff         AND EDX,0xfffff000
004015eb  89542408             MOV dword ptr [ESP + 0x8],EDX
004015ef  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004015f3  8928                 MOV dword ptr [EAX],EBP
004015f5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004015f9  2bc5                 SUB EAX,EBP
004015fb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004015ff  894204               MOV dword ptr [EDX + 0x4],EAX
00401602  8b353cf44000         MOV ESI,dword ptr [0x0040f43c]
00401608  eb3c                 JMP 0x00401646
0040160a  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
0040160d  8b7e0c               MOV EDI,dword ptr [ESI + 0xc]
00401610  03fb                 ADD EDI,EBX
00401612  3beb                 CMP EBP,EBX
00401614  7602                 JBE 0x00401618
00401616  8bdd                 MOV EBX,EBP
00401618  3b7c2408             CMP EDI,dword ptr [ESP + 0x8]
0040161c  7604                 JBE 0x00401622
0040161e  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00401622  3bfb                 CMP EDI,EBX
00401624  761e                 JBE 0x00401644
00401626  6a04                 PUSH 0x4
00401628  6800100000           PUSH 0x1000
0040162d  2bfb                 SUB EDI,EBX
0040162f  57                   PUSH EDI
00401630  53                   PUSH EBX
00401631  e826fcffff           CALL 0x0040125c
00401636  85c0                 TEST EAX,EAX
00401638  750a                 JNZ 0x00401644
0040163a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040163e  33d2                 XOR EDX,EDX
00401640  8910                 MOV dword ptr [EAX],EDX
00401642  eb0a                 JMP 0x0040164e
00401644  8b36                 MOV ESI,dword ptr [ESI]
00401646  81fe3cf44000         CMP ESI,0x40f43c
0040164c  75bc                 JNZ 0x0040160a
0040164e  83c40c               ADD ESP,0xc
00401651  5d                   POP EBP
00401652  5f                   POP EDI
00401653  5e                   POP ESI
00401654  5b                   POP EBX
00401655  c3                   RET

; ==== FUNCTION FUN_00401656 entry=00401656 sig=undefined __register FUN_00401656(int param_1, int param_2, undefined4 * param_3)
00401656  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00401658 entry=00401658 sig=undefined __register FUN_00401658(int param_1, int param_2, undefined4 * param_3)
00401658  53                   PUSH EBX
00401659  56                   PUSH ESI
0040165a  57                   PUSH EDI
0040165b  55                   PUSH EBP
0040165c  51                   PUSH ECX
0040165d  8bd8                 MOV EBX,EAX
0040165f  8bf3                 MOV ESI,EBX
00401661  81c6ff0f0000         ADD ESI,0xfff
00401667  81e600f0ffff         AND ESI,0xfffff000
0040166d  893424               MOV dword ptr [ESP],ESI
00401670  8beb                 MOV EBP,EBX
00401672  03ea                 ADD EBP,EDX
00401674  81e500f0ffff         AND EBP,0xfffff000
0040167a  8b0424               MOV EAX,dword ptr [ESP]
0040167d  8901                 MOV dword ptr [ECX],EAX
0040167f  8bc5                 MOV EAX,EBP
00401681  2b0424               SUB EAX,dword ptr [ESP]
00401684  894104               MOV dword ptr [ECX + 0x4],EAX
00401687  8b353cf44000         MOV ESI,dword ptr [0x0040f43c]
0040168d  eb38                 JMP 0x004016c7
0040168f  8b5e08               MOV EBX,dword ptr [ESI + 0x8]
00401692  8b7e0c               MOV EDI,dword ptr [ESI + 0xc]
00401695  03fb                 ADD EDI,EBX
00401697  3b1c24               CMP EBX,dword ptr [ESP]
0040169a  7303                 JNC 0x0040169f
0040169c  8b1c24               MOV EBX,dword ptr [ESP]
0040169f  3bef                 CMP EBP,EDI
004016a1  7302                 JNC 0x004016a5
004016a3  8bfd                 MOV EDI,EBP
004016a5  3bfb                 CMP EDI,EBX
004016a7  761c                 JBE 0x004016c5
004016a9  6800400000           PUSH 0x4000
004016ae  2bfb                 SUB EDI,EBX
004016b0  57                   PUSH EDI
004016b1  53                   PUSH EBX
004016b2  e8adfbffff           CALL 0x00401264
004016b7  85c0                 TEST EAX,EAX
004016b9  750a                 JNZ 0x004016c5
004016bb  c70518f4400002000000 MOV dword ptr [0x0040f418],0x2
004016c5  8b36                 MOV ESI,dword ptr [ESI]
004016c7  81fe3cf44000         CMP ESI,0x40f43c
004016cd  75c0                 JNZ 0x0040168f
004016cf  5a                   POP EDX
004016d0  5d                   POP EBP
004016d1  5f                   POP EDI
004016d2  5e                   POP ESI
004016d3  5b                   POP EBX
004016d4  c3                   RET

; ==== FUNCTION FUN_004016d5 entry=004016d5 sig=undefined __register FUN_004016d5(int param_1, int * param_2)
004016d5  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_004016d8 entry=004016d8 sig=undefined __register FUN_004016d8(int param_1, int * param_2)
004016d8  53                   PUSH EBX
004016d9  56                   PUSH ESI
004016da  57                   PUSH EDI
004016db  55                   PUSH EBP
004016dc  83c4f8               ADD ESP,-0x8
004016df  8bf2                 MOV ESI,EDX
004016e1  8bf8                 MOV EDI,EAX
004016e3  bd4cf44000           MOV EBP,0x40f44c
004016e8  81c7ff3f0000         ADD EDI,0x3fff
004016ee  81e700c0ffff         AND EDI,0xffffc000
004016f4  8b5d00               MOV EBX,dword ptr [EBP]
004016f7  eb33                 JMP 0x0040172c
004016f9  3b7b0c               CMP EDI,dword ptr [EBX + 0xc]
004016fc  7f2c                 JG 0x0040172a
004016fe  8bce                 MOV ECX,ESI
00401700  8bd7                 MOV EDX,EDI
00401702  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401705  e8bafeffff           CALL 0x004015c4
0040170a  833e00               CMP dword ptr [ESI],0x0
0040170d  7450                 JZ 0x0040175f
0040170f  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00401712  014308               ADD dword ptr [EBX + 0x8],EAX
00401715  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00401718  29430c               SUB dword ptr [EBX + 0xc],EAX
0040171b  837b0c00             CMP dword ptr [EBX + 0xc],0x0
0040171f  753e                 JNZ 0x0040175f
00401721  8bc3                 MOV EAX,EBX
00401723  e8ecfbffff           CALL 0x00401314
00401728  eb35                 JMP 0x0040175f
0040172a  8b1b                 MOV EBX,dword ptr [EBX]
0040172c  3bdd                 CMP EBX,EBP
0040172e  75c9                 JNZ 0x004016f9
00401730  8bd6                 MOV EDX,ESI
00401732  8bc7                 MOV EAX,EDI
00401734  e8f7fcffff           CALL 0x00401430
00401739  833e00               CMP dword ptr [ESI],0x0
0040173c  7421                 JZ 0x0040175f
0040173e  8bcc                 MOV ECX,ESP
00401740  8bd6                 MOV EDX,ESI
00401742  8bc5                 MOV EAX,EBP
00401744  e8e3fbffff           CALL 0x0040132c
00401749  833c2400             CMP dword ptr [ESP],0x0
0040174d  75a5                 JNZ 0x004016f4
0040174f  8bcc                 MOV ECX,ESP
00401751  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00401754  8b06                 MOV EAX,dword ptr [ESI]
00401756  e8b1fdffff           CALL 0x0040150c
0040175b  33c0                 XOR EAX,EAX
0040175d  8906                 MOV dword ptr [ESI],EAX
0040175f  59                   POP ECX
00401760  5a                   POP EDX
00401761  5d                   POP EBP
00401762  5f                   POP EDI
00401763  5e                   POP ESI
00401764  5b                   POP EBX
00401765  c3                   RET

; ==== FUNCTION FUN_00401766 entry=00401766 sig=undefined __register FUN_00401766(LPVOID param_1, int param_2, int * param_3)
00401766  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00401768 entry=00401768 sig=undefined __register FUN_00401768(LPVOID param_1, int param_2, int * param_3)
00401768  53                   PUSH EBX
00401769  56                   PUSH ESI
0040176a  57                   PUSH EDI
0040176b  55                   PUSH EBP
0040176c  83c4ec               ADD ESP,-0x14
0040176f  890c24               MOV dword ptr [ESP],ECX
00401772  8bfa                 MOV EDI,EDX
00401774  8bf0                 MOV ESI,EAX
00401776  bd4cf44000           MOV EBP,0x40f44c
0040177b  81c7ff3f0000         ADD EDI,0x3fff
00401781  81e700c0ffff         AND EDI,0xffffc000
00401787  8b5d00               MOV EBX,dword ptr [EBP]
0040178a  eb02                 JMP 0x0040178e
0040178c  8b1b                 MOV EBX,dword ptr [EBX]
0040178e  3bdd                 CMP EBX,EBP
00401790  7405                 JZ 0x00401797
00401792  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00401795  75f5                 JNZ 0x0040178c
00401797  3b7308               CMP ESI,dword ptr [EBX + 0x8]
0040179a  7557                 JNZ 0x004017f3
0040179c  3b7b0c               CMP EDI,dword ptr [EBX + 0xc]
0040179f  0f8e96000000         JLE 0x0040183b
004017a5  8d4c2404             LEA ECX,[ESP + 0x4]
004017a9  8bd7                 MOV EDX,EDI
004017ab  2b530c               SUB EDX,dword ptr [EBX + 0xc]
004017ae  8b4308               MOV EAX,dword ptr [EBX + 0x8]
004017b1  03430c               ADD EAX,dword ptr [EBX + 0xc]
004017b4  e8dbfcffff           CALL 0x00401494
004017b9  837c240400           CMP dword ptr [ESP + 0x4],0x0
004017be  7433                 JZ 0x004017f3
004017c0  8d4c240c             LEA ECX,[ESP + 0xc]
004017c4  8d542404             LEA EDX,[ESP + 0x4]
004017c8  8bc5                 MOV EAX,EBP
004017ca  e85dfbffff           CALL 0x0040132c
004017cf  837c240c00           CMP dword ptr [ESP + 0xc],0x0
004017d4  75b1                 JNZ 0x00401787
004017d6  8d4c240c             LEA ECX,[ESP + 0xc]
004017da  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004017de  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004017e2  e825fdffff           CALL 0x0040150c
004017e7  8b0424               MOV EAX,dword ptr [ESP]
004017ea  33d2                 XOR EDX,EDX
004017ec  8910                 MOV dword ptr [EAX],EDX
004017ee  e990000000           JMP 0x00401883
004017f3  8d4c2404             LEA ECX,[ESP + 0x4]
004017f7  8bd7                 MOV EDX,EDI
004017f9  8bc6                 MOV EAX,ESI
004017fb  e894fcffff           CALL 0x00401494
00401800  837c240400           CMP dword ptr [ESP + 0x4],0x0
00401805  7434                 JZ 0x0040183b
00401807  8d4c240c             LEA ECX,[ESP + 0xc]
0040180b  8d542404             LEA EDX,[ESP + 0x4]
0040180f  8bc5                 MOV EAX,EBP
00401811  e816fbffff           CALL 0x0040132c
00401816  837c240c00           CMP dword ptr [ESP + 0xc],0x0
0040181b  0f8566ffffff         JNZ 0x00401787
00401821  8d4c240c             LEA ECX,[ESP + 0xc]
00401825  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00401829  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040182d  e8dafcffff           CALL 0x0040150c
00401832  8b0424               MOV EAX,dword ptr [ESP]
00401835  33d2                 XOR EDX,EDX
00401837  8910                 MOV dword ptr [EAX],EDX
00401839  eb48                 JMP 0x00401883
0040183b  8b6b08               MOV EBP,dword ptr [EBX + 0x8]
0040183e  3bf5                 CMP ESI,EBP
00401840  753a                 JNZ 0x0040187c
00401842  3b7b0c               CMP EDI,dword ptr [EBX + 0xc]
00401845  7f35                 JG 0x0040187c
00401847  8b0c24               MOV ECX,dword ptr [ESP]
0040184a  8bd7                 MOV EDX,EDI
0040184c  8bc5                 MOV EAX,EBP
0040184e  e871fdffff           CALL 0x004015c4
00401853  8b0424               MOV EAX,dword ptr [ESP]
00401856  833800               CMP dword ptr [EAX],0x0
00401859  7428                 JZ 0x00401883
0040185b  8b0424               MOV EAX,dword ptr [ESP]
0040185e  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00401861  014308               ADD dword ptr [EBX + 0x8],EAX
00401864  8b0424               MOV EAX,dword ptr [ESP]
00401867  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040186a  29430c               SUB dword ptr [EBX + 0xc],EAX
0040186d  837b0c00             CMP dword ptr [EBX + 0xc],0x0
00401871  7510                 JNZ 0x00401883
00401873  8bc3                 MOV EAX,EBX
00401875  e89afaffff           CALL 0x00401314
0040187a  eb07                 JMP 0x00401883
0040187c  8b0424               MOV EAX,dword ptr [ESP]
0040187f  33d2                 XOR EDX,EDX
00401881  8910                 MOV dword ptr [EAX],EDX
00401883  83c414               ADD ESP,0x14
00401886  5d                   POP EBP
00401887  5f                   POP EDI
00401888  5e                   POP ESI
00401889  5b                   POP EBX
0040188a  c3                   RET
; undefined 1 bytes at 0040188b

; ==== FUNCTION FUN_0040188c entry=0040188c sig=undefined __register FUN_0040188c(int param_1, int param_2, int * param_3)
0040188c  53                   PUSH EBX
0040188d  56                   PUSH ESI
0040188e  57                   PUSH EDI
0040188f  83c4ec               ADD ESP,-0x14
00401892  8bf9                 MOV EDI,ECX
00401894  891424               MOV dword ptr [ESP],EDX
00401897  8d98ff3f0000         LEA EBX,[EAX + 0x3fff]
0040189d  81e300c0ffff         AND EBX,0xffffc000
004018a3  8b3424               MOV ESI,dword ptr [ESP]
004018a6  03f0                 ADD ESI,EAX
004018a8  81e600c0ffff         AND ESI,0xffffc000
004018ae  3bde                 CMP EBX,ESI
004018b0  735b                 JNC 0x0040190d
004018b2  8bcf                 MOV ECX,EDI
004018b4  8bd6                 MOV EDX,ESI
004018b6  2bd3                 SUB EDX,EBX
004018b8  8bc3                 MOV EAX,EBX
004018ba  e899fdffff           CALL 0x00401658
004018bf  8d4c2404             LEA ECX,[ESP + 0x4]
004018c3  8bd7                 MOV EDX,EDI
004018c5  b84cf44000           MOV EAX,0x40f44c
004018ca  e85dfaffff           CALL 0x0040132c
004018cf  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
004018d3  85db                 TEST EBX,EBX
004018d5  741f                 JZ 0x004018f6
004018d7  8d4c240c             LEA ECX,[ESP + 0xc]
004018db  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004018df  8bc3                 MOV EAX,EBX
004018e1  e826fcffff           CALL 0x0040150c
004018e6  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004018ea  89442404             MOV dword ptr [ESP + 0x4],EAX
004018ee  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004018f2  89442408             MOV dword ptr [ESP + 0x8],EAX
004018f6  837c240400           CMP dword ptr [ESP + 0x4],0x0
004018fb  7414                 JZ 0x00401911
004018fd  8d542404             LEA EDX,[ESP + 0x4]
00401901  b84cf44000           MOV EAX,0x40f44c
00401906  e895faffff           CALL 0x004013a0
0040190b  eb04                 JMP 0x00401911
0040190d  33c0                 XOR EAX,EAX
0040190f  8907                 MOV dword ptr [EDI],EAX
00401911  83c414               ADD ESP,0x14
00401914  5f                   POP EDI
00401915  5e                   POP ESI
00401916  5b                   POP EBX
00401917  c3                   RET

; ==== FUNCTION FUN_00401918 entry=00401918 sig=undefined __register FUN_00401918(void)
00401918  55                   PUSH EBP
00401919  8bec                 MOV EBP,ESP
0040191b  33d2                 XOR EDX,EDX
0040191d  55                   PUSH EBP
0040191e  68ce194000           PUSH 0x4019ce
00401923  64ff32               PUSH dword ptr FS:[EDX]
00401926  648922               MOV dword ptr FS:[EDX],ESP
00401929  681cf44000           PUSH 0x40f41c
0040192e  e839f9ffff           CALL 0x0040126c
00401933  803d32f0400000       CMP byte ptr [0x0040f032],0x0
0040193a  740a                 JZ 0x00401946
0040193c  681cf44000           PUSH 0x40f41c
00401941  e82ef9ffff           CALL 0x00401274
00401946  b83cf44000           MOV EAX,0x40f43c
0040194b  e88cf9ffff           CALL 0x004012dc
00401950  b84cf44000           MOV EAX,0x40f44c
00401955  e882f9ffff           CALL 0x004012dc
0040195a  b878f44000           MOV EAX,0x40f478
0040195f  e878f9ffff           CALL 0x004012dc
00401964  68f80f0000           PUSH 0xff8
00401969  6a00                 PUSH 0x0
0040196b  e8dcf8ffff           CALL 0x0040124c
00401970  a374f44000           MOV [0x0040f474],EAX
00401975  833d74f4400000       CMP dword ptr [0x0040f474],0x0
0040197c  742f                 JZ 0x004019ad
0040197e  b803000000           MOV EAX,0x3
00401983  8b1574f44000         MOV EDX,dword ptr [0x0040f474]
00401989  33c9                 XOR ECX,ECX
0040198b  894c82f4             MOV dword ptr [EDX + EAX*0x4 + -0xc],ECX
0040198f  40                   INC EAX
00401990  3d01040000           CMP EAX,0x401
00401995  75ec                 JNZ 0x00401983
00401997  b85cf44000           MOV EAX,0x40f45c
0040199c  894004               MOV dword ptr [EAX + 0x4],EAX
0040199f  8900                 MOV dword ptr [EAX],EAX
004019a1  a368f44000           MOV [0x0040f468],EAX
004019a6  c60515f4400001       MOV byte ptr [0x0040f415],0x1
004019ad  33c0                 XOR EAX,EAX
004019af  5a                   POP EDX
004019b0  59                   POP ECX
004019b1  59                   POP ECX
004019b2  648910               MOV dword ptr FS:[EAX],EDX
004019b5  68d5194000           PUSH 0x4019d5
004019ba  803d32f0400000       CMP byte ptr [0x0040f032],0x0
004019c1  740a                 JZ 0x004019cd
004019c3  681cf44000           PUSH 0x40f41c
004019c8  e8aff8ffff           CALL 0x0040127c
004019cd  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=004019ce sig=undefined4 __register thunk_FUN_00402de0(void)
004019ce  e90d140000           JMP 0x00402de0

; ==== FUNCTION FUN_004019d3 entry=004019d3 sig=undefined __register FUN_004019d3(void)
004019d3  ebe5                 JMP 0x004019ba

; ==== FUNCTION FUN_004019d5 entry=004019d5 sig=undefined1 __register FUN_004019d5(void)
004019d5  a015f44000           MOV AL,[0x0040f415]
004019da  5d                   POP EBP
004019db  c3                   RET

; ==== FUNCTION FUN_004019dc entry=004019dc sig=undefined __register FUN_004019dc(void)
004019dc  55                   PUSH EBP
004019dd  8bec                 MOV EBP,ESP
004019df  53                   PUSH EBX
004019e0  803d15f4400000       CMP byte ptr [0x0040f415],0x0
004019e7  0f84ce000000         JZ 0x00401abb
004019ed  33d2                 XOR EDX,EDX
004019ef  55                   PUSH EBP
004019f0  68b41a4000           PUSH 0x401ab4
004019f5  64ff32               PUSH dword ptr FS:[EDX]
004019f8  648922               MOV dword ptr FS:[EDX],ESP
004019fb  803d32f0400000       CMP byte ptr [0x0040f032],0x0
00401a02  740a                 JZ 0x00401a0e
00401a04  681cf44000           PUSH 0x40f41c
00401a09  e866f8ffff           CALL 0x00401274
00401a0e  c60515f4400000       MOV byte ptr [0x0040f415],0x0
00401a15  a174f44000           MOV EAX,[0x0040f474]
00401a1a  50                   PUSH EAX
00401a1b  e834f8ffff           CALL 0x00401254
00401a20  33c0                 XOR EAX,EAX
00401a22  a374f44000           MOV [0x0040f474],EAX
00401a27  8b1d3cf44000         MOV EBX,dword ptr [0x0040f43c]
00401a2d  eb12                 JMP 0x00401a41
00401a2f  6800800000           PUSH 0x8000
00401a34  6a00                 PUSH 0x0
00401a36  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401a39  50                   PUSH EAX
00401a3a  e825f8ffff           CALL 0x00401264
00401a3f  8b1b                 MOV EBX,dword ptr [EBX]
00401a41  81fb3cf44000         CMP EBX,0x40f43c
00401a47  75e6                 JNZ 0x00401a2f
00401a49  b83cf44000           MOV EAX,0x40f43c
00401a4e  e889f8ffff           CALL 0x004012dc
00401a53  b84cf44000           MOV EAX,0x40f44c
00401a58  e87ff8ffff           CALL 0x004012dc
00401a5d  b878f44000           MOV EAX,0x40f478
00401a62  e875f8ffff           CALL 0x004012dc
00401a67  a134f44000           MOV EAX,[0x0040f434]
00401a6c  85c0                 TEST EAX,EAX
00401a6e  7417                 JZ 0x00401a87
00401a70  8b10                 MOV EDX,dword ptr [EAX]
00401a72  891534f44000         MOV dword ptr [0x0040f434],EDX
00401a78  50                   PUSH EAX
00401a79  e8d6f7ffff           CALL 0x00401254
00401a7e  a134f44000           MOV EAX,[0x0040f434]
00401a83  85c0                 TEST EAX,EAX
00401a85  75e9                 JNZ 0x00401a70
00401a87  648f0500000000       POP dword ptr FS:[0x0]
00401a8e  83c408               ADD ESP,0x8
00401a91  68bb1a4000           PUSH 0x401abb
00401a96  803d32f0400000       CMP byte ptr [0x0040f032],0x0
00401a9d  740a                 JZ 0x00401aa9
00401a9f  681cf44000           PUSH 0x40f41c
00401aa4  e8d3f7ffff           CALL 0x0040127c
00401aa9  681cf44000           PUSH 0x40f41c
00401aae  e8d1f7ffff           CALL 0x00401284
00401ab3  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00401ab4 sig=undefined4 __register thunk_FUN_00402de0(void)
00401ab4  e927130000           JMP 0x00402de0

; ==== FUNCTION FUN_00401ab9 entry=00401ab9 sig=undefined __register FUN_00401ab9(void)
00401ab9  ebdb                 JMP 0x00401a96
00401abb  5b                   POP EBX
00401abc  5d                   POP EBP
00401abd  c3                   RET

; ==== FUNCTION FUN_00401abe entry=00401abe sig=undefined __register FUN_00401abe(int * param_1)
00401abe  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00401ac0 entry=00401ac0 sig=undefined __register FUN_00401ac0(int * param_1)
00401ac0  53                   PUSH EBX
00401ac1  3b0568f44000         CMP EAX,dword ptr [0x0040f468]
00401ac7  7509                 JNZ 0x00401ad2
00401ac9  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00401acc  891568f44000         MOV dword ptr [0x0040f468],EDX
00401ad2  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00401ad5  8b4808               MOV ECX,dword ptr [EAX + 0x8]
00401ad8  81f900100000         CMP ECX,0x1000
00401ade  7f2a                 JG 0x00401b0a
00401ae0  3bc2                 CMP EAX,EDX
00401ae2  7510                 JNZ 0x00401af4
00401ae4  c1e902               SHR ECX,0x2
00401ae7  a174f44000           MOV EAX,[0x0040f474]
00401aec  33d2                 XOR EDX,EDX
00401aee  895488f4             MOV dword ptr [EAX + ECX*0x4 + -0xc],EDX
00401af2  eb1d                 JMP 0x00401b11
00401af4  c1e902               SHR ECX,0x2
00401af7  8b1d74f44000         MOV EBX,dword ptr [0x0040f474]
00401afd  89548bf4             MOV dword ptr [EBX + ECX*0x4 + -0xc],EDX
00401b01  8b00                 MOV EAX,dword ptr [EAX]
00401b03  8902                 MOV dword ptr [EDX],EAX
00401b05  895004               MOV dword ptr [EAX + 0x4],EDX
00401b08  5b                   POP EBX
00401b09  c3                   RET
00401b0a  8b00                 MOV EAX,dword ptr [EAX]
00401b0c  8902                 MOV dword ptr [EDX],EAX
00401b0e  895004               MOV dword ptr [EAX + 0x4],EDX
00401b11  5b                   POP EBX
00401b12  c3                   RET
; undefined 1 bytes at 00401b13

; ==== FUNCTION FUN_00401b14 entry=00401b14 sig=undefined4 * __register FUN_00401b14(uint param_1)
00401b14  8b1578f44000         MOV EDX,dword ptr [0x0040f478]
00401b1a  eb10                 JMP 0x00401b2c
00401b1c  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00401b1f  3bc1                 CMP EAX,ECX
00401b21  7207                 JC 0x00401b2a
00401b23  034a0c               ADD ECX,dword ptr [EDX + 0xc]
00401b26  3bc1                 CMP EAX,ECX
00401b28  7216                 JC 0x00401b40
00401b2a  8b12                 MOV EDX,dword ptr [EDX]
00401b2c  81fa78f44000         CMP EDX,0x40f478
00401b32  75e8                 JNZ 0x00401b1c
00401b34  c70518f4400003000000 MOV dword ptr [0x0040f418],0x3
00401b3e  33d2                 XOR EDX,EDX
00401b40  8bc2                 MOV EAX,EDX
00401b42  c3                   RET
; undefined 1 bytes at 00401b43

; ==== FUNCTION FUN_00401b44 entry=00401b44 sig=undefined __register FUN_00401b44(uint * param_1, uint param_2)
00401b44  53                   PUSH EBX
00401b45  8bca                 MOV ECX,EDX
00401b47  83e904               SUB ECX,0x4
00401b4a  8d1c01               LEA EBX,[ECX + EAX*0x1]
00401b4d  83fa10               CMP EDX,0x10
00401b50  7c0f                 JL 0x00401b61
00401b52  c70307000080         MOV dword ptr [EBX],0x80000007
00401b58  8bd1                 MOV EDX,ECX
00401b5a  e8a1010000           CALL 0x00401d00
00401b5f  5b                   POP EBX
00401b60  c3                   RET
00401b61  83fa04               CMP EDX,0x4
00401b64  7c0c                 JL 0x00401b72
00401b66  8bca                 MOV ECX,EDX
00401b68  81c902000080         OR ECX,0x80000002
00401b6e  8908                 MOV dword ptr [EAX],ECX
00401b70  890b                 MOV dword ptr [EBX],ECX
00401b72  5b                   POP EBX
00401b73  c3                   RET

; ==== FUNCTION FUN_00401b74 entry=00401b74 sig=undefined __register FUN_00401b74(int param_1)
00401b74  ff05fcf34000         INC dword ptr [0x0040f3fc]
00401b7a  8bd0                 MOV EDX,EAX
00401b7c  83ea04               SUB EDX,0x4
00401b7f  8b12                 MOV EDX,dword ptr [EDX]
00401b81  81e2fcffff7f         AND EDX,0x7ffffffc
00401b87  83ea04               SUB EDX,0x4
00401b8a  011500f44000         ADD dword ptr [0x0040f400],EDX
00401b90  e8c7050000           CALL 0x0040215c
00401b95  c3                   RET

; ==== FUNCTION FUN_00401b96 entry=00401b96 sig=undefined __register FUN_00401b96(uint * param_1, uint param_2)
00401b96  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00401b98 entry=00401b98 sig=undefined __register FUN_00401b98(uint * param_1, uint param_2)
00401b98  83fa0c               CMP EDX,0xc
00401b9b  7c0e                 JL 0x00401bab
00401b9d  83ca02               OR EDX,0x2
00401ba0  8910                 MOV dword ptr [EAX],EDX
00401ba2  83c004               ADD EAX,0x4
00401ba5  e8caffffff           CALL 0x00401b74
00401baa  c3                   RET
00401bab  83fa04               CMP EDX,0x4
00401bae  7c0a                 JL 0x00401bba
00401bb0  8bca                 MOV ECX,EDX
00401bb2  81c902000080         OR ECX,0x80000002
00401bb8  8908                 MOV dword ptr [EAX],ECX
00401bba  03c2                 ADD EAX,EDX
00401bbc  8320fe               AND dword ptr [EAX],0xfffffffe
00401bbf  c3                   RET

; ==== FUNCTION FUN_00401bc0 entry=00401bc0 sig=uint __register FUN_00401bc0(int param_1)
00401bc0  53                   PUSH EBX
00401bc1  56                   PUSH ESI
00401bc2  8bd0                 MOV EDX,EAX
00401bc4  83ea04               SUB EDX,0x4
00401bc7  8b12                 MOV EDX,dword ptr [EDX]
00401bc9  8bca                 MOV ECX,EDX
00401bcb  81e102000080         AND ECX,0x80000002
00401bd1  81f902000080         CMP ECX,0x80000002
00401bd7  740a                 JZ 0x00401be3
00401bd9  c70518f4400004000000 MOV dword ptr [0x0040f418],0x4
00401be3  8bda                 MOV EBX,EDX
00401be5  81e3fcffff7f         AND EBX,0x7ffffffc
00401beb  2bc3                 SUB EAX,EBX
00401bed  8bc8                 MOV ECX,EAX
00401bef  3311                 XOR EDX,dword ptr [ECX]
00401bf1  f7c2feffffff         TEST EDX,0xfffffffe
00401bf7  740a                 JZ 0x00401c03
00401bf9  c70518f4400005000000 MOV dword ptr [0x0040f418],0x5
00401c03  f60101               TEST byte ptr [ECX],0x1
00401c06  7420                 JZ 0x00401c28
00401c08  8bd0                 MOV EDX,EAX
00401c0a  83ea0c               SUB EDX,0xc
00401c0d  8b7208               MOV ESI,dword ptr [EDX + 0x8]
00401c10  2bc6                 SUB EAX,ESI
00401c12  3b7008               CMP ESI,dword ptr [EAX + 0x8]
00401c15  740a                 JZ 0x00401c21
00401c17  c70518f4400006000000 MOV dword ptr [0x0040f418],0x6
00401c21  e89afeffff           CALL 0x00401ac0
00401c26  03de                 ADD EBX,ESI
00401c28  8bc3                 MOV EAX,EBX
00401c2a  5e                   POP ESI
00401c2b  5b                   POP EBX
00401c2c  c3                   RET

; ==== FUNCTION FUN_00401c2d entry=00401c2d sig=uint __register FUN_00401c2d(uint * param_1)
00401c2d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00401c30 entry=00401c30 sig=uint __register FUN_00401c30(uint * param_1)
00401c30  53                   PUSH EBX
00401c31  56                   PUSH ESI
00401c32  57                   PUSH EDI
00401c33  8bd8                 MOV EBX,EAX
00401c35  33ff                 XOR EDI,EDI
00401c37  8b03                 MOV EAX,dword ptr [EBX]
00401c39  a900000080           TEST EAX,0x80000000
00401c3e  740b                 JZ 0x00401c4b
00401c40  25fcffff7f           AND EAX,0x7ffffffc
00401c45  03f8                 ADD EDI,EAX
00401c47  03d8                 ADD EBX,EAX
00401c49  8b03                 MOV EAX,dword ptr [EBX]
00401c4b  a802                 TEST AL,0x2
00401c4d  7513                 JNZ 0x00401c62
00401c4f  8bf3                 MOV ESI,EBX
00401c51  8bc6                 MOV EAX,ESI
00401c53  e868feffff           CALL 0x00401ac0
00401c58  8b4608               MOV EAX,dword ptr [ESI + 0x8]
00401c5b  03f8                 ADD EDI,EAX
00401c5d  03d8                 ADD EBX,EAX
00401c5f  8323fe               AND dword ptr [EBX],0xfffffffe
00401c62  8bc7                 MOV EAX,EDI
00401c64  5f                   POP EDI
00401c65  5e                   POP ESI
00401c66  5b                   POP EBX
00401c67  c3                   RET

; ==== FUNCTION FUN_00401c68 entry=00401c68 sig=undefined4 __register FUN_00401c68(uint * param_1, int param_2)
00401c68  53                   PUSH EBX
00401c69  56                   PUSH ESI
00401c6a  57                   PUSH EDI
00401c6b  55                   PUSH EBP
00401c6c  83c4f8               ADD ESP,-0x8
00401c6f  8bfa                 MOV EDI,EDX
00401c71  8bf0                 MOV ESI,EAX
00401c73  8bc6                 MOV EAX,ESI
00401c75  e89afeffff           CALL 0x00401b14
00401c7a  8bd8                 MOV EBX,EAX
00401c7c  8b6b08               MOV EBP,dword ptr [EBX + 0x8]
00401c7f  8bc5                 MOV EAX,EBP
00401c81  03430c               ADD EAX,dword ptr [EBX + 0xc]
00401c84  8bd0                 MOV EDX,EAX
00401c86  8d0c37               LEA ECX,[EDI + ESI*0x1]
00401c89  2bd1                 SUB EDX,ECX
00401c8b  83fa0c               CMP EDX,0xc
00401c8e  7f04                 JG 0x00401c94
00401c90  8bf8                 MOV EDI,EAX
00401c92  2bfe                 SUB EDI,ESI
00401c94  8bc6                 MOV EAX,ESI
00401c96  2bc5                 SUB EAX,EBP
00401c98  83f80c               CMP EAX,0xc
00401c9b  7d12                 JGE 0x00401caf
00401c9d  8bcc                 MOV ECX,ESP
00401c9f  8bd6                 MOV EDX,ESI
00401ca1  2b5308               SUB EDX,dword ptr [EBX + 0x8]
00401ca4  03d7                 ADD EDX,EDI
00401ca6  8bc5                 MOV EAX,EBP
00401ca8  e8dffbffff           CALL 0x0040188c
00401cad  eb0f                 JMP 0x00401cbe
00401caf  8bcc                 MOV ECX,ESP
00401cb1  8bd7                 MOV EDX,EDI
00401cb3  83ea04               SUB EDX,0x4
00401cb6  8d4604               LEA EAX,[ESI + 0x4]
00401cb9  e8cefbffff           CALL 0x0040188c
00401cbe  8b2c24               MOV EBP,dword ptr [ESP]
00401cc1  85ed                 TEST EBP,EBP
00401cc3  7504                 JNZ 0x00401cc9
00401cc5  33c0                 XOR EAX,EAX
00401cc7  eb30                 JMP 0x00401cf9
00401cc9  8bd5                 MOV EDX,EBP
00401ccb  2bd6                 SUB EDX,ESI
00401ccd  8bc6                 MOV EAX,ESI
00401ccf  e870feffff           CALL 0x00401b44
00401cd4  8bc5                 MOV EAX,EBP
00401cd6  03442404             ADD EAX,dword ptr [ESP + 0x4]
00401cda  8b5308               MOV EDX,dword ptr [EBX + 0x8]
00401cdd  03530c               ADD EDX,dword ptr [EBX + 0xc]
00401ce0  3bc2                 CMP EAX,EDX
00401ce2  730a                 JNC 0x00401cee
00401ce4  8d1437               LEA EDX,[EDI + ESI*0x1]
00401ce7  2bd0                 SUB EDX,EAX
00401ce9  e8aafeffff           CALL 0x00401b98
00401cee  8bd4                 MOV EDX,ESP
00401cf0  8bc3                 MOV EAX,EBX
00401cf2  e8a9f6ffff           CALL 0x004013a0
00401cf7  b001                 MOV AL,0x1
00401cf9  59                   POP ECX
00401cfa  5a                   POP EDX
00401cfb  5d                   POP EBP
00401cfc  5f                   POP EDI
00401cfd  5e                   POP ESI
00401cfe  5b                   POP EBX
00401cff  c3                   RET

; ==== FUNCTION FUN_00401d00 entry=00401d00 sig=undefined __register FUN_00401d00(uint * param_1, uint param_2)
00401d00  53                   PUSH EBX
00401d01  56                   PUSH ESI
00401d02  57                   PUSH EDI
00401d03  8bf2                 MOV ESI,EDX
00401d05  8bf8                 MOV EDI,EAX
00401d07  8bdf                 MOV EBX,EDI
00401d09  897308               MOV dword ptr [EBX + 0x8],ESI
00401d0c  8bc3                 MOV EAX,EBX
00401d0e  03c6                 ADD EAX,ESI
00401d10  83e80c               SUB EAX,0xc
00401d13  897008               MOV dword ptr [EAX + 0x8],ESI
00401d16  81fe00100000         CMP ESI,0x1000
00401d1c  7f30                 JG 0x00401d4e
00401d1e  8bd6                 MOV EDX,ESI
00401d20  c1ea02               SHR EDX,0x2
00401d23  a174f44000           MOV EAX,[0x0040f474]
00401d28  8b4490f4             MOV EAX,dword ptr [EAX + EDX*0x4 + -0xc]
00401d2c  85c0                 TEST EAX,EAX
00401d2e  7510                 JNZ 0x00401d40
00401d30  a174f44000           MOV EAX,[0x0040f474]
00401d35  895c90f4             MOV dword ptr [EAX + EDX*0x4 + -0xc],EBX
00401d39  895b04               MOV dword ptr [EBX + 0x4],EBX
00401d3c  891b                 MOV dword ptr [EBX],EBX
00401d3e  eb3a                 JMP 0x00401d7a
00401d40  8b10                 MOV EDX,dword ptr [EAX]
00401d42  894304               MOV dword ptr [EBX + 0x4],EAX
00401d45  8913                 MOV dword ptr [EBX],EDX
00401d47  8918                 MOV dword ptr [EAX],EBX
00401d49  895a04               MOV dword ptr [EDX + 0x4],EBX
00401d4c  eb2c                 JMP 0x00401d7a
00401d4e  81fe003c0000         CMP ESI,0x3c00
00401d54  7c0d                 JL 0x00401d63
00401d56  8bd6                 MOV EDX,ESI
00401d58  8bc7                 MOV EAX,EDI
00401d5a  e809ffffff           CALL 0x00401c68
00401d5f  84c0                 TEST AL,AL
00401d61  7517                 JNZ 0x00401d7a
00401d63  a168f44000           MOV EAX,[0x0040f468]
00401d68  891d68f44000         MOV dword ptr [0x0040f468],EBX
00401d6e  8b10                 MOV EDX,dword ptr [EAX]
00401d70  894304               MOV dword ptr [EBX + 0x4],EAX
00401d73  8913                 MOV dword ptr [EBX],EDX
00401d75  8918                 MOV dword ptr [EAX],EBX
00401d77  895a04               MOV dword ptr [EDX + 0x4],EBX
00401d7a  5f                   POP EDI
00401d7b  5e                   POP ESI
00401d7c  5b                   POP EBX
00401d7d  c3                   RET

; ==== FUNCTION FUN_00401d7e entry=00401d7e sig=undefined4 __register FUN_00401d7e(undefined4 param_1)
00401d7e  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00401d80 entry=00401d80 sig=undefined __register FUN_00401d80(void)
00401d80  833d6cf4400000       CMP dword ptr [0x0040f46c],0x0
00401d87  7e40                 JLE 0x00401dc9
00401d89  833d6cf440000c       CMP dword ptr [0x0040f46c],0xc
00401d90  7d0c                 JGE 0x00401d9e
00401d92  c70518f4400007000000 MOV dword ptr [0x0040f418],0x7
00401d9c  eb2b                 JMP 0x00401dc9
00401d9e  a16cf44000           MOV EAX,[0x0040f46c]
00401da3  83c802               OR EAX,0x2
00401da6  8b1570f44000         MOV EDX,dword ptr [0x0040f470]
00401dac  8902                 MOV dword ptr [EDX],EAX
00401dae  a170f44000           MOV EAX,[0x0040f470]
00401db3  83c004               ADD EAX,0x4
00401db6  e8b9fdffff           CALL 0x00401b74
00401dbb  33c0                 XOR EAX,EAX
00401dbd  a370f44000           MOV [0x0040f470],EAX
00401dc2  33c0                 XOR EAX,EAX
00401dc4  a36cf44000           MOV [0x0040f46c],EAX
00401dc9  c3                   RET

; ==== FUNCTION FUN_00401dca entry=00401dca sig=undefined4 __register FUN_00401dca(uint * param_1)
00401dca  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00401dcc entry=00401dcc sig=undefined4 __register FUN_00401dcc(uint * param_1)
00401dcc  53                   PUSH EBX
00401dcd  56                   PUSH ESI
00401dce  57                   PUSH EDI
00401dcf  83c4f0               ADD ESP,-0x10
00401dd2  8bf0                 MOV ESI,EAX
00401dd4  8d3c24               LEA EDI,[ESP]
00401dd7  a5                   MOVSD ES:EDI,ESI
00401dd8  a5                   MOVSD ES:EDI,ESI
00401dd9  8bfc                 MOV EDI,ESP
00401ddb  e8a0ffffff           CALL 0x00401d80
00401de0  8d4c2408             LEA ECX,[ESP + 0x8]
00401de4  8bd7                 MOV EDX,EDI
00401de6  b878f44000           MOV EAX,0x40f478
00401deb  e83cf5ffff           CALL 0x0040132c
00401df0  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
00401df4  85db                 TEST EBX,EBX
00401df6  7504                 JNZ 0x00401dfc
00401df8  33c0                 XOR EAX,EAX
00401dfa  eb52                 JMP 0x00401e4e
00401dfc  8b07                 MOV EAX,dword ptr [EDI]
00401dfe  3bd8                 CMP EBX,EAX
00401e00  730a                 JNC 0x00401e0c
00401e02  e8b9fdffff           CALL 0x00401bc0
00401e07  2907                 SUB dword ptr [EDI],EAX
00401e09  014704               ADD dword ptr [EDI + 0x4],EAX
00401e0c  8b07                 MOV EAX,dword ptr [EDI]
00401e0e  034704               ADD EAX,dword ptr [EDI + 0x4]
00401e11  8bf3                 MOV ESI,EBX
00401e13  0374240c             ADD ESI,dword ptr [ESP + 0xc]
00401e17  3bc6                 CMP EAX,ESI
00401e19  7308                 JNC 0x00401e23
00401e1b  e810feffff           CALL 0x00401c30
00401e20  014704               ADD dword ptr [EDI + 0x4],EAX
00401e23  8b07                 MOV EAX,dword ptr [EDI]
00401e25  034704               ADD EAX,dword ptr [EDI + 0x4]
00401e28  3bf0                 CMP ESI,EAX
00401e2a  7511                 JNZ 0x00401e3d
00401e2c  83e804               SUB EAX,0x4
00401e2f  ba04000000           MOV EDX,0x4
00401e34  e80bfdffff           CALL 0x00401b44
00401e39  836f0404             SUB dword ptr [EDI + 0x4],0x4
00401e3d  8b07                 MOV EAX,dword ptr [EDI]
00401e3f  a370f44000           MOV [0x0040f470],EAX
00401e44  8b4704               MOV EAX,dword ptr [EDI + 0x4]
00401e47  a36cf44000           MOV [0x0040f46c],EAX
00401e4c  b001                 MOV AL,0x1
00401e4e  83c410               ADD ESP,0x10
00401e51  5f                   POP EDI
00401e52  5e                   POP ESI
00401e53  5b                   POP EBX
00401e54  c3                   RET

; ==== FUNCTION FUN_00401e55 entry=00401e55 sig=undefined4 __register FUN_00401e55(int param_1)
00401e55  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00401e58 entry=00401e58 sig=undefined4 __register FUN_00401e58(int param_1)
00401e58  53                   PUSH EBX
00401e59  83c4f8               ADD ESP,-0x8
00401e5c  8bd8                 MOV EBX,EAX
00401e5e  8bd4                 MOV EDX,ESP
00401e60  8d4304               LEA EAX,[EBX + 0x4]
00401e63  e870f8ffff           CALL 0x004016d8
00401e68  833c2400             CMP dword ptr [ESP],0x0
00401e6c  740b                 JZ 0x00401e79
00401e6e  8bc4                 MOV EAX,ESP
00401e70  e857ffffff           CALL 0x00401dcc
00401e75  84c0                 TEST AL,AL
00401e77  7504                 JNZ 0x00401e7d
00401e79  33c0                 XOR EAX,EAX
00401e7b  eb02                 JMP 0x00401e7f
00401e7d  b001                 MOV AL,0x1
00401e7f  59                   POP ECX
00401e80  5a                   POP EDX
00401e81  5b                   POP EBX
00401e82  c3                   RET
; undefined 1 bytes at 00401e83

; ==== FUNCTION FUN_00401e84 entry=00401e84 sig=undefined4 __register FUN_00401e84(LPVOID param_1, int param_2)
00401e84  53                   PUSH EBX
00401e85  56                   PUSH ESI
00401e86  83c4f8               ADD ESP,-0x8
00401e89  8bf2                 MOV ESI,EDX
00401e8b  8bd8                 MOV EBX,EAX
00401e8d  8bcc                 MOV ECX,ESP
00401e8f  8d5604               LEA EDX,[ESI + 0x4]
00401e92  8bc3                 MOV EAX,EBX
00401e94  e8cff8ffff           CALL 0x00401768
00401e99  833c2400             CMP dword ptr [ESP],0x0
00401e9d  740b                 JZ 0x00401eaa
00401e9f  8bc4                 MOV EAX,ESP
00401ea1  e826ffffff           CALL 0x00401dcc
00401ea6  84c0                 TEST AL,AL
00401ea8  7504                 JNZ 0x00401eae
00401eaa  33c0                 XOR EAX,EAX
00401eac  eb02                 JMP 0x00401eb0
00401eae  b001                 MOV AL,0x1
00401eb0  59                   POP ECX
00401eb1  5a                   POP EDX
00401eb2  5e                   POP ESI
00401eb3  5b                   POP EBX
00401eb4  c3                   RET

; ==== FUNCTION FUN_00401eb5 entry=00401eb5 sig=int __register FUN_00401eb5(uint param_1)
00401eb5  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00401eb8 entry=00401eb8 sig=int __register FUN_00401eb8(uint param_1)
00401eb8  33d2                 XOR EDX,EDX
00401eba  c1e802               SHR EAX,0x2
00401ebd  3d00040000           CMP EAX,0x400
00401ec2  7716                 JA 0x00401eda
00401ec4  8b1574f44000         MOV EDX,dword ptr [0x0040f474]
00401eca  8b5482f4             MOV EDX,dword ptr [EDX + EAX*0x4 + -0xc]
00401ece  85d2                 TEST EDX,EDX
00401ed0  7508                 JNZ 0x00401eda
00401ed2  40                   INC EAX
00401ed3  3d01040000           CMP EAX,0x401
00401ed8  75ea                 JNZ 0x00401ec4
00401eda  8bc2                 MOV EAX,EDX
00401edc  c3                   RET

; ==== FUNCTION FUN_00401edd entry=00401edd sig=uint * __register FUN_00401edd(uint param_1)
00401edd  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00401ee0 entry=00401ee0 sig=uint * __register FUN_00401ee0(uint param_1)
00401ee0  53                   PUSH EBX
00401ee1  56                   PUSH ESI
00401ee2  57                   PUSH EDI
00401ee3  55                   PUSH EBP
00401ee4  8bf0                 MOV ESI,EAX
00401ee6  bf68f44000           MOV EDI,0x40f468
00401eeb  bd6cf44000           MOV EBP,0x40f46c
00401ef0  8b1d60f44000         MOV EBX,dword ptr [0x0040f460]
00401ef6  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00401ef9  0f8e84000000         JLE 0x00401f83
00401eff  8b1f                 MOV EBX,dword ptr [EDI]
00401f01  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00401f04  3bf0                 CMP ESI,EAX
00401f06  7e7b                 JLE 0x00401f83
00401f08  897308               MOV dword ptr [EBX + 0x8],ESI
00401f0b  8b5b04               MOV EBX,dword ptr [EBX + 0x4]
00401f0e  3b7308               CMP ESI,dword ptr [EBX + 0x8]
00401f11  7ff8                 JG 0x00401f0b
00401f13  8b17                 MOV EDX,dword ptr [EDI]
00401f15  894208               MOV dword ptr [EDX + 0x8],EAX
00401f18  3b1f                 CMP EBX,dword ptr [EDI]
00401f1a  7404                 JZ 0x00401f20
00401f1c  891f                 MOV dword ptr [EDI],EBX
00401f1e  eb63                 JMP 0x00401f83
00401f20  81fe00100000         CMP ESI,0x1000
00401f26  7f0d                 JG 0x00401f35
00401f28  8bc6                 MOV EAX,ESI
00401f2a  e889ffffff           CALL 0x00401eb8
00401f2f  8bd8                 MOV EBX,EAX
00401f31  85db                 TEST EBX,EBX
00401f33  754e                 JNZ 0x00401f83
00401f35  8bc6                 MOV EAX,ESI
00401f37  e81cffffff           CALL 0x00401e58
00401f3c  84c0                 TEST AL,AL
00401f3e  7507                 JNZ 0x00401f47
00401f40  33c0                 XOR EAX,EAX
00401f42  e988000000           JMP 0x00401fcf
00401f47  3b7500               CMP ESI,dword ptr [EBP]
00401f4a  7fa4                 JG 0x00401ef0
00401f4c  297500               SUB dword ptr [EBP],ESI
00401f4f  837d000c             CMP dword ptr [EBP],0xc
00401f53  7d08                 JGE 0x00401f5d
00401f55  037500               ADD ESI,dword ptr [EBP]
00401f58  33c0                 XOR EAX,EAX
00401f5a  894500               MOV dword ptr [EBP],EAX
00401f5d  a170f44000           MOV EAX,[0x0040f470]
00401f62  013570f44000         ADD dword ptr [0x0040f470],ESI
00401f68  8bd6                 MOV EDX,ESI
00401f6a  83ca02               OR EDX,0x2
00401f6d  8910                 MOV dword ptr [EAX],EDX
00401f6f  83c004               ADD EAX,0x4
00401f72  ff05fcf34000         INC dword ptr [0x0040f3fc]
00401f78  83ee04               SUB ESI,0x4
00401f7b  013500f44000         ADD dword ptr [0x0040f400],ESI
00401f81  eb4c                 JMP 0x00401fcf
00401f83  8bc3                 MOV EAX,EBX
00401f85  e836fbffff           CALL 0x00401ac0
00401f8a  8b5308               MOV EDX,dword ptr [EBX + 0x8]
00401f8d  8bc2                 MOV EAX,EDX
00401f8f  2bc6                 SUB EAX,ESI
00401f91  83f80c               CMP EAX,0xc
00401f94  7c0c                 JL 0x00401fa2
00401f96  8bd3                 MOV EDX,EBX
00401f98  03d6                 ADD EDX,ESI
00401f9a  92                   XCHG EAX,EDX
00401f9b  e860fdffff           CALL 0x00401d00
00401fa0  eb12                 JMP 0x00401fb4
00401fa2  8bf2                 MOV ESI,EDX
00401fa4  3b1f                 CMP EBX,dword ptr [EDI]
00401fa6  7505                 JNZ 0x00401fad
00401fa8  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00401fab  8907                 MOV dword ptr [EDI],EAX
00401fad  8bc3                 MOV EAX,EBX
00401faf  03c6                 ADD EAX,ESI
00401fb1  8320fe               AND dword ptr [EAX],0xfffffffe
00401fb4  8bc3                 MOV EAX,EBX
00401fb6  8bd6                 MOV EDX,ESI
00401fb8  83ca02               OR EDX,0x2
00401fbb  8910                 MOV dword ptr [EAX],EDX
00401fbd  83c004               ADD EAX,0x4
00401fc0  ff05fcf34000         INC dword ptr [0x0040f3fc]
00401fc6  83ee04               SUB ESI,0x4
00401fc9  013500f44000         ADD dword ptr [0x0040f400],ESI
00401fcf  5d                   POP EBP
00401fd0  5f                   POP EDI
00401fd1  5e                   POP ESI
00401fd2  5b                   POP EBX
00401fd3  c3                   RET

; ==== FUNCTION FUN_00401fd4 entry=00401fd4 sig=uint * __register FUN_00401fd4(int param_1)
00401fd4  55                   PUSH EBP
00401fd5  8bec                 MOV EBP,ESP
00401fd7  83c4f8               ADD ESP,-0x8
00401fda  53                   PUSH EBX
00401fdb  56                   PUSH ESI
00401fdc  57                   PUSH EDI
00401fdd  8bd8                 MOV EBX,EAX
00401fdf  803d15f4400000       CMP byte ptr [0x0040f415],0x0
00401fe6  7513                 JNZ 0x00401ffb
00401fe8  e82bf9ffff           CALL 0x00401918
00401fed  84c0                 TEST AL,AL
00401fef  750a                 JNZ 0x00401ffb
00401ff1  33c0                 XOR EAX,EAX
00401ff3  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401ff6  e954010000           JMP 0x0040214f
00401ffb  33f6                 XOR ESI,ESI
00401ffd  55                   PUSH EBP
00401ffe  6848214000           PUSH 0x402148
00402003  64ff36               PUSH dword ptr FS:[ESI]
00402006  648926               MOV dword ptr FS:[ESI],ESP
00402009  803d32f0400000       CMP byte ptr [0x0040f032],0x0
00402010  740a                 JZ 0x0040201c
00402012  681cf44000           PUSH 0x40f41c
00402017  e858f2ffff           CALL 0x00401274
0040201c  83c307               ADD EBX,0x7
0040201f  83e3fc               AND EBX,0xfffffffc
00402022  83fb0c               CMP EBX,0xc
00402025  7d05                 JGE 0x0040202c
00402027  bb0c000000           MOV EBX,0xc
0040202c  81fb00100000         CMP EBX,0x1000
00402032  0f8f93000000         JG 0x004020cb
00402038  8bc3                 MOV EAX,EBX
0040203a  85c0                 TEST EAX,EAX
0040203c  7903                 JNS 0x00402041
0040203e  83c003               ADD EAX,0x3
00402041  c1f802               SAR EAX,0x2
00402044  8b1574f44000         MOV EDX,dword ptr [0x0040f474]
0040204a  8b5482f4             MOV EDX,dword ptr [EDX + EAX*0x4 + -0xc]
0040204e  85d2                 TEST EDX,EDX
00402050  7479                 JZ 0x004020cb
00402052  8bca                 MOV ECX,EDX
00402054  8bc1                 MOV EAX,ECX
00402056  03c3                 ADD EAX,EBX
00402058  8320fe               AND dword ptr [EAX],0xfffffffe
0040205b  8b4204               MOV EAX,dword ptr [EDX + 0x4]
0040205e  3bd0                 CMP EDX,EAX
00402060  751a                 JNZ 0x0040207c
00402062  8bc3                 MOV EAX,EBX
00402064  85c0                 TEST EAX,EAX
00402066  7903                 JNS 0x0040206b
00402068  83c003               ADD EAX,0x3
0040206b  c1f802               SAR EAX,0x2
0040206e  8b3574f44000         MOV ESI,dword ptr [0x0040f474]
00402074  33ff                 XOR EDI,EDI
00402076  897c86f4             MOV dword ptr [ESI + EAX*0x4 + -0xc],EDI
0040207a  eb26                 JMP 0x004020a2
0040207c  8bf3                 MOV ESI,EBX
0040207e  85f6                 TEST ESI,ESI
00402080  7903                 JNS 0x00402085
00402082  83c603               ADD ESI,0x3
00402085  c1fe02               SAR ESI,0x2
00402088  8b3d74f44000         MOV EDI,dword ptr [0x0040f474]
0040208e  8944b7f4             MOV dword ptr [EDI + ESI*0x4 + -0xc],EAX
00402092  8b32                 MOV ESI,dword ptr [EDX]
00402094  8975f8               MOV dword ptr [EBP + -0x8],ESI
00402097  8b75f8               MOV ESI,dword ptr [EBP + -0x8]
0040209a  894604               MOV dword ptr [ESI + 0x4],EAX
0040209d  8b75f8               MOV ESI,dword ptr [EBP + -0x8]
004020a0  8930                 MOV dword ptr [EAX],ESI
004020a2  8bc1                 MOV EAX,ECX
004020a4  8b5208               MOV EDX,dword ptr [EDX + 0x8]
004020a7  83ca02               OR EDX,0x2
004020aa  8910                 MOV dword ptr [EAX],EDX
004020ac  83c004               ADD EAX,0x4
004020af  8945fc               MOV dword ptr [EBP + -0x4],EAX
004020b2  ff05fcf34000         INC dword ptr [0x0040f3fc]
004020b8  83eb04               SUB EBX,0x4
004020bb  011d00f44000         ADD dword ptr [0x0040f400],EBX
004020c1  e8720e0000           CALL 0x00402f38
004020c6  e984000000           JMP 0x0040214f
004020cb  3b1d6cf44000         CMP EBX,dword ptr [0x0040f46c]
004020d1  7f4a                 JG 0x0040211d
004020d3  291d6cf44000         SUB dword ptr [0x0040f46c],EBX
004020d9  833d6cf440000c       CMP dword ptr [0x0040f46c],0xc
004020e0  7d0d                 JGE 0x004020ef
004020e2  031d6cf44000         ADD EBX,dword ptr [0x0040f46c]
004020e8  33c0                 XOR EAX,EAX
004020ea  a36cf44000           MOV [0x0040f46c],EAX
004020ef  a170f44000           MOV EAX,[0x0040f470]
004020f4  011d70f44000         ADD dword ptr [0x0040f470],EBX
004020fa  8bd3                 MOV EDX,EBX
004020fc  83ca02               OR EDX,0x2
004020ff  8910                 MOV dword ptr [EAX],EDX
00402101  83c004               ADD EAX,0x4
00402104  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402107  ff05fcf34000         INC dword ptr [0x0040f3fc]
0040210d  83eb04               SUB EBX,0x4
00402110  011d00f44000         ADD dword ptr [0x0040f400],EBX
00402116  e81d0e0000           CALL 0x00402f38
0040211b  eb32                 JMP 0x0040214f
0040211d  8bc3                 MOV EAX,EBX
0040211f  e8bcfdffff           CALL 0x00401ee0
00402124  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402127  33c0                 XOR EAX,EAX
00402129  5a                   POP EDX
0040212a  59                   POP ECX
0040212b  59                   POP ECX
0040212c  648910               MOV dword ptr FS:[EAX],EDX
0040212f  684f214000           PUSH 0x40214f
00402134  803d32f0400000       CMP byte ptr [0x0040f032],0x0
0040213b  740a                 JZ 0x00402147
0040213d  681cf44000           PUSH 0x40f41c
00402142  e835f1ffff           CALL 0x0040127c
00402147  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00402148 sig=undefined4 __register thunk_FUN_00402de0(void)
00402148  e9930c0000           JMP 0x00402de0

; ==== FUNCTION FUN_0040214d entry=0040214d sig=undefined __register FUN_0040214d(void)
0040214d  ebe5                 JMP 0x00402134

; ==== FUNCTION FUN_0040214f entry=0040214f sig=undefined4 __register FUN_0040214f(void)
0040214f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00402152  5f                   POP EDI
00402153  5e                   POP ESI
00402154  5b                   POP EBX
00402155  59                   POP ECX
00402156  59                   POP ECX
00402157  5d                   POP EBP
00402158  c3                   RET

; ==== FUNCTION FUN_00402159 entry=00402159 sig=undefined __register FUN_00402159(int param_1)
00402159  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040215c entry=0040215c sig=undefined4 __register FUN_0040215c(int param_1)
0040215c  55                   PUSH EBP
0040215d  8bec                 MOV EBP,ESP
0040215f  51                   PUSH ECX
00402160  53                   PUSH EBX
00402161  56                   PUSH ESI
00402162  57                   PUSH EDI
00402163  8bd8                 MOV EBX,EAX
00402165  33c0                 XOR EAX,EAX
00402167  a318f44000           MOV [0x0040f418],EAX
0040216c  803d15f4400000       CMP byte ptr [0x0040f415],0x0
00402173  751f                 JNZ 0x00402194
00402175  e89ef7ffff           CALL 0x00401918
0040217a  84c0                 TEST AL,AL
0040217c  7516                 JNZ 0x00402194
0040217e  c70518f4400008000000 MOV dword ptr [0x0040f418],0x8
00402188  c745fc08000000       MOV dword ptr [EBP + -0x4],0x8
0040218f  e961010000           JMP 0x004022f5
00402194  33c9                 XOR ECX,ECX
00402196  55                   PUSH EBP
00402197  68ee224000           PUSH 0x4022ee
0040219c  64ff31               PUSH dword ptr FS:[ECX]
0040219f  648921               MOV dword ptr FS:[ECX],ESP
004021a2  803d32f0400000       CMP byte ptr [0x0040f032],0x0
004021a9  740a                 JZ 0x004021b5
004021ab  681cf44000           PUSH 0x40f41c
004021b0  e8bff0ffff           CALL 0x00401274
004021b5  8bf3                 MOV ESI,EBX
004021b7  83ee04               SUB ESI,0x4
004021ba  8b1e                 MOV EBX,dword ptr [ESI]
004021bc  f6c302               TEST BL,0x2
004021bf  750f                 JNZ 0x004021d0
004021c1  c70518f4400009000000 MOV dword ptr [0x0040f418],0x9
004021cb  e9f5000000           JMP 0x004022c5
004021d0  ff0dfcf34000         DEC dword ptr [0x0040f3fc]
004021d6  8bc3                 MOV EAX,EBX
004021d8  25fcffff7f           AND EAX,0x7ffffffc
004021dd  83e804               SUB EAX,0x4
004021e0  290500f44000         SUB dword ptr [0x0040f400],EAX
004021e6  f6c301               TEST BL,0x1
004021e9  7445                 JZ 0x00402230
004021eb  8bc6                 MOV EAX,ESI
004021ed  83e80c               SUB EAX,0xc
004021f0  8b5008               MOV EDX,dword ptr [EAX + 0x8]
004021f3  83fa0c               CMP EDX,0xc
004021f6  7c08                 JL 0x00402200
004021f8  f7c203000080         TEST EDX,0x80000003
004021fe  740f                 JZ 0x0040220f
00402200  c70518f440000a000000 MOV dword ptr [0x0040f418],0xa
0040220a  e9b6000000           JMP 0x004022c5
0040220f  8bc6                 MOV EAX,ESI
00402211  2bc2                 SUB EAX,EDX
00402213  3b5008               CMP EDX,dword ptr [EAX + 0x8]
00402216  740f                 JZ 0x00402227
00402218  c70518f440000a000000 MOV dword ptr [0x0040f418],0xa
00402222  e99e000000           JMP 0x004022c5
00402227  03da                 ADD EBX,EDX
00402229  8bf0                 MOV ESI,EAX
0040222b  e890f8ffff           CALL 0x00401ac0
00402230  81e3fcffff7f         AND EBX,0x7ffffffc
00402236  8bc6                 MOV EAX,ESI
00402238  03c3                 ADD EAX,EBX
0040223a  8bf8                 MOV EDI,EAX
0040223c  3b3d70f44000         CMP EDI,dword ptr [0x0040f470]
00402242  752c                 JNZ 0x00402270
00402244  291d70f44000         SUB dword ptr [0x0040f470],EBX
0040224a  011d6cf44000         ADD dword ptr [0x0040f46c],EBX
00402250  813d6cf44000003c0000 CMP dword ptr [0x0040f46c],0x3c00
0040225a  7e05                 JLE 0x00402261
0040225c  e81ffbffff           CALL 0x00401d80
00402261  33c0                 XOR EAX,EAX
00402263  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402266  e8cd0c0000           CALL 0x00402f38
0040226b  e985000000           JMP 0x004022f5
00402270  8b10                 MOV EDX,dword ptr [EAX]
00402272  f6c202               TEST DL,0x2
00402275  741c                 JZ 0x00402293
00402277  81e2fcffff7f         AND EDX,0x7ffffffc
0040227d  83fa04               CMP EDX,0x4
00402280  7d0c                 JGE 0x0040228e
00402282  c70518f440000b000000 MOV dword ptr [0x0040f418],0xb
0040228c  eb37                 JMP 0x004022c5
0040228e  830801               OR dword ptr [EAX],0x1
00402291  eb29                 JMP 0x004022bc
00402293  8bc7                 MOV EAX,EDI
00402295  83780400             CMP dword ptr [EAX + 0x4],0x0
00402299  740b                 JZ 0x004022a6
0040229b  833800               CMP dword ptr [EAX],0x0
0040229e  7406                 JZ 0x004022a6
004022a0  8378080c             CMP dword ptr [EAX + 0x8],0xc
004022a4  7d0c                 JGE 0x004022b2
004022a6  c70518f440000b000000 MOV dword ptr [0x0040f418],0xb
004022b0  eb13                 JMP 0x004022c5
004022b2  8b5008               MOV EDX,dword ptr [EAX + 0x8]
004022b5  03da                 ADD EBX,EDX
004022b7  e804f8ffff           CALL 0x00401ac0
004022bc  8bd3                 MOV EDX,EBX
004022be  8bc6                 MOV EAX,ESI
004022c0  e83bfaffff           CALL 0x00401d00
004022c5  a118f44000           MOV EAX,[0x0040f418]
004022ca  8945fc               MOV dword ptr [EBP + -0x4],EAX
004022cd  33c0                 XOR EAX,EAX
004022cf  5a                   POP EDX
004022d0  59                   POP ECX
004022d1  59                   POP ECX
004022d2  648910               MOV dword ptr FS:[EAX],EDX
004022d5  68f5224000           PUSH 0x4022f5
004022da  803d32f0400000       CMP byte ptr [0x0040f032],0x0
004022e1  740a                 JZ 0x004022ed
004022e3  681cf44000           PUSH 0x40f41c
004022e8  e88fefffff           CALL 0x0040127c
004022ed  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=004022ee sig=undefined4 __register thunk_FUN_00402de0(void)
004022ee  e9ed0a0000           JMP 0x00402de0

; ==== FUNCTION FUN_004022f3 entry=004022f3 sig=undefined __register FUN_004022f3(void)
004022f3  ebe5                 JMP 0x004022da

; ==== FUNCTION FUN_004022f5 entry=004022f5 sig=undefined4 __register FUN_004022f5(void)
004022f5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004022f8  5f                   POP EDI
004022f9  5e                   POP ESI
004022fa  5b                   POP EBX
004022fb  59                   POP ECX
004022fc  5d                   POP EBP
004022fd  c3                   RET

; ==== FUNCTION FUN_004022fe entry=004022fe sig=undefined4 __register FUN_004022fe(int param_1, int param_2)
004022fe  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402300 entry=00402300 sig=undefined4 __register FUN_00402300(int param_1, int param_2)
00402300  53                   PUSH EBX
00402301  56                   PUSH ESI
00402302  57                   PUSH EDI
00402303  55                   PUSH EBP
00402304  83c4f8               ADD ESP,-0x8
00402307  8bf2                 MOV ESI,EDX
00402309  83c607               ADD ESI,0x7
0040230c  83e6fc               AND ESI,0xfffffffc
0040230f  83fe0c               CMP ESI,0xc
00402312  7d05                 JGE 0x00402319
00402314  be0c000000           MOV ESI,0xc
00402319  8be8                 MOV EBP,EAX
0040231b  83ed04               SUB EBP,0x4
0040231e  8b7d00               MOV EDI,dword ptr [EBP]
00402321  81e7fcffff7f         AND EDI,0x7ffffffc
00402327  8bc5                 MOV EAX,EBP
00402329  03c7                 ADD EAX,EDI
0040232b  8bd8                 MOV EBX,EAX
0040232d  3bfe                 CMP EDI,ESI
0040232f  0f8283000000         JC 0x004023b8
00402335  8bd7                 MOV EDX,EDI
00402337  2bd6                 SUB EDX,ESI
00402339  891424               MOV dword ptr [ESP],EDX
0040233c  3b1d70f44000         CMP EBX,dword ptr [0x0040f470]
00402342  7538                 JNZ 0x0040237c
00402344  8b0424               MOV EAX,dword ptr [ESP]
00402347  290570f44000         SUB dword ptr [0x0040f470],EAX
0040234d  8b0424               MOV EAX,dword ptr [ESP]
00402350  01056cf44000         ADD dword ptr [0x0040f46c],EAX
00402356  833d6cf440000c       CMP dword ptr [0x0040f46c],0xc
0040235d  0f8d4c010000         JGE 0x004024af
00402363  8b0424               MOV EAX,dword ptr [ESP]
00402366  010570f44000         ADD dword ptr [0x0040f470],EAX
0040236c  8b0424               MOV EAX,dword ptr [ESP]
0040236f  29056cf44000         SUB dword ptr [0x0040f46c],EAX
00402375  8bf7                 MOV ESI,EDI
00402377  e933010000           JMP 0x004024af
0040237c  8bd8                 MOV EBX,EAX
0040237e  f60302               TEST byte ptr [EBX],0x2
00402381  750d                 JNZ 0x00402390
00402383  8bc3                 MOV EAX,EBX
00402385  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00402388  011424               ADD dword ptr [ESP],EDX
0040238b  e830f7ffff           CALL 0x00401ac0
00402390  833c240c             CMP dword ptr [ESP],0xc
00402394  7c1b                 JL 0x004023b1
00402396  8bdd                 MOV EBX,EBP
00402398  03de                 ADD EBX,ESI
0040239a  8b0424               MOV EAX,dword ptr [ESP]
0040239d  83c802               OR EAX,0x2
004023a0  8903                 MOV dword ptr [EBX],EAX
004023a2  8bc3                 MOV EAX,EBX
004023a4  83c004               ADD EAX,0x4
004023a7  e8c8f7ffff           CALL 0x00401b74
004023ac  e9fe000000           JMP 0x004024af
004023b1  8bf7                 MOV ESI,EDI
004023b3  e9f7000000           JMP 0x004024af
004023b8  8bc6                 MOV EAX,ESI
004023ba  2bc7                 SUB EAX,EDI
004023bc  89442404             MOV dword ptr [ESP + 0x4],EAX
004023c0  3b1d70f44000         CMP EBX,dword ptr [0x0040f470]
004023c6  7567                 JNZ 0x0040242f
004023c8  a16cf44000           MOV EAX,[0x0040f46c]
004023cd  3b442404             CMP EAX,dword ptr [ESP + 0x4]
004023d1  7c53                 JL 0x00402426
004023d3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004023d7  29056cf44000         SUB dword ptr [0x0040f46c],EAX
004023dd  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004023e1  010570f44000         ADD dword ptr [0x0040f470],EAX
004023e7  833d6cf440000c       CMP dword ptr [0x0040f46c],0xc
004023ee  7d18                 JGE 0x00402408
004023f0  a16cf44000           MOV EAX,[0x0040f46c]
004023f5  010570f44000         ADD dword ptr [0x0040f470],EAX
004023fb  03356cf44000         ADD ESI,dword ptr [0x0040f46c]
00402401  33c0                 XOR EAX,EAX
00402403  a36cf44000           MOV [0x0040f46c],EAX
00402408  8bc6                 MOV EAX,ESI
0040240a  2bc7                 SUB EAX,EDI
0040240c  010500f44000         ADD dword ptr [0x0040f400],EAX
00402412  8b4500               MOV EAX,dword ptr [EBP]
00402415  2503000080           AND EAX,0x80000003
0040241a  0bf0                 OR ESI,EAX
0040241c  897500               MOV dword ptr [EBP],ESI
0040241f  b001                 MOV AL,0x1
00402421  e9a2000000           JMP 0x004024c8
00402426  e855f9ffff           CALL 0x00401d80
0040242b  8bdd                 MOV EBX,EBP
0040242d  03df                 ADD EBX,EDI
0040242f  f60302               TEST byte ptr [EBX],0x2
00402432  754d                 JNZ 0x00402481
00402434  8bd3                 MOV EDX,EBX
00402436  8bc2                 MOV EAX,EDX
00402438  8b4808               MOV ECX,dword ptr [EAX + 0x8]
0040243b  890c24               MOV dword ptr [ESP],ECX
0040243e  8b0c24               MOV ECX,dword ptr [ESP]
00402441  3b4c2404             CMP ECX,dword ptr [ESP + 0x4]
00402445  730e                 JNC 0x00402455
00402447  031424               ADD EDX,dword ptr [ESP]
0040244a  8bda                 MOV EBX,EDX
0040244c  8b0424               MOV EAX,dword ptr [ESP]
0040244f  29442404             SUB dword ptr [ESP + 0x4],EAX
00402453  eb2c                 JMP 0x00402481
00402455  e866f6ffff           CALL 0x00401ac0
0040245a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040245e  290424               SUB dword ptr [ESP],EAX
00402461  833c240c             CMP dword ptr [ESP],0xc
00402465  7c0e                 JL 0x00402475
00402467  8bc5                 MOV EAX,EBP
00402469  03c6                 ADD EAX,ESI
0040246b  8b1424               MOV EDX,dword ptr [ESP]
0040246e  e88df8ffff           CALL 0x00401d00
00402473  eb3a                 JMP 0x004024af
00402475  033424               ADD ESI,dword ptr [ESP]
00402478  8bdd                 MOV EBX,EBP
0040247a  03de                 ADD EBX,ESI
0040247c  8323fe               AND dword ptr [EBX],0xfffffffe
0040247f  eb2e                 JMP 0x004024af
00402481  8b03                 MOV EAX,dword ptr [EBX]
00402483  a900000080           TEST EAX,0x80000000
00402488  7421                 JZ 0x004024ab
0040248a  25fcffff7f           AND EAX,0x7ffffffc
0040248f  03c3                 ADD EAX,EBX
00402491  8bd8                 MOV EBX,EAX
00402493  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00402497  8bc3                 MOV EAX,EBX
00402499  e8e6f9ffff           CALL 0x00401e84
0040249e  84c0                 TEST AL,AL
004024a0  7409                 JZ 0x004024ab
004024a2  8bdd                 MOV EBX,EBP
004024a4  03df                 ADD EBX,EDI
004024a6  e90dffffff           JMP 0x004023b8
004024ab  33c0                 XOR EAX,EAX
004024ad  eb19                 JMP 0x004024c8
004024af  8bc6                 MOV EAX,ESI
004024b1  2bc7                 SUB EAX,EDI
004024b3  010500f44000         ADD dword ptr [0x0040f400],EAX
004024b9  8b4500               MOV EAX,dword ptr [EBP]
004024bc  2503000080           AND EAX,0x80000003
004024c1  0bf0                 OR ESI,EAX
004024c3  897500               MOV dword ptr [EBP],ESI
004024c6  b001                 MOV AL,0x1
004024c8  59                   POP ECX
004024c9  5a                   POP EDX
004024ca  5d                   POP EBP
004024cb  5f                   POP EDI
004024cc  5e                   POP ESI
004024cd  5b                   POP EBX
004024ce  c3                   RET
; undefined 1 bytes at 004024cf

; ==== FUNCTION FUN_004024d0 entry=004024d0 sig=undefined4 __register FUN_004024d0(undefined4 * param_1, uint param_2)
004024d0  55                   PUSH EBP
004024d1  8bec                 MOV EBP,ESP
004024d3  51                   PUSH ECX
004024d4  53                   PUSH EBX
004024d5  56                   PUSH ESI
004024d6  57                   PUSH EDI
004024d7  8bf2                 MOV ESI,EDX
004024d9  8bd8                 MOV EBX,EAX
004024db  803d15f4400000       CMP byte ptr [0x0040f415],0x0
004024e2  7513                 JNZ 0x004024f7
004024e4  e82ff4ffff           CALL 0x00401918
004024e9  84c0                 TEST AL,AL
004024eb  750a                 JNZ 0x004024f7
004024ed  33c0                 XOR EAX,EAX
004024ef  8945fc               MOV dword ptr [EBP + -0x4],EAX
004024f2  e992000000           JMP 0x00402589
004024f7  33d2                 XOR EDX,EDX
004024f9  55                   PUSH EBP
004024fa  6882254000           PUSH 0x402582
004024ff  64ff32               PUSH dword ptr FS:[EDX]
00402502  648922               MOV dword ptr FS:[EDX],ESP
00402505  803d32f0400000       CMP byte ptr [0x0040f032],0x0
0040250c  740a                 JZ 0x00402518
0040250e  681cf44000           PUSH 0x40f41c
00402513  e85cedffff           CALL 0x00401274
00402518  8bd6                 MOV EDX,ESI
0040251a  8bc3                 MOV EAX,EBX
0040251c  e8dffdffff           CALL 0x00402300
00402521  84c0                 TEST AL,AL
00402523  7405                 JZ 0x0040252a
00402525  895dfc               MOV dword ptr [EBP + -0x4],EBX
00402528  eb37                 JMP 0x00402561
0040252a  8bc6                 MOV EAX,ESI
0040252c  e8a3faffff           CALL 0x00401fd4
00402531  8bf8                 MOV EDI,EAX
00402533  8bc3                 MOV EAX,EBX
00402535  83e804               SUB EAX,0x4
00402538  8b00                 MOV EAX,dword ptr [EAX]
0040253a  25fcffff7f           AND EAX,0x7ffffffc
0040253f  83e804               SUB EAX,0x4
00402542  3bf0                 CMP ESI,EAX
00402544  7d02                 JGE 0x00402548
00402546  8bc6                 MOV EAX,ESI
00402548  85ff                 TEST EDI,EDI
0040254a  7412                 JZ 0x0040255e
0040254c  8bc8                 MOV ECX,EAX
0040254e  8bd7                 MOV EDX,EDI
00402550  8bc3                 MOV EAX,EBX
00402552  e839010000           CALL 0x00402690
00402557  8bc3                 MOV EAX,EBX
00402559  e8fefbffff           CALL 0x0040215c
0040255e  897dfc               MOV dword ptr [EBP + -0x4],EDI
00402561  33c0                 XOR EAX,EAX
00402563  5a                   POP EDX
00402564  59                   POP ECX
00402565  59                   POP ECX
00402566  648910               MOV dword ptr FS:[EAX],EDX
00402569  6889254000           PUSH 0x402589
0040256e  803d32f0400000       CMP byte ptr [0x0040f032],0x0
00402575  740a                 JZ 0x00402581
00402577  681cf44000           PUSH 0x40f41c
0040257c  e8fbecffff           CALL 0x0040127c
00402581  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00402582 sig=undefined4 __register thunk_FUN_00402de0(void)
00402582  e959080000           JMP 0x00402de0

; ==== FUNCTION FUN_00402587 entry=00402587 sig=undefined __register FUN_00402587(void)
00402587  ebe5                 JMP 0x0040256e

; ==== FUNCTION FUN_00402589 entry=00402589 sig=undefined4 __register FUN_00402589(void)
00402589  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040258c  5f                   POP EDI
0040258d  5e                   POP ESI
0040258e  5b                   POP EBX
0040258f  59                   POP ECX
00402590  5d                   POP EBP
00402591  c3                   RET

; ==== FUNCTION FUN_00402592 entry=00402592 sig=undefined __register FUN_00402592(int param_1)
00402592  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402594 entry=00402594 sig=undefined __register FUN_00402594(int param_1)
00402594  85c0                 TEST EAX,EAX
00402596  740a                 JZ 0x004025a2
00402598  ff1504d04000         CALL dword ptr [0x0040d004]
0040259e  09c0                 OR EAX,EAX
004025a0  7401                 JZ 0x004025a3
004025a2  c3                   RET
004025a3  b001                 MOV AL,0x1
004025a5  e96a000000           JMP 0x00402614

; ==== FUNCTION FUN_004025aa entry=004025aa sig=undefined __register FUN_004025aa(void)
004025aa  c3                   RET
; undefined 1 bytes at 004025ab

; ==== FUNCTION FUN_004025ac entry=004025ac sig=undefined __register FUN_004025ac(int param_1)
004025ac  85c0                 TEST EAX,EAX
004025ae  740a                 JZ 0x004025ba
004025b0  ff1508d04000         CALL dword ptr [0x0040d008]
004025b6  09c0                 OR EAX,EAX
004025b8  7501                 JNZ 0x004025bb
004025ba  c3                   RET
004025bb  b002                 MOV AL,0x2
004025bd  e952000000           JMP 0x00402614

; ==== FUNCTION FUN_004025c2 entry=004025c2 sig=undefined __register FUN_004025c2(void)
004025c2  c3                   RET
; undefined 1 bytes at 004025c3

; ==== FUNCTION FUN_004025c4 entry=004025c4 sig=undefined __register FUN_004025c4(int * param_1, int param_2)
004025c4  8b08                 MOV ECX,dword ptr [EAX]
004025c6  85c9                 TEST ECX,ECX
004025c8  7432                 JZ 0x004025fc
004025ca  85d2                 TEST EDX,EDX
004025cc  7418                 JZ 0x004025e6
004025ce  50                   PUSH EAX
004025cf  89c8                 MOV EAX,ECX
004025d1  ff150cd04000         CALL dword ptr [0x0040d00c]
004025d7  59                   POP ECX
004025d8  09c0                 OR EAX,EAX
004025da  7419                 JZ 0x004025f5
004025dc  8901                 MOV dword ptr [ECX],EAX
004025de  c3                   RET
004025df  b002                 MOV AL,0x2
004025e1  e92e000000           JMP 0x00402614
004025e6  8910                 MOV dword ptr [EAX],EDX
004025e8  89c8                 MOV EAX,ECX
004025ea  ff1508d04000         CALL dword ptr [0x0040d008]
004025f0  09c0                 OR EAX,EAX
004025f2  75eb                 JNZ 0x004025df
004025f4  c3                   RET
004025f5  b001                 MOV AL,0x1
004025f7  e918000000           JMP 0x00402614
004025fc  85d2                 TEST EDX,EDX
004025fe  7410                 JZ 0x00402610
00402600  50                   PUSH EAX
00402601  89d0                 MOV EAX,EDX
00402603  ff1504d04000         CALL dword ptr [0x0040d004]
00402609  59                   POP ECX
0040260a  09c0                 OR EAX,EAX
0040260c  74e7                 JZ 0x004025f5
0040260e  8901                 MOV dword ptr [ECX],EAX
00402610  c3                   RET

; ==== FUNCTION FUN_00402611 entry=00402611 sig=undefined __register FUN_00402611(uint param_1)
00402611  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402614 entry=00402614 sig=undefined __register FUN_00402614(uint param_1)
00402614  83e07f               AND EAX,0x7f
00402617  8b0d04f04000         MOV ECX,dword ptr [0x0040f004]
0040261d  85c9                 TEST ECX,ECX
0040261f  7403                 JZ 0x00402624
00402621  5a                   POP EDX
00402622  ffd1                 CALL ECX
00402624  48                   DEC EAX
00402625  8a803d264000         MOV AL,byte ptr [EAX + 0x40263d]
0040262b  790b                 JNS 0x00402638
0040262d  e8060b0000           CALL 0x00403138
00402632  8b8004000000         MOV EAX,dword ptr [EAX + 0x4]
00402638  e958190000           JMP 0x00403f95
; undefined 23 bytes at 0040263d

; ==== FUNCTION FUN_00402654 entry=00402654 sig=undefined __register FUN_00402654(void)
00402654  50                   PUSH EAX
00402655  52                   PUSH EDX
00402656  51                   PUSH ECX
00402657  e8dc0a0000           CALL 0x00403138
0040265c  83b80400000000       CMP dword ptr [EAX + 0x4],0x0
00402663  59                   POP ECX
00402664  5a                   POP EDX
00402665  58                   POP EAX
00402666  7501                 JNZ 0x00402669
00402668  c3                   RET
00402669  31c0                 XOR EAX,EAX
0040266b  e9a4ffffff           JMP 0x00402614

; ==== FUNCTION FUN_00402670 entry=00402670 sig=undefined __register FUN_00402670(void)
00402670  c3                   RET

; ==== FUNCTION FUN_00402671 entry=00402671 sig=undefined __register FUN_00402671(undefined4 param_1)
00402671  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402674 entry=00402674 sig=undefined __register FUN_00402674(undefined4 param_1)
00402674  50                   PUSH EAX
00402675  e8be0a0000           CALL 0x00403138
0040267a  8f8004000000         POP dword ptr [EAX + 0x4]
00402680  c3                   RET

; ==== FUNCTION FUN_00402681 entry=00402681 sig=undefined __register FUN_00402681(void)
00402681  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402684 entry=00402684 sig=undefined __register FUN_00402684(void)
00402684  e86bebffff           CALL 0x004011f4
00402689  e9e6ffffff           JMP 0x00402674

; ==== FUNCTION FUN_0040268e entry=0040268e sig=undefined __register FUN_0040268e(void)
0040268e  c3                   RET
; undefined 1 bytes at 0040268f

; ==== FUNCTION FUN_00402690 entry=00402690 sig=undefined __register FUN_00402690(undefined4 * param_1, undefined4 * param_2, uint param_3)
00402690  56                   PUSH ESI
00402691  57                   PUSH EDI
00402692  89c6                 MOV ESI,EAX
00402694  89d7                 MOV EDI,EDX
00402696  89c8                 MOV EAX,ECX
00402698  39f7                 CMP EDI,ESI
0040269a  7f13                 JG 0x004026af
0040269c  742f                 JZ 0x004026cd
0040269e  c1f902               SAR ECX,0x2
004026a1  782a                 JS 0x004026cd
004026a3  f3a5                 MOVSD.REP ES:EDI,ESI
004026a5  89c1                 MOV ECX,EAX
004026a7  83e103               AND ECX,0x3
004026aa  f3a4                 MOVSB.REP ES:EDI,ESI
004026ac  5f                   POP EDI
004026ad  5e                   POP ESI
004026ae  c3                   RET
004026af  8d740efc             LEA ESI,[ESI + ECX*0x1 + -0x4]
004026b3  8d7c0ffc             LEA EDI,[EDI + ECX*0x1 + -0x4]
004026b7  c1f902               SAR ECX,0x2
004026ba  7811                 JS 0x004026cd
004026bc  fd                   STD
004026bd  f3a5                 MOVSD.REP ES:EDI,ESI
004026bf  89c1                 MOV ECX,EAX
004026c1  83e103               AND ECX,0x3
004026c4  83c603               ADD ESI,0x3
004026c7  83c703               ADD EDI,0x3
004026ca  f3a4                 MOVSB.REP ES:EDI,ESI
004026cc  fc                   CLD
004026cd  5f                   POP EDI
004026ce  5e                   POP ESI
004026cf  c3                   RET

; ==== FUNCTION FUN_004026d0 entry=004026d0 sig=undefined __register FUN_004026d0(void)
004026d0  55                   PUSH EBP
004026d1  8bec                 MOV EBP,ESP
004026d3  83c4e8               ADD ESP,-0x18
004026d6  8d45e8               LEA EAX,[EBP + -0x18]
004026d9  50                   PUSH EAX
004026da  e8bdeaffff           CALL 0x0040119c
004026df  0fb745f0             MOVZX EAX,word ptr [EBP + -0x10]
004026e3  6bc03c               IMUL EAX,EAX,0x3c
004026e6  660345f2             ADD AX,word ptr [EBP + -0xe]
004026ea  6bc03c               IMUL EAX,EAX,0x3c
004026ed  31d2                 XOR EDX,EDX
004026ef  668b55f4             MOV DX,word ptr [EBP + -0xc]
004026f3  01d0                 ADD EAX,EDX
004026f5  69c0e8030000         IMUL EAX,EAX,0x3e8
004026fb  668b55f6             MOV DX,word ptr [EBP + -0xa]
004026ff  01d0                 ADD EAX,EDX
00402701  89052cf04000         MOV dword ptr [0x0040f02c],EAX
00402707  8be5                 MOV ESP,EBP
00402709  5d                   POP EBP
0040270a  c3                   RET
; undefined 1 bytes at 0040270b

; ==== FUNCTION FUN_0040270c entry=0040270c sig=int * __register FUN_0040270c(int * param_1, int * param_2, uint param_3)
0040270c  53                   PUSH EBX
0040270d  56                   PUSH ESI
0040270e  51                   PUSH ECX
0040270f  89ce                 MOV ESI,ECX
00402711  c1ee02               SHR ESI,0x2
00402714  7426                 JZ 0x0040273c
00402716  8b08                 MOV ECX,dword ptr [EAX]
00402718  8b1a                 MOV EBX,dword ptr [EDX]
0040271a  39d9                 CMP ECX,EBX
0040271c  7545                 JNZ 0x00402763
0040271e  4e                   DEC ESI
0040271f  7415                 JZ 0x00402736
00402721  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00402724  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
00402727  39d9                 CMP ECX,EBX
00402729  7538                 JNZ 0x00402763
0040272b  83c008               ADD EAX,0x8
0040272e  83c208               ADD EDX,0x8
00402731  4e                   DEC ESI
00402732  75e2                 JNZ 0x00402716
00402734  eb06                 JMP 0x0040273c
00402736  83c004               ADD EAX,0x4
00402739  83c204               ADD EDX,0x4
0040273c  5e                   POP ESI
0040273d  83e603               AND ESI,0x3
00402740  7436                 JZ 0x00402778
00402742  8a08                 MOV CL,byte ptr [EAX]
00402744  3a0a                 CMP CL,byte ptr [EDX]
00402746  7530                 JNZ 0x00402778
00402748  4e                   DEC ESI
00402749  7413                 JZ 0x0040275e
0040274b  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040274e  3a4a01               CMP CL,byte ptr [EDX + 0x1]
00402751  7525                 JNZ 0x00402778
00402753  4e                   DEC ESI
00402754  7408                 JZ 0x0040275e
00402756  8a4802               MOV CL,byte ptr [EAX + 0x2]
00402759  3a4a02               CMP CL,byte ptr [EDX + 0x2]
0040275c  751a                 JNZ 0x00402778
0040275e  31c0                 XOR EAX,EAX
00402760  5e                   POP ESI
00402761  5b                   POP EBX
00402762  c3                   RET
00402763  5e                   POP ESI
00402764  38d9                 CMP CL,BL
00402766  7510                 JNZ 0x00402778
00402768  38fd                 CMP CH,BH
0040276a  750c                 JNZ 0x00402778
0040276c  c1e910               SHR ECX,0x10
0040276f  c1eb10               SHR EBX,0x10
00402772  38d9                 CMP CL,BL
00402774  7502                 JNZ 0x00402778
00402776  38fd                 CMP CH,BH
00402778  5e                   POP ESI
00402779  5b                   POP EBX
0040277a  c3                   RET
; undefined 1 bytes at 0040277b

; ==== FUNCTION FUN_0040277c entry=0040277c sig=undefined __register FUN_0040277c(undefined4 * param_1, uint param_2, undefined1 param_3)
0040277c  57                   PUSH EDI
0040277d  89c7                 MOV EDI,EAX
0040277f  88cd                 MOV CH,CL
00402781  89c8                 MOV EAX,ECX
00402783  c1e010               SHL EAX,0x10
00402786  6689c8               MOV AX,CX
00402789  89d1                 MOV ECX,EDX
0040278b  c1f902               SAR ECX,0x2
0040278e  7809                 JS 0x00402799
00402790  f3ab                 STOSD.REP ES:EDI
00402792  89d1                 MOV ECX,EDX
00402794  83e103               AND ECX,0x3
00402797  f3aa                 STOSB.REP ES:EDI
00402799  5f                   POP EDI
0040279a  c3                   RET
; undefined 1 bytes at 0040279b

; ==== FUNCTION FUN_0040279c entry=0040279c sig=undefined4 __register FUN_0040279c(uint param_1)
0040279c  69152cf0400005840808 IMUL EDX,dword ptr [0x0040f02c],0x8088405
004027a6  42                   INC EDX
004027a7  89152cf04000         MOV dword ptr [0x0040f02c],EDX
004027ad  f7e2                 MUL EDX
004027af  89d0                 MOV EAX,EDX
004027b1  c3                   RET

; ==== FUNCTION FUN_004027b2 entry=004027b2 sig=undefined __register FUN_004027b2(byte * param_1, int * param_2)
004027b2  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004027b4 entry=004027b4 sig=undefined __register FUN_004027b4(byte * param_1, int * param_2)
004027b4  53                   PUSH EBX
004027b5  56                   PUSH ESI
004027b6  57                   PUSH EDI
004027b7  89c6                 MOV ESI,EAX
004027b9  50                   PUSH EAX
004027ba  85c0                 TEST EAX,EAX
004027bc  7451                 JZ 0x0040280f
004027be  31c0                 XOR EAX,EAX
004027c0  31db                 XOR EBX,EBX
004027c2  bfcccccc0c           MOV EDI,0xccccccc
004027c7  8a1e                 MOV BL,byte ptr [ESI]
004027c9  46                   INC ESI
004027ca  80fb20               CMP BL,0x20
004027cd  74f8                 JZ 0x004027c7
004027cf  b500                 MOV CH,0x0
004027d1  80fb2d               CMP BL,0x2d
004027d4  7445                 JZ 0x0040281b
004027d6  80fb2b               CMP BL,0x2b
004027d9  7442                 JZ 0x0040281d
004027db  80fb24               CMP BL,0x24
004027de  7442                 JZ 0x00402822
004027e0  84db                 TEST BL,BL
004027e2  7432                 JZ 0x00402816
004027e4  80eb30               SUB BL,0x30
004027e7  80fb09               CMP BL,0x9
004027ea  772a                 JA 0x00402816
004027ec  39f8                 CMP EAX,EDI
004027ee  7726                 JA 0x00402816
004027f0  8d0480               LEA EAX,[EAX + EAX*0x4]
004027f3  01c0                 ADD EAX,EAX
004027f5  01d8                 ADD EAX,EBX
004027f7  8a1e                 MOV BL,byte ptr [ESI]
004027f9  46                   INC ESI
004027fa  84db                 TEST BL,BL
004027fc  75e6                 JNZ 0x004027e4
004027fe  fecd                 DEC CH
00402800  7410                 JZ 0x00402812
00402802  85c0                 TEST EAX,EAX
00402804  7c10                 JL 0x00402816
00402806  59                   POP ECX
00402807  31f6                 XOR ESI,ESI
00402809  8932                 MOV dword ptr [EDX],ESI
0040280b  5f                   POP EDI
0040280c  5e                   POP ESI
0040280d  5b                   POP EBX
0040280e  c3                   RET
0040280f  46                   INC ESI
00402810  eb04                 JMP 0x00402816
00402812  f7d8                 NEG EAX
00402814  7ef0                 JLE 0x00402806
00402816  5b                   POP EBX
00402817  29de                 SUB ESI,EBX
00402819  ebee                 JMP 0x00402809
0040281b  fec5                 INC CH
0040281d  8a1e                 MOV BL,byte ptr [ESI]
0040281f  46                   INC ESI
00402820  ebbe                 JMP 0x004027e0
00402822  bfffffff0f           MOV EDI,0xfffffff
00402827  8a1e                 MOV BL,byte ptr [ESI]
00402829  46                   INC ESI
0040282a  84db                 TEST BL,BL
0040282c  74e1                 JZ 0x0040280f
0040282e  80fb61               CMP BL,0x61
00402831  7203                 JC 0x00402836
00402833  80eb20               SUB BL,0x20
00402836  80eb30               SUB BL,0x30
00402839  80fb09               CMP BL,0x9
0040283c  760b                 JBE 0x00402849
0040283e  80eb11               SUB BL,0x11
00402841  80fb05               CMP BL,0x5
00402844  77d0                 JA 0x00402816
00402846  80c30a               ADD BL,0xa
00402849  39f8                 CMP EAX,EDI
0040284b  77c9                 JA 0x00402816
0040284d  c1e004               SHL EAX,0x4
00402850  01d8                 ADD EAX,EBX
00402852  8a1e                 MOV BL,byte ptr [ESI]
00402854  46                   INC ESI
00402855  84db                 TEST BL,BL
00402857  75d5                 JNZ 0x0040282e
00402859  ebab                 JMP 0x00402806

; ==== FUNCTION FUN_0040285b entry=0040285b sig=undefined __register FUN_0040285b(void)
0040285b  c3                   RET

; ==== FUNCTION FUN_0040285c entry=0040285c sig=undefined __register FUN_0040285c(void)
0040285c  dbe3                 FNINIT
0040285e  9b                   WAIT
0040285f  d92d10d04000         FLDCW word ptr [0x0040d010]
00402865  c3                   RET

; ==== FUNCTION FUN_00402866 entry=00402866 sig=undefined4 __register FUN_00402866(undefined4 * param_1)
00402866  8bc0                 MOV EAX,EAX

; ==== FUNCTION TObject.ClassType entry=00402868 sig=undefined4 __register TObject.ClassType(undefined4 * param_1)
00402868  8b00                 MOV EAX,dword ptr [EAX]
0040286a  c3                   RET
; undefined 1 bytes at 0040286b

; ==== FUNCTION TObject.ClassName entry=0040286c sig=undefined __register TObject.ClassName(int param_1, byte * param_2)
0040286c  56                   PUSH ESI
0040286d  57                   PUSH EDI
0040286e  89d7                 MOV EDI,EDX
00402870  8b70e4               MOV ESI,dword ptr [EAX + -0x1c]
00402873  31c9                 XOR ECX,ECX
00402875  8a0e                 MOV CL,byte ptr [ESI]
00402877  41                   INC ECX
00402878  f3a4                 MOVSB.REP ES:EDI,ESI
0040287a  5f                   POP EDI
0040287b  5e                   POP ESI
0040287c  c3                   RET

; ==== FUNCTION FUN_0040287d entry=0040287d sig=undefined1 __register FUN_0040287d(int param_1, int param_2)
0040287d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION TObject.ClassNameIs entry=00402880 sig=undefined1 __register TObject.ClassNameIs(int param_1, int param_2)
00402880  53                   PUSH EBX
00402881  31db                 XOR EBX,EBX
00402883  09d2                 OR EDX,EDX
00402885  741c                 JZ 0x004028a3
00402887  8b40e4               MOV EAX,dword ptr [EAX + -0x1c]
0040288a  31c9                 XOR ECX,ECX
0040288c  8a08                 MOV CL,byte ptr [EAX]
0040288e  3b4afc               CMP ECX,dword ptr [EDX + -0x4]
00402891  7510                 JNZ 0x004028a3
00402893  4a                   DEC EDX
00402894  8a3c08               MOV BH,byte ptr [EAX + ECX*0x1]
00402897  323c0a               XOR BH,byte ptr [EDX + ECX*0x1]
0040289a  80e7df               AND BH,0xdf
0040289d  7504                 JNZ 0x004028a3
0040289f  49                   DEC ECX
004028a0  75f2                 JNZ 0x00402894
004028a2  43                   INC EBX
004028a3  88d8                 MOV AL,BL
004028a5  5b                   POP EBX
004028a6  c3                   RET
; undefined 1 bytes at 004028a7

; ==== FUNCTION TObject.ClassParent entry=004028a8 sig=undefined4 __register TObject.ClassParent(int param_1)
004028a8  8b40ec               MOV EAX,dword ptr [EAX + -0x14]
004028ab  c3                   RET

; ==== FUNCTION TObject.NewInstance entry=004028ac sig=int * __register TObject.NewInstance(int param_1)
004028ac  57                   PUSH EDI
004028ad  50                   PUSH EAX
004028ae  8b40e8               MOV EAX,dword ptr [EAX + -0x18]
004028b1  e8defcffff           CALL 0x00402594
004028b6  89c7                 MOV EDI,EAX
004028b8  89c2                 MOV EDX,EAX
004028ba  58                   POP EAX
004028bb  ab                   STOSD ES:EDI
004028bc  8b48e8               MOV ECX,dword ptr [EAX + -0x18]
004028bf  31c0                 XOR EAX,EAX
004028c1  51                   PUSH ECX
004028c2  c1e902               SHR ECX,0x2
004028c5  49                   DEC ECX
004028c6  f3ab                 STOSD.REP ES:EDI
004028c8  59                   POP ECX
004028c9  83e103               AND ECX,0x3
004028cc  f3aa                 STOSB.REP ES:EDI
004028ce  89d0                 MOV EAX,EDX
004028d0  5f                   POP EDI
004028d1  c3                   RET

; ==== FUNCTION FUN_004028d2 entry=004028d2 sig=undefined __register FUN_004028d2(int * param_1)
004028d2  8bc0                 MOV EAX,EAX

; ==== FUNCTION TObject.FreeInstance entry=004028d4 sig=undefined __register TObject.FreeInstance(int * param_1)
004028d4  53                   PUSH EBX
004028d5  56                   PUSH ESI
004028d6  89c3                 MOV EBX,EAX
004028d8  8b30                 MOV ESI,dword ptr [EAX]
004028da  8b56d0               MOV EDX,dword ptr [ESI + -0x30]
004028dd  8b76ec               MOV ESI,dword ptr [ESI + -0x14]
004028e0  85d2                 TEST EDX,EDX
004028e2  7407                 JZ 0x004028eb
004028e4  e8730c0000           CALL 0x0040355c
004028e9  89d8                 MOV EAX,EBX
004028eb  85f6                 TEST ESI,ESI
004028ed  75eb                 JNZ 0x004028da
004028ef  e8b8fcffff           CALL 0x004025ac
004028f4  5e                   POP ESI
004028f5  5b                   POP EBX
004028f6  c3                   RET
; undefined 1 bytes at 004028f7

; ==== FUNCTION TObject.InstanceSize entry=004028f8 sig=undefined4 __register TObject.InstanceSize(int param_1)
004028f8  8b40e8               MOV EAX,dword ptr [EAX + -0x18]
004028fb  c3                   RET

; ==== FUNCTION TObject.Destroy entry=004028fc sig=undefined __register TObject.Destroy(int * param_1, char param_2)
004028fc  84d2                 TEST DL,DL
004028fe  7405                 JZ 0x00402905
00402900  e8e3010000           CALL 0x00402ae8
00402905  c3                   RET

; ==== FUNCTION FUN_00402906 entry=00402906 sig=undefined __register FUN_00402906(int * param_1)
00402906  8bc0                 MOV EAX,EAX

; ==== FUNCTION TObject.Free entry=00402908 sig=undefined __register TObject.Free(int * param_1)
00402908  85c0                 TEST EAX,EAX
0040290a  7407                 JZ 0x00402913
0040290c  8b08                 MOV ECX,dword ptr [EAX]
0040290e  b201                 MOV DL,0x1
00402910  ff51fc               CALL dword ptr [ECX + -0x4]
00402913  c3                   RET

; ==== FUNCTION TObject.InitInstance entry=00402914 sig=int * __register TObject.InitInstance(int param_1, int * param_2)
00402914  57                   PUSH EDI
00402915  89d7                 MOV EDI,EDX
00402917  ab                   STOSD ES:EDI
00402918  8b48e8               MOV ECX,dword ptr [EAX + -0x18]
0040291b  31c0                 XOR EAX,EAX
0040291d  51                   PUSH ECX
0040291e  c1e902               SHR ECX,0x2
00402921  49                   DEC ECX
00402922  f3ab                 STOSD.REP ES:EDI
00402924  59                   POP ECX
00402925  83e103               AND ECX,0x3
00402928  f3aa                 STOSB.REP ES:EDI
0040292a  89d0                 MOV EAX,EDX
0040292c  5f                   POP EDI
0040292d  c3                   RET

; ==== FUNCTION FUN_0040292e entry=0040292e sig=undefined __register FUN_0040292e(int * param_1)
0040292e  8bc0                 MOV EAX,EAX

; ==== FUNCTION TObject.CleanupInstance entry=00402930 sig=undefined __register TObject.CleanupInstance(int * param_1)
00402930  53                   PUSH EBX
00402931  56                   PUSH ESI
00402932  89c3                 MOV EBX,EAX
00402934  8b30                 MOV ESI,dword ptr [EAX]
00402936  8b56d0               MOV EDX,dword ptr [ESI + -0x30]
00402939  8b76ec               MOV ESI,dword ptr [ESI + -0x14]
0040293c  85d2                 TEST EDX,EDX
0040293e  7407                 JZ 0x00402947
00402940  e8170c0000           CALL 0x0040355c
00402945  89d8                 MOV EAX,EBX
00402947  85f6                 TEST ESI,ESI
00402949  75eb                 JNZ 0x00402936
0040294b  5e                   POP ESI
0040294c  5b                   POP EBX
0040294d  c3                   RET

; ==== FUNCTION FUN_0040294e entry=0040294e sig=undefined4 __register FUN_0040294e(int * param_1, int param_2)
0040294e  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402950 entry=00402950 sig=undefined4 __register FUN_00402950(int * param_1, int param_2)
00402950  85c0                 TEST EAX,EAX
00402952  7410                 JZ 0x00402964
00402954  8b00                 MOV EAX,dword ptr [EAX]
00402956  39d0                 CMP EAX,EDX
00402958  7408                 JZ 0x00402962
0040295a  8b40ec               MOV EAX,dword ptr [EAX + -0x14]
0040295d  85c0                 TEST EAX,EAX
0040295f  75f5                 JNZ 0x00402956
00402961  c3                   RET
00402962  b001                 MOV AL,0x1
00402964  c3                   RET

; ==== FUNCTION FUN_00402965 entry=00402965 sig=undefined __register FUN_00402965(int param_1)
00402965  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402968 entry=00402968 sig=undefined __register FUN_00402968(int param_1)
00402968  57                   PUSH EDI
00402969  93                   XCHG EAX,EBX
0040296a  8b7be0               MOV EDI,dword ptr [EBX + -0x20]
0040296d  85ff                 TEST EDI,EDI
0040296f  740d                 JZ 0x0040297e
00402971  0fb70f               MOVZX ECX,word ptr [EDI]
00402974  51                   PUSH ECX
00402975  83c702               ADD EDI,0x2
00402978  66f2af               SCASW.REPNE ES:EDI
0040297b  740a                 JZ 0x00402987
0040297d  59                   POP ECX
0040297e  8b5bec               MOV EBX,dword ptr [EBX + -0x14]
00402981  85db                 TEST EBX,EBX
00402983  75e5                 JNZ 0x0040296a
00402985  5f                   POP EDI
00402986  c3                   RET
00402987  58                   POP EAX
00402988  01c0                 ADD EAX,EAX
0040298a  29c8                 SUB EAX,ECX
0040298c  8b5c47fc             MOV EBX,dword ptr [EDI + EAX*0x2 + -0x4]
00402990  5f                   POP EDI
00402991  c3                   RET

; ==== FUNCTION FUN_00402992 entry=00402992 sig=undefined4 __register FUN_00402992(int param_1, int param_2)
00402992  8bc0                 MOV EAX,EAX

; ==== FUNCTION TObject.InheritsFrom entry=00402994 sig=undefined4 __register TObject.InheritsFrom(int param_1, int param_2)
00402994  39d0                 CMP EAX,EDX
00402996  7408                 JZ 0x004029a0
00402998  8b40ec               MOV EAX,dword ptr [EAX + -0x14]
0040299b  85c0                 TEST EAX,EAX
0040299d  75f5                 JNZ 0x00402994
0040299f  c3                   RET
004029a0  b001                 MOV AL,0x1
004029a2  c3                   RET
; undefined 1 bytes at 004029a3

; ==== FUNCTION TObject.ClassInfo entry=004029a4 sig=undefined4 __register TObject.ClassInfo(int param_1)
004029a4  8b40d4               MOV EAX,dword ptr [EAX + -0x2c]
004029a7  c3                   RET

; ==== FUNCTION TObject.DefaultHandler entry=004029a8 sig=undefined __register TObject.DefaultHandler(void)
004029a8  c3                   RET

; ==== FUNCTION FUN_004029a9 entry=004029a9 sig=undefined __register FUN_004029a9(int * param_1, ushort * param_2)
004029a9  8d4000               LEA EAX,[EAX]

; ==== FUNCTION TObject.Dispatch entry=004029ac sig=undefined __register TObject.Dispatch(int * param_1, ushort * param_2)
004029ac  53                   PUSH EBX
004029ad  668b1a               MOV BX,word ptr [EDX]
004029b0  6609db               OR BX,BX
004029b3  7417                 JZ 0x004029cc
004029b5  6681fb00c0           CMP BX,0xc000
004029ba  7310                 JNC 0x004029cc
004029bc  50                   PUSH EAX
004029bd  8b00                 MOV EAX,dword ptr [EAX]
004029bf  e8a4ffffff           CALL 0x00402968
004029c4  58                   POP EAX
004029c5  7405                 JZ 0x004029cc
004029c7  89d9                 MOV ECX,EBX
004029c9  5b                   POP EBX
004029ca  ffe1                 JMP ECX
004029cc  5b                   POP EBX
004029cd  8b08                 MOV ECX,dword ptr [EAX]
004029cf  ff61f0               JMP dword ptr [ECX + -0x10]

; ==== FUNCTION FUN_004029d2 entry=004029d2 sig=undefined __register FUN_004029d2(void)
004029d2  c3                   RET
; undefined 1 bytes at 004029d3

; ==== FUNCTION TObject.MethodAddress entry=004029d4 sig=undefined4 __register TObject.MethodAddress(int param_1, byte * param_2)
004029d4  53                   PUSH EBX
004029d5  56                   PUSH ESI
004029d6  57                   PUSH EDI
004029d7  31c9                 XOR ECX,ECX
004029d9  31ff                 XOR EDI,EDI
004029db  8a1a                 MOV BL,byte ptr [EDX]
004029dd  8b70dc               MOV ESI,dword ptr [EAX + -0x24]
004029e0  85f6                 TEST ESI,ESI
004029e2  7415                 JZ 0x004029f9
004029e4  668b3e               MOV DI,word ptr [ESI]
004029e7  83c602               ADD ESI,0x2
004029ea  8a4e06               MOV CL,byte ptr [ESI + 0x6]
004029ed  38d9                 CMP CL,BL
004029ef  7415                 JZ 0x00402a06
004029f1  668b0e               MOV CX,word ptr [ESI]
004029f4  01ce                 ADD ESI,ECX
004029f6  4f                   DEC EDI
004029f7  75f1                 JNZ 0x004029ea
004029f9  8b40ec               MOV EAX,dword ptr [EAX + -0x14]
004029fc  85c0                 TEST EAX,EAX
004029fe  75dd                 JNZ 0x004029dd
00402a00  eb18                 JMP 0x00402a1a
00402a02  8a1a                 MOV BL,byte ptr [EDX]
00402a04  ebeb                 JMP 0x004029f1
00402a06  b500                 MOV CH,0x0
00402a08  8a5c0e06             MOV BL,byte ptr [ESI + ECX*0x1 + 0x6]
00402a0c  321c0a               XOR BL,byte ptr [EDX + ECX*0x1]
00402a0f  80e3df               AND BL,0xdf
00402a12  75ee                 JNZ 0x00402a02
00402a14  49                   DEC ECX
00402a15  75f1                 JNZ 0x00402a08
00402a17  8b4602               MOV EAX,dword ptr [ESI + 0x2]
00402a1a  5f                   POP EDI
00402a1b  5e                   POP ESI
00402a1c  5b                   POP EBX
00402a1d  c3                   RET

; ==== FUNCTION FUN_00402a1e entry=00402a1e sig=undefined __register FUN_00402a1e(int param_1, int param_2, byte * param_3)
00402a1e  8bc0                 MOV EAX,EAX

; ==== FUNCTION TObject.MethodName entry=00402a20 sig=undefined __register TObject.MethodName(int param_1, int param_2, byte * param_3)
00402a20  53                   PUSH EBX
00402a21  56                   PUSH ESI
00402a22  57                   PUSH EDI
00402a23  89cf                 MOV EDI,ECX
00402a25  31db                 XOR EBX,EBX
00402a27  31c9                 XOR ECX,ECX
00402a29  8b70dc               MOV ESI,dword ptr [EAX + -0x24]
00402a2c  85f6                 TEST ESI,ESI
00402a2e  7413                 JZ 0x00402a43
00402a30  668b0e               MOV CX,word ptr [ESI]
00402a33  83c602               ADD ESI,0x2
00402a36  3b5602               CMP EDX,dword ptr [ESI + 0x2]
00402a39  7413                 JZ 0x00402a4e
00402a3b  668b1e               MOV BX,word ptr [ESI]
00402a3e  01de                 ADD ESI,EBX
00402a40  49                   DEC ECX
00402a41  75f3                 JNZ 0x00402a36
00402a43  8b40ec               MOV EAX,dword ptr [EAX + -0x14]
00402a46  85c0                 TEST EAX,EAX
00402a48  75df                 JNZ 0x00402a29
00402a4a  8807                 MOV byte ptr [EDI],AL
00402a4c  eb0a                 JMP 0x00402a58
00402a4e  83c606               ADD ESI,0x6
00402a51  31c9                 XOR ECX,ECX
00402a53  8a0e                 MOV CL,byte ptr [ESI]
00402a55  41                   INC ECX
00402a56  f3a4                 MOVSB.REP ES:EDI,ESI
00402a58  5f                   POP EDI
00402a59  5e                   POP ESI
00402a5a  5b                   POP EBX
00402a5b  c3                   RET

; ==== FUNCTION TObject.FieldAddress entry=00402a5c sig=int __register TObject.FieldAddress(int * param_1, char * param_2)
00402a5c  53                   PUSH EBX
00402a5d  56                   PUSH ESI
00402a5e  57                   PUSH EDI
00402a5f  31c9                 XOR ECX,ECX
00402a61  31ff                 XOR EDI,EDI
00402a63  8a1a                 MOV BL,byte ptr [EDX]
00402a65  50                   PUSH EAX
00402a66  8b00                 MOV EAX,dword ptr [EAX]
00402a68  8b70d8               MOV ESI,dword ptr [EAX + -0x28]
00402a6b  85f6                 TEST ESI,ESI
00402a6d  7414                 JZ 0x00402a83
00402a6f  668b3e               MOV DI,word ptr [ESI]
00402a72  83c606               ADD ESI,0x6
00402a75  8a4e06               MOV CL,byte ptr [ESI + 0x6]
00402a78  38d9                 CMP CL,BL
00402a7a  7418                 JZ 0x00402a94
00402a7c  8d740e07             LEA ESI,[ESI + ECX*0x1 + 0x7]
00402a80  4f                   DEC EDI
00402a81  75f2                 JNZ 0x00402a75
00402a83  8b40ec               MOV EAX,dword ptr [EAX + -0x14]
00402a86  85c0                 TEST EAX,EAX
00402a88  75de                 JNZ 0x00402a68
00402a8a  5a                   POP EDX
00402a8b  eb1b                 JMP 0x00402aa8
00402a8d  8a1a                 MOV BL,byte ptr [EDX]
00402a8f  8a4e06               MOV CL,byte ptr [ESI + 0x6]
00402a92  ebe8                 JMP 0x00402a7c
00402a94  8a5c0e06             MOV BL,byte ptr [ESI + ECX*0x1 + 0x6]
00402a98  321c0a               XOR BL,byte ptr [EDX + ECX*0x1]
00402a9b  80e3df               AND BL,0xdf
00402a9e  75ed                 JNZ 0x00402a8d
00402aa0  49                   DEC ECX
00402aa1  75f1                 JNZ 0x00402a94
00402aa3  8b06                 MOV EAX,dword ptr [ESI]
00402aa5  5a                   POP EDX
00402aa6  01d0                 ADD EAX,EDX
00402aa8  5f                   POP EDI
00402aa9  5e                   POP ESI
00402aaa  5b                   POP EBX
00402aab  c3                   RET

; ==== FUNCTION FUN_00402aac entry=00402aac sig=undefined __register FUN_00402aac(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
00402aac  52                   PUSH EDX
00402aad  51                   PUSH ECX
00402aae  53                   PUSH EBX
00402aaf  ff50f4               CALL dword ptr [EAX + -0xc]
00402ab2  31d2                 XOR EDX,EDX
00402ab4  8d4c2410             LEA ECX,[ESP + 0x10]
00402ab8  648b1a               MOV EBX,dword ptr FS:[EDX]
00402abb  8919                 MOV dword ptr [ECX],EBX
00402abd  896908               MOV dword ptr [ECX + 0x8],EBP
00402ac0  c74104d12a4000       MOV dword ptr [ECX + 0x4],0x402ad1
00402ac7  89410c               MOV dword ptr [ECX + 0xc],EAX
00402aca  64890a               MOV dword ptr FS:[EDX],ECX
00402acd  5b                   POP EBX
00402ace  59                   POP ECX
00402acf  5a                   POP EDX
00402ad0  c3                   RET

; ==== FUNCTION thunk_FUN_00402bec entry=00402ad1 sig=undefined4 __register thunk_FUN_00402bec(void)
00402ad1  e916010000           JMP 0x00402bec

; ==== FUNCTION FUN_00402ad6 entry=00402ad6 sig=undefined __register FUN_00402ad6(void)
00402ad6  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
00402ada  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00402add  e826feffff           CALL 0x00402908
00402ae2  e8cd030000           CALL 0x00402eb4
00402ae7  c3                   RET

; ==== FUNCTION FUN_00402ae8 entry=00402ae8 sig=undefined __register FUN_00402ae8(int * param_1)
00402ae8  8b10                 MOV EDX,dword ptr [EAX]
00402aea  ff52f8               CALL dword ptr [EDX + -0x8]
00402aed  c3                   RET

; ==== FUNCTION FUN_00402aee entry=00402aee sig=undefined __register FUN_00402aee(void)
00402aee  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402af0 entry=00402af0 sig=undefined __register FUN_00402af0(void)
00402af0  803d00d0400001       CMP byte ptr [0x0040d000],0x1
00402af7  7610                 JBE 0x00402b09
00402af9  6a00                 PUSH 0x0
00402afb  6a00                 PUSH 0x0
00402afd  6a00                 PUSH 0x0
00402aff  68cffaed0e           PUSH 0xeedfacf
00402b04  e8b3e6ffff           CALL 0x004011bc
00402b09  c3                   RET

; ==== FUNCTION FUN_00402b0a entry=00402b0a sig=undefined4 __register FUN_00402b0a(undefined4 param_1, ULONG_PTR param_2)
00402b0a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402b0c entry=00402b0c sig=undefined4 __register FUN_00402b0c(undefined4 param_1, ULONG_PTR param_2)
00402b0c  803d00d0400000       CMP byte ptr [0x0040d000],0x0
00402b13  7416                 JZ 0x00402b2b
00402b15  50                   PUSH EAX
00402b16  50                   PUSH EAX
00402b17  52                   PUSH EDX
00402b18  54                   PUSH ESP
00402b19  6a02                 PUSH 0x2
00402b1b  6a00                 PUSH 0x0
00402b1d  68d4faed0e           PUSH 0xeedfad4
00402b22  e895e6ffff           CALL 0x004011bc
00402b27  83c408               ADD ESP,0x8
00402b2a  58                   POP EAX
00402b2b  c3                   RET

; ==== FUNCTION FUN_00402b2c entry=00402b2c sig=undefined4 __register FUN_00402b2c(void)
00402b2c  54                   PUSH ESP
00402b2d  6a01                 PUSH 0x1
00402b2f  6a00                 PUSH 0x0
00402b31  68d0faed0e           PUSH 0xeedfad0
00402b36  e881e6ffff           CALL 0x004011bc
00402b3b  83c404               ADD ESP,0x4
00402b3e  58                   POP EAX
00402b3f  c3                   RET

; ==== FUNCTION FUN_00402b40 entry=00402b40 sig=undefined __register FUN_00402b40(void)
00402b40  803d00d0400001       CMP byte ptr [0x0040d000],0x1
00402b47  7609                 JBE 0x00402b52
00402b49  50                   PUSH EAX
00402b4a  ff7304               PUSH dword ptr [EBX + 0x4]
00402b4d  e9daffffff           JMP 0x00402b2c
00402b52  c3                   RET
; undefined 1 bytes at 00402b53

; ==== FUNCTION FUN_00402b54 entry=00402b54 sig=undefined __register FUN_00402b54(void)
00402b54  803d00d0400001       CMP byte ptr [0x0040d000],0x1
00402b5b  7607                 JBE 0x00402b64
00402b5d  50                   PUSH EAX
00402b5e  53                   PUSH EBX
00402b5f  e9c8ffffff           JMP 0x00402b2c
00402b64  c3                   RET

; ==== FUNCTION FUN_00402b65 entry=00402b65 sig=int __register FUN_00402b65(int param_1, undefined4 param_2, char * param_3)
00402b65  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402b68 entry=00402b68 sig=int __register FUN_00402b68(int param_1, undefined4 param_2, char * param_3)
00402b68  85c9                 TEST ECX,ECX
00402b6a  7419                 JZ 0x00402b85
00402b6c  8b4101               MOV EAX,dword ptr [ECX + 0x1]
00402b6f  8039e9               CMP byte ptr [ECX],0xe9
00402b72  740c                 JZ 0x00402b80
00402b74  8039eb               CMP byte ptr [ECX],0xeb
00402b77  750c                 JNZ 0x00402b85
00402b79  0fbec0               MOVSX EAX,AL
00402b7c  41                   INC ECX
00402b7d  41                   INC ECX
00402b7e  eb03                 JMP 0x00402b83
00402b80  83c105               ADD ECX,0x5
00402b83  01c1                 ADD ECX,EAX
00402b85  c3                   RET

; ==== FUNCTION FUN_00402b86 entry=00402b86 sig=int __register FUN_00402b86(int param_1, undefined4 param_2, char * param_3)
00402b86  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402b88 entry=00402b88 sig=int __register FUN_00402b88(int param_1, undefined4 param_2, char * param_3)
00402b88  803d00d0400001       CMP byte ptr [0x0040d000],0x1
00402b8f  761c                 JBE 0x00402bad
00402b91  50                   PUSH EAX
00402b92  52                   PUSH EDX
00402b93  51                   PUSH ECX
00402b94  e8cfffffff           CALL 0x00402b68
00402b99  51                   PUSH ECX
00402b9a  54                   PUSH ESP
00402b9b  6a01                 PUSH 0x1
00402b9d  6a00                 PUSH 0x0
00402b9f  68d1faed0e           PUSH 0xeedfad1
00402ba4  e813e6ffff           CALL 0x004011bc
00402ba9  59                   POP ECX
00402baa  59                   POP ECX
00402bab  5a                   POP EDX
00402bac  58                   POP EAX
00402bad  c3                   RET

; ==== FUNCTION FUN_00402bae entry=00402bae sig=undefined __register FUN_00402bae(undefined4 param_1, ULONG_PTR param_2)
00402bae  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402bb0 entry=00402bb0 sig=undefined __register FUN_00402bb0(undefined4 param_1, ULONG_PTR param_2)
00402bb0  803d00d0400001       CMP byte ptr [0x0040d000],0x1
00402bb7  7611                 JBE 0x00402bca
00402bb9  52                   PUSH EDX
00402bba  54                   PUSH ESP
00402bbb  6a01                 PUSH 0x1
00402bbd  6a00                 PUSH 0x0
00402bbf  68d2faed0e           PUSH 0xeedfad2
00402bc4  e8f3e5ffff           CALL 0x004011bc
00402bc9  5a                   POP EDX
00402bca  c3                   RET
; undefined 1 bytes at 00402bcb

; ==== FUNCTION FUN_00402bcc entry=00402bcc sig=undefined4 __register FUN_00402bcc(undefined4 param_1, ULONG_PTR param_2)
00402bcc  803d00d0400001       CMP byte ptr [0x0040d000],0x1
00402bd3  7613                 JBE 0x00402be8
00402bd5  50                   PUSH EAX
00402bd6  52                   PUSH EDX
00402bd7  54                   PUSH ESP
00402bd8  6a02                 PUSH 0x2
00402bda  6a00                 PUSH 0x0
00402bdc  68d3faed0e           PUSH 0xeedfad3
00402be1  e8d6e5ffff           CALL 0x004011bc
00402be6  5a                   POP EDX
00402be7  58                   POP EAX
00402be8  c3                   RET

; ==== FUNCTION FUN_00402be9 entry=00402be9 sig=undefined4 __register FUN_00402be9(void)
00402be9  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402bec entry=00402bec sig=undefined4 __register FUN_00402bec(void)
00402bec  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402bf0  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402bf7  0f85ac000000         JNZ 0x00402ca9
00402bfd  8138cefaed0e         CMP dword ptr [EAX],0xeedface
00402c03  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00402c06  8b4814               MOV ECX,dword ptr [EAX + 0x14]
00402c09  742f                 JZ 0x00402c3a
00402c0b  e84cfcffff           CALL 0x0040285c
00402c10  8b150cf04000         MOV EDX,dword ptr [0x0040f00c]
00402c16  85d2                 TEST EDX,EDX
00402c18  0f848b000000         JZ 0x00402ca9
00402c1e  ffd2                 CALL EDX
00402c20  85c0                 TEST EAX,EAX
00402c22  0f8481000000         JZ 0x00402ca9
00402c28  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00402c2c  e8dbfeffff           CALL 0x00402b0c
00402c31  89c2                 MOV EDX,EAX
00402c33  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402c37  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00402c3a  83480402             OR dword ptr [EAX + 0x4],0x2
00402c3e  53                   PUSH EBX
00402c3f  31db                 XOR EBX,EBX
00402c41  56                   PUSH ESI
00402c42  57                   PUSH EDI
00402c43  55                   PUSH EBP
00402c44  648b1b               MOV EBX,dword ptr FS:[EBX]
00402c47  53                   PUSH EBX
00402c48  50                   PUSH EAX
00402c49  52                   PUSH EDX
00402c4a  51                   PUSH ECX
00402c4b  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00402c4f  6a00                 PUSH 0x0
00402c51  50                   PUSH EAX
00402c52  685d2c4000           PUSH 0x402c5d
00402c57  52                   PUSH EDX
00402c58  e86fe5ffff           CALL 0x004011cc
00402c5d  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00402c61  e8d2040000           CALL 0x00403138
00402c66  ffb000000000         PUSH dword ptr [EAX]
00402c6c  89a000000000         MOV dword ptr [EAX],ESP
00402c72  8b6f08               MOV EBP,dword ptr [EDI + 0x8]
00402c75  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
00402c78  c74704892c4000       MOV dword ptr [EDI + 0x4],0x402c89
00402c7f  83c305               ADD EBX,0x5
00402c82  e8cdfeffff           CALL 0x00402b54
00402c87  ffe3                 JMP EBX

; ==== FUNCTION thunk_FUN_00402de0 entry=00402c89 sig=undefined4 __register thunk_FUN_00402de0(void)
00402c89  e952010000           JMP 0x00402de0

; ==== FUNCTION FUN_00402c8e entry=00402c8e sig=undefined __register FUN_00402c8e(void)
00402c8e  e8a5040000           CALL 0x00403138
00402c93  8b8800000000         MOV ECX,dword ptr [EAX]
00402c99  8b11                 MOV EDX,dword ptr [ECX]
00402c9b  899000000000         MOV dword ptr [EAX],EDX
00402ca1  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00402ca4  e95ffcffff           JMP 0x00402908
00402ca9  b801000000           MOV EAX,0x1
00402cae  c3                   RET
; undefined 1 bytes at 00402caf

; ==== FUNCTION FUN_00402cb0 entry=00402cb0 sig=undefined4 __register FUN_00402cb0(void)
00402cb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402cb4  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402cbb  0f8517010000         JNZ 0x00402dd8
00402cc1  8138cefaed0e         CMP dword ptr [EAX],0xeedface
00402cc7  741e                 JZ 0x00402ce7
00402cc9  e88efbffff           CALL 0x0040285c
00402cce  8b1508f04000         MOV EDX,dword ptr [0x0040f008]
00402cd4  85d2                 TEST EDX,EDX
00402cd6  0f84fc000000         JZ 0x00402dd8
00402cdc  ffd2                 CALL EDX
00402cde  85c0                 TEST EAX,EAX
00402ce0  750a                 JNZ 0x00402cec
00402ce2  e9f1000000           JMP 0x00402dd8
00402ce7  8b4018               MOV EAX,dword ptr [EAX + 0x18]
00402cea  8b00                 MOV EAX,dword ptr [EAX]
00402cec  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402cf0  53                   PUSH EBX
00402cf1  56                   PUSH ESI
00402cf2  57                   PUSH EDI
00402cf3  55                   PUSH EBP
00402cf4  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402cf7  8b5905               MOV EBX,dword ptr [ECX + 0x5]
00402cfa  8d7109               LEA ESI,[ECX + 0x9]
00402cfd  89c5                 MOV EBP,EAX
00402cff  8b06                 MOV EAX,dword ptr [ESI]
00402d01  85c0                 TEST EAX,EAX
00402d03  743d                 JZ 0x00402d42
00402d05  89ef                 MOV EDI,EBP
00402d07  39f8                 CMP EAX,EDI
00402d09  7437                 JZ 0x00402d42
00402d0b  8b48e8               MOV ECX,dword ptr [EAX + -0x18]
00402d0e  3b4fe8               CMP ECX,dword ptr [EDI + -0x18]
00402d11  7517                 JNZ 0x00402d2a
00402d13  8b40e4               MOV EAX,dword ptr [EAX + -0x1c]
00402d16  8b57e4               MOV EDX,dword ptr [EDI + -0x1c]
00402d19  31c9                 XOR ECX,ECX
00402d1b  8a08                 MOV CL,byte ptr [EAX]
00402d1d  3a0a                 CMP CL,byte ptr [EDX]
00402d1f  7509                 JNZ 0x00402d2a
00402d21  40                   INC EAX
00402d22  42                   INC EDX
00402d23  e8e4f9ffff           CALL 0x0040270c
00402d28  7418                 JZ 0x00402d42
00402d2a  8b7fec               MOV EDI,dword ptr [EDI + -0x14]
00402d2d  8b06                 MOV EAX,dword ptr [ESI]
00402d2f  85ff                 TEST EDI,EDI
00402d31  75d4                 JNZ 0x00402d07
00402d33  83c608               ADD ESI,0x8
00402d36  4b                   DEC EBX
00402d37  75c6                 JNZ 0x00402cff
00402d39  5d                   POP EBP
00402d3a  5f                   POP EDI
00402d3b  5e                   POP ESI
00402d3c  5b                   POP EBX
00402d3d  e996000000           JMP 0x00402dd8
00402d42  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402d46  8138cefaed0e         CMP dword ptr [EAX],0xeedface
00402d4c  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00402d4f  8b4814               MOV ECX,dword ptr [EAX + 0x14]
00402d52  7418                 JZ 0x00402d6c
00402d54  ff150cf04000         CALL dword ptr [0x0040f00c]
00402d5a  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00402d5e  e8a9fdffff           CALL 0x00402b0c
00402d63  89c2                 MOV EDX,EAX
00402d65  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00402d69  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00402d6c  31db                 XOR EBX,EBX
00402d6e  648b1b               MOV EBX,dword ptr FS:[EBX]
00402d71  53                   PUSH EBX
00402d72  50                   PUSH EAX
00402d73  52                   PUSH EDX
00402d74  51                   PUSH ECX
00402d75  8b542428             MOV EDX,dword ptr [ESP + 0x28]
00402d79  83480402             OR dword ptr [EAX + 0x4],0x2
00402d7d  56                   PUSH ESI
00402d7e  6a00                 PUSH 0x0
00402d80  50                   PUSH EAX
00402d81  688c2d4000           PUSH 0x402d8c
00402d86  52                   PUSH EDX
00402d87  e840e4ffff           CALL 0x004011cc
00402d8c  5b                   POP EBX
00402d8d  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
00402d91  e8a2030000           CALL 0x00403138
00402d96  ffb000000000         PUSH dword ptr [EAX]
00402d9c  89a000000000         MOV dword ptr [EAX],ESP
00402da2  8b6f08               MOV EBP,dword ptr [EDI + 0x8]
00402da5  c74704b82d4000       MOV dword ptr [EDI + 0x4],0x402db8
00402dac  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00402db0  e88bfdffff           CALL 0x00402b40
00402db5  ff6304               JMP dword ptr [EBX + 0x4]

; ==== FUNCTION thunk_FUN_00402de0 entry=00402db8 sig=undefined4 __register thunk_FUN_00402de0(void)
00402db8  e923000000           JMP 0x00402de0

; ==== FUNCTION FUN_00402dbd entry=00402dbd sig=undefined __register FUN_00402dbd(void)
00402dbd  e876030000           CALL 0x00403138
00402dc2  8b8800000000         MOV ECX,dword ptr [EAX]
00402dc8  8b11                 MOV EDX,dword ptr [ECX]
00402dca  899000000000         MOV dword ptr [EAX],EDX
00402dd0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
00402dd3  e930fbffff           JMP 0x00402908

; ==== FUNCTION FUN_00402dd8 entry=00402dd8 sig=undefined4 __register FUN_00402dd8(void)
00402dd8  b801000000           MOV EAX,0x1
00402ddd  c3                   RET

; ==== FUNCTION FUN_00402dde entry=00402dde sig=undefined4 __register FUN_00402dde(void)
00402dde  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402de0 entry=00402de0 sig=undefined4 __register FUN_00402de0(void)
00402de0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402de4  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402de8  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402def  741f                 JZ 0x00402e10
00402df1  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00402df4  c74204102e4000       MOV dword ptr [EDX + 0x4],0x402e10
00402dfb  53                   PUSH EBX
00402dfc  56                   PUSH ESI
00402dfd  57                   PUSH EDI
00402dfe  55                   PUSH EBP
00402dff  8b6a08               MOV EBP,dword ptr [EDX + 0x8]
00402e02  83c105               ADD ECX,0x5
00402e05  e87efdffff           CALL 0x00402b88
00402e0a  ffd1                 CALL ECX
00402e0c  5d                   POP EBP
00402e0d  5f                   POP EDI
00402e0e  5e                   POP ESI
00402e0f  5b                   POP EBX
00402e10  b801000000           MOV EAX,0x1
00402e15  c3                   RET

; ==== FUNCTION FUN_00402e16 entry=00402e16 sig=undefined __register FUN_00402e16(undefined4 param_1)
00402e16  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402e18 entry=00402e18 sig=undefined __register FUN_00402e18(void)
00402e18  55                   PUSH EBP
00402e19  31ed                 XOR EBP,EBP
00402e1b  68482e4000           PUSH 0x402e48
00402e20  64ff7500             PUSH dword ptr FS:[EBP]
00402e24  64896500             MOV dword ptr FS:[EBP],ESP
00402e28  85f6                 TEST ESI,ESI
00402e2a  740e                 JZ 0x00402e3a
00402e2c  780a                 JS 0x00402e38
00402e2e  4e                   DEC ESI
00402e2f  8b2cb7               MOV EBP,dword ptr [EDI + ESI*0x4]
00402e32  4e                   DEC ESI
00402e33  55                   PUSH EBP
00402e34  79f9                 JNS 0x00402e2f
00402e36  eb02                 JMP 0x00402e3a
00402e38  db2f                 FLD extended double ptr [EDI]
00402e3a  ffd3                 CALL EBX
00402e3c  31d2                 XOR EDX,EDX
00402e3e  31c9                 XOR ECX,ECX
00402e40  eb47                 JMP 0x00402e89

; ==== FUNCTION FUN_00402e42 entry=00402e42 sig=undefined4 __register FUN_00402e42(void)
00402e42  b801000000           MOV EAX,0x1
00402e47  c3                   RET

; ==== FUNCTION FUN_00402e48 entry=00402e48 sig=PVOID __register FUN_00402e48(void)
00402e48  e80ffaffff           CALL 0x0040285c
00402e4d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402e51  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00402e55  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00402e5c  75e4                 JNZ 0x00402e42
00402e5e  83480402             OR dword ptr [EAX + 0x4],0x2
00402e62  6a00                 PUSH 0x0
00402e64  50                   PUSH EAX
00402e65  68702e4000           PUSH 0x402e70
00402e6a  52                   PUSH EDX
00402e6b  e85ce3ffff           CALL 0x004011cc
00402e70  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402e74  8b08                 MOV ECX,dword ptr [EAX]
00402e76  8b5018               MOV EDX,dword ptr [EAX + 0x18]
00402e79  81f9cefaed0e         CMP ECX,0xeedface
00402e7f  7505                 JNZ 0x00402e86
00402e81  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00402e84  eb03                 JMP 0x00402e89
00402e86  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00402e89  31ed                 XOR EBP,EBP
00402e8b  648b6500             MOV ESP,dword ptr FS:[EBP]
00402e8f  648f4500             POP dword ptr FS:[EBP]
00402e93  5d                   POP EBP
00402e94  c3                   RET

; ==== FUNCTION FUN_00402e95 entry=00402e95 sig=undefined __register FUN_00402e95(undefined4 param_1)
00402e95  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402e98 entry=00402e98 sig=undefined __register FUN_00402e98(undefined4 param_1)
00402e98  5a                   POP EDX
00402e99  54                   PUSH ESP
00402e9a  55                   PUSH EBP
00402e9b  57                   PUSH EDI
00402e9c  56                   PUSH ESI
00402e9d  53                   PUSH EBX
00402e9e  50                   PUSH EAX
00402e9f  52                   PUSH EDX
00402ea0  54                   PUSH ESP
00402ea1  6a07                 PUSH 0x7
00402ea3  6a01                 PUSH 0x1
00402ea5  68cefaed0e           PUSH 0xeedface
00402eaa  52                   PUSH EDX
00402eab  e90ce3ffff           JMP 0x004011bc

; ==== FUNCTION FUN_00402eb0 entry=00402eb0 sig=undefined __register FUN_00402eb0(void)
00402eb0  c3                   RET

; ==== FUNCTION FUN_00402eb1 entry=00402eb1 sig=undefined4 __register FUN_00402eb1(void)
00402eb1  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402eb4 entry=00402eb4 sig=undefined4 __register FUN_00402eb4(void)
00402eb4  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00402eb8  c74004ff2e4000       MOV dword ptr [EAX + 0x4],0x402eff
00402ebf  e874020000           CALL 0x00403138
00402ec4  8b9000000000         MOV EDX,dword ptr [EAX]
00402eca  8b0a                 MOV ECX,dword ptr [EDX]
00402ecc  898800000000         MOV dword ptr [EAX],ECX
00402ed2  8b420c               MOV EAX,dword ptr [EDX + 0xc]
00402ed5  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
00402ed9  8138cefaed0e         CMP dword ptr [EAX],0xeedface
00402edf  740d                 JZ 0x00402eee
00402ee1  8b4208               MOV EAX,dword ptr [EDX + 0x8]
00402ee4  e81ffaffff           CALL 0x00402908
00402ee9  e802fcffff           CALL 0x00402af0
00402eee  31c0                 XOR EAX,EAX
00402ef0  83c414               ADD ESP,0x14
00402ef3  648b10               MOV EDX,dword ptr FS:[EAX]
00402ef6  59                   POP ECX
00402ef7  8b12                 MOV EDX,dword ptr [EDX]
00402ef9  8911                 MOV dword ptr [ECX],EDX
00402efb  5d                   POP EBP
00402efc  5f                   POP EDI
00402efd  5e                   POP ESI
00402efe  5b                   POP EBX
00402eff  b801000000           MOV EAX,0x1
00402f04  c3                   RET

; ==== FUNCTION FUN_00402f05 entry=00402f05 sig=undefined __register FUN_00402f05(void)
00402f05  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402f08 entry=00402f08 sig=undefined __register FUN_00402f08(void)
00402f08  e82b020000           CALL 0x00403138
00402f0d  8b9000000000         MOV EDX,dword ptr [EAX]
00402f13  8b0a                 MOV ECX,dword ptr [EDX]
00402f15  898800000000         MOV dword ptr [EAX],ECX
00402f1b  8b4208               MOV EAX,dword ptr [EDX + 0x8]
00402f1e  e8e5f9ffff           CALL 0x00402908
00402f23  5a                   POP EDX
00402f24  8b64242c             MOV ESP,dword ptr [ESP + 0x2c]
00402f28  31c0                 XOR EAX,EAX
00402f2a  59                   POP ECX
00402f2b  648908               MOV dword ptr FS:[EAX],ECX
00402f2e  58                   POP EAX
00402f2f  5d                   POP EBP
00402f30  e87bfcffff           CALL 0x00402bb0
00402f35  ffe2                 JMP EDX

; ==== FUNCTION FUN_00402f37 entry=00402f37 sig=undefined __register FUN_00402f37(void)
00402f37  c3                   RET

; ==== FUNCTION FUN_00402f38 entry=00402f38 sig=undefined __register FUN_00402f38(void)
00402f38  31d2                 XOR EDX,EDX
00402f3a  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00402f3e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00402f42  83c105               ADD ECX,0x5
00402f45  648902               MOV dword ptr FS:[EDX],EAX
00402f48  ffd1                 CALL ECX
00402f4a  c20c00               RET 0xc

; ==== FUNCTION FUN_00402f4d entry=00402f4d sig=undefined __register FUN_00402f4d(void)
00402f4d  c3                   RET

; ==== FUNCTION FUN_00402f4e entry=00402f4e sig=undefined __register FUN_00402f4e(UINT param_1)
00402f4e  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00402f50 entry=00402f50 sig=undefined __register FUN_00402f50(UINT param_1)
00402f50  891424               MOV dword ptr [ESP],EDX
00402f53  e93d100000           JMP 0x00403f95

; ==== FUNCTION FUN_00402f58 entry=00402f58 sig=undefined __register FUN_00402f58(void)
00402f58  c3                   RET

; ==== FUNCTION FUN_00402f59 entry=00402f59 sig=undefined __register FUN_00402f59(void)
00402f59  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00402f5c entry=00402f5c sig=undefined __register FUN_00402f5c(void)
00402f5c  55                   PUSH EBP
00402f5d  8bec                 MOV EBP,ESP
00402f5f  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00402f62  8b02                 MOV EAX,dword ptr [EDX]
00402f64  3d920000c0           CMP EAX,0xc0000092
00402f69  7f2c                 JG 0x00402f97
00402f6b  745c                 JZ 0x00402fc9
00402f6d  3d8e0000c0           CMP EAX,0xc000008e
00402f72  7f15                 JG 0x00402f89
00402f74  7457                 JZ 0x00402fcd
00402f76  2d050000c0           SUB EAX,0xc0000005
00402f7b  745c                 JZ 0x00402fd9
00402f7d  2d87000000           SUB EAX,0x87
00402f82  743d                 JZ 0x00402fc1
00402f84  48                   DEC EAX
00402f85  744e                 JZ 0x00402fd5
00402f87  eb60                 JMP 0x00402fe9
00402f89  0571ffff3f           ADD EAX,0x3fffff71
00402f8e  83e802               SUB EAX,0x2
00402f91  7236                 JC 0x00402fc9
00402f93  7430                 JZ 0x00402fc5
00402f95  eb52                 JMP 0x00402fe9
00402f97  3d960000c0           CMP EAX,0xc0000096
00402f9c  7f11                 JG 0x00402faf
00402f9e  743d                 JZ 0x00402fdd
00402fa0  2d930000c0           SUB EAX,0xc0000093
00402fa5  742e                 JZ 0x00402fd5
00402fa7  48                   DEC EAX
00402fa8  7413                 JZ 0x00402fbd
00402faa  48                   DEC EAX
00402fab  7424                 JZ 0x00402fd1
00402fad  eb3a                 JMP 0x00402fe9
00402faf  2dfd0000c0           SUB EAX,0xc00000fd
00402fb4  742f                 JZ 0x00402fe5
00402fb6  83e83d               SUB EAX,0x3d
00402fb9  7426                 JZ 0x00402fe1
00402fbb  eb2c                 JMP 0x00402fe9
00402fbd  b0c8                 MOV AL,0xc8
00402fbf  eb2a                 JMP 0x00402feb
00402fc1  b0c9                 MOV AL,0xc9
00402fc3  eb26                 JMP 0x00402feb
00402fc5  b0cd                 MOV AL,0xcd
00402fc7  eb22                 JMP 0x00402feb
00402fc9  b0cf                 MOV AL,0xcf
00402fcb  eb1e                 JMP 0x00402feb
00402fcd  b0c8                 MOV AL,0xc8
00402fcf  eb1a                 JMP 0x00402feb
00402fd1  b0d7                 MOV AL,0xd7
00402fd3  eb16                 JMP 0x00402feb
00402fd5  b0ce                 MOV AL,0xce
00402fd7  eb12                 JMP 0x00402feb
00402fd9  b0d8                 MOV AL,0xd8
00402fdb  eb0e                 JMP 0x00402feb
00402fdd  b0da                 MOV AL,0xda
00402fdf  eb0a                 JMP 0x00402feb
00402fe1  b0d9                 MOV AL,0xd9
00402fe3  eb06                 JMP 0x00402feb
00402fe5  b0ca                 MOV AL,0xca
00402fe7  eb02                 JMP 0x00402feb
00402fe9  b0d9                 MOV AL,0xd9
00402feb  25ff000000           AND EAX,0xff
00402ff0  8b520c               MOV EDX,dword ptr [EDX + 0xc]
00402ff3  e858ffffff           CALL 0x00402f50
00402ff8  5d                   POP EBP
00402ff9  c20400               RET 0x4

; ==== FUNCTION FUN_00402ffc entry=00402ffc sig=undefined4 __register FUN_00402ffc(void)
00402ffc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00403000  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
00403007  756b                 JNZ 0x00403074
00403009  e84ef8ffff           CALL 0x0040285c
0040300e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00403012  6a00                 PUSH 0x0
00403014  50                   PUSH EAX
00403015  6820304000           PUSH 0x403020
0040301a  52                   PUSH EDX
0040301b  e8ace1ffff           CALL 0x004011cc
00403020  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
00403024  813bcefaed0e         CMP dword ptr [EBX],0xeedface
0040302a  8b5314               MOV EDX,dword ptr [EBX + 0x14]
0040302d  8b4318               MOV EAX,dword ptr [EBX + 0x18]
00403030  741d                 JZ 0x0040304f
00403032  8b150cf04000         MOV EDX,dword ptr [0x0040f00c]
00403038  85d2                 TEST EDX,EDX
0040303a  0f841cffffff         JZ 0x00402f5c
00403040  89d8                 MOV EAX,EBX
00403042  ffd2                 CALL EDX
00403044  85c0                 TEST EAX,EAX
00403046  0f8410ffffff         JZ 0x00402f5c
0040304c  8b530c               MOV EDX,dword ptr [EBX + 0xc]
0040304f  e878fbffff           CALL 0x00402bcc
00403054  8b0d00f04000         MOV ECX,dword ptr [0x0040f000]
0040305a  85c9                 TEST ECX,ECX
0040305c  7402                 JZ 0x00403060
0040305e  ffd1                 CALL ECX
00403060  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00403064  b8d9000000           MOV EAX,0xd9
00403069  8b5114               MOV EDX,dword ptr [ECX + 0x14]
0040306c  891424               MOV dword ptr [ESP],EDX
0040306f  e9210f0000           JMP 0x00403f95
00403074  31c0                 XOR EAX,EAX
00403076  c3                   RET
; undefined 1 bytes at 00403077

; ==== FUNCTION FUN_00403078 entry=00403078 sig=undefined __register FUN_00403078(void)
00403078  31d2                 XOR EDX,EDX
0040307a  8d45f4               LEA EAX,[EBP + -0xc]
0040307d  648b0a               MOV ECX,dword ptr FS:[EDX]
00403080  648902               MOV dword ptr FS:[EDX],EAX
00403083  8908                 MOV dword ptr [EAX],ECX
00403085  c74004fc2f4000       MOV dword ptr [EAX + 0x4],0x402ffc
0040308c  896808               MOV dword ptr [EAX + 0x8],EBP
0040308f  890588f44000         MOV dword ptr [0x0040f488],EAX
00403095  c3                   RET

; ==== FUNCTION FUN_00403096 entry=00403096 sig=undefined __register FUN_00403096(void)
00403096  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00403098 entry=00403098 sig=undefined __register FUN_00403098(void)
00403098  31d2                 XOR EDX,EDX
0040309a  8b0588f44000         MOV EAX,dword ptr [0x0040f488]
004030a0  648b0a               MOV ECX,dword ptr FS:[EDX]
004030a3  39c8                 CMP EAX,ECX
004030a5  7508                 JNZ 0x004030af
004030a7  8b00                 MOV EAX,dword ptr [EAX]
004030a9  648902               MOV dword ptr FS:[EDX],EAX
004030ac  c3                   RET
004030ad  8b09                 MOV ECX,dword ptr [ECX]
004030af  83f9ff               CMP ECX,-0x1
004030b2  7408                 JZ 0x004030bc
004030b4  3901                 CMP dword ptr [ECX],EAX
004030b6  75f5                 JNZ 0x004030ad
004030b8  8b00                 MOV EAX,dword ptr [EAX]
004030ba  8901                 MOV dword ptr [ECX],EAX
004030bc  c3                   RET

; ==== FUNCTION FUN_004030bd entry=004030bd sig=undefined * __register FUN_004030bd(void)
004030bd  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_004030c0 entry=004030c0 sig=undefined1 * __register FUN_004030c0(void)
004030c0  e8b3ffffff           CALL 0x00403078
004030c5  6a00                 PUSH 0x0
004030c7  e830e1ffff           CALL 0x004011fc
004030cc  890514f04000         MOV dword ptr [0x0040f014],EAX
004030d2  e815e1ffff           CALL 0x004011ec
004030d7  89051cf04000         MOV dword ptr [0x0040f01c],EAX
004030dd  c70518f040000a000000 MOV dword ptr [0x0040f018],0xa
004030e7  b8182e4000           MOV EAX,0x402e18
004030ec  c3                   RET

; ==== FUNCTION FUN_004030ed entry=004030ed sig=undefined __register FUN_004030ed(void)
004030ed  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_004030f0 entry=004030f0 sig=undefined __register FUN_004030f0(void)
004030f0  53                   PUSH EBX
004030f1  833dd0f3400000       CMP dword ptr [0x0040f3d0],0x0
004030f8  7d0a                 JGE 0x00403104
004030fa  b8e2000000           MOV EAX,0xe2
004030ff  e8910e0000           CALL 0x00403f95
00403104  6808000000           PUSH 0x8
00403109  6a40                 PUSH 0x40
0040310b  e83ce1ffff           CALL 0x0040124c
00403110  8bd8                 MOV EBX,EAX
00403112  85db                 TEST EBX,EBX
00403114  750c                 JNZ 0x00403122
00403116  b8e2000000           MOV EAX,0xe2
0040311b  e8750e0000           CALL 0x00403f95
00403120  eb0c                 JMP 0x0040312e
00403122  53                   PUSH EBX
00403123  a1d0f34000           MOV EAX,[0x0040f3d0]
00403128  50                   PUSH EAX
00403129  e8e6e0ffff           CALL 0x00401214
0040312e  891d8cf44000         MOV dword ptr [0x0040f48c],EBX
00403134  5b                   POP EBX
00403135  c3                   RET

; ==== FUNCTION FUN_00403136 entry=00403136 sig=LPVOID __register FUN_00403136(void)
00403136  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00403138 entry=00403138 sig=LPVOID __register FUN_00403138(void)
00403138  8a0d30f04000         MOV CL,byte ptr [0x0040f030]
0040313e  8b05d0f34000         MOV EAX,dword ptr [0x0040f3d0]
00403144  84c9                 TEST CL,CL
00403146  7528                 JNZ 0x00403170
00403148  648b152c000000       MOV EDX,dword ptr FS:[0x2c]
0040314f  8b0482               MOV EAX,dword ptr [EDX + EAX*0x4]
00403152  c3                   RET
00403153  e898ffffff           CALL 0x004030f0
00403158  8b05d0f34000         MOV EAX,dword ptr [0x0040f3d0]
0040315e  50                   PUSH EAX
0040315f  e8a8e0ffff           CALL 0x0040120c
00403164  85c0                 TEST EAX,EAX
00403166  7401                 JZ 0x00403169
00403168  c3                   RET
00403169  8b058cf44000         MOV EAX,dword ptr [0x0040f48c]
0040316f  c3                   RET
00403170  50                   PUSH EAX
00403171  e896e0ffff           CALL 0x0040120c
00403176  85c0                 TEST EAX,EAX
00403178  74d9                 JZ 0x00403153
0040317a  c3                   RET
; undefined 1 bytes at 0040317b

; ==== FUNCTION FUN_0040317c entry=0040317c sig=undefined __register FUN_0040317c(int * param_1)
0040317c  8b10                 MOV EDX,dword ptr [EAX]
0040317e  85d2                 TEST EDX,EDX
00403180  7419                 JZ 0x0040319b
00403182  c70000000000         MOV dword ptr [EAX],0x0
00403188  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
0040318b  49                   DEC ECX
0040318c  7c0d                 JL 0x0040319b
0040318e  894af8               MOV dword ptr [EDX + -0x8],ECX
00403191  7508                 JNZ 0x0040319b
00403193  8d42f8               LEA EAX,[EDX + -0x8]
00403196  e811f4ffff           CALL 0x004025ac
0040319b  c3                   RET

; ==== FUNCTION FUN_0040319c entry=0040319c sig=undefined __register FUN_0040319c(int * param_1, int param_2)
0040319c  53                   PUSH EBX
0040319d  56                   PUSH ESI
0040319e  89c3                 MOV EBX,EAX
004031a0  89d6                 MOV ESI,EDX
004031a2  8b13                 MOV EDX,dword ptr [EBX]
004031a4  85d2                 TEST EDX,EDX
004031a6  7419                 JZ 0x004031c1
004031a8  c70300000000         MOV dword ptr [EBX],0x0
004031ae  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
004031b1  49                   DEC ECX
004031b2  7c0d                 JL 0x004031c1
004031b4  894af8               MOV dword ptr [EDX + -0x8],ECX
004031b7  7508                 JNZ 0x004031c1
004031b9  8d42f8               LEA EAX,[EDX + -0x8]
004031bc  e8ebf3ffff           CALL 0x004025ac
004031c1  83c304               ADD EBX,0x4
004031c4  4e                   DEC ESI
004031c5  75db                 JNZ 0x004031a2
004031c7  5e                   POP ESI
004031c8  5b                   POP EBX
004031c9  c3                   RET

; ==== FUNCTION FUN_004031ca entry=004031ca sig=undefined __register FUN_004031ca(int * param_1, undefined4 * param_2)
004031ca  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004031cc entry=004031cc sig=undefined __register FUN_004031cc(int * param_1, undefined4 * param_2)
004031cc  85d2                 TEST EDX,EDX
004031ce  7423                 JZ 0x004031f3
004031d0  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
004031d3  41                   INC ECX
004031d4  7f1a                 JG 0x004031f0
004031d6  50                   PUSH EAX
004031d7  52                   PUSH EDX
004031d8  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
004031db  e858000000           CALL 0x00403238
004031e0  89c2                 MOV EDX,EAX
004031e2  58                   POP EAX
004031e3  52                   PUSH EDX
004031e4  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
004031e7  e8a4f4ffff           CALL 0x00402690
004031ec  5a                   POP EDX
004031ed  58                   POP EAX
004031ee  eb03                 JMP 0x004031f3
004031f0  894af8               MOV dword ptr [EDX + -0x8],ECX
004031f3  8710                 XCHG dword ptr [EAX],EDX
004031f5  85d2                 TEST EDX,EDX
004031f7  7413                 JZ 0x0040320c
004031f9  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
004031fc  49                   DEC ECX
004031fd  7c0d                 JL 0x0040320c
004031ff  894af8               MOV dword ptr [EDX + -0x8],ECX
00403202  7508                 JNZ 0x0040320c
00403204  8d42f8               LEA EAX,[EDX + -0x8]
00403207  e8a0f3ffff           CALL 0x004025ac
0040320c  c3                   RET

; ==== FUNCTION FUN_0040320d entry=0040320d sig=undefined __register FUN_0040320d(int * param_1, int param_2)
0040320d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00403210 entry=00403210 sig=undefined __register FUN_00403210(int * param_1, int param_2)
00403210  85d2                 TEST EDX,EDX
00403212  7409                 JZ 0x0040321d
00403214  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
00403217  41                   INC ECX
00403218  7e03                 JLE 0x0040321d
0040321a  894af8               MOV dword ptr [EDX + -0x8],ECX
0040321d  8710                 XCHG dword ptr [EAX],EDX
0040321f  85d2                 TEST EDX,EDX
00403221  7413                 JZ 0x00403236
00403223  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
00403226  49                   DEC ECX
00403227  7c0d                 JL 0x00403236
00403229  894af8               MOV dword ptr [EDX + -0x8],ECX
0040322c  7508                 JNZ 0x00403236
0040322e  8d42f8               LEA EAX,[EDX + -0x8]
00403231  e876f3ffff           CALL 0x004025ac
00403236  c3                   RET
; undefined 1 bytes at 00403237

; ==== FUNCTION FUN_00403238 entry=00403238 sig=undefined4 * __register FUN_00403238(int param_1)
00403238  85c0                 TEST EAX,EAX
0040323a  7e1c                 JLE 0x00403258
0040323c  50                   PUSH EAX
0040323d  83c009               ADD EAX,0x9
00403240  e84ff3ffff           CALL 0x00402594
00403245  83c008               ADD EAX,0x8
00403248  5a                   POP EDX
00403249  8950fc               MOV dword ptr [EAX + -0x4],EDX
0040324c  c740f801000000       MOV dword ptr [EAX + -0x8],0x1
00403253  c6041000             MOV byte ptr [EAX + EDX*0x1],0x0
00403257  c3                   RET
00403258  31c0                 XOR EAX,EAX
0040325a  c3                   RET
; undefined 1 bytes at 0040325b

; ==== FUNCTION FUN_0040325c entry=0040325c sig=undefined __register FUN_0040325c(int * param_1, undefined4 * param_2, uint param_3)
0040325c  53                   PUSH EBX
0040325d  56                   PUSH ESI
0040325e  57                   PUSH EDI
0040325f  89c3                 MOV EBX,EAX
00403261  89d6                 MOV ESI,EDX
00403263  89cf                 MOV EDI,ECX
00403265  89f8                 MOV EAX,EDI
00403267  e8ccffffff           CALL 0x00403238
0040326c  89f9                 MOV ECX,EDI
0040326e  89c7                 MOV EDI,EAX
00403270  85f6                 TEST ESI,ESI
00403272  7409                 JZ 0x0040327d
00403274  89c2                 MOV EDX,EAX
00403276  89f0                 MOV EAX,ESI
00403278  e813f4ffff           CALL 0x00402690
0040327d  89d8                 MOV EAX,EBX
0040327f  e8f8feffff           CALL 0x0040317c
00403284  893b                 MOV dword ptr [EBX],EDI
00403286  5f                   POP EDI
00403287  5e                   POP ESI
00403288  5b                   POP EBX
00403289  c3                   RET

; ==== FUNCTION FUN_0040328a entry=0040328a sig=undefined __register FUN_0040328a(int * param_1, undefined4 param_2)
0040328a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040328c entry=0040328c sig=undefined __register FUN_0040328c(int * param_1, undefined4 param_2)
0040328c  52                   PUSH EDX
0040328d  89e2                 MOV EDX,ESP
0040328f  b901000000           MOV ECX,0x1
00403294  e8c3ffffff           CALL 0x0040325c
00403299  5a                   POP EDX
0040329a  c3                   RET
; undefined 1 bytes at 0040329b

; ==== FUNCTION FUN_0040329c entry=0040329c sig=undefined __register FUN_0040329c(int * param_1, char * param_2)
0040329c  31c9                 XOR ECX,ECX
0040329e  85d2                 TEST EDX,EDX
004032a0  7421                 JZ 0x004032c3
004032a2  52                   PUSH EDX
004032a3  3a0a                 CMP CL,byte ptr [EDX]
004032a5  7417                 JZ 0x004032be
004032a7  3a4a01               CMP CL,byte ptr [EDX + 0x1]
004032aa  7411                 JZ 0x004032bd
004032ac  3a4a02               CMP CL,byte ptr [EDX + 0x2]
004032af  740b                 JZ 0x004032bc
004032b1  3a4a03               CMP CL,byte ptr [EDX + 0x3]
004032b4  7405                 JZ 0x004032bb
004032b6  83c204               ADD EDX,0x4
004032b9  ebe8                 JMP 0x004032a3
004032bb  42                   INC EDX
004032bc  42                   INC EDX
004032bd  42                   INC EDX
004032be  89d1                 MOV ECX,EDX
004032c0  5a                   POP EDX
004032c1  29d1                 SUB ECX,EDX
004032c3  e994ffffff           JMP 0x0040325c

; ==== FUNCTION FUN_004032c8 entry=004032c8 sig=undefined __register FUN_004032c8(void)
004032c8  c3                   RET

; ==== FUNCTION FUN_004032c9 entry=004032c9 sig=undefined4 __register FUN_004032c9(int param_1)
004032c9  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_004032cc entry=004032cc sig=undefined4 __register FUN_004032cc(int param_1)
004032cc  85c0                 TEST EAX,EAX
004032ce  7403                 JZ 0x004032d3
004032d0  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
004032d3  c3                   RET

; ==== FUNCTION FUN_004032d4 entry=004032d4 sig=undefined __register FUN_004032d4(int * param_1, undefined4 * param_2)
004032d4  85d2                 TEST EDX,EDX
004032d6  743f                 JZ 0x00403317
004032d8  8b08                 MOV ECX,dword ptr [EAX]
004032da  85c9                 TEST ECX,ECX
004032dc  0f84eafeffff         JZ 0x004031cc
004032e2  53                   PUSH EBX
004032e3  56                   PUSH ESI
004032e4  57                   PUSH EDI
004032e5  89c3                 MOV EBX,EAX
004032e7  89d6                 MOV ESI,EDX
004032e9  8b79fc               MOV EDI,dword ptr [ECX + -0x4]
004032ec  8b56fc               MOV EDX,dword ptr [ESI + -0x4]
004032ef  01fa                 ADD EDX,EDI
004032f1  39ce                 CMP ESI,ECX
004032f3  7417                 JZ 0x0040330c
004032f5  e8fe010000           CALL 0x004034f8
004032fa  89f0                 MOV EAX,ESI
004032fc  8b4efc               MOV ECX,dword ptr [ESI + -0x4]
004032ff  8b13                 MOV EDX,dword ptr [EBX]
00403301  01fa                 ADD EDX,EDI
00403303  e888f3ffff           CALL 0x00402690
00403308  5f                   POP EDI
00403309  5e                   POP ESI
0040330a  5b                   POP EBX
0040330b  c3                   RET
0040330c  e8e7010000           CALL 0x004034f8
00403311  8b03                 MOV EAX,dword ptr [EBX]
00403313  89f9                 MOV ECX,EDI
00403315  ebe8                 JMP 0x004032ff
00403317  c3                   RET

; ==== FUNCTION FUN_00403318 entry=00403318 sig=undefined __register FUN_00403318(int * param_1, int param_2)
00403318  53                   PUSH EBX
00403319  56                   PUSH ESI
0040331a  52                   PUSH EDX
0040331b  50                   PUSH EAX
0040331c  89d3                 MOV EBX,EDX
0040331e  31c0                 XOR EAX,EAX
00403320  8b4c9410             MOV ECX,dword ptr [ESP + EDX*0x4 + 0x10]
00403324  85c9                 TEST ECX,ECX
00403326  7403                 JZ 0x0040332b
00403328  0341fc               ADD EAX,dword ptr [ECX + -0x4]
0040332b  4a                   DEC EDX
0040332c  75f2                 JNZ 0x00403320
0040332e  e805ffffff           CALL 0x00403238
00403333  50                   PUSH EAX
00403334  89c6                 MOV ESI,EAX
00403336  8b449c14             MOV EAX,dword ptr [ESP + EBX*0x4 + 0x14]
0040333a  89f2                 MOV EDX,ESI
0040333c  85c0                 TEST EAX,EAX
0040333e  740a                 JZ 0x0040334a
00403340  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
00403343  01ce                 ADD ESI,ECX
00403345  e846f3ffff           CALL 0x00402690
0040334a  4b                   DEC EBX
0040334b  75e9                 JNZ 0x00403336
0040334d  5a                   POP EDX
0040334e  58                   POP EAX
0040334f  85d2                 TEST EDX,EDX
00403351  7403                 JZ 0x00403356
00403353  ff4af8               DEC dword ptr [EDX + -0x8]
00403356  e871feffff           CALL 0x004031cc
0040335b  5a                   POP EDX
0040335c  5e                   POP ESI
0040335d  5b                   POP EBX
0040335e  58                   POP EAX
0040335f  8d2494               LEA ESP,[ESP + EDX*0x4]
00403362  ffe0                 JMP EAX

; ==== FUNCTION FUN_00403364 entry=00403364 sig=undefined __register FUN_00403364(void)
00403364  c3                   RET

; ==== FUNCTION FUN_00403365 entry=00403365 sig=uint * __register FUN_00403365(uint * param_1, uint * param_2)
00403365  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00403368 entry=00403368 sig=uint * __register FUN_00403368(uint * param_1, uint * param_2)
00403368  53                   PUSH EBX
00403369  56                   PUSH ESI
0040336a  57                   PUSH EDI
0040336b  89c6                 MOV ESI,EAX
0040336d  89d7                 MOV EDI,EDX
0040336f  39d0                 CMP EAX,EDX
00403371  0f848f000000         JZ 0x00403406
00403377  85f6                 TEST ESI,ESI
00403379  7468                 JZ 0x004033e3
0040337b  85ff                 TEST EDI,EDI
0040337d  746b                 JZ 0x004033ea
0040337f  8b46fc               MOV EAX,dword ptr [ESI + -0x4]
00403382  8b57fc               MOV EDX,dword ptr [EDI + -0x4]
00403385  29d0                 SUB EAX,EDX
00403387  7702                 JA 0x0040338b
00403389  01c2                 ADD EDX,EAX
0040338b  52                   PUSH EDX
0040338c  c1ea02               SHR EDX,0x2
0040338f  7426                 JZ 0x004033b7
00403391  8b0e                 MOV ECX,dword ptr [ESI]
00403393  8b1f                 MOV EBX,dword ptr [EDI]
00403395  39d9                 CMP ECX,EBX
00403397  7558                 JNZ 0x004033f1
00403399  4a                   DEC EDX
0040339a  7415                 JZ 0x004033b1
0040339c  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
0040339f  8b5f04               MOV EBX,dword ptr [EDI + 0x4]
004033a2  39d9                 CMP ECX,EBX
004033a4  754b                 JNZ 0x004033f1
004033a6  83c608               ADD ESI,0x8
004033a9  83c708               ADD EDI,0x8
004033ac  4a                   DEC EDX
004033ad  75e2                 JNZ 0x00403391
004033af  eb06                 JMP 0x004033b7
004033b1  83c604               ADD ESI,0x4
004033b4  83c704               ADD EDI,0x4
004033b7  5a                   POP EDX
004033b8  83e203               AND EDX,0x3
004033bb  7422                 JZ 0x004033df
004033bd  8b0e                 MOV ECX,dword ptr [ESI]
004033bf  8b1f                 MOV EBX,dword ptr [EDI]
004033c1  38d9                 CMP CL,BL
004033c3  7541                 JNZ 0x00403406
004033c5  4a                   DEC EDX
004033c6  7417                 JZ 0x004033df
004033c8  38fd                 CMP CH,BH
004033ca  753a                 JNZ 0x00403406
004033cc  4a                   DEC EDX
004033cd  7410                 JZ 0x004033df
004033cf  81e30000ff00         AND EBX,0xff0000
004033d5  81e10000ff00         AND ECX,0xff0000
004033db  39d9                 CMP ECX,EBX
004033dd  7527                 JNZ 0x00403406
004033df  01c0                 ADD EAX,EAX
004033e1  eb23                 JMP 0x00403406
004033e3  8b57fc               MOV EDX,dword ptr [EDI + -0x4]
004033e6  29d0                 SUB EAX,EDX
004033e8  eb1c                 JMP 0x00403406
004033ea  8b46fc               MOV EAX,dword ptr [ESI + -0x4]
004033ed  29d0                 SUB EAX,EDX
004033ef  eb15                 JMP 0x00403406
004033f1  5a                   POP EDX
004033f2  38d9                 CMP CL,BL
004033f4  7510                 JNZ 0x00403406
004033f6  38fd                 CMP CH,BH
004033f8  750c                 JNZ 0x00403406
004033fa  c1e910               SHR ECX,0x10
004033fd  c1eb10               SHR EBX,0x10
00403400  38d9                 CMP CL,BL
00403402  7502                 JNZ 0x00403406
00403404  38fd                 CMP CH,BH
00403406  5f                   POP EDI
00403407  5e                   POP ESI
00403408  5b                   POP EBX
00403409  c3                   RET

; ==== FUNCTION FUN_0040340a entry=0040340a sig=undefined __register FUN_0040340a(int param_1)
0040340a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040340c entry=0040340c sig=undefined __register FUN_0040340c(int param_1)
0040340c  85c0                 TEST EAX,EAX
0040340e  7409                 JZ 0x00403419
00403410  8b50f8               MOV EDX,dword ptr [EAX + -0x8]
00403413  42                   INC EDX
00403414  7e03                 JLE 0x00403419
00403416  8950f8               MOV dword ptr [EAX + -0x8],EDX
00403419  c3                   RET

; ==== FUNCTION FUN_0040341a entry=0040341a sig=undefined * __register FUN_0040341a(undefined * param_1)
0040341a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040341c entry=0040341c sig=undefined * __register FUN_0040341c(undefined * param_1)
0040341c  85c0                 TEST EAX,EAX
0040341e  7402                 JZ 0x00403422
00403420  c3                   RET
; undefined 1 bytes at 00403421
00403422  b821344000           MOV EAX,0x403421
00403427  c3                   RET

; ==== FUNCTION FUN_00403428 entry=00403428 sig=int __register FUN_00403428(int * param_1)
00403428  8b10                 MOV EDX,dword ptr [EAX]
0040342a  85d2                 TEST EDX,EDX
0040342c  742b                 JZ 0x00403459
0040342e  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
00403431  49                   DEC ECX
00403432  7425                 JZ 0x00403459
00403434  53                   PUSH EBX
00403435  89c3                 MOV EBX,EAX
00403437  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
0040343a  e8f9fdffff           CALL 0x00403238
0040343f  89c2                 MOV EDX,EAX
00403441  8b03                 MOV EAX,dword ptr [EBX]
00403443  8913                 MOV dword ptr [EBX],EDX
00403445  8b48f8               MOV ECX,dword ptr [EAX + -0x8]
00403448  49                   DEC ECX
00403449  7c03                 JL 0x0040344e
0040344b  8948f8               MOV dword ptr [EAX + -0x8],ECX
0040344e  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
00403451  e83af2ffff           CALL 0x00402690
00403456  8b13                 MOV EDX,dword ptr [EBX]
00403458  5b                   POP EBX
00403459  89d0                 MOV EAX,EDX
0040345b  c3                   RET

; ==== FUNCTION FUN_0040345c entry=0040345c sig=undefined __register FUN_0040345c(int param_1, int param_2, uint param_3, int * param_4)
0040345c  53                   PUSH EBX
0040345d  85c0                 TEST EAX,EAX
0040345f  742d                 JZ 0x0040348e
00403461  8b58fc               MOV EBX,dword ptr [EAX + -0x4]
00403464  85db                 TEST EBX,EBX
00403466  7426                 JZ 0x0040348e
00403468  4a                   DEC EDX
00403469  7c1b                 JL 0x00403486
0040346b  39da                 CMP EDX,EBX
0040346d  7d1f                 JGE 0x0040348e
0040346f  29d3                 SUB EBX,EDX
00403471  85c9                 TEST ECX,ECX
00403473  7c19                 JL 0x0040348e
00403475  39d9                 CMP ECX,EBX
00403477  7f11                 JG 0x0040348a
00403479  01c2                 ADD EDX,EAX
0040347b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040347f  e8d8fdffff           CALL 0x0040325c
00403484  eb11                 JMP 0x00403497
00403486  31d2                 XOR EDX,EDX
00403488  ebe5                 JMP 0x0040346f
0040348a  89d9                 MOV ECX,EBX
0040348c  ebeb                 JMP 0x00403479
0040348e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00403492  e8e5fcffff           CALL 0x0040317c
00403497  5b                   POP EBX
00403498  c20400               RET 0x4

; ==== FUNCTION FUN_0040349b entry=0040349b sig=undefined __register FUN_0040349b(void)
0040349b  c3                   RET

; ==== FUNCTION FUN_0040349c entry=0040349c sig=undefined __register FUN_0040349c(undefined4 * param_1, int * param_2, int param_3)
0040349c  85c0                 TEST EAX,EAX
0040349e  7456                 JZ 0x004034f6
004034a0  53                   PUSH EBX
004034a1  56                   PUSH ESI
004034a2  57                   PUSH EDI
004034a3  55                   PUSH EBP
004034a4  89c3                 MOV EBX,EAX
004034a6  89d6                 MOV ESI,EDX
004034a8  89cf                 MOV EDI,ECX
004034aa  8b12                 MOV EDX,dword ptr [EDX]
004034ac  52                   PUSH EDX
004034ad  85d2                 TEST EDX,EDX
004034af  7403                 JZ 0x004034b4
004034b1  8b52fc               MOV EDX,dword ptr [EDX + -0x4]
004034b4  4f                   DEC EDI
004034b5  7d02                 JGE 0x004034b9
004034b7  31ff                 XOR EDI,EDI
004034b9  39d7                 CMP EDI,EDX
004034bb  7e02                 JLE 0x004034bf
004034bd  89d7                 MOV EDI,EDX
004034bf  8b6bfc               MOV EBP,dword ptr [EBX + -0x4]
004034c2  89f0                 MOV EAX,ESI
004034c4  01ea                 ADD EDX,EBP
004034c6  e82d000000           CALL 0x004034f8
004034cb  58                   POP EAX
004034cc  39d8                 CMP EAX,EBX
004034ce  7502                 JNZ 0x004034d2
004034d0  8b1e                 MOV EBX,dword ptr [ESI]
004034d2  8b06                 MOV EAX,dword ptr [ESI]
004034d4  8d142f               LEA EDX,[EDI + EBP*0x1]
004034d7  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
004034da  29d1                 SUB ECX,EDX
004034dc  01c2                 ADD EDX,EAX
004034de  01f8                 ADD EAX,EDI
004034e0  e8abf1ffff           CALL 0x00402690
004034e5  89d8                 MOV EAX,EBX
004034e7  8b16                 MOV EDX,dword ptr [ESI]
004034e9  89e9                 MOV ECX,EBP
004034eb  01fa                 ADD EDX,EDI
004034ed  e89ef1ffff           CALL 0x00402690
004034f2  5d                   POP EBP
004034f3  5f                   POP EDI
004034f4  5e                   POP ESI
004034f5  5b                   POP EBX
004034f6  c3                   RET
; undefined 1 bytes at 004034f7

; ==== FUNCTION FUN_004034f8 entry=004034f8 sig=undefined __register FUN_004034f8(int * param_1, uint param_2)
004034f8  53                   PUSH EBX
004034f9  56                   PUSH ESI
004034fa  57                   PUSH EDI
004034fb  89c3                 MOV EBX,EAX
004034fd  89d6                 MOV ESI,EDX
004034ff  31ff                 XOR EDI,EDI
00403501  85d2                 TEST EDX,EDX
00403503  7448                 JZ 0x0040354d
00403505  8b03                 MOV EAX,dword ptr [EBX]
00403507  85c0                 TEST EAX,EAX
00403509  7423                 JZ 0x0040352e
0040350b  8378f801             CMP dword ptr [EAX + -0x8],0x1
0040350f  751d                 JNZ 0x0040352e
00403511  83e808               SUB EAX,0x8
00403514  83c209               ADD EDX,0x9
00403517  50                   PUSH EAX
00403518  89e0                 MOV EAX,ESP
0040351a  e8a5f0ffff           CALL 0x004025c4
0040351f  58                   POP EAX
00403520  83c008               ADD EAX,0x8
00403523  8903                 MOV dword ptr [EBX],EAX
00403525  8970fc               MOV dword ptr [EAX + -0x4],ESI
00403528  c6043000             MOV byte ptr [EAX + ESI*0x1],0x0
0040352c  eb28                 JMP 0x00403556
0040352e  89d0                 MOV EAX,EDX
00403530  e803fdffff           CALL 0x00403238
00403535  89c7                 MOV EDI,EAX
00403537  8b03                 MOV EAX,dword ptr [EBX]
00403539  85c0                 TEST EAX,EAX
0040353b  7410                 JZ 0x0040354d
0040353d  89fa                 MOV EDX,EDI
0040353f  8b48fc               MOV ECX,dword ptr [EAX + -0x4]
00403542  39f1                 CMP ECX,ESI
00403544  7c02                 JL 0x00403548
00403546  89f1                 MOV ECX,ESI
00403548  e843f1ffff           CALL 0x00402690
0040354d  89d8                 MOV EAX,EBX
0040354f  e828fcffff           CALL 0x0040317c
00403554  893b                 MOV dword ptr [EBX],EDI
00403556  5f                   POP EDI
00403557  5e                   POP ESI
00403558  5b                   POP EBX
00403559  c3                   RET

; ==== FUNCTION FUN_0040355a entry=0040355a sig=undefined __register FUN_0040355a(int param_1, int param_2)
0040355a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040355c entry=0040355c sig=undefined __register FUN_0040355c(int param_1, int param_2)
0040355c  31c9                 XOR ECX,ECX
0040355e  53                   PUSH EBX
0040355f  8a4a01               MOV CL,byte ptr [EDX + 0x1]
00403562  56                   PUSH ESI
00403563  57                   PUSH EDI
00403564  89c3                 MOV EBX,EAX
00403566  8d740a0a             LEA ESI,[EDX + ECX*0x1 + 0xa]
0040356a  8b7c0a06             MOV EDI,dword ptr [EDX + ECX*0x1 + 0x6]
0040356e  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00403571  8b16                 MOV EDX,dword ptr [ESI]
00403573  01d8                 ADD EAX,EBX
00403575  e892000000           CALL 0x0040360c
0040357a  83c608               ADD ESI,0x8
0040357d  4f                   DEC EDI
0040357e  7fee                 JG 0x0040356e
00403580  5f                   POP EDI
00403581  5e                   POP ESI
00403582  5b                   POP EBX
00403583  c3                   RET

; ==== FUNCTION FUN_00403584 entry=00403584 sig=undefined __register FUN_00403584(VARIANTARG * param_1, char * param_2, int param_3)
00403584  53                   PUSH EBX
00403585  56                   PUSH ESI
00403586  57                   PUSH EDI
00403587  89c3                 MOV EBX,EAX
00403589  89d6                 MOV ESI,EDX
0040358b  89cf                 MOV EDI,ECX
0040358d  31d2                 XOR EDX,EDX
0040358f  8a06                 MOV AL,byte ptr [ESI]
00403591  8a5601               MOV DL,byte ptr [ESI + 0x1]
00403594  80f80a               CMP AL,0xa
00403597  7419                 JZ 0x004035b2
00403599  80f80c               CMP AL,0xc
0040359c  742b                 JZ 0x004035c9
0040359e  80f80d               CMP AL,0xd
004035a1  7435                 JZ 0x004035d8
004035a3  80f80e               CMP AL,0xe
004035a6  744c                 JZ 0x004035f4
004035a8  b002                 MOV AL,0x2
004035aa  5f                   POP EDI
004035ab  5e                   POP ESI
004035ac  5b                   POP EBX
004035ad  e962f0ffff           JMP 0x00402614
004035b2  83f901               CMP ECX,0x1
004035b5  89d8                 MOV EAX,EBX
004035b7  7f07                 JG 0x004035c0
004035b9  e8befbffff           CALL 0x0040317c
004035be  eb48                 JMP 0x00403608
004035c0  89ca                 MOV EDX,ECX
004035c2  e8d5fbffff           CALL 0x0040319c
004035c7  eb3f                 JMP 0x00403608
004035c9  89d8                 MOV EAX,EBX
004035cb  83c310               ADD EBX,0x10
004035ce  e815040000           CALL 0x004039e8
004035d3  4f                   DEC EDI
004035d4  7ff3                 JG 0x004035c9
004035d6  eb30                 JMP 0x00403608
004035d8  55                   PUSH EBP
004035d9  89d5                 MOV EBP,EDX
004035db  89d8                 MOV EAX,EBX
004035dd  035c2e02             ADD EBX,dword ptr [ESI + EBP*0x1 + 0x2]
004035e1  8b4c2e06             MOV ECX,dword ptr [ESI + EBP*0x1 + 0x6]
004035e5  8b542e0a             MOV EDX,dword ptr [ESI + EBP*0x1 + 0xa]
004035e9  e896ffffff           CALL 0x00403584
004035ee  4f                   DEC EDI
004035ef  7fea                 JG 0x004035db
004035f1  5d                   POP EBP
004035f2  eb14                 JMP 0x00403608
004035f4  55                   PUSH EBP
004035f5  89d5                 MOV EBP,EDX
004035f7  89d8                 MOV EAX,EBX
004035f9  035c2e02             ADD EBX,dword ptr [ESI + EBP*0x1 + 0x2]
004035fd  89f2                 MOV EDX,ESI
004035ff  e858ffffff           CALL 0x0040355c
00403604  4f                   DEC EDI
00403605  7ff0                 JG 0x004035f7
00403607  5d                   POP EBP
00403608  5f                   POP EDI
00403609  5e                   POP ESI
0040360a  5b                   POP EBX
0040360b  c3                   RET

; ==== FUNCTION FUN_0040360c entry=0040360c sig=undefined __register FUN_0040360c(VARIANTARG * param_1, char * param_2)
0040360c  b901000000           MOV ECX,0x1
00403611  e96effffff           JMP 0x00403584

; ==== FUNCTION FUN_00403616 entry=00403616 sig=undefined __register FUN_00403616(void)
00403616  c3                   RET
; undefined 1 bytes at 00403617

; ==== FUNCTION FUN_00403618 entry=00403618 sig=undefined __register FUN_00403618(LPCWSTR param_1, int param_2, int * param_3)
00403618  53                   PUSH EBX
00403619  56                   PUSH ESI
0040361a  57                   PUSH EDI
0040361b  55                   PUSH EBP
0040361c  81c400f8ffff         ADD ESP,0xfffff800
00403622  8bf1                 MOV ESI,ECX
00403624  8bda                 MOV EBX,EDX
00403626  8bf8                 MOV EDI,EAX
00403628  85db                 TEST EBX,EBX
0040362a  7509                 JNZ 0x00403635
0040362c  8bc6                 MOV EAX,ESI
0040362e  e849fbffff           CALL 0x0040317c
00403633  eb61                 JMP 0x00403696
00403635  81fb00040000         CMP EBX,0x400
0040363b  7d26                 JGE 0x00403663
0040363d  6a00                 PUSH 0x0
0040363f  6a00                 PUSH 0x0
00403641  6800080000           PUSH 0x800
00403646  8d44240c             LEA EAX,[ESP + 0xc]
0040364a  50                   PUSH EAX
0040364b  53                   PUSH EBX
0040364c  57                   PUSH EDI
0040364d  6a00                 PUSH 0x0
0040364f  6a00                 PUSH 0x0
00403651  e8c6dbffff           CALL 0x0040121c
00403656  8bc8                 MOV ECX,EAX
00403658  8bd4                 MOV EDX,ESP
0040365a  8bc6                 MOV EAX,ESI
0040365c  e8fbfbffff           CALL 0x0040325c
00403661  eb33                 JMP 0x00403696
00403663  6a00                 PUSH 0x0
00403665  6a00                 PUSH 0x0
00403667  6a00                 PUSH 0x0
00403669  6a00                 PUSH 0x0
0040366b  53                   PUSH EBX
0040366c  57                   PUSH EDI
0040366d  6a00                 PUSH 0x0
0040366f  6a00                 PUSH 0x0
00403671  e8a6dbffff           CALL 0x0040121c
00403676  8be8                 MOV EBP,EAX
00403678  8bc6                 MOV EAX,ESI
0040367a  8bcd                 MOV ECX,EBP
0040367c  33d2                 XOR EDX,EDX
0040367e  e8d9fbffff           CALL 0x0040325c
00403683  6a00                 PUSH 0x0
00403685  6a00                 PUSH 0x0
00403687  55                   PUSH EBP
00403688  8b06                 MOV EAX,dword ptr [ESI]
0040368a  50                   PUSH EAX
0040368b  53                   PUSH EBX
0040368c  57                   PUSH EDI
0040368d  6a00                 PUSH 0x0
0040368f  6a00                 PUSH 0x0
00403691  e886dbffff           CALL 0x0040121c
00403696  81c400080000         ADD ESP,0x800
0040369c  5d                   POP EBP
0040369d  5f                   POP EDI
0040369e  5e                   POP ESI
0040369f  5b                   POP EBX
004036a0  c3                   RET

; ==== FUNCTION FUN_004036a1 entry=004036a1 sig=undefined __register FUN_004036a1(LPCWSTR param_1, int * param_2)
004036a1  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_004036a4 entry=004036a4 sig=undefined __register FUN_004036a4(LPCWSTR param_1, int * param_2)
004036a4  53                   PUSH EBX
004036a5  56                   PUSH ESI
004036a6  8bf2                 MOV ESI,EDX
004036a8  8bd8                 MOV EBX,EAX
004036aa  53                   PUSH EBX
004036ab  e87cdbffff           CALL 0x0040122c
004036b0  8bd0                 MOV EDX,EAX
004036b2  8bce                 MOV ECX,ESI
004036b4  8bc3                 MOV EAX,EBX
004036b6  e85dffffff           CALL 0x00403618
004036bb  5e                   POP ESI
004036bc  5b                   POP EBX
004036bd  c3                   RET

; ==== FUNCTION FUN_004036be entry=004036be sig=BSTR __register FUN_004036be(LPCSTR param_1)
004036be  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004036c0 entry=004036c0 sig=BSTR __register FUN_004036c0(LPCSTR param_1)
004036c0  53                   PUSH EBX
004036c1  56                   PUSH ESI
004036c2  57                   PUSH EDI
004036c3  55                   PUSH EBP
004036c4  81c400f8ffff         ADD ESP,0xfffff800
004036ca  8bd8                 MOV EBX,EAX
004036cc  8bc3                 MOV EAX,EBX
004036ce  e8f9fbffff           CALL 0x004032cc
004036d3  8bf0                 MOV ESI,EAX
004036d5  8bc3                 MOV EAX,EBX
004036d7  e8f0fbffff           CALL 0x004032cc
004036dc  3d00040000           CMP EAX,0x400
004036e1  7d2b                 JGE 0x0040370e
004036e3  6800040000           PUSH 0x400
004036e8  8d442404             LEA EAX,[ESP + 0x4]
004036ec  50                   PUSH EAX
004036ed  56                   PUSH ESI
004036ee  8bc3                 MOV EAX,EBX
004036f0  e827fdffff           CALL 0x0040341c
004036f5  50                   PUSH EAX
004036f6  6a00                 PUSH 0x0
004036f8  6a00                 PUSH 0x0
004036fa  e805dbffff           CALL 0x00401204
004036ff  50                   PUSH EAX
00403700  8d442404             LEA EAX,[ESP + 0x4]
00403704  50                   PUSH EAX
00403705  e81adbffff           CALL 0x00401224
0040370a  8bf8                 MOV EDI,EAX
0040370c  eb28                 JMP 0x00403736
0040370e  6a00                 PUSH 0x0
00403710  6a00                 PUSH 0x0
00403712  56                   PUSH ESI
00403713  53                   PUSH EBX
00403714  6a00                 PUSH 0x0
00403716  6a00                 PUSH 0x0
00403718  e8e7daffff           CALL 0x00401204
0040371d  8be8                 MOV EBP,EAX
0040371f  55                   PUSH EBP
00403720  6a00                 PUSH 0x0
00403722  e8fddaffff           CALL 0x00401224
00403727  8bf8                 MOV EDI,EAX
00403729  55                   PUSH EBP
0040372a  57                   PUSH EDI
0040372b  56                   PUSH ESI
0040372c  53                   PUSH EBX
0040372d  6a00                 PUSH 0x0
0040372f  6a00                 PUSH 0x0
00403731  e8cedaffff           CALL 0x00401204
00403736  8bc7                 MOV EAX,EDI
00403738  81c400080000         ADD ESP,0x800
0040373e  5d                   POP EBP
0040373f  5f                   POP EDI
00403740  5e                   POP ESI
00403741  5b                   POP EBX
00403742  c3                   RET
; undefined 1 bytes at 00403743

; ==== FUNCTION thunk_FUN_00402614 entry=00403744 sig=undefined __register thunk_FUN_00402614(uint param_1)
00403744  b00f                 MOV AL,0xf
00403746  e9c9eeffff           JMP 0x00402614

; ==== FUNCTION FUN_0040374b entry=0040374b sig=undefined __register FUN_0040374b(void)
0040374b  c3                   RET
0040374c  b010                 MOV AL,0x10
0040374e  e9c1eeffff           JMP 0x00402614

; ==== FUNCTION FUN_00403753 entry=00403753 sig=undefined __register FUN_00403753(void)
00403753  c3                   RET

; ==== FUNCTION FUN_00403754 entry=00403754 sig=undefined __register FUN_00403754(VARIANTARG * param_1)
00403754  31d2                 XOR EDX,EDX
00403756  668b10               MOV DX,word ptr [EAX]
00403759  f7c200400000         TEST EDX,0x4000
0040375f  751a                 JNZ 0x0040377b
00403761  83fa08               CMP EDX,0x8
00403764  7215                 JC 0x0040377b
00403766  81fa00010000         CMP EDX,0x100
0040376c  7513                 JNZ 0x00403781
0040376e  66c7000000           MOV word ptr [EAX],0x0
00403773  83c008               ADD EAX,0x8
00403776  e901faffff           JMP 0x0040317c
0040377b  66c7000000           MOV word ptr [EAX],0x0
00403780  c3                   RET
00403781  50                   PUSH EAX
00403782  e8addaffff           CALL 0x00401234
00403787  c3                   RET

; ==== FUNCTION FUN_00403788 entry=00403788 sig=undefined __register FUN_00403788(VARIANT * param_1, VARIANTARG * param_2)
00403788  39d0                 CMP EAX,EDX
0040378a  746c                 JZ 0x004037f8
0040378c  66833808             CMP word ptr [EAX],0x8
00403790  721b                 JC 0x004037ad
00403792  50                   PUSH EAX
00403793  52                   PUSH EDX
00403794  6681380001           CMP word ptr [EAX],0x100
00403799  7408                 JZ 0x004037a3
0040379b  50                   PUSH EAX
0040379c  e893daffff           CALL 0x00401234
004037a1  eb08                 JMP 0x004037ab
004037a3  83c008               ADD EAX,0x8
004037a6  e8d1f9ffff           CALL 0x0040317c
004037ab  5a                   POP EDX
004037ac  58                   POP EAX
004037ad  66833a08             CMP word ptr [EDX],0x8
004037b1  7311                 JNC 0x004037c4
004037b3  8b0a                 MOV ECX,dword ptr [EDX]
004037b5  8908                 MOV dword ptr [EAX],ECX
004037b7  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
004037ba  894808               MOV dword ptr [EAX + 0x8],ECX
004037bd  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
004037c0  89480c               MOV dword ptr [EAX + 0xc],ECX
004037c3  c3                   RET
004037c4  66813a0001           CMP word ptr [EDX],0x100
004037c9  7519                 JNZ 0x004037e4
004037cb  8b5208               MOV EDX,dword ptr [EDX + 0x8]
004037ce  09d2                 OR EDX,EDX
004037d0  7409                 JZ 0x004037db
004037d2  8b4af8               MOV ECX,dword ptr [EDX + -0x8]
004037d5  41                   INC ECX
004037d6  7e03                 JLE 0x004037db
004037d8  894af8               MOV dword ptr [EDX + -0x8],ECX
004037db  66c7000001           MOV word ptr [EAX],0x100
004037e0  895008               MOV dword ptr [EAX + 0x8],EDX
004037e3  c3                   RET
004037e4  66c7000000           MOV word ptr [EAX],0x0
004037e9  52                   PUSH EDX
004037ea  50                   PUSH EAX
004037eb  e84cdaffff           CALL 0x0040123c
004037f0  09c0                 OR EAX,EAX
004037f2  0f8554ffffff         JNZ 0x0040374c
004037f8  c3                   RET

; ==== FUNCTION FUN_004037f9 entry=004037f9 sig=undefined __register FUN_004037f9(VARIANTARG * param_1, VARIANTARG * param_2, VARTYPE param_3)
004037f9  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_004037fc entry=004037fc sig=undefined __register FUN_004037fc(VARIANTARG * param_1, VARIANTARG * param_2, VARTYPE param_3)
004037fc  55                   PUSH EBP
004037fd  8bec                 MOV EBP,ESP
004037ff  83c4f0               ADD ESP,-0x10
00403802  53                   PUSH EBX
00403803  56                   PUSH ESI
00403804  57                   PUSH EDI
00403805  8bf9                 MOV EDI,ECX
00403807  8bf2                 MOV ESI,EDX
00403809  8bd8                 MOV EBX,EAX
0040380b  66813b0001           CMP word ptr [EBX],0x100
00403810  753b                 JNZ 0x0040384d
00403812  66c745f00000         MOV word ptr [EBP + -0x10],0x0
00403818  57                   PUSH EDI
00403819  6a00                 PUSH 0x0
0040381b  6800040000           PUSH 0x400
00403820  56                   PUSH ESI
00403821  8d45f0               LEA EAX,[EBP + -0x10]
00403824  50                   PUSH EAX
00403825  e81adaffff           CALL 0x00401244
0040382a  85c0                 TEST EAX,EAX
0040382c  7405                 JZ 0x00403833
0040382e  e811ffffff           CALL 0x00403744
00403833  8bc3                 MOV EAX,EBX
00403835  e81affffff           CALL 0x00403754
0040383a  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040383d  8903                 MOV dword ptr [EBX],EAX
0040383f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00403842  894308               MOV dword ptr [EBX + 0x8],EAX
00403845  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00403848  89430c               MOV dword ptr [EBX + 0xc],EAX
0040384b  eb18                 JMP 0x00403865
0040384d  57                   PUSH EDI
0040384e  6a00                 PUSH 0x0
00403850  6800040000           PUSH 0x400
00403855  56                   PUSH ESI
00403856  53                   PUSH EBX
00403857  e8e8d9ffff           CALL 0x00401244
0040385c  85c0                 TEST EAX,EAX
0040385e  7405                 JZ 0x00403865
00403860  e8dffeffff           CALL 0x00403744
00403865  5f                   POP EDI
00403866  5e                   POP ESI
00403867  5b                   POP EBX
00403868  8be5                 MOV ESP,EBP
0040386a  5d                   POP EBP
0040386b  c3                   RET

; ==== FUNCTION FUN_0040386c entry=0040386c sig=undefined __register FUN_0040386c(VARIANTARG * param_1, int param_2)
0040386c  55                   PUSH EBP
0040386d  8bec                 MOV EBP,ESP
0040386f  51                   PUSH ECX
00403870  53                   PUSH EBX
00403871  8bd8                 MOV EBX,EAX
00403873  33c0                 XOR EAX,EAX
00403875  8945fc               MOV dword ptr [EBP + -0x4],EAX
00403878  8b4208               MOV EAX,dword ptr [EDX + 0x8]
0040387b  8d55fc               LEA EDX,[EBP + -0x4]
0040387e  e821feffff           CALL 0x004036a4
00403883  8bc3                 MOV EAX,EBX
00403885  e8cafeffff           CALL 0x00403754
0040388a  66c7030001           MOV word ptr [EBX],0x100
0040388f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00403892  894308               MOV dword ptr [EBX + 0x8],EAX
00403895  5b                   POP EBX
00403896  59                   POP ECX
00403897  5d                   POP EBP
00403898  c3                   RET

; ==== FUNCTION FUN_00403899 entry=00403899 sig=undefined __register FUN_00403899(undefined2 * param_1, int param_2)
00403899  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040389c entry=0040389c sig=undefined __register FUN_0040389c(VARIANTARG * param_1, int param_2)
0040389c  53                   PUSH EBX
0040389d  56                   PUSH ESI
0040389e  8bd8                 MOV EBX,EAX
004038a0  8b4208               MOV EAX,dword ptr [EDX + 0x8]
004038a3  e818feffff           CALL 0x004036c0
004038a8  8bf0                 MOV ESI,EAX
004038aa  8bc3                 MOV EAX,EBX
004038ac  e8a3feffff           CALL 0x00403754
004038b1  66c7030800           MOV word ptr [EBX],0x8
004038b6  897308               MOV dword ptr [EBX + 0x8],ESI
004038b9  5e                   POP ESI
004038ba  5b                   POP EBX
004038bb  c3                   RET

; ==== FUNCTION FUN_004038bc entry=004038bc sig=undefined __register FUN_004038bc(VARIANT * param_1, VARIANTARG * param_2, VARTYPE param_3)
004038bc  55                   PUSH EBP
004038bd  8bec                 MOV EBP,ESP
004038bf  83c4ec               ADD ESP,-0x14
004038c2  53                   PUSH EBX
004038c3  8945ec               MOV dword ptr [EBP + -0x14],EAX
004038c6  668b02               MOV AX,word ptr [EDX]
004038c9  8bd9                 MOV EBX,ECX
004038cb  663bd8               CMP BX,AX
004038ce  750d                 JNZ 0x004038dd
004038d0  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004038d3  e8b0feffff           CALL 0x00403788
004038d8  e9c8000000           JMP 0x004039a5
004038dd  663d0001             CMP AX,0x100
004038e1  7559                 JNZ 0x0040393c
004038e3  6683fb08             CMP BX,0x8
004038e7  750d                 JNZ 0x004038f6
004038e9  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004038ec  e8abffffff           CALL 0x0040389c
004038f1  e9af000000           JMP 0x004039a5
004038f6  66c745f00000         MOV word ptr [EBP + -0x10],0x0
004038fc  8d45f0               LEA EAX,[EBP + -0x10]
004038ff  e898ffffff           CALL 0x0040389c
00403904  33c0                 XOR EAX,EAX
00403906  55                   PUSH EBP
00403907  6835394000           PUSH 0x403935
0040390c  64ff30               PUSH dword ptr FS:[EAX]
0040390f  648920               MOV dword ptr FS:[EAX],ESP
00403912  8d55f0               LEA EDX,[EBP + -0x10]
00403915  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403918  8bcb                 MOV ECX,EBX
0040391a  e8ddfeffff           CALL 0x004037fc
0040391f  33c0                 XOR EAX,EAX
00403921  5a                   POP EDX
00403922  59                   POP ECX
00403923  59                   POP ECX
00403924  648910               MOV dword ptr FS:[EAX],EDX
00403927  68a5394000           PUSH 0x4039a5
0040392c  8d45f0               LEA EAX,[EBP + -0x10]
0040392f  e820feffff           CALL 0x00403754
00403934  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00403935 sig=undefined4 __register thunk_FUN_00402de0(void)
00403935  e9a6f4ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040393a entry=0040393a sig=undefined __register FUN_0040393a(void)
0040393a  ebf0                 JMP 0x0040392c
0040393c  6681fb0001           CMP BX,0x100
00403941  7558                 JNZ 0x0040399b
00403943  6683f808             CMP AX,0x8
00403947  750a                 JNZ 0x00403953
00403949  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040394c  e81bffffff           CALL 0x0040386c
00403951  eb52                 JMP 0x004039a5
00403953  66c745f00000         MOV word ptr [EBP + -0x10],0x0
00403959  8d45f0               LEA EAX,[EBP + -0x10]
0040395c  66b90800             MOV CX,0x8
00403960  e897feffff           CALL 0x004037fc
00403965  33c0                 XOR EAX,EAX
00403967  55                   PUSH EBP
00403968  6894394000           PUSH 0x403994
0040396d  64ff30               PUSH dword ptr FS:[EAX]
00403970  648920               MOV dword ptr FS:[EAX],ESP
00403973  8d55f0               LEA EDX,[EBP + -0x10]
00403976  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00403979  e8eefeffff           CALL 0x0040386c
0040397e  33c0                 XOR EAX,EAX
00403980  5a                   POP EDX
00403981  59                   POP ECX
00403982  59                   POP ECX
00403983  648910               MOV dword ptr FS:[EAX],EDX
00403986  68a5394000           PUSH 0x4039a5
0040398b  8d45f0               LEA EAX,[EBP + -0x10]
0040398e  e8c1fdffff           CALL 0x00403754
00403993  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00403994 sig=undefined4 __register thunk_FUN_00402de0(void)
00403994  e947f4ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00403999 entry=00403999 sig=undefined __register FUN_00403999(void)
00403999  ebf0                 JMP 0x0040398b
0040399b  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040399e  8bcb                 MOV ECX,EBX
004039a0  e857feffff           CALL 0x004037fc
004039a5  5b                   POP EBX
004039a6  8be5                 MOV ESP,EBP
004039a8  5d                   POP EBP
004039a9  c3                   RET

; ==== FUNCTION FUN_004039aa entry=004039aa sig=undefined __register FUN_004039aa(int * param_1, VARIANTARG * param_2)
004039aa  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004039ac entry=004039ac sig=undefined __register FUN_004039ac(int * param_1, VARIANTARG * param_2)
004039ac  66813a0001           CMP word ptr [EDX],0x100
004039b1  7508                 JNZ 0x004039bb
004039b3  8b5208               MOV EDX,dword ptr [EDX + 0x8]
004039b6  e911f8ffff           JMP 0x004031cc
004039bb  53                   PUSH EBX
004039bc  89c3                 MOV EBX,EAX
004039be  83ec10               SUB ESP,0x10
004039c1  66c704240000         MOV word ptr [ESP],0x0
004039c7  89e0                 MOV EAX,ESP
004039c9  b900010000           MOV ECX,0x100
004039ce  e8e9feffff           CALL 0x004038bc
004039d3  89d8                 MOV EAX,EBX
004039d5  e8a2f7ffff           CALL 0x0040317c
004039da  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004039de  8903                 MOV dword ptr [EBX],EAX
004039e0  83c410               ADD ESP,0x10
004039e3  5b                   POP EBX
004039e4  c3                   RET

; ==== FUNCTION thunk_FUN_00403754 entry=004039e5 sig=undefined __register thunk_FUN_00403754(VARIANTARG * param_1)
004039e5  8d4000               LEA EAX,[EAX]

; ==== FUNCTION thunk_FUN_00403754 entry=004039e8 sig=undefined __register thunk_FUN_00403754(VARIANTARG * param_1)
004039e8  e967fdffff           JMP 0x00403754

; ==== FUNCTION FUN_004039ed entry=004039ed sig=undefined __register FUN_004039ed(void)
004039ed  c3                   RET

; ==== FUNCTION FUN_004039ee entry=004039ee sig=undefined __register FUN_004039ee(void)
004039ee  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004039f0 entry=004039f0 sig=undefined __register FUN_004039f0(void)
004039f0  a190f44000           MOV EAX,[0x0040f490]
004039f5  8b10                 MOV EDX,dword ptr [EAX]
004039f7  891590f44000         MOV dword ptr [0x0040f490],EDX
004039fd  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00403a00  891524f04000         MOV dword ptr [0x0040f024],EDX
00403a06  8b4008               MOV EAX,dword ptr [EAX + 0x8]
00403a09  ffd0                 CALL EAX
00403a0b  c3                   RET

; ==== FUNCTION FUN_00403a0c entry=00403a0c sig=undefined __register FUN_00403a0c(undefined4 * param_1)
00403a0c  8b1590f44000         MOV EDX,dword ptr [0x0040f490]
00403a12  8910                 MOV dword ptr [EAX],EDX
00403a14  8b1524f04000         MOV EDX,dword ptr [0x0040f024]
00403a1a  895004               MOV dword ptr [EAX + 0x4],EDX
00403a1d  a390f44000           MOV [0x0040f490],EAX
00403a22  c70524f04000f0394000 MOV dword ptr [0x0040f024],0x4039f0
00403a2c  c3                   RET

; ==== FUNCTION FUN_00403a2d entry=00403a2d sig=DWORD __register FUN_00403a2d(undefined4 * param_1)
00403a2d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00403a30 entry=00403a30 sig=DWORD __register FUN_00403a30(undefined4 * param_1)
00403a30  33d2                 XOR EDX,EDX
00403a32  895010               MOV dword ptr [EAX + 0x10],EDX
00403a35  89500c               MOV dword ptr [EAX + 0xc],EDX
00403a38  52                   PUSH EDX
00403a39  8d5010               LEA EDX,[EAX + 0x10]
00403a3c  52                   PUSH EDX
00403a3d  ff7008               PUSH dword ptr [EAX + 0x8]
00403a40  ff7014               PUSH dword ptr [EAX + 0x14]
00403a43  ff30                 PUSH dword ptr [EAX]
00403a45  e87ad7ffff           CALL 0x004011c4
00403a4a  85c0                 TEST EAX,EAX
00403a4c  7403                 JZ 0x00403a51
00403a4e  33c0                 XOR EAX,EAX
00403a50  c3                   RET
00403a51  e89ed7ffff           CALL 0x004011f4
00403a56  c3                   RET

; ==== FUNCTION FUN_00403a57 entry=00403a57 sig=undefined4 __register FUN_00403a57(void)
00403a57  33c0                 XOR EAX,EAX
00403a59  c3                   RET

; ==== FUNCTION FUN_00403a5a entry=00403a5a sig=DWORD __register FUN_00403a5a(undefined4 * param_1, undefined4 param_2, DWORD param_3)
00403a5a  51                   PUSH ECX
00403a5b  8b500c               MOV EDX,dword ptr [EAX + 0xc]
00403a5e  85d2                 TEST EDX,EDX
00403a60  7e1a                 JLE 0x00403a7c
00403a62  33c9                 XOR ECX,ECX
00403a64  89480c               MOV dword ptr [EAX + 0xc],ECX
00403a67  51                   PUSH ECX
00403a68  8d4c2404             LEA ECX,[ESP + 0x4]
00403a6c  51                   PUSH ECX
00403a6d  52                   PUSH EDX
00403a6e  ff7014               PUSH dword ptr [EAX + 0x14]
00403a71  ff30                 PUSH dword ptr [EAX]
00403a73  e86cd7ffff           CALL 0x004011e4
00403a78  85c0                 TEST EAX,EAX
00403a7a  7404                 JZ 0x00403a80
00403a7c  33c0                 XOR EAX,EAX
00403a7e  59                   POP ECX
00403a7f  c3                   RET
00403a80  e86fd7ffff           CALL 0x004011f4
00403a85  ebf7                 JMP 0x00403a7e

; ==== FUNCTION FUN_00403a87 entry=00403a87 sig=undefined __register FUN_00403a87(undefined4 * param_1)
00403a87  ff30                 PUSH dword ptr [EAX]
00403a89  c74004b0d70000       MOV dword ptr [EAX + 0x4],0xd7b0
00403a90  e8e7d6ffff           CALL 0x0040117c
00403a95  48                   DEC EAX
00403a96  7501                 JNZ 0x00403a99
00403a98  c3                   RET
00403a99  e856d7ffff           CALL 0x004011f4
00403a9e  c3                   RET

; ==== FUNCTION FUN_00403a9f entry=00403a9f sig=DWORD __register FUN_00403a9f(undefined4 * param_1)
00403a9f  56                   PUSH ESI
00403aa0  8bf0                 MOV ESI,EAX
00403aa2  33c0                 XOR EAX,EAX
00403aa4  89460c               MOV dword ptr [ESI + 0xc],EAX
00403aa7  894610               MOV dword ptr [ESI + 0x10],EAX
00403aaa  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00403aad  2db1d70000           SUB EAX,0xd7b1
00403ab2  740b                 JZ 0x00403abf
00403ab4  48                   DEC EAX
00403ab5  7420                 JZ 0x00403ad7
00403ab7  48                   DEC EAX
00403ab8  742e                 JZ 0x00403ae8
00403aba  e949010000           JMP 0x00403c08
00403abf  b800000080           MOV EAX,0x80000000
00403ac4  ba02000000           MOV EDX,0x2
00403ac9  b903000000           MOV ECX,0x3
00403ace  c7461c303a4000       MOV dword ptr [ESI + 0x1c],0x403a30
00403ad5  eb27                 JMP 0x00403afe
00403ad7  b800000040           MOV EAX,0x40000000
00403adc  ba01000000           MOV EDX,0x1
00403ae1  b902000000           MOV ECX,0x2
00403ae6  eb0f                 JMP 0x00403af7
00403ae8  b8000000c0           MOV EAX,0xc0000000
00403aed  ba01000000           MOV EDX,0x1
00403af2  b903000000           MOV ECX,0x3
00403af7  c7461c5a3a4000       MOV dword ptr [ESI + 0x1c],0x403a5a
00403afe  c74624873a4000       MOV dword ptr [ESI + 0x24],0x403a87
00403b05  c74620573a4000       MOV dword ptr [ESI + 0x20],0x403a57
00403b0c  807e4800             CMP byte ptr [ESI + 0x48],0x0
00403b10  0f84ae000000         JZ 0x00403bc4
00403b16  6a00                 PUSH 0x0
00403b18  6880000000           PUSH 0x80
00403b1d  51                   PUSH ECX
00403b1e  6a00                 PUSH 0x0
00403b20  52                   PUSH EDX
00403b21  50                   PUSH EAX
00403b22  8d4648               LEA EAX,[ESI + 0x48]
00403b25  50                   PUSH EAX
00403b26  e859d6ffff           CALL 0x00401184
00403b2b  83f8ff               CMP EAX,-0x1
00403b2e  0f84eb000000         JZ 0x00403c1f
00403b34  8906                 MOV dword ptr [ESI],EAX
00403b36  817e04b3d70000       CMP dword ptr [ESI + 0x4],0xd7b3
00403b3d  0f85a3000000         JNZ 0x00403be6
00403b43  ff4e04               DEC dword ptr [ESI + 0x4]
00403b46  6a00                 PUSH 0x0
00403b48  ff36                 PUSH dword ptr [ESI]
00403b4a  e855d6ffff           CALL 0x004011a4
00403b4f  40                   INC EAX
00403b50  0f84c9000000         JZ 0x00403c1f
00403b56  2d81000000           SUB EAX,0x81
00403b5b  7302                 JNC 0x00403b5f
00403b5d  33c0                 XOR EAX,EAX
00403b5f  6a00                 PUSH 0x0
00403b61  6a00                 PUSH 0x0
00403b63  50                   PUSH EAX
00403b64  ff36                 PUSH dword ptr [ESI]
00403b66  e871d6ffff           CALL 0x004011dc
00403b6b  40                   INC EAX
00403b6c  0f84ad000000         JZ 0x00403c1f
00403b72  6a00                 PUSH 0x0
00403b74  8bd4                 MOV EDX,ESP
00403b76  6a00                 PUSH 0x0
00403b78  52                   PUSH EDX
00403b79  6880000000           PUSH 0x80
00403b7e  8d964c010000         LEA EDX,[ESI + 0x14c]
00403b84  52                   PUSH EDX
00403b85  ff36                 PUSH dword ptr [ESI]
00403b87  e838d6ffff           CALL 0x004011c4
00403b8c  5a                   POP EDX
00403b8d  48                   DEC EAX
00403b8e  0f858b000000         JNZ 0x00403c1f
00403b94  33c0                 XOR EAX,EAX
00403b96  3bc2                 CMP EAX,EDX
00403b98  734c                 JNC 0x00403be6
00403b9a  80bc064c0100001a     CMP byte ptr [ESI + EAX*0x1 + 0x14c],0x1a
00403ba2  7403                 JZ 0x00403ba7
00403ba4  40                   INC EAX
00403ba5  ebef                 JMP 0x00403b96
00403ba7  6a02                 PUSH 0x2
00403ba9  6a00                 PUSH 0x0
00403bab  2bc2                 SUB EAX,EDX
00403bad  50                   PUSH EAX
00403bae  ff36                 PUSH dword ptr [ESI]
00403bb0  e827d6ffff           CALL 0x004011dc
00403bb5  40                   INC EAX
00403bb6  7467                 JZ 0x00403c1f
00403bb8  ff36                 PUSH dword ptr [ESI]
00403bba  e815d6ffff           CALL 0x004011d4
00403bbf  48                   DEC EAX
00403bc0  755d                 JNZ 0x00403c1f
00403bc2  eb22                 JMP 0x00403be6
00403bc4  c74624573a4000       MOV dword ptr [ESI + 0x24],0x403a57
00403bcb  817e04b2d70000       CMP dword ptr [ESI + 0x4],0xd7b2
00403bd2  7404                 JZ 0x00403bd8
00403bd4  6af6                 PUSH -0xa
00403bd6  eb02                 JMP 0x00403bda
00403bd8  6af5                 PUSH -0xb
00403bda  e8cdd5ffff           CALL 0x004011ac
00403bdf  83f8ff               CMP EAX,-0x1
00403be2  743b                 JZ 0x00403c1f
00403be4  8906                 MOV dword ptr [ESI],EAX
00403be6  817e04b1d70000       CMP dword ptr [ESI + 0x4],0xd7b1
00403bed  7417                 JZ 0x00403c06
00403bef  ff36                 PUSH dword ptr [ESI]
00403bf1  e89ed5ffff           CALL 0x00401194
00403bf6  85c0                 TEST EAX,EAX
00403bf8  7410                 JZ 0x00403c0a
00403bfa  83f802               CMP EAX,0x2
00403bfd  7507                 JNZ 0x00403c06
00403bff  c746205a3a4000       MOV dword ptr [ESI + 0x20],0x403a5a
00403c06  33c0                 XOR EAX,EAX
00403c08  5e                   POP ESI
00403c09  c3                   RET
00403c0a  ff36                 PUSH dword ptr [ESI]
00403c0c  e86bd5ffff           CALL 0x0040117c
00403c11  c74604b0d70000       MOV dword ptr [ESI + 0x4],0xd7b0
00403c18  b869000000           MOV EAX,0x69
00403c1d  ebe9                 JMP 0x00403c08
00403c1f  c74604b0d70000       MOV dword ptr [ESI + 0x4],0xd7b0
00403c26  e8c9d5ffff           CALL 0x004011f4
00403c2b  ebdb                 JMP 0x00403c08

; ==== FUNCTION FUN_00403c2d entry=00403c2d sig=undefined __register FUN_00403c2d(undefined4 * param_1, char * param_2)
00403c2d  8d884c010000         LEA ECX,[EAX + 0x14c]
00403c33  894814               MOV dword ptr [EAX + 0x14],ECX
00403c36  33c9                 XOR ECX,ECX
00403c38  8908                 MOV dword ptr [EAX],ECX
00403c3a  c74004b0d70000       MOV dword ptr [EAX + 0x4],0xd7b0
00403c41  c7400880000000       MOV dword ptr [EAX + 0x8],0x80
00403c48  89480c               MOV dword ptr [EAX + 0xc],ECX
00403c4b  894810               MOV dword ptr [EAX + 0x10],ECX
00403c4e  c740189f3a4000       MOV dword ptr [EAX + 0x18],0x403a9f
00403c55  89481c               MOV dword ptr [EAX + 0x1c],ECX
00403c58  894820               MOV dword ptr [EAX + 0x20],ECX
00403c5b  894824               MOV dword ptr [EAX + 0x24],ECX
00403c5e  8d4048               LEA EAX,[EAX + 0x48]
00403c61  85d2                 TEST EDX,EDX
00403c63  741b                 JZ 0x00403c80
00403c65  b582                 MOV CH,0x82
00403c67  8a0a                 MOV CL,byte ptr [EDX]
00403c69  42                   INC EDX
00403c6a  8808                 MOV byte ptr [EAX],CL
00403c6c  40                   INC EAX
00403c6d  84c9                 TEST CL,CL
00403c6f  7411                 JZ 0x00403c82
00403c71  8a0a                 MOV CL,byte ptr [EDX]
00403c73  42                   INC EDX
00403c74  8808                 MOV byte ptr [EAX],CL
00403c76  40                   INC EAX
00403c77  84c9                 TEST CL,CL
00403c79  7407                 JZ 0x00403c82
00403c7b  fecd                 DEC CH
00403c7d  75e8                 JNZ 0x00403c67
00403c7f  48                   DEC EAX
00403c80  8828                 MOV byte ptr [EAX],CH
00403c82  c3                   RET

; ==== FUNCTION FUN_00403c83 entry=00403c83 sig=undefined __register FUN_00403c83(int param_1)
00403c83  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00403c86  81fab2d70000         CMP EDX,0xd7b2
00403c8c  7508                 JNZ 0x00403c96
00403c8e  ff501c               CALL dword ptr [EAX + 0x1c]
00403c91  85c0                 TEST EAX,EAX
00403c93  750e                 JNZ 0x00403ca3
00403c95  c3                   RET
00403c96  81fab1d70000         CMP EDX,0xd7b1
00403c9c  74f7                 JZ 0x00403c95
00403c9e  b867000000           MOV EAX,0x67
00403ca3  e9cce9ffff           JMP 0x00402674

; ==== FUNCTION FUN_00403ca8 entry=00403ca8 sig=undefined __register FUN_00403ca8(int param_1)
00403ca8  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00403cab  81fab2d70000         CMP EDX,0xd7b2
00403cb1  7508                 JNZ 0x00403cbb
00403cb3  ff5020               CALL dword ptr [EAX + 0x20]
00403cb6  85c0                 TEST EAX,EAX
00403cb8  750e                 JNZ 0x00403cc8
00403cba  c3                   RET
00403cbb  81fab1d70000         CMP EDX,0xd7b1
00403cc1  74f7                 JZ 0x00403cba
00403cc3  b867000000           MOV EAX,0x67
00403cc8  e9a7e9ffff           JMP 0x00402674

; ==== FUNCTION FUN_00403ccd entry=00403ccd sig=uint __register FUN_00403ccd(undefined4 * param_1, LPVOID param_2, uint param_3, uint * param_4)
00403ccd  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00403cd0 entry=00403cd0 sig=uint __register FUN_00403cd0(undefined4 * param_1, LPVOID param_2, uint param_3, uint * param_4)
00403cd0  53                   PUSH EBX
00403cd1  56                   PUSH ESI
00403cd2  8bd8                 MOV EBX,EAX
00403cd4  8bf2                 MOV ESI,EDX
00403cd6  8b5304               MOV EDX,dword ptr [EBX + 0x4]
00403cd9  81eab1d70000         SUB EDX,0xd7b1
00403cdf  83fa02               CMP EDX,0x2
00403ce2  7748                 JA 0x00403d2c
00403ce4  51                   PUSH ECX
00403ce5  6a00                 PUSH 0x0
00403ce7  8bc4                 MOV EAX,ESP
00403ce9  6a00                 PUSH 0x0
00403ceb  50                   PUSH EAX
00403cec  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00403cef  f7e1                 MUL ECX
00403cf1  50                   PUSH EAX
00403cf2  56                   PUSH ESI
00403cf3  ff33                 PUSH dword ptr [EBX]
00403cf5  e8cad4ffff           CALL 0x004011c4
00403cfa  48                   DEC EAX
00403cfb  58                   POP EAX
00403cfc  59                   POP ECX
00403cfd  751f                 JNZ 0x00403d1e
00403cff  33d2                 XOR EDX,EDX
00403d01  f77308               DIV dword ptr [EBX + 0x8]
00403d04  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403d08  85d2                 TEST EDX,EDX
00403d0a  7407                 JZ 0x00403d13
00403d0c  8902                 MOV dword ptr [EDX],EAX
00403d0e  5e                   POP ESI
00403d0f  5b                   POP EBX
00403d10  c20400               RET 0x4
00403d13  3bc1                 CMP EAX,ECX
00403d15  74f7                 JZ 0x00403d0e
00403d17  b864000000           MOV EAX,0x64
00403d1c  eb05                 JMP 0x00403d23
00403d1e  e8d1d4ffff           CALL 0x004011f4
00403d23  e84ce9ffff           CALL 0x00402674
00403d28  33c0                 XOR EAX,EAX
00403d2a  ebe2                 JMP 0x00403d0e
00403d2c  b867000000           MOV EAX,0x67
00403d31  ebf0                 JMP 0x00403d23
; undefined 1 bytes at 00403d33

; ==== FUNCTION FUN_00403d34 entry=00403d34 sig=uint __register FUN_00403d34(undefined4 * param_1, LPCVOID param_2, uint param_3, uint * param_4)
00403d34  53                   PUSH EBX
00403d35  56                   PUSH ESI
00403d36  8bd8                 MOV EBX,EAX
00403d38  8bf2                 MOV ESI,EDX
00403d3a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00403d3d  2db2d70000           SUB EAX,0xd7b2
00403d42  83f801               CMP EAX,0x1
00403d45  7748                 JA 0x00403d8f
00403d47  51                   PUSH ECX
00403d48  6a00                 PUSH 0x0
00403d4a  8bc4                 MOV EAX,ESP
00403d4c  6a00                 PUSH 0x0
00403d4e  50                   PUSH EAX
00403d4f  8b4308               MOV EAX,dword ptr [EBX + 0x8]
00403d52  f7e1                 MUL ECX
00403d54  50                   PUSH EAX
00403d55  56                   PUSH ESI
00403d56  ff33                 PUSH dword ptr [EBX]
00403d58  e887d4ffff           CALL 0x004011e4
00403d5d  48                   DEC EAX
00403d5e  58                   POP EAX
00403d5f  59                   POP ECX
00403d60  751f                 JNZ 0x00403d81
00403d62  33d2                 XOR EDX,EDX
00403d64  f77308               DIV dword ptr [EBX + 0x8]
00403d67  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00403d6b  85d2                 TEST EDX,EDX
00403d6d  7407                 JZ 0x00403d76
00403d6f  8902                 MOV dword ptr [EDX],EAX
00403d71  5e                   POP ESI
00403d72  5b                   POP EBX
00403d73  c20400               RET 0x4
00403d76  3bc1                 CMP EAX,ECX
00403d78  74f7                 JZ 0x00403d71
00403d7a  b865000000           MOV EAX,0x65
00403d7f  eb05                 JMP 0x00403d86
00403d81  e86ed4ffff           CALL 0x004011f4
00403d86  e8e9e8ffff           CALL 0x00402674
00403d8b  33c0                 XOR EAX,EAX
00403d8d  ebe2                 JMP 0x00403d71
00403d8f  b867000000           MOV EAX,0x67
00403d94  ebf0                 JMP 0x00403d86

; ==== FUNCTION FUN_00403d96 entry=00403d96 sig=undefined __register FUN_00403d96(undefined * param_1)
00403d96  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00403d98 entry=00403d98 sig=undefined __register FUN_00403d98(undefined * param_1)
00403d98  53                   PUSH EBX
00403d99  8bd8                 MOV EBX,EAX
00403d9b  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00403d9e  81eab1d70000         SUB EDX,0xd7b1
00403da4  740e                 JZ 0x00403db4
00403da6  83fa02               CMP EDX,0x2
00403da9  7719                 JA 0x00403dc4
00403dab  ff501c               CALL dword ptr [EAX + 0x1c]
00403dae  85c0                 TEST EAX,EAX
00403db0  750b                 JNZ 0x00403dbd
00403db2  8bc3                 MOV EAX,EBX
00403db4  ff5324               CALL dword ptr [EBX + 0x24]
00403db7  85c0                 TEST EAX,EAX
00403db9  7502                 JNZ 0x00403dbd
00403dbb  5b                   POP EBX
00403dbc  c3                   RET
00403dbd  e8b2e8ffff           CALL 0x00402674
00403dc2  ebf7                 JMP 0x00403dbb
00403dc4  3d38f04000           CMP EAX,0x40f038
00403dc9  74f0                 JZ 0x00403dbb
00403dcb  b867000000           MOV EAX,0x67
00403dd0  ebeb                 JMP 0x00403dbd

; ==== FUNCTION FUN_00403dd2 entry=00403dd2 sig=uint __register FUN_00403dd2(undefined4 * param_1)
00403dd2  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00403dd4 entry=00403dd4 sig=uint __register FUN_00403dd4(undefined4 * param_1)
00403dd4  53                   PUSH EBX
00403dd5  8bd8                 MOV EBX,EAX
00403dd7  8b5304               MOV EDX,dword ptr [EBX + 0x4]
00403dda  81eab1d70000         SUB EDX,0xd7b1
00403de0  83fa02               CMP EDX,0x2
00403de3  7723                 JA 0x00403e08
00403de5  6a01                 PUSH 0x1
00403de7  6a00                 PUSH 0x0
00403de9  6a00                 PUSH 0x0
00403deb  ff33                 PUSH dword ptr [EBX]
00403ded  e8ead3ffff           CALL 0x004011dc
00403df2  83f8ff               CMP EAX,-0x1
00403df5  7407                 JZ 0x00403dfe
00403df7  33d2                 XOR EDX,EDX
00403df9  f77308               DIV dword ptr [EBX + 0x8]
00403dfc  5b                   POP EBX
00403dfd  c3                   RET
00403dfe  e881e8ffff           CALL 0x00402684
00403e03  83c8ff               OR EAX,0xffffffff
00403e06  ebf4                 JMP 0x00403dfc
00403e08  b867000000           MOV EAX,0x67
00403e0d  e862e8ffff           CALL 0x00402674
00403e12  83c8ff               OR EAX,0xffffffff
00403e15  ebe5                 JMP 0x00403dfc
; undefined 1 bytes at 00403e17

; ==== FUNCTION FUN_00403e18 entry=00403e18 sig=uint __register FUN_00403e18(undefined4 * param_1)
00403e18  53                   PUSH EBX
00403e19  8bd8                 MOV EBX,EAX
00403e1b  8b5304               MOV EDX,dword ptr [EBX + 0x4]
00403e1e  81eab1d70000         SUB EDX,0xd7b1
00403e24  83fa02               CMP EDX,0x2
00403e27  771f                 JA 0x00403e48
00403e29  6a00                 PUSH 0x0
00403e2b  ff33                 PUSH dword ptr [EBX]
00403e2d  e872d3ffff           CALL 0x004011a4
00403e32  83f8ff               CMP EAX,-0x1
00403e35  7407                 JZ 0x00403e3e
00403e37  33d2                 XOR EDX,EDX
00403e39  f77308               DIV dword ptr [EBX + 0x8]
00403e3c  5b                   POP EBX
00403e3d  c3                   RET
00403e3e  e841e8ffff           CALL 0x00402684
00403e43  83c8ff               OR EAX,0xffffffff
00403e46  ebf4                 JMP 0x00403e3c
00403e48  b867000000           MOV EAX,0x67
00403e4d  e822e8ffff           CALL 0x00402674
00403e52  83c8ff               OR EAX,0xffffffff
00403e55  ebe5                 JMP 0x00403e3c
; undefined 1 bytes at 00403e57

; ==== FUNCTION FUN_00403e58 entry=00403e58 sig=bool __register FUN_00403e58(UINT param_1)
00403e58  a320f04000           MOV [0x0040f020],EAX
00403e5d  803d30f0400000       CMP byte ptr [0x0040f030],0x0
00403e64  7417                 JZ 0x00403e7d
00403e66  803d14f4400001       CMP byte ptr [0x0040f414],0x1
00403e6d  0f82c0000000         JC 0x00403f33
00403e73  7408                 JZ 0x00403e7d
00403e75  0bc0                 OR EAX,EAX
00403e77  0f84c1000000         JZ 0x00403f3e
00403e7d  a124f04000           MOV EAX,[0x0040f024]
00403e82  0bc0                 OR EAX,EAX
00403e84  740c                 JZ 0x00403e92
00403e86  33d2                 XOR EDX,EDX
00403e88  891524f04000         MOV dword ptr [0x0040f024],EDX
00403e8e  ffd0                 CALL EAX
00403e90  ebeb                 JMP 0x00403e7d
00403e92  833d28f0400000       CMP dword ptr [0x0040f028],0x0
00403e99  7471                 JZ 0x00403f0c
00403e9b  a120f04000           MOV EAX,[0x0040f020]
00403ea0  bb24d04000           MOV EBX,0x40d024
00403ea5  b90a000000           MOV ECX,0xa
00403eaa  33d2                 XOR EDX,EDX
00403eac  f7f1                 DIV ECX
00403eae  80c230               ADD DL,0x30
00403eb1  8813                 MOV byte ptr [EBX],DL
00403eb3  4b                   DEC EBX
00403eb4  85c0                 TEST EAX,EAX
00403eb6  75f2                 JNZ 0x00403eaa
00403eb8  bb30d04000           MOV EBX,0x40d030
00403ebd  a128f04000           MOV EAX,[0x0040f028]
00403ec2  2d78114000           SUB EAX,0x401178
00403ec7  8bd0                 MOV EDX,EAX
00403ec9  83e20f               AND EDX,0xf
00403ecc  8a92703f4000         MOV DL,byte ptr [EDX + 0x403f70]
00403ed2  8813                 MOV byte ptr [EBX],DL
00403ed4  4b                   DEC EBX
00403ed5  c1e804               SHR EAX,0x4
00403ed8  75ed                 JNZ 0x00403ec7
00403eda  803d31f0400000       CMP byte ptr [0x0040f031],0x0
00403ee1  7515                 JNZ 0x00403ef8
00403ee3  6a00                 PUSH 0x0
00403ee5  6832d04000           PUSH 0x40d032
00403eea  6814d04000           PUSH 0x40d014
00403eef  6a00                 PUSH 0x0
00403ef1  e8bed2ffff           CALL 0x004011b4
00403ef6  eb14                 JMP 0x00403f0c
00403ef8  b804f24000           MOV EAX,0x40f204
00403efd  ba14d04000           MOV EDX,0x40d014
00403f02  e89d030000           CALL 0x004042a4
00403f07  e81b030000           CALL 0x00404227
00403f0c  b838f04000           MOV EAX,0x40f038
00403f11  e882feffff           CALL 0x00403d98
00403f16  b804f24000           MOV EAX,0x40f204
00403f1b  e878feffff           CALL 0x00403d98
00403f20  e8b7daffff           CALL 0x004019dc
00403f25  803d14f4400000       CMP byte ptr [0x0040f414],0x0
00403f2c  7510                 JNZ 0x00403f3e
00403f2e  e865f1ffff           CALL 0x00403098
00403f33  ff3520f04000         PUSH dword ptr [0x0040f020]
00403f39  e84ed2ffff           CALL 0x0040118c
00403f3e  e855f1ffff           CALL 0x00403098
00403f43  c60514f4400000       MOV byte ptr [0x0040f414],0x0
00403f4a  a120f04000           MOV EAX,[0x0040f020]
00403f4f  f7d8                 NEG EAX
00403f51  1bc0                 SBB EAX,EAX
00403f53  40                   INC EAX
00403f54  8b3d10f44000         MOV EDI,dword ptr [0x0040f410]
00403f5a  8b350cf44000         MOV ESI,dword ptr [0x0040f40c]
00403f60  8b1d08f44000         MOV EBX,dword ptr [0x0040f408]
00403f66  8b2d04f44000         MOV EBP,dword ptr [0x0040f404]
00403f6c  c9                   LEAVE
00403f6d  c20c00               RET 0xc
; undefined 16 bytes at 00403f70

; ==== FUNCTION FUN_00403f80 entry=00403f80 sig=undefined __register FUN_00403f80(void)
00403f80  33c0                 XOR EAX,EAX
00403f82  eb00                 JMP 0x00403f84

; ==== FUNCTION FUN_00403f84 entry=00403f84 sig=undefined __register FUN_00403f84(UINT param_1)
00403f84  33d2                 XOR EDX,EDX
00403f86  891528f04000         MOV dword ptr [0x0040f028],EDX
00403f8c  e9c7feffff           JMP 0x00403e58

; ==== FUNCTION FUN_00403f91 entry=00403f91 sig=undefined __register FUN_00403f91(void)
00403f91  33c0                 XOR EAX,EAX
00403f93  eb00                 JMP 0x00403f95

; ==== FUNCTION FUN_00403f95 entry=00403f95 sig=undefined __register FUN_00403f95(UINT param_1)
00403f95  8f0528f04000         POP dword ptr [0x0040f028]
00403f9b  e9b8feffff           JMP 0x00403e58

; ==== FUNCTION FUN_00403fa0 entry=00403fa0 sig=undefined __register FUN_00403fa0(undefined * param_1, undefined4 param_2)
00403fa0  53                   PUSH EBX
00403fa1  56                   PUSH ESI
00403fa2  8bf0                 MOV ESI,EAX
00403fa4  8bda                 MOV EBX,EDX
00403fa6  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00403fa9  81eab0d70000         SUB EDX,0xd7b0
00403faf  740a                 JZ 0x00403fbb
00403fb1  83fa03               CMP EDX,0x3
00403fb4  7719                 JA 0x00403fcf
00403fb6  e8ddfdffff           CALL 0x00403d98
00403fbb  8bc6                 MOV EAX,ESI
00403fbd  895e04               MOV dword ptr [ESI + 0x4],EBX
00403fc0  ff5618               CALL dword ptr [ESI + 0x18]
00403fc3  85c0                 TEST EAX,EAX
00403fc5  7405                 JZ 0x00403fcc
00403fc7  e8a8e6ffff           CALL 0x00402674
00403fcc  5e                   POP ESI
00403fcd  5b                   POP EBX
00403fce  c3                   RET
00403fcf  b866000000           MOV EAX,0x66
00403fd4  e89be6ffff           CALL 0x00402674
00403fd9  ebf1                 JMP 0x00403fcc

; ==== FUNCTION FUN_00403fdb entry=00403fdb sig=undefined __register FUN_00403fdb(undefined * param_1)
00403fdb  bab1d70000           MOV EDX,0xd7b1
00403fe0  ebbe                 JMP 0x00403fa0

; ==== FUNCTION FUN_00403fe2 entry=00403fe2 sig=undefined __register FUN_00403fe2(undefined * param_1)
00403fe2  bab2d70000           MOV EDX,0xd7b2
00403fe7  ebb7                 JMP 0x00403fa0

; ==== FUNCTION FUN_00403fe9 entry=00403fe9 sig=undefined __register FUN_00403fe9(undefined * param_1)
00403fe9  bab3d70000           MOV EDX,0xd7b3
00403fee  ebb0                 JMP 0x00403fa0

; ==== FUNCTION FUN_00403ff0 entry=00403ff0 sig=undefined __register FUN_00403ff0(undefined4 * param_1, undefined4 param_2, int param_3)
00403ff0  53                   PUSH EBX
00403ff1  56                   PUSH ESI
00403ff2  57                   PUSH EDI
00403ff3  8bd8                 MOV EBX,EAX
00403ff5  8bf2                 MOV ESI,EDX
00403ff7  8bf9                 MOV EDI,ECX
00403ff9  8b5304               MOV EDX,dword ptr [EBX + 0x4]
00403ffc  81eab0d70000         SUB EDX,0xd7b0
00404002  7415                 JZ 0x00404019
00404004  83fa03               CMP EDX,0x3
00404007  0f87aa000000         JA 0x004040b7
0040400d  ff5324               CALL dword ptr [EBX + 0x24]
00404010  85c0                 TEST EAX,EAX
00404012  7405                 JZ 0x00404019
00404014  e85be6ffff           CALL 0x00402674
00404019  c74304b3d70000       MOV dword ptr [EBX + 0x4],0xd7b3
00404020  897308               MOV dword ptr [EBX + 0x8],ESI
00404023  c7432412414000       MOV dword ptr [EBX + 0x24],0x404112
0040402a  c7431c9b404000       MOV dword ptr [EBX + 0x1c],0x40409b
00404031  807b4800             CMP byte ptr [EBX + 0x48],0x0
00404035  7467                 JZ 0x0040409e
00404037  b8000000c0           MOV EAX,0xc0000000
0040403c  8a1533f04000         MOV DL,byte ptr [0x0040f033]
00404042  83e270               AND EDX,0x70
00404045  c1ea02               SHR EDX,0x2
00404048  8b92d1404000         MOV EDX,dword ptr [EDX + 0x4040d1]
0040404e  b902000000           MOV ECX,0x2
00404053  83ef03               SUB EDI,0x3
00404056  7423                 JZ 0x0040407b
00404058  b903000000           MOV ECX,0x3
0040405d  47                   INC EDI
0040405e  741b                 JZ 0x0040407b
00404060  b800000040           MOV EAX,0x40000000
00404065  47                   INC EDI
00404066  c74304b2d70000       MOV dword ptr [EBX + 0x4],0xd7b2
0040406d  740c                 JZ 0x0040407b
0040406f  b800000080           MOV EAX,0x80000000
00404074  c74304b1d70000       MOV dword ptr [EBX + 0x4],0xd7b1
0040407b  6a00                 PUSH 0x0
0040407d  6880000000           PUSH 0x80
00404082  51                   PUSH ECX
00404083  6a00                 PUSH 0x0
00404085  52                   PUSH EDX
00404086  50                   PUSH EAX
00404087  8d4348               LEA EAX,[EBX + 0x48]
0040408a  50                   PUSH EAX
0040408b  e8f4d0ffff           CALL 0x00401184
00404090  83f8ff               CMP EAX,-0x1
00404093  7429                 JZ 0x004040be
00404095  8903                 MOV dword ptr [EBX],EAX
00404097  5f                   POP EDI
00404098  5e                   POP ESI
00404099  5b                   POP EBX
0040409a  c3                   RET

; ==== FUNCTION FUN_0040409b entry=0040409b sig=undefined4 __register FUN_0040409b(void)
0040409b  33c0                 XOR EAX,EAX
0040409d  c3                   RET
0040409e  c743249b404000       MOV dword ptr [EBX + 0x24],0x40409b
004040a5  83ff03               CMP EDI,0x3
004040a8  7404                 JZ 0x004040ae
004040aa  6af6                 PUSH -0xa
004040ac  eb02                 JMP 0x004040b0
004040ae  6af5                 PUSH -0xb
004040b0  e8f7d0ffff           CALL 0x004011ac
004040b5  ebd9                 JMP 0x00404090
004040b7  b866000000           MOV EAX,0x66
004040bc  eb0c                 JMP 0x004040ca
004040be  c74304b0d70000       MOV dword ptr [EBX + 0x4],0xd7b0
004040c5  e82ad1ffff           CALL 0x004011f4
004040ca  e8a5e5ffff           CALL 0x00402674
004040cf  ebc6                 JMP 0x00404097
; undefined 32 bytes at 004040d1

; ==== FUNCTION FUN_004040f1 entry=004040f1 sig=undefined __register FUN_004040f1(undefined4 * param_1, undefined4 param_2)
004040f1  33c9                 XOR ECX,ECX
004040f3  8a0d33f04000         MOV CL,byte ptr [0x0040f033]
004040f9  80e103               AND CL,0x3
004040fc  80f902               CMP CL,0x2
004040ff  7602                 JBE 0x00404103
00404101  b102                 MOV CL,0x2
00404103  e9e8feffff           JMP 0x00403ff0

; ==== FUNCTION FUN_00404108 entry=00404108 sig=undefined __register FUN_00404108(undefined4 * param_1, undefined4 param_2)
00404108  b903000000           MOV ECX,0x3
0040410d  e9defeffff           JMP 0x00403ff0

; ==== FUNCTION FUN_00404112 entry=00404112 sig=undefined __register FUN_00404112(undefined4 * param_1)
00404112  ff30                 PUSH dword ptr [EAX]
00404114  c74004b0d70000       MOV dword ptr [EAX + 0x4],0xd7b0
0040411b  e85cd0ffff           CALL 0x0040117c
00404120  48                   DEC EAX
00404121  0f855de5ffff         JNZ 0x00402684
00404127  c3                   RET

; ==== FUNCTION FUN_00404128 entry=00404128 sig=undefined __register FUN_00404128(undefined4 * param_1, int param_2)
00404128  8bc8                 MOV ECX,EAX
0040412a  8b4104               MOV EAX,dword ptr [ECX + 0x4]
0040412d  2db1d70000           SUB EAX,0xd7b1
00404132  83f802               CMP EAX,0x2
00404135  7719                 JA 0x00404150
00404137  6a00                 PUSH 0x0
00404139  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0040413c  f7e2                 MUL EDX
0040413e  6a00                 PUSH 0x0
00404140  50                   PUSH EAX
00404141  ff31                 PUSH dword ptr [ECX]
00404143  e894d0ffff           CALL 0x004011dc
00404148  40                   INC EAX
00404149  0f8435e5ffff         JZ 0x00402684
0040414f  c3                   RET
00404150  b867000000           MOV EAX,0x67
00404155  e91ae5ffff           JMP 0x00402674

; ==== FUNCTION FUN_0040415a entry=0040415a sig=undefined * __register FUN_0040415a(undefined * param_1, undefined1 * param_2, int param_3)
0040415a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040415c entry=0040415c sig=undefined * __register FUN_0040415c(undefined * param_1, undefined1 * param_2, int param_3)
0040415c  56                   PUSH ESI
0040415d  57                   PUSH EDI
0040415e  8bf2                 MOV ESI,EDX
00404160  817804b2d70000       CMP dword ptr [EAX + 0x4],0xd7b2
00404167  752e                 JNZ 0x00404197
00404169  8b7814               MOV EDI,dword ptr [EAX + 0x14]
0040416c  03780c               ADD EDI,dword ptr [EAX + 0xc]
0040416f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00404172  2b500c               SUB EDX,dword ptr [EAX + 0xc]
00404175  3bd1                 CMP EDX,ECX
00404177  7f16                 JG 0x0040418f
00404179  01500c               ADD dword ptr [EAX + 0xc],EDX
0040417c  2bca                 SUB ECX,EDX
0040417e  50                   PUSH EAX
0040417f  51                   PUSH ECX
00404180  8bca                 MOV ECX,EDX
00404182  f3a4                 MOVSB.REP ES:EDI,ESI
00404184  ff501c               CALL dword ptr [EAX + 0x1c]
00404187  85c0                 TEST EAX,EAX
00404189  7533                 JNZ 0x004041be
0040418b  59                   POP ECX
0040418c  58                   POP EAX
0040418d  ebda                 JMP 0x00404169
0040418f  01480c               ADD dword ptr [EAX + 0xc],ECX
00404192  f3a4                 MOVSB.REP ES:EDI,ESI
00404194  5f                   POP EDI
00404195  5e                   POP ESI
00404196  c3                   RET
00404197  3d04f24000           CMP EAX,0x40f204
0040419c  7514                 JNZ 0x004041b2
0040419e  51                   PUSH ECX
0040419f  52                   PUSH EDX
004041a0  50                   PUSH EAX
004041a1  e83cfeffff           CALL 0x00403fe2
004041a6  58                   POP EAX
004041a7  5a                   POP EDX
004041a8  59                   POP ECX
004041a9  817804b2d70000       CMP dword ptr [EAX + 0x4],0xd7b2
004041b0  74b7                 JZ 0x00404169
004041b2  b869000000           MOV EAX,0x69
004041b7  e8b8e4ffff           CALL 0x00402674
004041bc  ebd6                 JMP 0x00404194
004041be  e8b1e4ffff           CALL 0x00402674
004041c3  59                   POP ECX
004041c4  58                   POP EAX
004041c5  ebcd                 JMP 0x00404194

; ==== FUNCTION FUN_004041c7 entry=004041c7 sig=undefined * __register FUN_004041c7(undefined * param_1, int param_2)
004041c7  8bca                 MOV ECX,EDX
004041c9  ba38d04000           MOV EDX,0x40d038
004041ce  83f940               CMP ECX,0x40
004041d1  7e21                 JLE 0x004041f4
004041d3  83e940               SUB ECX,0x40
004041d6  50                   PUSH EAX
004041d7  51                   PUSH ECX
004041d8  b940000000           MOV ECX,0x40
004041dd  e87affffff           CALL 0x0040415c
004041e2  e851efffff           CALL 0x00403138
004041e7  83b80400000000       CMP dword ptr [EAX + 0x4],0x0
004041ee  750d                 JNZ 0x004041fd
004041f0  59                   POP ECX
004041f1  58                   POP EAX
004041f2  ebd5                 JMP 0x004041c9
004041f4  85c9                 TEST ECX,ECX
004041f6  0f8f60ffffff         JG 0x0040415c
004041fc  c3                   RET
004041fd  59                   POP ECX
004041fe  58                   POP EAX
004041ff  c3                   RET

; ==== FUNCTION FUN_00404200 entry=00404200 sig=undefined __register FUN_00404200(undefined * param_1, byte * param_2)
00404200  33c9                 XOR ECX,ECX
00404202  8a0a                 MOV CL,byte ptr [EDX]
00404204  42                   INC EDX
00404205  e952ffffff           JMP 0x0040415c

; ==== FUNCTION FUN_0040420a entry=0040420a sig=undefined __register FUN_0040420a(undefined * param_1, byte * param_2, int param_3)
0040420a  53                   PUSH EBX
0040420b  33db                 XOR EBX,EBX
0040420d  8a1a                 MOV BL,byte ptr [EDX]
0040420f  2bcb                 SUB ECX,EBX
00404211  7e0b                 JLE 0x0040421e
00404213  50                   PUSH EAX
00404214  52                   PUSH EDX
00404215  8bd1                 MOV EDX,ECX
00404217  e8abffffff           CALL 0x004041c7
0040421c  5a                   POP EDX
0040421d  58                   POP EAX
0040421e  8bcb                 MOV ECX,EBX
00404220  5b                   POP EBX
00404221  42                   INC EDX
00404222  e935ffffff           JMP 0x0040415c

; ==== FUNCTION FUN_00404227 entry=00404227 sig=undefined __register FUN_00404227(undefined * param_1)
00404227  ba78d04000           MOV EDX,0x40d078
0040422c  b902000000           MOV ECX,0x2
00404231  e826ffffff           CALL 0x0040415c
00404236  e96dfaffff           JMP 0x00403ca8

; ==== FUNCTION FUN_0040423b entry=0040423b sig=undefined * __register FUN_0040423b(undefined * param_1, undefined1 param_2)
0040423b  817804b2d70000       CMP dword ptr [EAX + 0x4],0xd7b2
00404242  751e                 JNZ 0x00404262
00404244  8b480c               MOV ECX,dword ptr [EAX + 0xc]
00404247  3b4808               CMP ECX,dword ptr [EAX + 0x8]
0040424a  7d09                 JGE 0x00404255
0040424c  034814               ADD ECX,dword ptr [EAX + 0x14]
0040424f  8811                 MOV byte ptr [ECX],DL
00404251  ff400c               INC dword ptr [EAX + 0xc]
00404254  c3                   RET
00404255  50                   PUSH EAX
00404256  52                   PUSH EDX
00404257  ff501c               CALL dword ptr [EAX + 0x1c]
0040425a  85c0                 TEST EAX,EAX
0040425c  7527                 JNZ 0x00404285
0040425e  5a                   POP EDX
0040425f  58                   POP EAX
00404260  ebe2                 JMP 0x00404244
00404262  3d04f24000           CMP EAX,0x40f204
00404267  7512                 JNZ 0x0040427b
00404269  52                   PUSH EDX
0040426a  50                   PUSH EAX
0040426b  e872fdffff           CALL 0x00403fe2
00404270  58                   POP EAX
00404271  5a                   POP EDX
00404272  817804b2d70000       CMP dword ptr [EAX + 0x4],0xd7b2
00404279  74c9                 JZ 0x00404244
0040427b  b869000000           MOV EAX,0x69
00404280  e9efe3ffff           JMP 0x00402674
00404285  e8eae3ffff           CALL 0x00402674
0040428a  5a                   POP EDX
0040428b  58                   POP EAX
0040428c  c3                   RET

; ==== FUNCTION FUN_0040428d entry=0040428d sig=undefined __register FUN_0040428d(undefined * param_1, undefined4 param_2, int param_3)
0040428d  52                   PUSH EDX
0040428e  8d51ff               LEA EDX,[ECX + -0x1]
00404291  e831ffffff           CALL 0x004041c7
00404296  8bd4                 MOV EDX,ESP
00404298  b901000000           MOV ECX,0x1
0040429d  e8bafeffff           CALL 0x0040415c
004042a2  5a                   POP EDX
004042a3  c3                   RET

; ==== FUNCTION FUN_004042a4 entry=004042a4 sig=undefined __register FUN_004042a4(undefined * param_1, char * param_2)
004042a4  33c9                 XOR ECX,ECX
004042a6  eb00                 JMP 0x004042a8
004042a8  56                   PUSH ESI
004042a9  57                   PUSH EDI
004042aa  8bf0                 MOV ESI,EAX
004042ac  51                   PUSH ECX
004042ad  8bfa                 MOV EDI,EDX
004042af  83c9ff               OR ECX,0xffffffff
004042b2  b000                 MOV AL,0x0
004042b4  f2ae                 SCASB.REPNE ES:EDI
004042b6  f7d1                 NOT ECX
004042b8  49                   DEC ECX
004042b9  8bfa                 MOV EDI,EDX
004042bb  5a                   POP EDX
004042bc  2bd1                 SUB EDX,ECX
004042be  8bc6                 MOV EAX,ESI
004042c0  51                   PUSH ECX
004042c1  e801ffffff           CALL 0x004041c7
004042c6  59                   POP ECX
004042c7  8bc6                 MOV EAX,ESI
004042c9  8bd7                 MOV EDX,EDI
004042cb  5f                   POP EDI
004042cc  5e                   POP ESI
004042cd  e98afeffff           JMP 0x0040415c

; ==== FUNCTION FUN_004042d2 entry=004042d2 sig=undefined __register FUN_004042d2(int param_1)
004042d2  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004042d4 entry=004042d4 sig=undefined __register FUN_004042d4(int param_1)
004042d4  85c0                 TEST EAX,EAX
004042d6  7c48                 JL 0x00404320
004042d8  7445                 JZ 0x0040431f
004042da  3d00140000           CMP EAX,0x1400
004042df  0f8d7f000000         JGE 0x00404364
004042e5  8bd0                 MOV EDX,EAX
004042e7  83e21f               AND EDX,0x1f
004042ea  8d1492               LEA EDX,[EDX + EDX*0x4]
004042ed  db2c5578434000       FLD extended double ptr [EDX*0x2 + 0x404378]
004042f4  dec9                 FMULP
004042f6  c1e805               SHR EAX,0x5
004042f9  7424                 JZ 0x0040431f
004042fb  8bd0                 MOV EDX,EAX
004042fd  83e20f               AND EDX,0xf
00404300  740c                 JZ 0x0040430e
00404302  8d1492               LEA EDX,[EDX + EDX*0x4]
00404305  db2c55ae444000       FLD extended double ptr [EDX*0x2 + 0x4044ae]
0040430c  dec9                 FMULP
0040430e  c1e804               SHR EAX,0x4
00404311  740c                 JZ 0x0040431f
00404313  8d0480               LEA EAX,[EAX + EAX*0x4]
00404316  db2c4544454000       FLD extended double ptr [EAX*0x2 + 0x404544]
0040431d  dec9                 FMULP
0040431f  c3                   RET
00404320  f7d8                 NEG EAX
00404322  3d00140000           CMP EAX,0x1400
00404327  7d42                 JGE 0x0040436b
00404329  8bd0                 MOV EDX,EAX
0040432b  83e21f               AND EDX,0x1f
0040432e  8d1492               LEA EDX,[EDX + EDX*0x4]
00404331  db2c5578434000       FLD extended double ptr [EDX*0x2 + 0x404378]
00404338  def9                 FDIVP
0040433a  c1e805               SHR EAX,0x5
0040433d  74e0                 JZ 0x0040431f
0040433f  8bd0                 MOV EDX,EAX
00404341  83e20f               AND EDX,0xf
00404344  740c                 JZ 0x00404352
00404346  8d1492               LEA EDX,[EDX + EDX*0x4]
00404349  db2c55ae444000       FLD extended double ptr [EDX*0x2 + 0x4044ae]
00404350  def9                 FDIVP
00404352  c1e804               SHR EAX,0x4
00404355  74c8                 JZ 0x0040431f
00404357  8d0480               LEA EAX,[EAX + EAX*0x4]
0040435a  db2c4544454000       FLD extended double ptr [EAX*0x2 + 0x404544]
00404361  def9                 FDIVP
00404363  c3                   RET
00404364  db2d6e434000         FLD extended double ptr [0x0040436e]
0040436a  c3                   RET
0040436b  d9ee                 FLDZ
0040436d  c3                   RET
; undefined 570 bytes at 0040436e

; ==== FUNCTION FUN_004045a8 entry=004045a8 sig=undefined __register FUN_004045a8(void)
004045a8  55                   PUSH EBP
004045a9  8bec                 MOV EBP,ESP
004045ab  53                   PUSH EBX
004045ac  56                   PUSH ESI
004045ad  57                   PUSH EDI
004045ae  33c0                 XOR EAX,EAX
004045b0  55                   PUSH EBP
004045b1  684a464000           PUSH 0x40464a
004045b6  64ff30               PUSH dword ptr FS:[EAX]
004045b9  648920               MOV dword ptr FS:[EAX],ESP
004045bc  a1d0f34000           MOV EAX,[0x0040f3d0]
004045c1  c1e002               SHL EAX,0x2
004045c4  a3d4f34000           MOV [0x0040f3d4],EAX
004045c9  33c0                 XOR EAX,EAX
004045cb  a320f04000           MOV [0x0040f020],EAX
004045d0  33c0                 XOR EAX,EAX
004045d2  a324f04000           MOV [0x0040f024],EAX
004045d7  33c0                 XOR EAX,EAX
004045d9  a328f04000           MOV [0x0040f028],EAX
004045de  e855ebffff           CALL 0x00403138
004045e3  33d2                 XOR EDX,EDX
004045e5  899004000000         MOV dword ptr [EAX + 0x4],EDX
004045eb  33c0                 XOR EAX,EAX
004045ed  a32cf04000           MOV [0x0040f02c],EAX
004045f2  c60533f0400002       MOV byte ptr [0x0040f033],0x2
004045f9  c60534f0400002       MOV byte ptr [0x0040f034],0x2
00404600  c60535f0400003       MOV byte ptr [0x0040f035],0x3
00404607  66c705dcf340000000   MOV word ptr [0x0040f3dc],0x0
00404610  66c705ecf340000100   MOV word ptr [0x0040f3ec],0x1
00404619  e83ee2ffff           CALL 0x0040285c
0040461e  b838f04000           MOV EAX,0x40f038
00404623  ba58464000           MOV EDX,0x404658
00404628  e800f6ffff           CALL 0x00403c2d
0040462d  b804f24000           MOV EAX,0x40f204
00404632  ba58464000           MOV EDX,0x404658
00404637  e8f1f5ffff           CALL 0x00403c2d
0040463c  33c0                 XOR EAX,EAX
0040463e  5a                   POP EDX
0040463f  59                   POP ECX
00404640  59                   POP ECX
00404641  648910               MOV dword ptr FS:[EAX],EDX
00404644  6851464000           PUSH 0x404651
00404649  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040464a sig=undefined4 __register thunk_FUN_00402de0(void)
0040464a  e991e7ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040464f entry=0040464f sig=undefined __register FUN_0040464f(void)
0040464f  ebf8                 JMP 0x00404649

; ==== FUNCTION FUN_00404651 entry=00404651 sig=undefined __register FUN_00404651(void)
00404651  5f                   POP EDI
00404652  5e                   POP ESI
00404653  5b                   POP EBX
00404654  5d                   POP EBP
00404655  c3                   RET
; undefined 2 bytes at 00404656

; ==== FUNCTION FUN_00404658 entry=00404658 sig=undefined __register FUN_00404658(char * param_1, undefined4 param_2, undefined4 param_3, LPCSTR param_4, LPCSTR param_5, PLUID param_6)
00404658  0000                 ADD byte ptr [EAX],AL
0040465a  0000                 ADD byte ptr [EAX],AL

; ==== FUNCTION ADVAPI32.DLL::LookupPrivilegeValueA entry=0040465c sig=BOOL __stdcall LookupPrivilegeValueA(LPCSTR lpSystemName, LPCSTR lpName, PLUID lpLuid)
0040465c  ff2558114100         JMP dword ptr [0x00411158]

; ==== FUNCTION FUN_00404662 entry=00404662 sig=undefined __register FUN_00404662(void)
00404662  8bc0                 MOV EAX,EAX

; ==== FUNCTION ADVAPI32.DLL::OpenProcessToken entry=00404664 sig=BOOL __stdcall OpenProcessToken(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
00404664  ff2554114100         JMP dword ptr [0x00411154]

; ==== FUNCTION FUN_0040466a entry=0040466a sig=undefined __register FUN_0040466a(void)
0040466a  8bc0                 MOV EAX,EAX

; ==== FUNCTION ADVAPI32.DLL::RegCloseKey entry=0040466c sig=LSTATUS __stdcall RegCloseKey(HKEY hKey)
0040466c  ff2550114100         JMP dword ptr [0x00411150]

; ==== FUNCTION FUN_00404672 entry=00404672 sig=undefined __register FUN_00404672(void)
00404672  8bc0                 MOV EAX,EAX

; ==== FUNCTION ADVAPI32.DLL::RegOpenKeyExA entry=00404674 sig=LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
00404674  ff254c114100         JMP dword ptr [0x0041114c]

; ==== FUNCTION FUN_0040467a entry=0040467a sig=undefined __register FUN_0040467a(void)
0040467a  8bc0                 MOV EAX,EAX

; ==== FUNCTION ADVAPI32.DLL::RegQueryValueExA entry=0040467c sig=LSTATUS __stdcall RegQueryValueExA(HKEY hKey, LPCSTR lpValueName, LPDWORD lpReserved, LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData)
0040467c  ff2548114100         JMP dword ptr [0x00411148]

; ==== FUNCTION FUN_00404682 entry=00404682 sig=undefined __register FUN_00404682(void)
00404682  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::CloseHandle entry=00404684 sig=BOOL __stdcall CloseHandle(HANDLE hObject)
00404684  ff25cc114100         JMP dword ptr [0x004111cc]

; ==== FUNCTION FUN_0040468a entry=0040468a sig=undefined __register FUN_0040468a(void)
0040468a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::CreateDirectoryA entry=0040468c sig=BOOL __stdcall CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes)
0040468c  ff25c8114100         JMP dword ptr [0x004111c8]

; ==== FUNCTION FUN_00404692 entry=00404692 sig=undefined __register FUN_00404692(void)
00404692  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::CreateProcessA entry=00404694 sig=BOOL __stdcall CreateProcessA(LPCSTR lpApplicationName, LPSTR lpCommandLine, LPSECURITY_ATTRIBUTES lpProcessAttributes, LPSECURITY_ATTRIBUTES lpThreadAttributes, BOOL bInheritHandles, DWORD dwCreationFlags, LPVOID lpEnvironment, LPCSTR lpCurrentDirectory, LPSTARTUPINFOA lpStartupInfo, LPPROCESS_INFORMATION lpProcessInformation)
00404694  ff25c4114100         JMP dword ptr [0x004111c4]

; ==== FUNCTION FUN_0040469a entry=0040469a sig=undefined __register FUN_0040469a(void)
0040469a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::DeleteFileA entry=0040469c sig=BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
0040469c  ff25c0114100         JMP dword ptr [0x004111c0]

; ==== FUNCTION FUN_004046a2 entry=004046a2 sig=undefined __register FUN_004046a2(void)
004046a2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::FormatMessageA entry=004046a4 sig=DWORD __stdcall FormatMessageA(DWORD dwFlags, LPCVOID lpSource, DWORD dwMessageId, DWORD dwLanguageId, LPSTR lpBuffer, DWORD nSize, va_list * Arguments)
004046a4  ff25bc114100         JMP dword ptr [0x004111bc]

; ==== FUNCTION FUN_004046aa entry=004046aa sig=undefined __register FUN_004046aa(void)
004046aa  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetCPInfo entry=004046ac sig=BOOL __stdcall GetCPInfo(UINT CodePage, LPCPINFO lpCPInfo)
004046ac  ff25b8114100         JMP dword ptr [0x004111b8]

; ==== FUNCTION FUN_004046b2 entry=004046b2 sig=undefined __register FUN_004046b2(void)
004046b2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetCommandLineA entry=004046b4 sig=LPSTR __stdcall GetCommandLineA(void)
004046b4  ff25b4114100         JMP dword ptr [0x004111b4]

; ==== FUNCTION FUN_004046ba entry=004046ba sig=undefined __register FUN_004046ba(void)
004046ba  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetCurrentProcess entry=004046bc sig=HANDLE __stdcall GetCurrentProcess(void)
004046bc  ff25b0114100         JMP dword ptr [0x004111b0]

; ==== FUNCTION FUN_004046c2 entry=004046c2 sig=undefined __register FUN_004046c2(void)
004046c2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetEnvironmentVariableA entry=004046c4 sig=DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
004046c4  ff25ac114100         JMP dword ptr [0x004111ac]

; ==== FUNCTION FUN_004046ca entry=004046ca sig=undefined __register FUN_004046ca(void)
004046ca  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetExitCodeProcess entry=004046cc sig=BOOL __stdcall GetExitCodeProcess(HANDLE hProcess, LPDWORD lpExitCode)
004046cc  ff25a8114100         JMP dword ptr [0x004111a8]

; ==== FUNCTION FUN_004046d2 entry=004046d2 sig=undefined __register FUN_004046d2(void)
004046d2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetFileAttributesA entry=004046d4 sig=DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
004046d4  ff25a4114100         JMP dword ptr [0x004111a4]

; ==== FUNCTION FUN_004046da entry=004046da sig=undefined __register FUN_004046da(void)
004046da  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetFullPathNameA entry=004046dc sig=DWORD __stdcall GetFullPathNameA(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR * lpFilePart)
004046dc  ff25a0114100         JMP dword ptr [0x004111a0]

; ==== FUNCTION FUN_004046e2 entry=004046e2 sig=undefined __register FUN_004046e2(void)
004046e2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetLastError entry=004046e4 sig=DWORD __stdcall GetLastError(void)
004046e4  ff259c114100         JMP dword ptr [0x0041119c]

; ==== FUNCTION FUN_004046ea entry=004046ea sig=undefined __register FUN_004046ea(void)
004046ea  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetLocaleInfoA entry=004046ec sig=int __stdcall GetLocaleInfoA(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
004046ec  ff2598114100         JMP dword ptr [0x00411198]

; ==== FUNCTION FUN_004046f2 entry=004046f2 sig=undefined __register FUN_004046f2(void)
004046f2  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetModuleFileNameA entry=004046f4 sig=DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
004046f4  ff2594114100         JMP dword ptr [0x00411194]

; ==== FUNCTION FUN_004046fa entry=004046fa sig=undefined __register FUN_004046fa(void)
004046fa  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetModuleHandleA entry=004046fc sig=HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
004046fc  ff2590114100         JMP dword ptr [0x00411190]

; ==== FUNCTION FUN_00404702 entry=00404702 sig=undefined __register FUN_00404702(void)
00404702  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetProcAddress entry=00404704 sig=FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
00404704  ff258c114100         JMP dword ptr [0x0041118c]

; ==== FUNCTION FUN_0040470a entry=0040470a sig=undefined __register FUN_0040470a(void)
0040470a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetSystemDefaultLCID entry=0040470c sig=LCID __stdcall GetSystemDefaultLCID(void)
0040470c  ff2588114100         JMP dword ptr [0x00411188]

; ==== FUNCTION FUN_00404712 entry=00404712 sig=undefined __register FUN_00404712(void)
00404712  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetSystemInfo entry=00404714 sig=void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
00404714  ff2584114100         JMP dword ptr [0x00411184]

; ==== FUNCTION FUN_0040471a entry=0040471a sig=undefined __register FUN_0040471a(void)
0040471a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetUserDefaultLangID entry=0040471c sig=LANGID __stdcall GetUserDefaultLangID(void)
0040471c  ff2580114100         JMP dword ptr [0x00411180]

; ==== FUNCTION FUN_00404722 entry=00404722 sig=undefined __register FUN_00404722(void)
00404722  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetVersionExA entry=00404724 sig=BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
00404724  ff257c114100         JMP dword ptr [0x0041117c]

; ==== FUNCTION FUN_0040472a entry=0040472a sig=undefined __register FUN_0040472a(void)
0040472a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::GetWindowsDirectoryA entry=0040472c sig=UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
0040472c  ff2578114100         JMP dword ptr [0x00411178]

; ==== FUNCTION FUN_00404732 entry=00404732 sig=undefined __register FUN_00404732(void)
00404732  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::RemoveDirectoryA entry=00404734 sig=BOOL __stdcall RemoveDirectoryA(LPCSTR lpPathName)
00404734  ff2574114100         JMP dword ptr [0x00411174]

; ==== FUNCTION FUN_0040473a entry=0040473a sig=undefined __register FUN_0040473a(void)
0040473a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::SetErrorMode entry=0040473c sig=UINT __stdcall SetErrorMode(UINT uMode)
0040473c  ff2570114100         JMP dword ptr [0x00411170]

; ==== FUNCTION FUN_00404742 entry=00404742 sig=undefined __register FUN_00404742(void)
00404742  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::SetLastError entry=00404744 sig=void __stdcall SetLastError(DWORD dwErrCode)
00404744  ff256c114100         JMP dword ptr [0x0041116c]

; ==== FUNCTION FUN_0040474a entry=0040474a sig=undefined __register FUN_0040474a(void)
0040474a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::Sleep entry=0040474c sig=void __stdcall Sleep(DWORD dwMilliseconds)
0040474c  ff2568114100         JMP dword ptr [0x00411168]

; ==== FUNCTION FUN_00404752 entry=00404752 sig=undefined __register FUN_00404752(void)
00404752  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::VirtualProtect entry=00404754 sig=BOOL __stdcall VirtualProtect(LPVOID lpAddress, SIZE_T dwSize, DWORD flNewProtect, PDWORD lpflOldProtect)
00404754  ff2564114100         JMP dword ptr [0x00411164]

; ==== FUNCTION FUN_0040475a entry=0040475a sig=undefined __register FUN_0040475a(void)
0040475a  8bc0                 MOV EAX,EAX

; ==== FUNCTION KERNEL32.DLL::VirtualQuery entry=0040475c sig=SIZE_T __stdcall VirtualQuery(LPCVOID lpAddress, PMEMORY_BASIC_INFORMATION lpBuffer, SIZE_T dwLength)
0040475c  ff2560114100         JMP dword ptr [0x00411160]

; ==== FUNCTION FUN_00404762 entry=00404762 sig=undefined __register FUN_00404762(void)
00404762  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::CallWindowProcA entry=00404764 sig=LRESULT __stdcall CallWindowProcA(WNDPROC lpPrevWndFunc, HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
00404764  ff2500124100         JMP dword ptr [0x00411200]

; ==== FUNCTION FUN_0040476a entry=0040476a sig=undefined __register FUN_0040476a(void)
0040476a  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::CharNextA entry=0040476c sig=LPSTR __stdcall CharNextA(LPCSTR lpsz)
0040476c  ff2508124100         JMP dword ptr [0x00411208]

; ==== FUNCTION FUN_00404772 entry=00404772 sig=undefined __register FUN_00404772(void)
00404772  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::CharPrevA entry=00404774 sig=LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
00404774  ff2504124100         JMP dword ptr [0x00411204]

; ==== FUNCTION FUN_0040477a entry=0040477a sig=undefined __register FUN_0040477a(void)
0040477a  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::CreateWindowExA entry=0040477c sig=HWND __stdcall CreateWindowExA(DWORD dwExStyle, LPCSTR lpClassName, LPCSTR lpWindowName, DWORD dwStyle, int X, int Y, int nWidth, int nHeight, HWND hWndParent, HMENU hMenu, HINSTANCE hInstance, LPVOID lpParam)
0040477c  ff25fc114100         JMP dword ptr [0x004111fc]

; ==== FUNCTION FUN_00404782 entry=00404782 sig=undefined __register FUN_00404782(void)
00404782  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::DestroyWindow entry=00404784 sig=BOOL __stdcall DestroyWindow(HWND hWnd)
00404784  ff25f8114100         JMP dword ptr [0x004111f8]

; ==== FUNCTION FUN_0040478a entry=0040478a sig=undefined __register FUN_0040478a(void)
0040478a  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::DispatchMessageA entry=0040478c sig=LRESULT __stdcall DispatchMessageA(MSG * lpMsg)
0040478c  ff25f4114100         JMP dword ptr [0x004111f4]

; ==== FUNCTION FUN_00404792 entry=00404792 sig=undefined __register FUN_00404792(void)
00404792  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::ExitWindowsEx entry=00404794 sig=BOOL __stdcall ExitWindowsEx(UINT uFlags, DWORD dwReason)
00404794  ff25f0114100         JMP dword ptr [0x004111f0]

; ==== FUNCTION FUN_0040479a entry=0040479a sig=undefined __register FUN_0040479a(void)
0040479a  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::GetSystemMetrics entry=0040479c sig=int __stdcall GetSystemMetrics(int nIndex)
0040479c  ff25ec114100         JMP dword ptr [0x004111ec]

; ==== FUNCTION FUN_004047a2 entry=004047a2 sig=undefined __register FUN_004047a2(void)
004047a2  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::LoadStringA entry=004047a4 sig=int __stdcall LoadStringA(HINSTANCE hInstance, UINT uID, LPSTR lpBuffer, int cchBufferMax)
004047a4  ff25e8114100         JMP dword ptr [0x004111e8]

; ==== FUNCTION FUN_004047aa entry=004047aa sig=undefined __register FUN_004047aa(void)
004047aa  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::MessageBoxA entry=004047ac sig=int __stdcall MessageBoxA(HWND hWnd, LPCSTR lpText, LPCSTR lpCaption, UINT uType)
004047ac  ff25e4114100         JMP dword ptr [0x004111e4]

; ==== FUNCTION FUN_004047b2 entry=004047b2 sig=undefined __register FUN_004047b2(void)
004047b2  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::MsgWaitForMultipleObjects entry=004047b4 sig=DWORD __stdcall MsgWaitForMultipleObjects(DWORD nCount, HANDLE * pHandles, BOOL fWaitAll, DWORD dwMilliseconds, DWORD dwWakeMask)
004047b4  ff25e0114100         JMP dword ptr [0x004111e0]

; ==== FUNCTION FUN_004047ba entry=004047ba sig=undefined __register FUN_004047ba(void)
004047ba  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::PeekMessageA entry=004047bc sig=BOOL __stdcall PeekMessageA(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax, UINT wRemoveMsg)
004047bc  ff25dc114100         JMP dword ptr [0x004111dc]

; ==== FUNCTION FUN_004047c2 entry=004047c2 sig=undefined __register FUN_004047c2(void)
004047c2  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::SetWindowLongA entry=004047c4 sig=LONG __stdcall SetWindowLongA(HWND hWnd, int nIndex, LONG dwNewLong)
004047c4  ff25d8114100         JMP dword ptr [0x004111d8]

; ==== FUNCTION FUN_004047ca entry=004047ca sig=undefined __register FUN_004047ca(void)
004047ca  8bc0                 MOV EAX,EAX

; ==== FUNCTION USER32.DLL::TranslateMessage entry=004047cc sig=BOOL __stdcall TranslateMessage(MSG * lpMsg)
004047cc  ff25d4114100         JMP dword ptr [0x004111d4]
; undefined 6 bytes at 004047d2
DelphiMetadata_004047d8:
004047d8  db[76] 
; undefined 4 bytes at 00404824
DelphiMetadata_00404828:
00404828  db[55] 
; undefined 5 bytes at 0040485f
DelphiMetadata_00404864:
00404864  db[61] 
; undefined 7 bytes at 004048a1
DelphiMetadata_004048a8:
004048a8  db[60] 
; undefined 4 bytes at 004048e4
DelphiMetadata_004048e8:
004048e8  db[58] 
; undefined 6 bytes at 00404922
DelphiMetadata_00404928:
00404928  db[59] 
; undefined 5 bytes at 00404963
DelphiMetadata_00404968:
00404968  db[60] 
; undefined 4 bytes at 004049a4
DelphiMetadata_004049a8:
004049a8  db[61] 
; undefined 7 bytes at 004049e5
DelphiMetadata_004049ec:
004049ec  db[59] 
; undefined 5 bytes at 00404a27
DelphiMetadata_00404a2c:
00404a2c  db[59] 
; undefined 5 bytes at 00404a67
DelphiMetadata_00404a6c:
00404a6c  db[60] 
; undefined 4 bytes at 00404aa8
DelphiMetadata_00404aac:
00404aac  db[58] 
; undefined 6 bytes at 00404ae6
DelphiMetadata_00404aec:
00404aec  db[59] 
; undefined 5 bytes at 00404b27
DelphiMetadata_00404b2c:
00404b2c  db[64] 
; undefined 4 bytes at 00404b6c
DelphiMetadata_00404b70:
00404b70  db[61] 
; undefined 7 bytes at 00404bad
DelphiMetadata_00404bb4:
00404bb4  db[62] 
; undefined 6 bytes at 00404bf2
DelphiMetadata_00404bf8:
00404bf8  db[65] 
; undefined 7 bytes at 00404c39
DelphiMetadata_00404c40:
00404c40  db[59] 
; undefined 5 bytes at 00404c7b
DelphiMetadata_00404c80:
00404c80  db[63] 
; undefined 5 bytes at 00404cbf
DelphiMetadata_00404cc4:
00404cc4  db[58] 
; undefined 6 bytes at 00404cfe
DelphiMetadata_00404d04:
00404d04  db[62] 
; undefined 6 bytes at 00404d42
DelphiMetadata_00404d48:
00404d48  db[67] 
; undefined 1 bytes at 00404d8b

; ==== FUNCTION FUN_00404d8c entry=00404d8c sig=undefined __register FUN_00404d8c(UINT param_1, undefined4 param_2)
00404d8c  53                   PUSH EBX
00404d8d  8bd8                 MOV EBX,EAX
00404d8f  8bcb                 MOV ECX,EBX
00404d91  b201                 MOV DL,0x1
00404d93  b8e44b4000           MOV EAX,0x404be4
00404d98  e8030e0000           CALL 0x00405ba0
00404d9d  e8f6e0ffff           CALL 0x00402e98
00404da2  5b                   POP EBX
00404da3  c3                   RET

; ==== FUNCTION FUN_00404da4 entry=00404da4 sig=undefined __register FUN_00404da4(UINT param_1, undefined4 param_2, undefined4 param_3)
00404da4  53                   PUSH EBX
00404da5  56                   PUSH ESI
00404da6  57                   PUSH EDI
00404da7  8bf9                 MOV EDI,ECX
00404da9  8bf2                 MOV ESI,EDX
00404dab  8bd8                 MOV EBX,EAX
00404dad  56                   PUSH ESI
00404dae  57                   PUSH EDI
00404daf  8bcb                 MOV ECX,EBX
00404db1  b201                 MOV DL,0x1
00404db3  b8e44b4000           MOV EAX,0x404be4
00404db8  e8530e0000           CALL 0x00405c10
00404dbd  e8d6e0ffff           CALL 0x00402e98
00404dc2  5f                   POP EDI
00404dc3  5e                   POP ESI
00404dc4  5b                   POP EBX
00404dc5  c3                   RET

; ==== FUNCTION FUN_00404dc6 entry=00404dc6 sig=undefined4 * __register FUN_00404dc6(uint param_1)
00404dc6  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00404dc8 entry=00404dc8 sig=undefined4 * __register FUN_00404dc8(uint param_1)
00404dc8  53                   PUSH EBX
00404dc9  56                   PUSH ESI
00404dca  8bd8                 MOV EBX,EAX
00404dcc  8bc3                 MOV EAX,EBX
00404dce  e8c1d7ffff           CALL 0x00402594
00404dd3  8bf0                 MOV ESI,EAX
00404dd5  8bc6                 MOV EAX,ESI
00404dd7  33c9                 XOR ECX,ECX
00404dd9  8bd3                 MOV EDX,EBX
00404ddb  e89cd9ffff           CALL 0x0040277c
00404de0  8bc6                 MOV EAX,ESI
00404de2  5e                   POP ESI
00404de3  5b                   POP EBX
00404de4  c3                   RET

; ==== FUNCTION FUN_00404de5 entry=00404de5 sig=int __register FUN_00404de5(char * param_1, char * param_2)
00404de5  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00404de8 entry=00404de8 sig=int __register FUN_00404de8(char * param_1, char * param_2)
00404de8  56                   PUSH ESI
00404de9  57                   PUSH EDI
00404dea  53                   PUSH EBX
00404deb  89c6                 MOV ESI,EAX
00404ded  89d7                 MOV EDI,EDX
00404def  09c0                 OR EAX,EAX
00404df1  7403                 JZ 0x00404df6
00404df3  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
00404df6  09d2                 OR EDX,EDX
00404df8  7403                 JZ 0x00404dfd
00404dfa  8b52fc               MOV EDX,dword ptr [EDX + -0x4]
00404dfd  89c1                 MOV ECX,EAX
00404dff  39d1                 CMP ECX,EDX
00404e01  7602                 JBE 0x00404e05
00404e03  89d1                 MOV ECX,EDX
00404e05  39c9                 CMP ECX,ECX
00404e07  f3a6                 CMPSB.REPE ES:EDI,ESI
00404e09  742a                 JZ 0x00404e35
00404e0b  8a5eff               MOV BL,byte ptr [ESI + -0x1]
00404e0e  80fb61               CMP BL,0x61
00404e11  7208                 JC 0x00404e1b
00404e13  80fb7a               CMP BL,0x7a
00404e16  7703                 JA 0x00404e1b
00404e18  80eb20               SUB BL,0x20
00404e1b  8a7fff               MOV BH,byte ptr [EDI + -0x1]
00404e1e  80ff61               CMP BH,0x61
00404e21  7208                 JC 0x00404e2b
00404e23  80ff7a               CMP BH,0x7a
00404e26  7703                 JA 0x00404e2b
00404e28  80ef20               SUB BH,0x20
00404e2b  38fb                 CMP BL,BH
00404e2d  74d8                 JZ 0x00404e07
00404e2f  0fb6c3               MOVZX EAX,BL
00404e32  0fb6d7               MOVZX EDX,BH
00404e35  29d0                 SUB EAX,EDX
00404e37  5b                   POP EBX
00404e38  5f                   POP EDI
00404e39  5e                   POP ESI
00404e3a  c3                   RET
; undefined 1 bytes at 00404e3b

; ==== FUNCTION FUN_00404e3c entry=00404e3c sig=undefined __register FUN_00404e3c(int param_1, int * param_2)
00404e3c  53                   PUSH EBX
00404e3d  56                   PUSH ESI
00404e3e  57                   PUSH EDI
00404e3f  55                   PUSH EBP
00404e40  8bea                 MOV EBP,EDX
00404e42  8bf8                 MOV EDI,EAX
00404e44  8bc7                 MOV EAX,EDI
00404e46  e881e4ffff           CALL 0x004032cc
00404e4b  8bf0                 MOV ESI,EAX
00404e4d  bb01000000           MOV EBX,0x1
00404e52  eb01                 JMP 0x00404e55
00404e54  43                   INC EBX
00404e55  3bf3                 CMP ESI,EBX
00404e57  7c07                 JL 0x00404e60
00404e59  807c1fff20           CMP byte ptr [EDI + EBX*0x1 + -0x1],0x20
00404e5e  76f4                 JBE 0x00404e54
00404e60  3bf3                 CMP ESI,EBX
00404e62  7d0a                 JGE 0x00404e6e
00404e64  8bc5                 MOV EAX,EBP
00404e66  e811e3ffff           CALL 0x0040317c
00404e6b  eb17                 JMP 0x00404e84
00404e6d  4e                   DEC ESI
00404e6e  807c37ff20           CMP byte ptr [EDI + ESI*0x1 + -0x1],0x20
00404e73  76f8                 JBE 0x00404e6d
00404e75  55                   PUSH EBP
00404e76  8bce                 MOV ECX,ESI
00404e78  2bcb                 SUB ECX,EBX
00404e7a  41                   INC ECX
00404e7b  8bd3                 MOV EDX,EBX
00404e7d  8bc7                 MOV EAX,EDI
00404e7f  e8d8e5ffff           CALL 0x0040345c
00404e84  5d                   POP EBP
00404e85  5f                   POP EDI
00404e86  5e                   POP ESI
00404e87  5b                   POP EBX
00404e88  c3                   RET

; ==== FUNCTION FUN_00404e89 entry=00404e89 sig=undefined __register FUN_00404e89(undefined4 param_1, int * param_2)
00404e89  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00404e8c entry=00404e8c sig=undefined __register FUN_00404e8c(undefined4 param_1, int * param_2)
00404e8c  83c4f8               ADD ESP,-0x8
00404e8f  6a00                 PUSH 0x0
00404e91  89442404             MOV dword ptr [ESP + 0x4],EAX
00404e95  c644240800           MOV byte ptr [ESP + 0x8],0x0
00404e9a  8d4c2404             LEA ECX,[ESP + 0x4]
00404e9e  8bc2                 MOV EAX,EDX
00404ea0  bab84e4000           MOV EDX,0x404eb8
00404ea5  e832050000           CALL 0x004053dc
00404eaa  59                   POP ECX
00404eab  5a                   POP EDX
00404eac  c3                   RET
; undefined 3 bytes at 00404ead
DelphiMetadata_00404eb0:
00404eb0  db[11] 
; undefined 1 bytes at 00404ebb

; ==== FUNCTION FUN_00404ebc entry=00404ebc sig=undefined4 __register FUN_00404ebc(byte * param_1, undefined4 param_2, int param_3)
00404ebc  53                   PUSH EBX
00404ebd  51                   PUSH ECX
00404ebe  8bda                 MOV EBX,EDX
00404ec0  8bd4                 MOV EDX,ESP
00404ec2  e8edd8ffff           CALL 0x004027b4
00404ec7  833c2400             CMP dword ptr [ESP],0x0
00404ecb  7402                 JZ 0x00404ecf
00404ecd  8bc3                 MOV EAX,EBX
00404ecf  5a                   POP EDX
00404ed0  5b                   POP EBX
00404ed1  c3                   RET

; ==== FUNCTION FUN_00404ed2 entry=00404ed2 sig=undefined __register FUN_00404ed2(UINT param_1, int * param_2)
00404ed2  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00404ed4 entry=00404ed4 sig=undefined __register FUN_00404ed4(UINT param_1, int * param_2)
00404ed4  53                   PUSH EBX
00404ed5  56                   PUSH ESI
00404ed6  81c400fcffff         ADD ESP,0xfffffc00
00404edc  8bf2                 MOV ESI,EDX
00404ede  8bd8                 MOV EBX,EAX
00404ee0  6800040000           PUSH 0x400
00404ee5  8d442404             LEA EAX,[ESP + 0x4]
00404ee9  50                   PUSH EAX
00404eea  53                   PUSH EBX
00404eeb  a114f04000           MOV EAX,[0x0040f014]
00404ef0  50                   PUSH EAX
00404ef1  e8aef8ffff           CALL 0x004047a4
00404ef6  8bc8                 MOV ECX,EAX
00404ef8  8bd4                 MOV EDX,ESP
00404efa  8bc6                 MOV EAX,ESI
00404efc  e85be3ffff           CALL 0x0040325c
00404f01  81c400040000         ADD ESP,0x400
00404f07  5e                   POP ESI
00404f08  5b                   POP EBX
00404f09  c3                   RET

; ==== FUNCTION FUN_00404f0a entry=00404f0a sig=undefined __register FUN_00404f0a(undefined * param_1, int * param_2)
00404f0a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00404f0c entry=00404f0c sig=undefined __register FUN_00404f0c(undefined * param_1, int * param_2)
00404f0c  53                   PUSH EBX
00404f0d  56                   PUSH ESI
00404f0e  81c4f8feffff         ADD ESP,0xfffffef8
00404f14  8bf2                 MOV ESI,EDX
00404f16  8bd8                 MOV EBX,EAX
00404f18  54                   PUSH ESP
00404f19  8d442408             LEA EAX,[ESP + 0x8]
00404f1d  50                   PUSH EAX
00404f1e  6804010000           PUSH 0x104
00404f23  8bc3                 MOV EAX,EBX
00404f25  e8f2e4ffff           CALL 0x0040341c
00404f2a  50                   PUSH EAX
00404f2b  e8acf7ffff           CALL 0x004046dc
00404f30  8bc8                 MOV ECX,EAX
00404f32  8d542404             LEA EDX,[ESP + 0x4]
00404f36  8bc6                 MOV EAX,ESI
00404f38  e81fe3ffff           CALL 0x0040325c
00404f3d  81c408010000         ADD ESP,0x108
00404f43  5e                   POP ESI
00404f44  5b                   POP EBX
00404f45  c3                   RET

; ==== FUNCTION FUN_00404f46 entry=00404f46 sig=int __register FUN_00404f46(char * param_1)
00404f46  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00404f48 entry=00404f48 sig=int __register FUN_00404f48(char * param_1)
00404f48  89fa                 MOV EDX,EDI
00404f4a  89c7                 MOV EDI,EAX
00404f4c  b9ffffffff           MOV ECX,0xffffffff
00404f51  30c0                 XOR AL,AL
00404f53  f2ae                 SCASB.REPNE ES:EDI
00404f55  b8feffffff           MOV EAX,0xfffffffe
00404f5a  29c8                 SUB EAX,ECX
00404f5c  89d7                 MOV EDI,EDX
00404f5e  c3                   RET
; undefined 1 bytes at 00404f5f

; ==== FUNCTION FUN_00404f60 entry=00404f60 sig=undefined __register FUN_00404f60(undefined4 * param_1, undefined4 * param_2, uint param_3)
00404f60  56                   PUSH ESI
00404f61  57                   PUSH EDI
00404f62  89d6                 MOV ESI,EDX
00404f64  89c7                 MOV EDI,EAX
00404f66  89ca                 MOV EDX,ECX
00404f68  39f7                 CMP EDI,ESI
00404f6a  7f11                 JG 0x00404f7d
00404f6c  742b                 JZ 0x00404f99
00404f6e  c1e902               SHR ECX,0x2
00404f71  f3a5                 MOVSD.REP ES:EDI,ESI
00404f73  89d1                 MOV ECX,EDX
00404f75  83e103               AND ECX,0x3
00404f78  f3a4                 MOVSB.REP ES:EDI,ESI
00404f7a  5f                   POP EDI
00404f7b  5e                   POP ESI
00404f7c  c3                   RET
00404f7d  8d740eff             LEA ESI,[ESI + ECX*0x1 + -0x1]
00404f81  8d7c0fff             LEA EDI,[EDI + ECX*0x1 + -0x1]
00404f85  83e103               AND ECX,0x3
00404f88  fd                   STD
00404f89  f3a4                 MOVSB.REP ES:EDI,ESI
00404f8b  83ee03               SUB ESI,0x3
00404f8e  83ef03               SUB EDI,0x3
00404f91  89d1                 MOV ECX,EDX
00404f93  c1e902               SHR ECX,0x2
00404f96  f3a5                 MOVSD.REP ES:EDI,ESI
00404f98  fc                   CLD
00404f99  5f                   POP EDI
00404f9a  5e                   POP ESI
00404f9b  c3                   RET

; ==== FUNCTION FUN_00404f9c entry=00404f9c sig=char * __register FUN_00404f9c(char * param_1, char * param_2, int param_3)
00404f9c  57                   PUSH EDI
00404f9d  56                   PUSH ESI
00404f9e  53                   PUSH EBX
00404f9f  89c6                 MOV ESI,EAX
00404fa1  89d7                 MOV EDI,EDX
00404fa3  89cb                 MOV EBX,ECX
00404fa5  30c0                 XOR AL,AL
00404fa7  85c9                 TEST ECX,ECX
00404fa9  7405                 JZ 0x00404fb0
00404fab  f2ae                 SCASB.REPNE ES:EDI
00404fad  7501                 JNZ 0x00404fb0
00404faf  41                   INC ECX
00404fb0  29cb                 SUB EBX,ECX
00404fb2  89f7                 MOV EDI,ESI
00404fb4  89d6                 MOV ESI,EDX
00404fb6  89fa                 MOV EDX,EDI
00404fb8  89d9                 MOV ECX,EBX
00404fba  c1e902               SHR ECX,0x2
00404fbd  f3a5                 MOVSD.REP ES:EDI,ESI
00404fbf  89d9                 MOV ECX,EBX
00404fc1  83e103               AND ECX,0x3
00404fc4  f3a4                 MOVSB.REP ES:EDI,ESI
00404fc6  aa                   STOSB ES:EDI
00404fc7  89d0                 MOV EAX,EDX
00404fc9  5b                   POP EBX
00404fca  5e                   POP ESI
00404fcb  5f                   POP EDI
00404fcc  c3                   RET

; ==== FUNCTION FUN_00404fcd entry=00404fcd sig=char * __register FUN_00404fcd(char * param_1, char param_2)
00404fcd  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00404fd0 entry=00404fd0 sig=char * __register FUN_00404fd0(char * param_1, char param_2)
00404fd0  57                   PUSH EDI
00404fd1  50                   PUSH EAX
00404fd2  89c7                 MOV EDI,EAX
00404fd4  b9ffffffff           MOV ECX,0xffffffff
00404fd9  30c0                 XOR AL,AL
00404fdb  f2ae                 SCASB.REPNE ES:EDI
00404fdd  f7d1                 NOT ECX
00404fdf  5f                   POP EDI
00404fe0  88d0                 MOV AL,DL
00404fe2  f2ae                 SCASB.REPNE ES:EDI
00404fe4  b800000000           MOV EAX,0x0
00404fe9  7503                 JNZ 0x00404fee
00404feb  89f8                 MOV EAX,EDI
00404fed  48                   DEC EAX
00404fee  5f                   POP EDI
00404fef  c3                   RET

; ==== FUNCTION FUN_00404ff0 entry=00404ff0 sig=char * __register FUN_00404ff0(char * param_1, char param_2)
00404ff0  57                   PUSH EDI
00404ff1  89c7                 MOV EDI,EAX
00404ff3  b9ffffffff           MOV ECX,0xffffffff
00404ff8  30c0                 XOR AL,AL
00404ffa  f2ae                 SCASB.REPNE ES:EDI
00404ffc  f7d1                 NOT ECX
00404ffe  fd                   STD
00404fff  4f                   DEC EDI
00405000  88d0                 MOV AL,DL
00405002  f2ae                 SCASB.REPNE ES:EDI
00405004  b800000000           MOV EAX,0x0
00405009  7503                 JNZ 0x0040500e
0040500b  89f8                 MOV EAX,EDI
0040500d  40                   INC EAX
0040500e  fc                   CLD
0040500f  5f                   POP EDI
00405010  c3                   RET

; ==== FUNCTION FUN_00405011 entry=00405011 sig=undefined __register FUN_00405011(char * param_1, int * param_2)
00405011  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405014 entry=00405014 sig=undefined __register FUN_00405014(char * param_1, int * param_2)
00405014  53                   PUSH EBX
00405015  56                   PUSH ESI
00405016  8bf2                 MOV ESI,EDX
00405018  8bd8                 MOV EBX,EAX
0040501a  8bc6                 MOV EAX,ESI
0040501c  8bd3                 MOV EDX,EBX
0040501e  e879e2ffff           CALL 0x0040329c
00405023  5e                   POP ESI
00405024  5b                   POP EBX
00405025  c3                   RET

; ==== FUNCTION FUN_00405026 entry=00405026 sig=undefined __register FUN_00405026(int param_1, undefined4 * param_2, uint param_3)
00405026  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00405028 entry=00405028 sig=undefined __register FUN_00405028(int param_1, undefined4 * param_2, uint param_3)
00405028  53                   PUSH EBX
00405029  56                   PUSH ESI
0040502a  83c4d8               ADD ESP,-0x28
0040502d  8bd9                 MOV EBX,ECX
0040502f  8bf0                 MOV ESI,EAX
00405031  83fb1f               CMP EBX,0x1f
00405034  7e05                 JLE 0x0040503b
00405036  bb1f000000           MOV EBX,0x1f
0040503b  8bc4                 MOV EAX,ESP
0040503d  8bcb                 MOV ECX,EBX
0040503f  e81cffffff           CALL 0x00404f60
00405044  c6041c00             MOV byte ptr [ESP + EBX*0x1],0x0
00405048  8bc4                 MOV EAX,ESP
0040504a  89442420             MOV dword ptr [ESP + 0x20],EAX
0040504e  c644242406           MOV byte ptr [ESP + 0x24],0x6
00405053  8d542420             LEA EDX,[ESP + 0x20]
00405057  8d86a0ff0000         LEA EAX,[ESI + 0xffa0]
0040505d  33c9                 XOR ECX,ECX
0040505f  e840fdffff           CALL 0x00404da4
00405064  83c428               ADD ESP,0x28
00405067  5e                   POP ESI
00405068  5b                   POP EBX
00405069  c3                   RET

; ==== FUNCTION FUN_0040506a entry=0040506a sig=undefined __register FUN_0040506a(int * param_1, VARIANTARG * param_2)
0040506a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040506c entry=0040506c sig=undefined __register FUN_0040506c(int * param_1, VARIANTARG * param_2)
0040506c  53                   PUSH EBX
0040506d  56                   PUSH ESI
0040506e  8bf2                 MOV ESI,EDX
00405070  8bd8                 MOV EBX,EAX
00405072  8bc3                 MOV EAX,EBX
00405074  8bd6                 MOV EDX,ESI
00405076  e831e9ffff           CALL 0x004039ac
0040507b  5e                   POP ESI
0040507c  5b                   POP EBX
0040507d  c3                   RET

; ==== FUNCTION FUN_0040507e entry=0040507e sig=undefined __register FUN_0040507e(int * param_1)
0040507e  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00405080 entry=00405080 sig=undefined __register FUN_00405080(int * param_1)
00405080  53                   PUSH EBX
00405081  8bd8                 MOV EBX,EAX
00405083  8bc3                 MOV EAX,EBX
00405085  e8f2e0ffff           CALL 0x0040317c
0040508a  5b                   POP EBX
0040508b  c3                   RET

; ==== FUNCTION FUN_0040508c entry=0040508c sig=undefined __register FUN_0040508c(byte * param_1, byte * param_2, byte * param_3, undefined4 param_4, undefined4 param_5, int param_6)
0040508c  55                   PUSH EBP
0040508d  8bec                 MOV EBP,ESP
0040508f  83c4b8               ADD ESP,-0x48
00405092  53                   PUSH EBX
00405093  56                   PUSH ESI
00405094  57                   PUSH EDI
00405095  89c7                 MOV EDI,EAX
00405097  89ce                 MOV ESI,ECX
00405099  034d10               ADD ECX,dword ptr [EBP + 0x10]
0040509c  897dfc               MOV dword ptr [EBP + -0x4],EDI
0040509f  31c0                 XOR EAX,EAX
004050a1  8945f8               MOV dword ptr [EBP + -0x8],EAX
004050a4  8945f4               MOV dword ptr [EBP + -0xc],EAX
004050a7  09d2                 OR EDX,EDX
004050a9  740e                 JZ 0x004050b9
004050ab  39ce                 CMP ESI,ECX
004050ad  740a                 JZ 0x004050b9
004050af  ac                   LODSB ESI
004050b0  80f825               CMP AL,0x25
004050b3  740e                 JZ 0x004050c3
004050b5  aa                   STOSB ES:EDI
004050b6  4a                   DEC EDX
004050b7  75f2                 JNZ 0x004050ab
004050b9  89f8                 MOV EAX,EDI
004050bb  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
004050be  e9c5020000           JMP 0x00405388
004050c3  39ce                 CMP ESI,ECX
004050c5  74f2                 JZ 0x004050b9
004050c7  ac                   LODSB ESI
004050c8  80f825               CMP AL,0x25
004050cb  74e8                 JZ 0x004050b5
004050cd  8d5efe               LEA EBX,[ESI + -0x2]
004050d0  895df0               MOV dword ptr [EBP + -0x10],EBX
004050d3  8845ef               MOV byte ptr [EBP + -0x11],AL
004050d6  80f82d               CMP AL,0x2d
004050d9  7505                 JNZ 0x004050e0
004050db  39ce                 CMP ESI,ECX
004050dd  74da                 JZ 0x004050b9
004050df  ac                   LODSB ESI
004050e0  e880000000           CALL 0x00405165
004050e5  80f83a               CMP AL,0x3a
004050e8  750a                 JNZ 0x004050f4
004050ea  895df8               MOV dword ptr [EBP + -0x8],EBX
004050ed  39ce                 CMP ESI,ECX
004050ef  74c8                 JZ 0x004050b9
004050f1  ac                   LODSB ESI
004050f2  ebdf                 JMP 0x004050d3
004050f4  895de8               MOV dword ptr [EBP + -0x18],EBX
004050f7  bbffffffff           MOV EBX,0xffffffff
004050fc  80f82e               CMP AL,0x2e
004050ff  750a                 JNZ 0x0040510b
00405101  39ce                 CMP ESI,ECX
00405103  74b4                 JZ 0x004050b9
00405105  ac                   LODSB ESI
00405106  e85a000000           CALL 0x00405165
0040510b  895de4               MOV dword ptr [EBP + -0x1c],EBX
0040510e  8975e0               MOV dword ptr [EBP + -0x20],ESI
00405111  51                   PUSH ECX
00405112  52                   PUSH EDX
00405113  e896000000           CALL 0x004051ae
00405118  5a                   POP EDX
00405119  8b5de8               MOV EBX,dword ptr [EBP + -0x18]
0040511c  29cb                 SUB EBX,ECX
0040511e  7302                 JNC 0x00405122
00405120  31db                 XOR EBX,EBX
00405122  807def2d             CMP byte ptr [EBP + -0x11],0x2d
00405126  750a                 JNZ 0x00405132
00405128  29ca                 SUB EDX,ECX
0040512a  7304                 JNC 0x00405130
0040512c  01d1                 ADD ECX,EDX
0040512e  31d2                 XOR EDX,EDX
00405130  f3a4                 MOVSB.REP ES:EDI,ESI
00405132  87cb                 XCHG EBX,ECX
00405134  29ca                 SUB EDX,ECX
00405136  7304                 JNC 0x0040513c
00405138  01d1                 ADD ECX,EDX
0040513a  31d2                 XOR EDX,EDX
0040513c  b020                 MOV AL,0x20
0040513e  f3aa                 STOSB.REP ES:EDI
00405140  87cb                 XCHG EBX,ECX
00405142  29ca                 SUB EDX,ECX
00405144  7304                 JNC 0x0040514a
00405146  01d1                 ADD ECX,EDX
00405148  31d2                 XOR EDX,EDX
0040514a  f3a4                 MOVSB.REP ES:EDI,ESI
0040514c  837df400             CMP dword ptr [EBP + -0xc],0x0
00405150  740a                 JZ 0x0040515c
00405152  52                   PUSH EDX
00405153  8d45f4               LEA EAX,[EBP + -0xc]
00405156  e825ffffff           CALL 0x00405080
0040515b  5a                   POP EDX
0040515c  59                   POP ECX
0040515d  8b75e0               MOV ESI,dword ptr [EBP + -0x20]
00405160  e942ffffff           JMP 0x004050a7

; ==== FUNCTION FUN_00405165 entry=00405165 sig=uint __register FUN_00405165(uint param_1, undefined4 param_2, byte * param_3)
00405165  31db                 XOR EBX,EBX
00405167  80f82a               CMP AL,0x2a
0040516a  7422                 JZ 0x0040518e
0040516c  80f830               CMP AL,0x30
0040516f  723c                 JC 0x004051ad
00405171  80f839               CMP AL,0x39
00405174  7737                 JA 0x004051ad
00405176  6bdb0a               IMUL EBX,EBX,0xa
00405179  80e830               SUB AL,0x30
0040517c  0fb6c0               MOVZX EAX,AL
0040517f  01c3                 ADD EBX,EAX
00405181  39ce                 CMP ESI,ECX
00405183  7403                 JZ 0x00405188
00405185  ac                   LODSB ESI
00405186  ebe4                 JMP 0x0040516c
00405188  58                   POP EAX
00405189  e92bffffff           JMP 0x004050b9
0040518e  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00405191  3b4508               CMP EAX,dword ptr [EBP + 0x8]
00405194  7712                 JA 0x004051a8
00405196  ff45f8               INC dword ptr [EBP + -0x8]
00405199  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
0040519c  807cc30400           CMP byte ptr [EBX + EAX*0x8 + 0x4],0x0
004051a1  8b1cc3               MOV EBX,dword ptr [EBX + EAX*0x8]
004051a4  7402                 JZ 0x004051a8
004051a6  31db                 XOR EBX,EBX
004051a8  39ce                 CMP ESI,ECX
004051aa  74dc                 JZ 0x00405188
004051ac  ac                   LODSB ESI
004051ad  c3                   RET

; ==== FUNCTION FUN_004051ae entry=004051ae sig=undefined __register FUN_004051ae(byte param_1)
004051ae  24df                 AND AL,0xdf
004051b0  88c1                 MOV CL,AL
004051b2  b801000000           MOV EAX,0x1
004051b7  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
004051ba  3b5d08               CMP EBX,dword ptr [EBP + 0x8]
004051bd  7750                 JA 0x0040520f
004051bf  ff45f8               INC dword ptr [EBP + -0x8]
004051c2  8b750c               MOV ESI,dword ptr [EBP + 0xc]
004051c5  8d34de               LEA ESI,[ESI + EBX*0x8]
004051c8  8b06                 MOV EAX,dword ptr [ESI]
004051ca  0fb65e04             MOVZX EBX,byte ptr [ESI + 0x4]
switchD_004051ce::switchD:
004051ce  ff249dd5514000       JMP dword ptr [EBX*0x4 + 0x4051d5]
switchD_004051ce::switchdataD_004051d5:
004051d5  addr 0040521c
004051d9  addr 0040520d
004051dd  addr 0040527f
004051e1  addr 00405316
004051e5  addr 004052ab
004051e9  addr 004052f8
004051ed  addr 004052d8
004051f1  addr 0040520d
004051f5  addr 0040520d
004051f9  addr 0040520d
004051fd  addr 0040520d
00405201  addr 004052bc
00405205  addr 00405312
00405209  addr 0040528a
switchD_004051ce::caseD_1:
0040520d  31c0                 XOR EAX,EAX
0040520f  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00405212  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00405215  29d1                 SUB ECX,EDX
00405217  e80cfeffff           CALL 0x00405028
switchD_004051ce::caseD_0:
0040521c  80f944               CMP CL,0x44
0040521f  7411                 JZ 0x00405232
00405221  80f955               CMP CL,0x55
00405224  741e                 JZ 0x00405244
00405226  80f958               CMP CL,0x58
00405229  75e2                 JNZ 0x0040520d
0040522b  b910000000           MOV ECX,0x10
00405230  eb17                 JMP 0x00405249
00405232  09c0                 OR EAX,EAX
00405234  790e                 JNS 0x00405244
00405236  f7d8                 NEG EAX
00405238  e807000000           CALL 0x00405244
0040523d  b02d                 MOV AL,0x2d
0040523f  41                   INC ECX
00405240  4e                   DEC ESI
00405241  8806                 MOV byte ptr [ESI],AL
00405243  c3                   RET

; ==== FUNCTION FUN_00405244 entry=00405244 sig=undefined __register FUN_00405244(uint param_1)
00405244  b90a000000           MOV ECX,0xa
00405249  8d75c8               LEA ESI,[EBP + -0x38]
0040524c  31d2                 XOR EDX,EDX
0040524e  f7f1                 DIV ECX
00405250  80c230               ADD DL,0x30
00405253  80fa3a               CMP DL,0x3a
00405256  7203                 JC 0x0040525b
00405258  80c207               ADD DL,0x7
0040525b  4e                   DEC ESI
0040525c  8816                 MOV byte ptr [ESI],DL
0040525e  09c0                 OR EAX,EAX
00405260  75ea                 JNZ 0x0040524c
00405262  8d4dc8               LEA ECX,[EBP + -0x38]
00405265  29f1                 SUB ECX,ESI
00405267  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040526a  83fa10               CMP EDX,0x10
0040526d  7201                 JC 0x00405270
0040526f  c3                   RET
00405270  29ca                 SUB EDX,ECX
00405272  760a                 JBE 0x0040527e
00405274  01d1                 ADD ECX,EDX
00405276  b030                 MOV AL,0x30
00405278  4e                   DEC ESI
00405279  8806                 MOV byte ptr [ESI],AL
0040527b  4a                   DEC EDX
0040527c  75fa                 JNZ 0x00405278
0040527e  c3                   RET
switchD_004051ce::caseD_2:
0040527f  80f953               CMP CL,0x53
00405282  7589                 JNZ 0x0040520d
00405284  b901000000           MOV ECX,0x1
00405289  c3                   RET
switchD_004051ce::caseD_d:
0040528a  80f953               CMP CL,0x53
0040528d  0f857affffff         JNZ 0x0040520d
00405293  66833801             CMP word ptr [EAX],0x1
00405297  760f                 JBE 0x004052a8
00405299  89c2                 MOV EDX,EAX
0040529b  8d45f4               LEA EAX,[EBP + -0xc]
0040529e  e8c9fdffff           CALL 0x0040506c
004052a3  8b75f4               MOV ESI,dword ptr [EBP + -0xc]
004052a6  eb1f                 JMP 0x004052c7
004052a8  31c9                 XOR ECX,ECX
004052aa  c3                   RET
switchD_004051ce::caseD_4:
004052ab  80f953               CMP CL,0x53
004052ae  0f8559ffffff         JNZ 0x0040520d
004052b4  89c6                 MOV ESI,EAX
004052b6  ac                   LODSB ESI
004052b7  0fb6c8               MOVZX ECX,AL
004052ba  eb12                 JMP 0x004052ce
switchD_004051ce::caseD_b:
004052bc  80f953               CMP CL,0x53
004052bf  0f8548ffffff         JNZ 0x0040520d
004052c5  89c6                 MOV ESI,EAX
004052c7  09f6                 OR ESI,ESI
004052c9  74dd                 JZ 0x004052a8
004052cb  8b4efc               MOV ECX,dword ptr [ESI + -0x4]
004052ce  3b4de4               CMP ECX,dword ptr [EBP + -0x1c]
004052d1  7701                 JA 0x004052d4
004052d3  c3                   RET
004052d4  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
004052d7  c3                   RET
switchD_004051ce::caseD_6:
004052d8  80f953               CMP CL,0x53
004052db  0f852cffffff         JNZ 0x0040520d
004052e1  89c6                 MOV ESI,EAX
004052e3  57                   PUSH EDI
004052e4  89c7                 MOV EDI,EAX
004052e6  30c0                 XOR AL,AL
004052e8  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
004052eb  e305                 JECXZ 0x004052f2
004052ed  f2ae                 SCASB.REPNE ES:EDI
004052ef  7501                 JNZ 0x004052f2
004052f1  4f                   DEC EDI
004052f2  89f9                 MOV ECX,EDI
004052f4  29f1                 SUB ECX,ESI
004052f6  5f                   POP EDI
004052f7  c3                   RET
switchD_004051ce::caseD_5:
004052f8  80f950               CMP CL,0x50
004052fb  0f850cffffff         JNZ 0x0040520d
00405301  c745e408000000       MOV dword ptr [EBP + -0x1c],0x8
00405308  b910000000           MOV ECX,0x10
0040530d  e937ffffff           JMP 0x00405249
switchD_004051ce::caseD_c:
00405312  b701                 MOV BH,0x1
00405314  eb02                 JMP 0x00405318
switchD_004051ce::caseD_3:
00405316  b700                 MOV BH,0x0
00405318  89c6                 MOV ESI,EAX
0040531a  b300                 MOV BL,0x0
0040531c  80f947               CMP CL,0x47
0040531f  743f                 JZ 0x00405360
00405321  b301                 MOV BL,0x1
00405323  80f945               CMP CL,0x45
00405326  7438                 JZ 0x00405360
00405328  b302                 MOV BL,0x2
0040532a  80f946               CMP CL,0x46
0040532d  7412                 JZ 0x00405341
0040532f  b303                 MOV BL,0x3
00405331  80f94e               CMP CL,0x4e
00405334  740b                 JZ 0x00405341
00405336  80f94d               CMP CL,0x4d
00405339  0f85cefeffff         JNZ 0x0040520d
0040533f  b304                 MOV BL,0x4
00405341  b812000000           MOV EAX,0x12
00405346  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
00405349  39c2                 CMP EDX,EAX
0040534b  7625                 JBE 0x00405372
0040534d  ba02000000           MOV EDX,0x2
00405352  80f94d               CMP CL,0x4d
00405355  751b                 JNZ 0x00405372
00405357  0fb6159cf44000       MOVZX EDX,byte ptr [0x0040f49c]
0040535e  eb12                 JMP 0x00405372
00405360  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00405363  ba03000000           MOV EDX,0x3
00405368  83f812               CMP EAX,0x12
0040536b  7605                 JBE 0x00405372
0040536d  b80f000000           MOV EAX,0xf
00405372  53                   PUSH EBX
00405373  50                   PUSH EAX
00405374  52                   PUSH EDX
00405375  8d45b8               LEA EAX,[EBP + -0x48]
00405378  89f2                 MOV EDX,ESI
0040537a  0fb6cf               MOVZX ECX,BH
0040537d  e81c0c0000           CALL 0x00405f9e
00405382  89c1                 MOV ECX,EAX
00405384  8d75b8               LEA ESI,[EBP + -0x48]
00405387  c3                   RET

; ==== FUNCTION FUN_00405388 entry=00405388 sig=undefined __register FUN_00405388(void)
00405388  5f                   POP EDI
00405389  5e                   POP ESI
0040538a  5b                   POP EBX
0040538b  8be5                 MOV ESP,EBP
0040538d  5d                   POP EBP
0040538e  c20c00               RET 0xc

; ==== FUNCTION FUN_00405391 entry=00405391 sig=byte * __register FUN_00405391(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
00405391  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405394 entry=00405394 sig=byte * __register FUN_00405394(byte * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
00405394  55                   PUSH EBP
00405395  8bec                 MOV EBP,ESP
00405397  53                   PUSH EBX
00405398  56                   PUSH ESI
00405399  57                   PUSH EDI
0040539a  8bf9                 MOV EDI,ECX
0040539c  8bf2                 MOV ESI,EDX
0040539e  8bd8                 MOV EBX,EAX
004053a0  8bc6                 MOV EAX,ESI
004053a2  e8a1fbffff           CALL 0x00404f48
004053a7  50                   PUSH EAX
004053a8  57                   PUSH EDI
004053a9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004053ac  50                   PUSH EAX
004053ad  8bce                 MOV ECX,ESI
004053af  8bc3                 MOV EAX,EBX
004053b1  baffffff7f           MOV EDX,0x7fffffff
004053b6  e8d1fcffff           CALL 0x0040508c
004053bb  c6040300             MOV byte ptr [EBX + EAX*0x1],0x0
004053bf  8bc3                 MOV EAX,EBX
004053c1  5f                   POP EDI
004053c2  5e                   POP ESI
004053c3  5b                   POP EBX
004053c4  5d                   POP EBP
004053c5  c20400               RET 0x4

; ==== FUNCTION FUN_004053c8 entry=004053c8 sig=undefined __register FUN_004053c8(byte * param_1, undefined4 param_2, undefined4 param_3, int * param_4)
004053c8  55                   PUSH EBP
004053c9  8bec                 MOV EBP,ESP
004053cb  51                   PUSH ECX
004053cc  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004053cf  91                   XCHG EAX,ECX
004053d0  87d1                 XCHG ECX,EDX
004053d2  e805000000           CALL 0x004053dc
004053d7  5d                   POP EBP
004053d8  c20400               RET 0x4
; undefined 1 bytes at 004053db

; ==== FUNCTION FUN_004053dc entry=004053dc sig=undefined __register FUN_004053dc(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
004053dc  55                   PUSH EBP
004053dd  8bec                 MOV EBP,ESP
004053df  81c404f0ffff         ADD ESP,0xfffff004
004053e5  50                   PUSH EAX
004053e6  83c4fc               ADD ESP,-0x4
004053e9  53                   PUSH EBX
004053ea  56                   PUSH ESI
004053eb  57                   PUSH EDI
004053ec  8bf9                 MOV EDI,ECX
004053ee  8bda                 MOV EBX,EDX
004053f0  8bf0                 MOV ESI,EAX
004053f2  8bc3                 MOV EAX,EBX
004053f4  e8d3deffff           CALL 0x004032cc
004053f9  50                   PUSH EAX
004053fa  57                   PUSH EDI
004053fb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004053fe  50                   PUSH EAX
004053ff  8bcb                 MOV ECX,EBX
00405401  8d85feefffff         LEA EAX,[EBP + 0xffffeffe]
00405407  ba01100000           MOV EDX,0x1001
0040540c  e87bfcffff           CALL 0x0040508c
00405411  8bd8                 MOV EBX,EAX
00405413  81fb01100000         CMP EBX,0x1001
00405419  750a                 JNZ 0x00405425
0040541b  b8a7ff0000           MOV EAX,0xffa7
00405420  e867f9ffff           CALL 0x00404d8c
00405425  8d95feefffff         LEA EDX,[EBP + 0xffffeffe]
0040542b  8bc6                 MOV EAX,ESI
0040542d  8bcb                 MOV ECX,EBX
0040542f  e828deffff           CALL 0x0040325c
00405434  5f                   POP EDI
00405435  5e                   POP ESI
00405436  5b                   POP EBX
00405437  8be5                 MOV ESP,EBP
00405439  5d                   POP EBP
0040543a  c20400               RET 0x4

; ==== FUNCTION FUN_0040543d entry=0040543d sig=undefined __register FUN_0040543d(DWORD param_1, int * param_2)
0040543d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405440 entry=00405440 sig=undefined __register FUN_00405440(DWORD param_1, int * param_2)
00405440  53                   PUSH EBX
00405441  81c400ffffff         ADD ESP,0xffffff00
00405447  8bda                 MOV EBX,EDX
00405449  6a00                 PUSH 0x0
0040544b  6800010000           PUSH 0x100
00405450  8d542408             LEA EDX,[ESP + 0x8]
00405454  52                   PUSH EDX
00405455  6a00                 PUSH 0x0
00405457  50                   PUSH EAX
00405458  6a00                 PUSH 0x0
0040545a  6800300000           PUSH 0x3000
0040545f  e840f2ffff           CALL 0x004046a4
00405464  eb01                 JMP 0x00405467
00405466  48                   DEC EAX
00405467  85c0                 TEST EAX,EAX
00405469  7e0e                 JLE 0x00405479
0040546b  8a5404ff             MOV DL,byte ptr [ESP + EAX*0x1 + -0x1]
0040546f  80ea21               SUB DL,0x21
00405472  72f2                 JC 0x00405466
00405474  80ea0d               SUB DL,0xd
00405477  74ed                 JZ 0x00405466
00405479  8bd4                 MOV EDX,ESP
0040547b  8bcb                 MOV ECX,EBX
0040547d  91                   XCHG EAX,ECX
0040547e  e8d9ddffff           CALL 0x0040325c
00405483  81c400010000         ADD ESP,0x100
00405489  5b                   POP EBX
0040548a  c3                   RET
; undefined 1 bytes at 0040548b

; ==== FUNCTION FUN_0040548c entry=0040548c sig=undefined __register FUN_0040548c(LCID param_1, LCTYPE param_2, int param_3, int * param_4)
0040548c  55                   PUSH EBP
0040548d  8bec                 MOV EBP,ESP
0040548f  81c400ffffff         ADD ESP,0xffffff00
00405495  53                   PUSH EBX
00405496  56                   PUSH ESI
00405497  8bf1                 MOV ESI,ECX
00405499  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
0040549c  6800010000           PUSH 0x100
004054a1  8d8d00ffffff         LEA ECX,[EBP + 0xffffff00]
004054a7  51                   PUSH ECX
004054a8  52                   PUSH EDX
004054a9  50                   PUSH EAX
004054aa  e83df2ffff           CALL 0x004046ec
004054af  85c0                 TEST EAX,EAX
004054b1  7e12                 JLE 0x004054c5
004054b3  8bc8                 MOV ECX,EAX
004054b5  49                   DEC ECX
004054b6  8d9500ffffff         LEA EDX,[EBP + 0xffffff00]
004054bc  8bc3                 MOV EAX,EBX
004054be  e899ddffff           CALL 0x0040325c
004054c3  eb09                 JMP 0x004054ce
004054c5  8bc3                 MOV EAX,EBX
004054c7  8bd6                 MOV EDX,ESI
004054c9  e842ddffff           CALL 0x00403210
004054ce  5e                   POP ESI
004054cf  5b                   POP EBX
004054d0  8be5                 MOV ESP,EBP
004054d2  5d                   POP EBP
004054d3  c20400               RET 0x4

; ==== FUNCTION FUN_004054d6 entry=004054d6 sig=uint __register FUN_004054d6(LCID param_1, LCTYPE param_2, uint param_3)
004054d6  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004054d8 entry=004054d8 sig=uint __register FUN_004054d8(LCID param_1, LCTYPE param_2, uint param_3)
004054d8  53                   PUSH EBX
004054d9  56                   PUSH ESI
004054da  57                   PUSH EDI
004054db  51                   PUSH ECX
004054dc  8bd9                 MOV EBX,ECX
004054de  8bf2                 MOV ESI,EDX
004054e0  8bf8                 MOV EDI,EAX
004054e2  6a02                 PUSH 0x2
004054e4  8d442404             LEA EAX,[ESP + 0x4]
004054e8  50                   PUSH EAX
004054e9  56                   PUSH ESI
004054ea  57                   PUSH EDI
004054eb  e8fcf1ffff           CALL 0x004046ec
004054f0  85c0                 TEST EAX,EAX
004054f2  7e05                 JLE 0x004054f9
004054f4  8a0424               MOV AL,byte ptr [ESP]
004054f7  eb02                 JMP 0x004054fb
004054f9  8bc3                 MOV EAX,EBX
004054fb  5a                   POP EDX
004054fc  5f                   POP EDI
004054fd  5e                   POP ESI
004054fe  5b                   POP EBX
004054ff  c3                   RET

; ==== FUNCTION FUN_00405500 entry=00405500 sig=undefined __register FUN_00405500(void)
00405500  55                   PUSH EBP
00405501  8bec                 MOV EBP,ESP
00405503  83c4f0               ADD ESP,-0x10
00405506  53                   PUSH EBX
00405507  56                   PUSH ESI
00405508  57                   PUSH EDI
00405509  33c0                 XOR EAX,EAX
0040550b  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040550e  8945f0               MOV dword ptr [EBP + -0x10],EAX
00405511  33c0                 XOR EAX,EAX
00405513  55                   PUSH EBP
00405514  6836564000           PUSH 0x405636
00405519  64ff30               PUSH dword ptr FS:[EAX]
0040551c  648920               MOV dword ptr FS:[EAX],ESP
0040551f  e8e8f1ffff           CALL 0x0040470c
00405524  8945f8               MOV dword ptr [EBP + -0x8],EAX
00405527  bb01000000           MOV EBX,0x1
0040552c  bebcf44000           MOV ESI,0x40f4bc
00405531  bfecf44000           MOV EDI,0x40f4ec
00405536  8d45f4               LEA EAX,[EBP + -0xc]
00405539  50                   PUSH EAX
0040553a  8d55f0               LEA EDX,[EBP + -0x10]
0040553d  8d83bfff0000         LEA EAX,[EBX + 0xffbf]
00405543  e88cf9ffff           CALL 0x00404ed4
00405548  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040554b  8d5344               LEA EDX,[EBX + 0x44]
0040554e  4a                   DEC EDX
0040554f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00405552  e835ffffff           CALL 0x0040548c
00405557  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040555a  8bc6                 MOV EAX,ESI
0040555c  e86bdcffff           CALL 0x004031cc
00405561  8d45f4               LEA EAX,[EBP + -0xc]
00405564  50                   PUSH EAX
00405565  8d55f0               LEA EDX,[EBP + -0x10]
00405568  8d83cfff0000         LEA EAX,[EBX + 0xffcf]
0040556e  e861f9ffff           CALL 0x00404ed4
00405573  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00405576  8d5338               LEA EDX,[EBX + 0x38]
00405579  4a                   DEC EDX
0040557a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040557d  e80affffff           CALL 0x0040548c
00405582  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00405585  8bc7                 MOV EAX,EDI
00405587  e840dcffff           CALL 0x004031cc
0040558c  43                   INC EBX
0040558d  83c704               ADD EDI,0x4
00405590  83c604               ADD ESI,0x4
00405593  83fb0d               CMP EBX,0xd
00405596  759e                 JNZ 0x00405536
00405598  bb01000000           MOV EBX,0x1
0040559d  be1cf54000           MOV ESI,0x40f51c
004055a2  bf38f54000           MOV EDI,0x40f538
004055a7  8d4305               LEA EAX,[EBX + 0x5]
004055aa  b907000000           MOV ECX,0x7
004055af  99                   CDQ
004055b0  f7f9                 IDIV ECX
004055b2  8955fc               MOV dword ptr [EBP + -0x4],EDX
004055b5  8d45f4               LEA EAX,[EBP + -0xc]
004055b8  50                   PUSH EAX
004055b9  8d55f0               LEA EDX,[EBP + -0x10]
004055bc  8d83dfff0000         LEA EAX,[EBX + 0xffdf]
004055c2  e80df9ffff           CALL 0x00404ed4
004055c7  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004055ca  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004055cd  83c231               ADD EDX,0x31
004055d0  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004055d3  e8b4feffff           CALL 0x0040548c
004055d8  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
004055db  8bc6                 MOV EAX,ESI
004055dd  e8eadbffff           CALL 0x004031cc
004055e2  8d45f4               LEA EAX,[EBP + -0xc]
004055e5  50                   PUSH EAX
004055e6  8d55f0               LEA EDX,[EBP + -0x10]
004055e9  8d83e6ff0000         LEA EAX,[EBX + 0xffe6]
004055ef  e8e0f8ffff           CALL 0x00404ed4
004055f4  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004055f7  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004055fa  83c22a               ADD EDX,0x2a
004055fd  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00405600  e887feffff           CALL 0x0040548c
00405605  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00405608  8bc7                 MOV EAX,EDI
0040560a  e8bddbffff           CALL 0x004031cc
0040560f  43                   INC EBX
00405610  83c704               ADD EDI,0x4
00405613  83c604               ADD ESI,0x4
00405616  83fb08               CMP EBX,0x8
00405619  758c                 JNZ 0x004055a7
0040561b  33c0                 XOR EAX,EAX
0040561d  5a                   POP EDX
0040561e  59                   POP ECX
0040561f  59                   POP ECX
00405620  648910               MOV dword ptr FS:[EAX],EDX
00405623  683d564000           PUSH 0x40563d
00405628  8d45f0               LEA EAX,[EBP + -0x10]
0040562b  ba02000000           MOV EDX,0x2
00405630  e867dbffff           CALL 0x0040319c
00405635  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00405636 sig=undefined4 __register thunk_FUN_00402de0(void)
00405636  e9a5d7ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040563b entry=0040563b sig=undefined __register FUN_0040563b(void)
0040563b  ebeb                 JMP 0x00405628

; ==== FUNCTION FUN_0040563d entry=0040563d sig=undefined __register FUN_0040563d(void)
0040563d  5f                   POP EDI
0040563e  5e                   POP ESI
0040563f  5b                   POP EBX
00405640  8be5                 MOV ESP,EBP
00405642  5d                   POP EBP
00405643  c3                   RET

; ==== FUNCTION FUN_00405644 entry=00405644 sig=undefined __register FUN_00405644(void)
00405644  55                   PUSH EBP
00405645  8bec                 MOV EBP,ESP
00405647  6a00                 PUSH 0x0
00405649  6a00                 PUSH 0x0
0040564b  6a00                 PUSH 0x0
0040564d  53                   PUSH EBX
0040564e  56                   PUSH ESI
0040564f  57                   PUSH EDI
00405650  33c0                 XOR EAX,EAX
00405652  55                   PUSH EBP
00405653  688c584000           PUSH 0x40588c
00405658  64ff30               PUSH dword ptr FS:[EAX]
0040565b  648920               MOV dword ptr FS:[EAX],ESP
0040565e  e8a9f0ffff           CALL 0x0040470c
00405663  8bd8                 MOV EBX,EAX
00405665  8d45f4               LEA EAX,[EBP + -0xc]
00405668  50                   PUSH EAX
00405669  33c9                 XOR ECX,ECX
0040566b  ba14000000           MOV EDX,0x14
00405670  8bc3                 MOV EAX,EBX
00405672  e815feffff           CALL 0x0040548c
00405677  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040567a  b894f44000           MOV EAX,0x40f494
0040567f  e848dbffff           CALL 0x004031cc
00405684  8d45f4               LEA EAX,[EBP + -0xc]
00405687  50                   PUSH EAX
00405688  b9a4584000           MOV ECX,0x4058a4
0040568d  ba1b000000           MOV EDX,0x1b
00405692  8bc3                 MOV EAX,EBX
00405694  e8f3fdffff           CALL 0x0040548c
00405699  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040569c  33d2                 XOR EDX,EDX
0040569e  e819f8ffff           CALL 0x00404ebc
004056a3  a298f44000           MOV [0x0040f498],AL
004056a8  8d45f4               LEA EAX,[EBP + -0xc]
004056ab  50                   PUSH EAX
004056ac  b9a4584000           MOV ECX,0x4058a4
004056b1  ba1c000000           MOV EDX,0x1c
004056b6  8bc3                 MOV EAX,EBX
004056b8  e8cffdffff           CALL 0x0040548c
004056bd  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004056c0  33d2                 XOR EDX,EDX
004056c2  e8f5f7ffff           CALL 0x00404ebc
004056c7  a299f44000           MOV [0x0040f499],AL
004056cc  b12c                 MOV CL,0x2c
004056ce  ba0f000000           MOV EDX,0xf
004056d3  8bc3                 MOV EAX,EBX
004056d5  e8fefdffff           CALL 0x004054d8
004056da  a29af44000           MOV [0x0040f49a],AL
004056df  b12e                 MOV CL,0x2e
004056e1  ba0e000000           MOV EDX,0xe
004056e6  8bc3                 MOV EAX,EBX
004056e8  e8ebfdffff           CALL 0x004054d8
004056ed  a29bf44000           MOV [0x0040f49b],AL
004056f2  8d45f4               LEA EAX,[EBP + -0xc]
004056f5  50                   PUSH EAX
004056f6  b9a4584000           MOV ECX,0x4058a4
004056fb  ba19000000           MOV EDX,0x19
00405700  8bc3                 MOV EAX,EBX
00405702  e885fdffff           CALL 0x0040548c
00405707  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040570a  33d2                 XOR EDX,EDX
0040570c  e8abf7ffff           CALL 0x00404ebc
00405711  a29cf44000           MOV [0x0040f49c],AL
00405716  b12f                 MOV CL,0x2f
00405718  ba1d000000           MOV EDX,0x1d
0040571d  8bc3                 MOV EAX,EBX
0040571f  e8b4fdffff           CALL 0x004054d8
00405724  a29df44000           MOV [0x0040f49d],AL
00405729  8d45f4               LEA EAX,[EBP + -0xc]
0040572c  50                   PUSH EAX
0040572d  b9b0584000           MOV ECX,0x4058b0
00405732  ba1f000000           MOV EDX,0x1f
00405737  8bc3                 MOV EAX,EBX
00405739  e84efdffff           CALL 0x0040548c
0040573e  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00405741  b8a0f44000           MOV EAX,0x40f4a0
00405746  e881daffff           CALL 0x004031cc
0040574b  8d45f4               LEA EAX,[EBP + -0xc]
0040574e  50                   PUSH EAX
0040574f  b9c0584000           MOV ECX,0x4058c0
00405754  ba20000000           MOV EDX,0x20
00405759  8bc3                 MOV EAX,EBX
0040575b  e82cfdffff           CALL 0x0040548c
00405760  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00405763  b8a4f44000           MOV EAX,0x40f4a4
00405768  e85fdaffff           CALL 0x004031cc
0040576d  b13a                 MOV CL,0x3a
0040576f  ba1e000000           MOV EDX,0x1e
00405774  8bc3                 MOV EAX,EBX
00405776  e85dfdffff           CALL 0x004054d8
0040577b  a2a8f44000           MOV [0x0040f4a8],AL
00405780  8d45f4               LEA EAX,[EBP + -0xc]
00405783  50                   PUSH EAX
00405784  b9d8584000           MOV ECX,0x4058d8
00405789  ba28000000           MOV EDX,0x28
0040578e  8bc3                 MOV EAX,EBX
00405790  e8f7fcffff           CALL 0x0040548c
00405795  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00405798  b8acf44000           MOV EAX,0x40f4ac
0040579d  e82adaffff           CALL 0x004031cc
004057a2  8d45f4               LEA EAX,[EBP + -0xc]
004057a5  50                   PUSH EAX
004057a6  b9e4584000           MOV ECX,0x4058e4
004057ab  ba29000000           MOV EDX,0x29
004057b0  8bc3                 MOV EAX,EBX
004057b2  e8d5fcffff           CALL 0x0040548c
004057b7  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
004057ba  b8b0f44000           MOV EAX,0x40f4b0
004057bf  e808daffff           CALL 0x004031cc
004057c4  8d45f4               LEA EAX,[EBP + -0xc]
004057c7  50                   PUSH EAX
004057c8  b9a4584000           MOV ECX,0x4058a4
004057cd  ba25000000           MOV EDX,0x25
004057d2  8bc3                 MOV EAX,EBX
004057d4  e8b3fcffff           CALL 0x0040548c
004057d9  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004057dc  33d2                 XOR EDX,EDX
004057de  e8d9f6ffff           CALL 0x00404ebc
004057e3  85c0                 TEST EAX,EAX
004057e5  750f                 JNZ 0x004057f6
004057e7  8d45fc               LEA EAX,[EBP + -0x4]
004057ea  baf0584000           MOV EDX,0x4058f0
004057ef  e81cdaffff           CALL 0x00403210
004057f4  eb0d                 JMP 0x00405803
004057f6  8d45fc               LEA EAX,[EBP + -0x4]
004057f9  bafc584000           MOV EDX,0x4058fc
004057fe  e80ddaffff           CALL 0x00403210
00405803  8d45f4               LEA EAX,[EBP + -0xc]
00405806  50                   PUSH EAX
00405807  b9a4584000           MOV ECX,0x4058a4
0040580c  ba23000000           MOV EDX,0x23
00405811  8bc3                 MOV EAX,EBX
00405813  e874fcffff           CALL 0x0040548c
00405818  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040581b  33d2                 XOR EDX,EDX
0040581d  e89af6ffff           CALL 0x00404ebc
00405822  85c0                 TEST EAX,EAX
00405824  750f                 JNZ 0x00405835
00405826  8d45f8               LEA EAX,[EBP + -0x8]
00405829  ba08594000           MOV EDX,0x405908
0040582e  e8ddd9ffff           CALL 0x00403210
00405833  eb08                 JMP 0x0040583d
00405835  8d45f8               LEA EAX,[EBP + -0x8]
00405838  e83fd9ffff           CALL 0x0040317c
0040583d  ff75fc               PUSH dword ptr [EBP + -0x4]
00405840  6818594000           PUSH 0x405918
00405845  ff75f8               PUSH dword ptr [EBP + -0x8]
00405848  b8b4f44000           MOV EAX,0x40f4b4
0040584d  ba03000000           MOV EDX,0x3
00405852  e8c1daffff           CALL 0x00403318
00405857  ff75fc               PUSH dword ptr [EBP + -0x4]
0040585a  6824594000           PUSH 0x405924
0040585f  ff75f8               PUSH dword ptr [EBP + -0x8]
00405862  b8b8f44000           MOV EAX,0x40f4b8
00405867  ba03000000           MOV EDX,0x3
0040586c  e8a7daffff           CALL 0x00403318
00405871  33c0                 XOR EAX,EAX
00405873  5a                   POP EDX
00405874  59                   POP ECX
00405875  59                   POP ECX
00405876  648910               MOV dword ptr FS:[EAX],EDX
00405879  6893584000           PUSH 0x405893
0040587e  8d45f4               LEA EAX,[EBP + -0xc]
00405881  ba03000000           MOV EDX,0x3
00405886  e811d9ffff           CALL 0x0040319c
0040588b  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040588c sig=undefined4 __register thunk_FUN_00402de0(void)
0040588c  e94fd5ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00405891 entry=00405891 sig=undefined __register FUN_00405891(void)
00405891  ebeb                 JMP 0x0040587e

; ==== FUNCTION FUN_00405893 entry=00405893 sig=undefined __register FUN_00405893(void)
00405893  5f                   POP EDI
00405894  5e                   POP ESI
00405895  5b                   POP EBX
00405896  8be5                 MOV ESP,EBP
00405898  5d                   POP EBP
00405899  c3                   RET
; undefined 2 bytes at 0040589a
DelphiMetadata_0040589c:
0040589c  db[10] 
; undefined 2 bytes at 004058a6
DelphiMetadata_004058a8:
004058a8  db[15] 
; undefined 1 bytes at 004058b7
DelphiMetadata_004058b8:
004058b8  db[21] 
; undefined 3 bytes at 004058cd
DelphiMetadata_004058d0:
004058d0  db[11] 
; undefined 1 bytes at 004058db
DelphiMetadata_004058dc:
004058dc  db[11] 
; undefined 1 bytes at 004058e7
DelphiMetadata_004058e8:
004058e8  db[10] 
; undefined 2 bytes at 004058f2
DelphiMetadata_004058f4:
004058f4  db[11] 
; undefined 1 bytes at 004058ff
DelphiMetadata_00405900:
00405900  db[14] 
; undefined 2 bytes at 0040590e
DelphiMetadata_00405910:
00405910  db[27] 
; undefined 1 bytes at 0040592b

; ==== FUNCTION FUN_0040592c entry=0040592c sig=int __register FUN_0040592c(int param_1)
0040592c  85c0                 TEST EAX,EAX
0040592e  7405                 JZ 0x00405935
00405930  2d78114000           SUB EAX,0x401178
00405935  c3                   RET

; ==== FUNCTION FUN_00405936 entry=00405936 sig=undefined __register FUN_00405936(int * param_1, int param_2)
00405936  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00405938 entry=00405938 sig=undefined __register FUN_00405938(int * param_1, int param_2)
00405938  53                   PUSH EBX
00405939  56                   PUSH ESI
0040593a  57                   PUSH EDI
0040593b  55                   PUSH EBP
0040593c  81c458fdffff         ADD ESP,0xfffffd58
00405942  8bea                 MOV EBP,EDX
00405944  8bf0                 MOV ESI,EAX
00405946  6800010000           PUSH 0x100
0040594b  8d842484000000       LEA EAX,[ESP + 0x84]
00405952  50                   PUSH EAX
00405953  a114f04000           MOV EAX,[0x0040f014]
00405958  50                   PUSH EAX
00405959  e896edffff           CALL 0x004046f4
0040595e  8d842480000000       LEA EAX,[ESP + 0x80]
00405965  b25c                 MOV DL,0x5c
00405967  e884f6ffff           CALL 0x00404ff0
0040596c  8bd0                 MOV EDX,EAX
0040596e  42                   INC EDX
0040596f  8bc4                 MOV EAX,ESP
00405971  b93f000000           MOV ECX,0x3f
00405976  e821f6ffff           CALL 0x00404f9c
0040597b  bbb45a4000           MOV EBX,0x405ab4
00405980  bfb45a4000           MOV EDI,0x405ab4
00405985  8bc6                 MOV EAX,ESI
00405987  ba08484000           MOV EDX,0x404808
0040598c  e8bfcfffff           CALL 0x00402950
00405991  84c0                 TEST AL,AL
00405993  7421                 JZ 0x004059b6
00405995  8b4604               MOV EAX,dword ptr [ESI + 0x4]
00405998  e87fdaffff           CALL 0x0040341c
0040599d  8bd8                 MOV EBX,EAX
0040599f  8bc3                 MOV EAX,EBX
004059a1  e8a2f5ffff           CALL 0x00404f48
004059a6  85c0                 TEST EAX,EAX
004059a8  740c                 JZ 0x004059b6
004059aa  807c03ff2e           CMP byte ptr [EBX + EAX*0x1 + -0x1],0x2e
004059af  7405                 JZ 0x004059b6
004059b1  bfb85a4000           MOV EDI,0x405ab8
004059b6  6a40                 PUSH 0x40
004059b8  8d442444             LEA EAX,[ESP + 0x44]
004059bc  50                   PUSH EAX
004059bd  689eff0000           PUSH 0xff9e
004059c2  a114f04000           MOV EAX,[0x0040f014]
004059c7  50                   PUSH EAX
004059c8  e8d7edffff           CALL 0x004047a4
004059cd  6a04                 PUSH 0x4
004059cf  8d9424ac010000       LEA EDX,[ESP + 0x1ac]
004059d6  8b06                 MOV EAX,dword ptr [ESI]
004059d8  e88fceffff           CALL 0x0040286c
004059dd  8d8424ac010000       LEA EAX,[ESP + 0x1ac]
004059e4  89842484010000       MOV dword ptr [ESP + 0x184],EAX
004059eb  c684248801000004     MOV byte ptr [ESP + 0x188],0x4
004059f3  8d442404             LEA EAX,[ESP + 0x4]
004059f7  8984248c010000       MOV dword ptr [ESP + 0x18c],EAX
004059fe  c684249001000006     MOV byte ptr [ESP + 0x190],0x6
00405a06  8bc5                 MOV EAX,EBP
00405a08  e81fffffff           CALL 0x0040592c
00405a0d  89842494010000       MOV dword ptr [ESP + 0x194],EAX
00405a14  c684249801000005     MOV byte ptr [ESP + 0x198],0x5
00405a1c  899c249c010000       MOV dword ptr [ESP + 0x19c],EBX
00405a23  c68424a001000006     MOV byte ptr [ESP + 0x1a0],0x6
00405a2b  89bc24a4010000       MOV dword ptr [ESP + 0x1a4],EDI
00405a32  c68424a801000006     MOV byte ptr [ESP + 0x1a8],0x6
00405a3a  8d8c2484010000       LEA ECX,[ESP + 0x184]
00405a41  8d542444             LEA EDX,[ESP + 0x44]
00405a45  8d842484000000       LEA EAX,[ESP + 0x84]
00405a4c  e843f9ffff           CALL 0x00405394
00405a51  6a40                 PUSH 0x40
00405a53  8d442444             LEA EAX,[ESP + 0x44]
00405a57  50                   PUSH EAX
00405a58  689fff0000           PUSH 0xff9f
00405a5d  a114f04000           MOV EAX,[0x0040f014]
00405a62  50                   PUSH EAX
00405a63  e83cedffff           CALL 0x004047a4
00405a68  803d31f0400000       CMP byte ptr [0x0040f031],0x0
00405a6f  741d                 JZ 0x00405a8e
00405a71  8d942480000000       LEA EDX,[ESP + 0x80]
00405a78  b804f24000           MOV EAX,0x40f204
00405a7d  e822e8ffff           CALL 0x004042a4
00405a82  e8a0e7ffff           CALL 0x00404227
00405a87  e8c8cbffff           CALL 0x00402654
00405a8c  eb19                 JMP 0x00405aa7
00405a8e  6810200000           PUSH 0x2010
00405a93  8d442444             LEA EAX,[ESP + 0x44]
00405a97  50                   PUSH EAX
00405a98  8d842488000000       LEA EAX,[ESP + 0x88]
00405a9f  50                   PUSH EAX
00405aa0  6a00                 PUSH 0x0
00405aa2  e805edffff           CALL 0x004047ac
00405aa7  81c4a8020000         ADD ESP,0x2a8
00405aad  5d                   POP EBP
00405aae  5f                   POP EDI
00405aaf  5e                   POP ESI
00405ab0  5b                   POP EBX
00405ab1  c3                   RET
; undefined 10 bytes at 00405ab2

; ==== FUNCTION FUN_00405abc entry=00405abc sig=undefined4 __register FUN_00405abc(void)
00405abc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00405ac0  c3                   RET

; ==== FUNCTION FUN_00405ac1 entry=00405ac1 sig=undefined __register FUN_00405ac1(void)
00405ac1  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405ac4 entry=00405ac4 sig=undefined __register FUN_00405ac4(void)
00405ac4  e8f3ffffff           CALL 0x00405abc
00405ac9  50                   PUSH EAX
00405aca  b99dff0000           MOV ECX,0xff9d
00405acf  b201                 MOV DL,0x1
00405ad1  b858484000           MOV EAX,0x404858
00405ad6  e8c5000000           CALL 0x00405ba0
00405adb  e9b8d3ffff           JMP 0x00402e98

; ==== FUNCTION FUN_00405ae0 entry=00405ae0 sig=undefined __register FUN_00405ae0(void)
00405ae0  c3                   RET

; ==== FUNCTION FUN_00405ae1 entry=00405ae1 sig=undefined __register FUN_00405ae1(void)
00405ae1  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405ae4 entry=00405ae4 sig=undefined __register FUN_00405ae4(void)
00405ae4  a154f54000           MOV EAX,[0x0040f554]
00405ae9  e8aad3ffff           CALL 0x00402e98
00405aee  c3                   RET
; undefined 1 bytes at 00405aef

; ==== FUNCTION FUN_00405af0 entry=00405af0 sig=int __register FUN_00405af0(int param_1, undefined4 param_2, undefined4 * param_3)
00405af0  53                   PUSH EBX
00405af1  56                   PUSH ESI
00405af2  57                   PUSH EDI
00405af3  84d2                 TEST DL,DL
00405af5  7408                 JZ 0x00405aff
00405af7  83c4f0               ADD ESP,-0x10
00405afa  e8adcfffff           CALL 0x00402aac
00405aff  8bf1                 MOV ESI,ECX
00405b01  8bda                 MOV EBX,EDX
00405b03  8bf8                 MOV EDI,EAX
00405b05  8d4704               LEA EAX,[EDI + 0x4]
00405b08  8bd6                 MOV EDX,ESI
00405b0a  e8bdd6ffff           CALL 0x004031cc
00405b0f  84db                 TEST BL,BL
00405b11  740a                 JZ 0x00405b1d
00405b13  648f0500000000       POP dword ptr FS:[0x0]
00405b1a  83c40c               ADD ESP,0xc
00405b1d  8bc7                 MOV EAX,EDI
00405b1f  5f                   POP EDI
00405b20  5e                   POP ESI
00405b21  5b                   POP EBX
00405b22  c3                   RET
; undefined 1 bytes at 00405b23

; ==== FUNCTION FUN_00405b24 entry=00405b24 sig=undefined __register FUN_00405b24(int param_1, undefined4 param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
00405b24  55                   PUSH EBP
00405b25  8bec                 MOV EBP,ESP
00405b27  6a00                 PUSH 0x0
00405b29  53                   PUSH EBX
00405b2a  56                   PUSH ESI
00405b2b  57                   PUSH EDI
00405b2c  84d2                 TEST DL,DL
00405b2e  7408                 JZ 0x00405b38
00405b30  83c4f0               ADD ESP,-0x10
00405b33  e874cfffff           CALL 0x00402aac
00405b38  8bf1                 MOV ESI,ECX
00405b3a  8bda                 MOV EBX,EDX
00405b3c  8bf8                 MOV EDI,EAX
00405b3e  33c0                 XOR EAX,EAX
00405b40  55                   PUSH EBP
00405b41  687e5b4000           PUSH 0x405b7e
00405b46  64ff30               PUSH dword ptr FS:[EAX]
00405b49  648920               MOV dword ptr FS:[EAX],ESP
00405b4c  8d45fc               LEA EAX,[EBP + -0x4]
00405b4f  50                   PUSH EAX
00405b50  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00405b53  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00405b56  8bc6                 MOV EAX,ESI
00405b58  e86bf8ffff           CALL 0x004053c8
00405b5d  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00405b60  8d4704               LEA EAX,[EDI + 0x4]
00405b63  e864d6ffff           CALL 0x004031cc
00405b68  33c0                 XOR EAX,EAX
00405b6a  5a                   POP EDX
00405b6b  59                   POP ECX
00405b6c  59                   POP ECX
00405b6d  648910               MOV dword ptr FS:[EAX],EDX
00405b70  68855b4000           PUSH 0x405b85
00405b75  8d45fc               LEA EAX,[EBP + -0x4]
00405b78  e8ffd5ffff           CALL 0x0040317c
00405b7d  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00405b7e sig=undefined4 __register thunk_FUN_00402de0(void)
00405b7e  e95dd2ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00405b83 entry=00405b83 sig=undefined __register FUN_00405b83(void)
00405b83  ebf0                 JMP 0x00405b75

; ==== FUNCTION FUN_00405b85 entry=00405b85 sig=undefined __register FUN_00405b85(void)
00405b85  84db                 TEST BL,BL
00405b87  740a                 JZ 0x00405b93
00405b89  648f0500000000       POP dword ptr FS:[0x0]
00405b90  83c40c               ADD ESP,0xc
00405b93  8bc7                 MOV EAX,EDI
00405b95  5f                   POP EDI
00405b96  5e                   POP ESI
00405b97  5b                   POP EBX
00405b98  59                   POP ECX
00405b99  5d                   POP EBP
00405b9a  c20800               RET 0x8

; ==== FUNCTION FUN_00405b9d entry=00405b9d sig=undefined __register FUN_00405b9d(int param_1, undefined4 param_2, UINT param_3)
00405b9d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405ba0 entry=00405ba0 sig=undefined __register FUN_00405ba0(int param_1, undefined4 param_2, UINT param_3)
00405ba0  55                   PUSH EBP
00405ba1  8bec                 MOV EBP,ESP
00405ba3  6a00                 PUSH 0x0
00405ba5  53                   PUSH EBX
00405ba6  56                   PUSH ESI
00405ba7  57                   PUSH EDI
00405ba8  84d2                 TEST DL,DL
00405baa  7408                 JZ 0x00405bb4
00405bac  83c4f0               ADD ESP,-0x10
00405baf  e8f8ceffff           CALL 0x00402aac
00405bb4  8bf1                 MOV ESI,ECX
00405bb6  8bda                 MOV EBX,EDX
00405bb8  8bf8                 MOV EDI,EAX
00405bba  33c0                 XOR EAX,EAX
00405bbc  55                   PUSH EBP
00405bbd  68f35b4000           PUSH 0x405bf3
00405bc2  64ff30               PUSH dword ptr FS:[EAX]
00405bc5  648920               MOV dword ptr FS:[EAX],ESP
00405bc8  8d55fc               LEA EDX,[EBP + -0x4]
00405bcb  8bc6                 MOV EAX,ESI
00405bcd  e802f3ffff           CALL 0x00404ed4
00405bd2  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00405bd5  8d4704               LEA EAX,[EDI + 0x4]
00405bd8  e8efd5ffff           CALL 0x004031cc
00405bdd  33c0                 XOR EAX,EAX
00405bdf  5a                   POP EDX
00405be0  59                   POP ECX
00405be1  59                   POP ECX
00405be2  648910               MOV dword ptr FS:[EAX],EDX
00405be5  68fa5b4000           PUSH 0x405bfa
00405bea  8d45fc               LEA EAX,[EBP + -0x4]
00405bed  e88ad5ffff           CALL 0x0040317c
00405bf2  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00405bf3 sig=undefined4 __register thunk_FUN_00402de0(void)
00405bf3  e9e8d1ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00405bf8 entry=00405bf8 sig=undefined __register FUN_00405bf8(void)
00405bf8  ebf0                 JMP 0x00405bea

; ==== FUNCTION FUN_00405bfa entry=00405bfa sig=undefined __register FUN_00405bfa(void)
00405bfa  84db                 TEST BL,BL
00405bfc  740a                 JZ 0x00405c08
00405bfe  648f0500000000       POP dword ptr FS:[0x0]
00405c05  83c40c               ADD ESP,0xc
00405c08  8bc7                 MOV EAX,EDI
00405c0a  5f                   POP EDI
00405c0b  5e                   POP ESI
00405c0c  5b                   POP EBX
00405c0d  59                   POP ECX
00405c0e  5d                   POP EBP
00405c0f  c3                   RET

; ==== FUNCTION FUN_00405c10 entry=00405c10 sig=undefined __register FUN_00405c10(int param_1, undefined4 param_2, UINT param_3, undefined4 param_4, undefined4 param_5)
00405c10  55                   PUSH EBP
00405c11  8bec                 MOV EBP,ESP
00405c13  6a00                 PUSH 0x0
00405c15  6a00                 PUSH 0x0
00405c17  53                   PUSH EBX
00405c18  56                   PUSH ESI
00405c19  57                   PUSH EDI
00405c1a  84d2                 TEST DL,DL
00405c1c  7408                 JZ 0x00405c26
00405c1e  83c4f0               ADD ESP,-0x10
00405c21  e886ceffff           CALL 0x00402aac
00405c26  8bf1                 MOV ESI,ECX
00405c28  8bda                 MOV EBX,EDX
00405c2a  8bf8                 MOV EDI,EAX
00405c2c  33c0                 XOR EAX,EAX
00405c2e  55                   PUSH EBP
00405c2f  687c5c4000           PUSH 0x405c7c
00405c34  64ff30               PUSH dword ptr FS:[EAX]
00405c37  648920               MOV dword ptr FS:[EAX],ESP
00405c3a  8d45fc               LEA EAX,[EBP + -0x4]
00405c3d  50                   PUSH EAX
00405c3e  8d55f8               LEA EDX,[EBP + -0x8]
00405c41  8bc6                 MOV EAX,ESI
00405c43  e88cf2ffff           CALL 0x00404ed4
00405c48  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00405c4b  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00405c4e  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00405c51  e872f7ffff           CALL 0x004053c8
00405c56  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00405c59  8d4704               LEA EAX,[EDI + 0x4]
00405c5c  e86bd5ffff           CALL 0x004031cc
00405c61  33c0                 XOR EAX,EAX
00405c63  5a                   POP EDX
00405c64  59                   POP ECX
00405c65  59                   POP ECX
00405c66  648910               MOV dword ptr FS:[EAX],EDX
00405c69  68835c4000           PUSH 0x405c83
00405c6e  8d45f8               LEA EAX,[EBP + -0x8]
00405c71  ba02000000           MOV EDX,0x2
00405c76  e821d5ffff           CALL 0x0040319c
00405c7b  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00405c7c sig=undefined4 __register thunk_FUN_00402de0(void)
00405c7c  e95fd1ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00405c81 entry=00405c81 sig=undefined __register FUN_00405c81(void)
00405c81  ebeb                 JMP 0x00405c6e

; ==== FUNCTION FUN_00405c83 entry=00405c83 sig=undefined __register FUN_00405c83(void)
00405c83  84db                 TEST BL,BL
00405c85  740a                 JZ 0x00405c91
00405c87  648f0500000000       POP dword ptr FS:[0x0]
00405c8e  83c40c               ADD ESP,0xc
00405c91  8bc7                 MOV EAX,EDI
00405c93  5f                   POP EDI
00405c94  5e                   POP ESI
00405c95  5b                   POP EBX
00405c96  59                   POP ECX
00405c97  59                   POP ECX
00405c98  5d                   POP EBP
00405c99  c20800               RET 0x8

; ==== FUNCTION EOutOfMemory.Destroy entry=00405c9c sig=undefined __register EOutOfMemory.Destroy(int * param_1, char param_2)
00405c9c  84d2                 TEST DL,DL
00405c9e  7405                 JZ 0x00405ca5
00405ca0  e843ceffff           CALL 0x00402ae8
00405ca5  c3                   RET

; ==== FUNCTION FUN_00405ca6 entry=00405ca6 sig=undefined4 __register FUN_00405ca6(undefined4 param_1)
00405ca6  8bc0                 MOV EAX,EAX

; ==== FUNCTION EOutOfMemory.FreeInstance entry=00405ca8 sig=undefined __register EOutOfMemory.FreeInstance(void)
00405ca8  c3                   RET

; ==== FUNCTION FUN_00405ca9 entry=00405ca9 sig=int __register FUN_00405ca9(undefined4 param_1, undefined4 param_2)
00405ca9  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405cac entry=00405cac sig=int __register FUN_00405cac(undefined4 param_1, undefined4 param_2)
00405cac  53                   PUSH EBX
00405cad  83c4f8               ADD ESP,-0x8
00405cb0  33db                 XOR EBX,EBX
00405cb2  eb01                 JMP 0x00405cb5
00405cb4  43                   INC EBX
00405cb5  83fb06               CMP EBX,0x6
00405cb8  7f14                 JG 0x00405cce
00405cba  e879d4ffff           CALL 0x00403138
00405cbf  8b8004000000         MOV EAX,dword ptr [EAX + 0x4]
00405cc5  3b04dd80d04000       CMP EAX,dword ptr [EBX*0x8 + 0x40d080]
00405ccc  75e6                 JNZ 0x00405cb4
00405cce  83fb06               CMP EBX,0x6
00405cd1  7f17                 JG 0x00405cea
00405cd3  8b0cdd84d04000       MOV ECX,dword ptr [EBX*0x8 + 0x40d084]
00405cda  b201                 MOV DL,0x1
00405cdc  b8d8484000           MOV EAX,0x4048d8
00405ce1  e8bafeffff           CALL 0x00405ba0
00405ce6  8bd8                 MOV EBX,EAX
00405ce8  eb29                 JMP 0x00405d13
00405cea  e849d4ffff           CALL 0x00403138
00405cef  8b8004000000         MOV EAX,dword ptr [EAX + 0x4]
00405cf5  890424               MOV dword ptr [ESP],EAX
00405cf8  c644240400           MOV byte ptr [ESP + 0x4],0x0
00405cfd  54                   PUSH ESP
00405cfe  6a00                 PUSH 0x0
00405d00  b988ff0000           MOV ECX,0xff88
00405d05  b201                 MOV DL,0x1
00405d07  b8d8484000           MOV EAX,0x4048d8
00405d0c  e8fffeffff           CALL 0x00405c10
00405d11  8bd8                 MOV EBX,EAX
00405d13  e820d4ffff           CALL 0x00403138
00405d18  8b8004000000         MOV EAX,dword ptr [EAX + 0x4]
00405d1e  89430c               MOV dword ptr [EBX + 0xc],EAX
00405d21  e812d4ffff           CALL 0x00403138
00405d26  33d2                 XOR EDX,EDX
00405d28  899004000000         MOV dword ptr [EAX + 0x4],EDX
00405d2e  8bc3                 MOV EAX,EBX
00405d30  59                   POP ECX
00405d31  5a                   POP EDX
00405d32  5b                   POP EBX
00405d33  c3                   RET

; ==== FUNCTION FUN_00405d34 entry=00405d34 sig=undefined __register FUN_00405d34(int param_1)
00405d34  53                   PUSH EBX
00405d35  8bda                 MOV EBX,EDX
00405d37  8bd0                 MOV EDX,EAX
00405d39  4a                   DEC EDX
00405d3a  7408                 JZ 0x00405d44
00405d3c  4a                   DEC EDX
00405d3d  83ea13               SUB EDX,0x13
00405d40  7209                 JC 0x00405d4b
00405d42  eb1c                 JMP 0x00405d60
00405d44  a154f54000           MOV EAX,[0x0040f554]
00405d49  eb1a                 JMP 0x00405d65
00405d4b  8d04c5a8d04000       LEA EAX,[EAX*0x8 + 0x40d0a8]
00405d52  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00405d55  b201                 MOV DL,0x1
00405d57  8b00                 MOV EAX,dword ptr [EAX]
00405d59  e842feffff           CALL 0x00405ba0
00405d5e  eb05                 JMP 0x00405d65
00405d60  e847ffffff           CALL 0x00405cac
00405d65  53                   PUSH EBX
00405d66  e92dd1ffff           JMP 0x00402e98

; ==== FUNCTION FUN_00405d6b entry=00405d6b sig=undefined __register FUN_00405d6b(void)
00405d6b  5b                   POP EBX
00405d6c  c3                   RET

; ==== FUNCTION FUN_00405d6d entry=00405d6d sig=undefined4 __register FUN_00405d6d(int * param_1)
00405d6d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405d70 entry=00405d70 sig=undefined4 __register FUN_00405d70(int * param_1)
00405d70  8b00                 MOV EAX,dword ptr [EAX]
00405d72  3d920000c0           CMP EAX,0xc0000092
00405d77  7f2c                 JG 0x00405da5
00405d79  7459                 JZ 0x00405dd4
00405d7b  3d8e0000c0           CMP EAX,0xc000008e
00405d80  7f15                 JG 0x00405d97
00405d82  7453                 JZ 0x00405dd7
00405d84  2d050000c0           SUB EAX,0xc0000005
00405d89  7455                 JZ 0x00405de0
00405d8b  2d87000000           SUB EAX,0x87
00405d90  743c                 JZ 0x00405dce
00405d92  48                   DEC EAX
00405d93  7448                 JZ 0x00405ddd
00405d95  eb55                 JMP 0x00405dec
00405d97  0571ffff3f           ADD EAX,0x3fffff71
00405d9c  83e802               SUB EAX,0x2
00405d9f  7233                 JC 0x00405dd4
00405da1  7437                 JZ 0x00405dda
00405da3  eb47                 JMP 0x00405dec
00405da5  3d960000c0           CMP EAX,0xc0000096
00405daa  7f11                 JG 0x00405dbd
00405dac  7435                 JZ 0x00405de3
00405dae  2d930000c0           SUB EAX,0xc0000093
00405db3  7428                 JZ 0x00405ddd
00405db5  48                   DEC EAX
00405db6  7413                 JZ 0x00405dcb
00405db8  48                   DEC EAX
00405db9  7416                 JZ 0x00405dd1
00405dbb  eb2f                 JMP 0x00405dec
00405dbd  2dfd0000c0           SUB EAX,0xc00000fd
00405dc2  7425                 JZ 0x00405de9
00405dc4  83e83d               SUB EAX,0x3d
00405dc7  741d                 JZ 0x00405de6
00405dc9  eb21                 JMP 0x00405dec
00405dcb  b003                 MOV AL,0x3
00405dcd  c3                   RET
00405dce  b004                 MOV AL,0x4
00405dd0  c3                   RET
00405dd1  b005                 MOV AL,0x5
00405dd3  c3                   RET
00405dd4  b006                 MOV AL,0x6
00405dd6  c3                   RET
00405dd7  b007                 MOV AL,0x7
00405dd9  c3                   RET
00405dda  b008                 MOV AL,0x8
00405ddc  c3                   RET
00405ddd  b009                 MOV AL,0x9
00405ddf  c3                   RET
00405de0  b00b                 MOV AL,0xb
00405de2  c3                   RET
00405de3  b00c                 MOV AL,0xc
00405de5  c3                   RET
00405de6  b00d                 MOV AL,0xd
00405de8  c3                   RET
00405de9  b00e                 MOV AL,0xe
00405deb  c3                   RET
00405dec  b015                 MOV AL,0x15
00405dee  c3                   RET
; undefined 1 bytes at 00405def

; ==== FUNCTION FUN_00405df0 entry=00405df0 sig=undefined4 __register FUN_00405df0(int * param_1)
00405df0  e87bffffff           CALL 0x00405d70
00405df5  25ff000000           AND EAX,0xff
00405dfa  8b04c5a8d04000       MOV EAX,dword ptr [EAX*0x8 + 0x40d0a8]
00405e01  c3                   RET

; ==== FUNCTION FUN_00405e02 entry=00405e02 sig=undefined __register FUN_00405e02(int * param_1)
00405e02  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00405e04 entry=00405e04 sig=undefined __register FUN_00405e04(int * param_1)
00405e04  55                   PUSH EBP
00405e05  8bec                 MOV EBP,ESP
00405e07  83c4dc               ADD ESP,-0x24
00405e0a  53                   PUSH EBX
00405e0b  56                   PUSH ESI
00405e0c  57                   PUSH EDI
00405e0d  33d2                 XOR EDX,EDX
00405e0f  8955e4               MOV dword ptr [EBP + -0x1c],EDX
00405e12  8bd8                 MOV EBX,EAX
00405e14  33c0                 XOR EAX,EAX
00405e16  55                   PUSH EBP
00405e17  68e75e4000           PUSH 0x405ee7
00405e1c  64ff30               PUSH dword ptr FS:[EAX]
00405e1f  648920               MOV dword ptr FS:[EAX],ESP
00405e22  8bc3                 MOV EAX,EBX
00405e24  e847ffffff           CALL 0x00405d70
00405e29  25ff000000           AND EAX,0xff
00405e2e  8bd0                 MOV EDX,EAX
00405e30  83c2fd               ADD EDX,-0x3
00405e33  83ea08               SUB EDX,0x8
00405e36  7208                 JC 0x00405e40
00405e38  741d                 JZ 0x00405e57
00405e3a  4a                   DEC EDX
00405e3b  83ea09               SUB EDX,0x9
00405e3e  736c                 JNC 0x00405eac
00405e40  8d04c5a8d04000       LEA EAX,[EAX*0x8 + 0x40d0a8]
00405e47  8b4804               MOV ECX,dword ptr [EAX + 0x4]
00405e4a  8b00                 MOV EAX,dword ptr [EAX]
00405e4c  b201                 MOV DL,0x1
00405e4e  e84dfdffff           CALL 0x00405ba0
00405e53  8bf0                 MOV ESI,EAX
00405e55  eb7a                 JMP 0x00405ed1
00405e57  837b1400             CMP dword ptr [EBX + 0x14],0x0
00405e5b  7507                 JNZ 0x00405e64
00405e5d  bea5ff0000           MOV ESI,0xffa5
00405e62  eb05                 JMP 0x00405e69
00405e64  bea6ff0000           MOV ESI,0xffa6
00405e69  8b7b18               MOV EDI,dword ptr [EBX + 0x18]
00405e6c  8b430c               MOV EAX,dword ptr [EBX + 0xc]
00405e6f  8945e8               MOV dword ptr [EBP + -0x18],EAX
00405e72  c645ec05             MOV byte ptr [EBP + -0x14],0x5
00405e76  8d55e4               LEA EDX,[EBP + -0x1c]
00405e79  8bc6                 MOV EAX,ESI
00405e7b  e854f0ffff           CALL 0x00404ed4
00405e80  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00405e83  8945f0               MOV dword ptr [EBP + -0x10],EAX
00405e86  c645f40b             MOV byte ptr [EBP + -0xc],0xb
00405e8a  897df8               MOV dword ptr [EBP + -0x8],EDI
00405e8d  c645fc05             MOV byte ptr [EBP + -0x4],0x5
00405e91  8d45e8               LEA EAX,[EBP + -0x18]
00405e94  50                   PUSH EAX
00405e95  6a02                 PUSH 0x2
00405e97  b999ff0000           MOV ECX,0xff99
00405e9c  b201                 MOV DL,0x1
00405e9e  b8284c4000           MOV EAX,0x404c28
00405ea3  e868fdffff           CALL 0x00405c10
00405ea8  8bf0                 MOV ESI,EAX
00405eaa  eb25                 JMP 0x00405ed1
00405eac  8b03                 MOV EAX,dword ptr [EBX]
00405eae  8945dc               MOV dword ptr [EBP + -0x24],EAX
00405eb1  c645e000             MOV byte ptr [EBP + -0x20],0x0
00405eb5  8d45dc               LEA EAX,[EBP + -0x24]
00405eb8  50                   PUSH EAX
00405eb9  6a00                 PUSH 0x0
00405ebb  b9acff0000           MOV ECX,0xffac
00405ec0  b201                 MOV DL,0x1
00405ec2  b8784d4000           MOV EAX,0x404d78
00405ec7  e844fdffff           CALL 0x00405c10
00405ecc  8bf0                 MOV ESI,EAX
00405ece  895e0c               MOV dword ptr [ESI + 0xc],EBX
00405ed1  33c0                 XOR EAX,EAX
00405ed3  5a                   POP EDX
00405ed4  59                   POP ECX
00405ed5  59                   POP ECX
00405ed6  648910               MOV dword ptr FS:[EAX],EDX
00405ed9  68ee5e4000           PUSH 0x405eee
00405ede  8d45e4               LEA EAX,[EBP + -0x1c]
00405ee1  e896d2ffff           CALL 0x0040317c
00405ee6  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00405ee7 sig=undefined4 __register thunk_FUN_00402de0(void)
00405ee7  e9f4ceffff           JMP 0x00402de0

; ==== FUNCTION FUN_00405eec entry=00405eec sig=undefined __register FUN_00405eec(void)
00405eec  ebf0                 JMP 0x00405ede

; ==== FUNCTION FUN_00405eee entry=00405eee sig=undefined __register FUN_00405eee(void)
00405eee  8bc6                 MOV EAX,ESI
00405ef0  5f                   POP EDI
00405ef1  5e                   POP ESI
00405ef2  5b                   POP EBX
00405ef3  8be5                 MOV ESP,EBP
00405ef5  5d                   POP EBP
00405ef6  c3                   RET
; undefined 1 bytes at 00405ef7

; ==== FUNCTION FUN_00405ef8 entry=00405ef8 sig=undefined __register FUN_00405ef8(int * param_1, int param_2)
00405ef8  e83bfaffff           CALL 0x00405938
00405efd  b801000000           MOV EAX,0x1
00405f02  e87de0ffff           CALL 0x00403f84
00405f07  c3                   RET

; ==== FUNCTION FUN_00405f08 entry=00405f08 sig=undefined __register FUN_00405f08(undefined4 param_1, undefined4 param_2)
00405f08  b987ff0000           MOV ECX,0xff87
00405f0d  b201                 MOV DL,0x1
00405f0f  b894484000           MOV EAX,0x404894
00405f14  e887fcffff           CALL 0x00405ba0
00405f19  a354f54000           MOV [0x0040f554],EAX
00405f1e  c70504f04000345d4000 MOV dword ptr [0x0040f004],0x405d34
00405f28  c70500f04000f85e4000 MOV dword ptr [0x0040f000],0x405ef8
00405f32  b808484000           MOV EAX,0x404808
00405f37  a310f04000           MOV [0x0040f010],EAX
00405f3c  c70508f04000f05d4000 MOV dword ptr [0x0040f008],0x405df0
00405f46  c7050cf04000045e4000 MOV dword ptr [0x0040f00c],0x405e04
00405f50  c3                   RET

; ==== FUNCTION FUN_00405f51 entry=00405f51 sig=undefined __register FUN_00405f51(void)
00405f51  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00405f54 entry=00405f54 sig=undefined __register FUN_00405f54(void)
00405f54  81c46cffffff         ADD ESP,0xffffff6c
00405f5a  c7042494000000       MOV dword ptr [ESP],0x94
00405f61  54                   PUSH ESP
00405f62  e8bde7ffff           CALL 0x00404724
00405f67  85c0                 TEST EAX,EAX
00405f69  7409                 JZ 0x00405f74
00405f6b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00405f6f  a37cd04000           MOV [0x0040d07c],EAX
00405f74  81c494000000         ADD ESP,0x94
00405f7a  c3                   RET
; undefined 1 bytes at 00405f7b
00405f7c  undefined4 0000000Ah
; undefined 8 bytes at 00405f80
00405f88  undefined4 00002710h
; undefined 10 bytes at 00405f8c
00405f96  undefined2 133Fh
; undefined 6 bytes at 00405f98

; ==== FUNCTION FUN_00405f9e entry=00405f9e sig=int __register FUN_00405f9e(undefined1 * param_1, undefined4 param_2, char param_3, undefined4 param_4, int param_5, byte param_6)
00405f9e  55                   PUSH EBP
00405f9f  8bec                 MOV EBP,ESP
00405fa1  83ec1c               SUB ESP,0x1c
00405fa4  57                   PUSH EDI
00405fa5  56                   PUSH ESI
00405fa6  53                   PUSH EBX
00405fa7  8945fc               MOV dword ptr [EBP + -0x4],EAX
00405faa  b813000000           MOV EAX,0x13
00405faf  80f900               CMP CL,0x0
00405fb2  7517                 JNZ 0x00405fcb
00405fb4  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00405fb7  83f802               CMP EAX,0x2
00405fba  7d05                 JGE 0x00405fc1
00405fbc  b802000000           MOV EAX,0x2
00405fc1  83f812               CMP EAX,0x12
00405fc4  7e05                 JLE 0x00405fcb
00405fc6  b812000000           MOV EAX,0x12
00405fcb  89450c               MOV dword ptr [EBP + 0xc],EAX
00405fce  50                   PUSH EAX
00405fcf  b80f270000           MOV EAX,0x270f
00405fd4  807d1002             CMP byte ptr [EBP + 0x10],0x2
00405fd8  7203                 JC 0x00405fdd
00405fda  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00405fdd  50                   PUSH EAX
00405fde  8d45e4               LEA EAX,[EBP + -0x1c]
00405fe1  e854050000           CALL 0x0040653a
00405fe6  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00405fe9  0fb745e4             MOVZX EAX,word ptr [EBP + -0x1c]
00405fed  2dff7f0000           SUB EAX,0x7fff
00405ff2  83f802               CMP EAX,0x2
00405ff5  7310                 JNC 0x00406007
00405ff7  8db440985f4000       LEA ESI,[EAX + EAX*0x2 + 0x405f98]
00405ffe  b903000000           MOV ECX,0x3
00406003  f3a4                 MOVSB.REP ES:EDI,ESI
00406005  eb23                 JMP 0x0040602a
00406007  8d75e7               LEA ESI,[EBP + -0x19]
0040600a  0fb65d10             MOVZX EBX,byte ptr [EBP + 0x10]
0040600e  80fb01               CMP BL,0x1
00406011  7410                 JZ 0x00406023
00406013  80fb04               CMP BL,0x4
00406016  7709                 JA 0x00406021
00406018  0fbf45e4             MOVSX EAX,word ptr [EBP + -0x1c]
0040601c  3b450c               CMP EAX,dword ptr [EBP + 0xc]
0040601f  7e02                 JLE 0x00406023
00406021  b300                 MOV BL,0x0
00406023  ff149d38604000       CALL dword ptr [EBX*0x4 + 0x406038]
0040602a  8bc7                 MOV EAX,EDI
0040602c  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
0040602f  5b                   POP EBX
00406030  5e                   POP ESI
00406031  5f                   POP EDI
00406032  8be5                 MOV ESP,EBP
00406034  5d                   POP EBP
00406035  c20c00               RET 0xc
00406038  addr 0040605f
0040603c  addr 004060c1
00406040  addr 00406134
00406044  addr 00406134
00406048  addr 0040619a

; ==== FUNCTION FUN_0040604c entry=0040604c sig=char __register FUN_0040604c(void)
0040604c  ac                   LODSB ESI
0040604d  0ac0                 OR AL,AL
0040604f  7503                 JNZ 0x00406054
00406051  b030                 MOV AL,0x30
00406053  4e                   DEC ESI
00406054  c3                   RET

; ==== FUNCTION FUN_00406055 entry=00406055 sig=undefined __register FUN_00406055(void)
00406055  807de600             CMP byte ptr [EBP + -0x1a],0x0
00406059  7403                 JZ 0x0040605e
0040605b  b02d                 MOV AL,0x2d
0040605d  aa                   STOSB ES:EDI
0040605e  c3                   RET

; ==== FUNCTION FUN_0040605f entry=0040605f sig=uint __register FUN_0040605f(void)
0040605f  e8f1ffffff           CALL 0x00406055
00406064  0fbf4de4             MOVSX ECX,word ptr [EBP + -0x1c]
00406068  33d2                 XOR EDX,EDX
0040606a  3b4d0c               CMP ECX,dword ptr [EBP + 0xc]
0040606d  7f1f                 JG 0x0040608e
0040606f  83f9fd               CMP ECX,-0x3
00406072  7c1a                 JL 0x0040608e
00406074  0bc9                 OR ECX,ECX
00406076  7f1c                 JG 0x00406094
00406078  b030                 MOV AL,0x30
0040607a  aa                   STOSB ES:EDI
0040607b  803e00               CMP byte ptr [ESI],0x0
0040607e  7440                 JZ 0x004060c0
00406080  a09bf44000           MOV AL,[0x0040f49b]
00406085  aa                   STOSB ES:EDI
00406086  f7d9                 NEG ECX
00406088  b030                 MOV AL,0x30
0040608a  f3aa                 STOSB.REP ES:EDI
0040608c  eb1c                 JMP 0x004060aa
0040608e  b901000000           MOV ECX,0x1
00406093  42                   INC EDX
00406094  ac                   LODSB ESI
00406095  0ac0                 OR AL,AL
00406097  7419                 JZ 0x004060b2
00406099  aa                   STOSB ES:EDI
0040609a  e2f8                 LOOP 0x00406094
0040609c  ac                   LODSB ESI
0040609d  0ac0                 OR AL,AL
0040609f  7415                 JZ 0x004060b6
004060a1  8ae0                 MOV AH,AL
004060a3  a09bf44000           MOV AL,[0x0040f49b]
004060a8  66ab                 STOSW ES:EDI
004060aa  ac                   LODSB ESI
004060ab  0ac0                 OR AL,AL
004060ad  7407                 JZ 0x004060b6
004060af  aa                   STOSB ES:EDI
004060b0  ebf8                 JMP 0x004060aa
004060b2  b030                 MOV AL,0x30
004060b4  f3aa                 STOSB.REP ES:EDI
004060b6  0bd2                 OR EDX,EDX
004060b8  7406                 JZ 0x004060c0
004060ba  33c0                 XOR EAX,EAX
004060bc  33c9                 XOR ECX,ECX
004060be  eb2b                 JMP 0x004060eb
004060c0  c3                   RET

; ==== FUNCTION FUN_004060c1 entry=004060c1 sig=uint __register FUN_004060c1(void)
004060c1  e88fffffff           CALL 0x00406055
004060c6  e881ffffff           CALL 0x0040604c
004060cb  8a259bf44000         MOV AH,byte ptr [0x0040f49b]
004060d1  66ab                 STOSW ES:EDI
004060d3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004060d6  49                   DEC ECX
004060d7  e870ffffff           CALL 0x0040604c
004060dc  aa                   STOSB ES:EDI
004060dd  e2f8                 LOOP 0x004060d7
004060df  b42b                 MOV AH,0x2b
004060e1  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004060e4  83f904               CMP ECX,0x4
004060e7  7202                 JC 0x004060eb
004060e9  33c9                 XOR ECX,ECX
004060eb  b045                 MOV AL,0x45
004060ed  8a5de7               MOV BL,byte ptr [EBP + -0x19]
004060f0  0fbf55e4             MOVSX EDX,word ptr [EBP + -0x1c]
004060f4  4a                   DEC EDX
004060f5  aa                   STOSB ES:EDI
004060f6  0adb                 OR BL,BL
004060f8  7504                 JNZ 0x004060fe
004060fa  33d2                 XOR EDX,EDX
004060fc  eb0a                 JMP 0x00406108
004060fe  0bd2                 OR EDX,EDX
00406100  7d06                 JGE 0x00406108
00406102  b02d                 MOV AL,0x2d
00406104  f7da                 NEG EDX
00406106  eb06                 JMP 0x0040610e
00406108  0ae4                 OR AH,AH
0040610a  7403                 JZ 0x0040610f
0040610c  8ac4                 MOV AL,AH
0040610e  aa                   STOSB ES:EDI
0040610f  92                   XCHG EAX,EDX
00406110  50                   PUSH EAX
00406111  8bdc                 MOV EBX,ESP
00406113  33d2                 XOR EDX,EDX
00406115  f7357c5f4000         DIV dword ptr [0x00405f7c]
0040611b  80c230               ADD DL,0x30
0040611e  8813                 MOV byte ptr [EBX],DL
00406120  43                   INC EBX
00406121  49                   DEC ECX
00406122  0bc0                 OR EAX,EAX
00406124  75ed                 JNZ 0x00406113
00406126  0bc9                 OR ECX,ECX
00406128  7fe9                 JG 0x00406113
0040612a  4b                   DEC EBX
0040612b  8a03                 MOV AL,byte ptr [EBX]
0040612d  aa                   STOSB ES:EDI
0040612e  3bdc                 CMP EBX,ESP
00406130  75f8                 JNZ 0x0040612a
00406132  58                   POP EAX
00406133  c3                   RET

; ==== FUNCTION FUN_00406134 entry=00406134 sig=undefined __register FUN_00406134(void)
00406134  e81cffffff           CALL 0x00406055

; ==== FUNCTION FUN_00406139 entry=00406139 sig=undefined __register FUN_00406139(void)
00406139  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040613c  83fa12               CMP EDX,0x12
0040613f  7205                 JC 0x00406146
00406141  ba12000000           MOV EDX,0x12
00406146  0fbf4de4             MOVSX ECX,word ptr [EBP + -0x1c]
0040614a  0bc9                 OR ECX,ECX
0040614c  7f05                 JG 0x00406153
0040614e  b030                 MOV AL,0x30
00406150  aa                   STOSB ES:EDI
00406151  eb28                 JMP 0x0040617b
00406153  33db                 XOR EBX,EBX
00406155  807d1002             CMP byte ptr [EBP + 0x10],0x2
00406159  740a                 JZ 0x00406165
0040615b  8bc1                 MOV EAX,ECX
0040615d  48                   DEC EAX
0040615e  b303                 MOV BL,0x3
00406160  f6f3                 DIV BL
00406162  8adc                 MOV BL,AH
00406164  43                   INC EBX
00406165  e8e2feffff           CALL 0x0040604c
0040616a  aa                   STOSB ES:EDI
0040616b  49                   DEC ECX
0040616c  740d                 JZ 0x0040617b
0040616e  4b                   DEC EBX
0040616f  75f4                 JNZ 0x00406165
00406171  a09af44000           MOV AL,[0x0040f49a]
00406176  aa                   STOSB ES:EDI
00406177  b303                 MOV BL,0x3
00406179  ebea                 JMP 0x00406165
0040617b  0bd2                 OR EDX,EDX
0040617d  741a                 JZ 0x00406199
0040617f  a09bf44000           MOV AL,[0x0040f49b]
00406184  aa                   STOSB ES:EDI
00406185  e309                 JECXZ 0x00406190
00406187  b030                 MOV AL,0x30
00406189  aa                   STOSB ES:EDI
0040618a  4a                   DEC EDX
0040618b  740c                 JZ 0x00406199
0040618d  41                   INC ECX
0040618e  75f9                 JNZ 0x00406189
00406190  e8b7feffff           CALL 0x0040604c
00406195  aa                   STOSB ES:EDI
00406196  4a                   DEC EDX
00406197  75f7                 JNZ 0x00406190
00406199  c3                   RET

; ==== FUNCTION FUN_0040619a entry=0040619a sig=undefined __register FUN_0040619a(void)
0040619a  33db                 XOR EBX,EBX
0040619c  8a1d98f44000         MOV BL,byte ptr [0x0040f498]
004061a2  b903000000           MOV ECX,0x3
004061a7  807de600             CMP byte ptr [EBP + -0x1a],0x0
004061ab  740b                 JZ 0x004061b8
004061ad  8a1d99f44000         MOV BL,byte ptr [0x0040f499]
004061b3  b90f040000           MOV ECX,0x40f
004061b8  3ad9                 CMP BL,CL
004061ba  7602                 JBE 0x004061be
004061bc  8ad9                 MOV BL,CL
004061be  02dd                 ADD BL,CH
004061c0  8d9c9b03624000       LEA EBX,[EBX + EBX*0x4 + 0x406203]
004061c7  b905000000           MOV ECX,0x5
004061cc  8a03                 MOV AL,byte ptr [EBX]
004061ce  3c40                 CMP AL,0x40
004061d0  741e                 JZ 0x004061f0
004061d2  51                   PUSH ECX
004061d3  53                   PUSH EBX
004061d4  3c24                 CMP AL,0x24
004061d6  7407                 JZ 0x004061df
004061d8  3c2a                 CMP AL,0x2a
004061da  740a                 JZ 0x004061e6
004061dc  aa                   STOSB ES:EDI
004061dd  eb0c                 JMP 0x004061eb
004061df  e80d000000           CALL 0x004061f1
004061e4  eb05                 JMP 0x004061eb
004061e6  e84effffff           CALL 0x00406139
004061eb  5b                   POP EBX
004061ec  59                   POP ECX
004061ed  43                   INC EBX
004061ee  e2dc                 LOOP 0x004061cc
004061f0  c3                   RET

; ==== FUNCTION FUN_004061f1 entry=004061f1 sig=undefined __register FUN_004061f1(void)
004061f1  56                   PUSH ESI
004061f2  8b3594f44000         MOV ESI,dword ptr [0x0040f494]
004061f8  85f6                 TEST ESI,ESI
004061fa  7405                 JZ 0x00406201
004061fc  8b4efc               MOV ECX,dword ptr [ESI + -0x4]
004061ff  f3a4                 MOVSB.REP ES:EDI,ESI
00406201  5e                   POP ESI
00406202  c3                   RET
; undefined 95 bytes at 00406203
00406262  undefined1 28h
00406263  undefined1 2Ah
; undefined 726 bytes at 00406264

; ==== FUNCTION FUN_0040653a entry=0040653a sig=undefined __register FUN_0040653a(undefined4 param_1, undefined4 param_2, char param_3)
0040653a  55                   PUSH EBP
0040653b  8bec                 MOV EBP,ESP
0040653d  83ec1a               SUB ESP,0x1a
00406540  57                   PUSH EDI
00406541  56                   PUSH ESI
00406542  53                   PUSH EBX
00406543  8bd8                 MOV EBX,EAX
00406545  8bf2                 MOV ESI,EDX
00406547  80f900               CMP CL,0x0
0040654a  7407                 JZ 0x00406553
0040654c  e805010000           CALL 0x00406656
00406551  eb05                 JMP 0x00406558
00406553  e809000000           CALL 0x00406561
00406558  5b                   POP EBX
00406559  5e                   POP ESI
0040655a  5f                   POP EDI
0040655b  8be5                 MOV ESP,EBP
0040655d  5d                   POP EBP
0040655e  c20800               RET 0x8

; ==== FUNCTION FUN_00406561 entry=00406561 sig=undefined __register FUN_00406561(void)
00406561  668b4608             MOV AX,word ptr [ESI + 0x8]
00406565  8bd0                 MOV EDX,EAX
00406567  25ff7f0000           AND EAX,0x7fff
0040656c  7410                 JZ 0x0040657e
0040656e  3dff7f0000           CMP EAX,0x7fff
00406573  7514                 JNZ 0x00406589
00406575  66817e060080         CMP word ptr [ESI + 0x6],0x8000
0040657b  7403                 JZ 0x00406580
0040657d  40                   INC EAX
0040657e  33d2                 XOR EDX,EDX
00406580  c6430300             MOV byte ptr [EBX + 0x3],0x0
00406584  e9c2000000           JMP 0x0040664b
00406589  db2e                 FLD extended double ptr [ESI]
0040658b  2dff3f0000           SUB EAX,0x3fff
00406590  69c0104d0000         IMUL EAX,EAX,0x4d10
00406596  c1f810               SAR EAX,0x10
00406599  40                   INC EAX
0040659a  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040659d  b812000000           MOV EAX,0x12
004065a2  2b45f8               SUB EAX,dword ptr [EBP + -0x8]
004065a5  d9e1                 FABS
004065a7  e828ddffff           CALL 0x004042d4
004065ac  d9fc                 FRNDINT
004065ae  db2d8c5f4000         FLD extended double ptr [0x00405f8c]
004065b4  d8d9                 FCOMP
004065b6  9bdd7dfc             FSTSW word ptr [EBP + -0x4]
004065ba  9b                   WAIT
004065bb  66f745fc0041         TEST word ptr [EBP + -0x4],0x4100
004065c1  7409                 JZ 0x004065cc
004065c3  da357c5f4000         FIDIV dword ptr [0x00405f7c]
004065c9  ff45f8               INC dword ptr [EBP + -0x8]
004065cc  df75e6               FBSTP tword ptr [EBP + -0x1a]
004065cf  8d7b03               LEA EDI,[EBX + 0x3]
004065d2  ba09000000           MOV EDX,0x9
004065d7  9b                   WAIT
004065d8  8a4415e5             MOV AL,byte ptr [EBP + EDX*0x1 + -0x1b]
004065dc  8ae0                 MOV AH,AL
004065de  c0e804               SHR AL,0x4
004065e1  80e40f               AND AH,0xf
004065e4  66053030             ADD AX,0x3030
004065e8  66ab                 STOSW ES:EDI
004065ea  4a                   DEC EDX
004065eb  75eb                 JNZ 0x004065d8
004065ed  32c0                 XOR AL,AL
004065ef  aa                   STOSB ES:EDI
004065f0  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
004065f3  037d08               ADD EDI,dword ptr [EBP + 0x8]
004065f6  7904                 JNS 0x004065fc
004065f8  33c0                 XOR EAX,EAX
004065fa  eb82                 JMP 0x0040657e
004065fc  3b7d0c               CMP EDI,dword ptr [EBP + 0xc]
004065ff  7203                 JC 0x00406604
00406601  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
00406604  83ff12               CMP EDI,0x12
00406607  7327                 JNC 0x00406630
00406609  807c3b0335           CMP byte ptr [EBX + EDI*0x1 + 0x3],0x35
0040660e  7225                 JC 0x00406635
00406610  c6443b0300           MOV byte ptr [EBX + EDI*0x1 + 0x3],0x0
00406615  4f                   DEC EDI
00406616  780d                 JS 0x00406625
00406618  fe443b03             INC byte ptr [EBX + EDI*0x1 + 0x3]
0040661c  807c3b0339           CMP byte ptr [EBX + EDI*0x1 + 0x3],0x39
00406621  77ed                 JA 0x00406610
00406623  eb1f                 JMP 0x00406644
00406625  66c743033100         MOV word ptr [EBX + 0x3],0x31
0040662b  ff45f8               INC dword ptr [EBP + -0x8]
0040662e  eb14                 JMP 0x00406644
00406630  bf12000000           MOV EDI,0x12
00406635  c6443b0300           MOV byte ptr [EBX + EDI*0x1 + 0x3],0x0
0040663a  4f                   DEC EDI
0040663b  7807                 JS 0x00406644
0040663d  807c3b0330           CMP byte ptr [EBX + EDI*0x1 + 0x3],0x30
00406642  74f1                 JZ 0x00406635
00406644  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00406647  668b5608             MOV DX,word ptr [ESI + 0x8]
0040664b  66c1ea0f             SHR DX,0xf
0040664f  668903               MOV word ptr [EBX],AX
00406652  885302               MOV byte ptr [EBX + 0x2],DL
00406655  c3                   RET

; ==== FUNCTION FUN_00406656 entry=00406656 sig=undefined __register FUN_00406656(void)
00406656  8b06                 MOV EAX,dword ptr [ESI]
00406658  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040665b  8bc8                 MOV ECX,EAX
0040665d  0bca                 OR ECX,EDX
0040665f  0f84b4000000         JZ 0x00406719
00406665  0bd2                 OR EDX,EDX
00406667  7907                 JNS 0x00406670
00406669  f7da                 NEG EDX
0040666b  f7d8                 NEG EAX
0040666d  83da00               SBB EDX,0x0
00406670  33c9                 XOR ECX,ECX
00406672  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00406675  0bff                 OR EDI,EDI
00406677  7d02                 JGE 0x0040667b
00406679  33ff                 XOR EDI,EDI
0040667b  83ff04               CMP EDI,0x4
0040667e  7c1f                 JL 0x0040669f
00406680  bf04000000           MOV EDI,0x4
00406685  41                   INC ECX
00406686  2d000064a7           SUB EAX,0xa7640000
0040668b  81dab3b6e00d         SBB EDX,0xde0b6b3
00406691  73f2                 JNC 0x00406685
00406693  49                   DEC ECX
00406694  05000064a7           ADD EAX,0xa7640000
00406699  81d2b3b6e00d         ADC EDX,0xde0b6b3
0040669f  8945f0               MOV dword ptr [EBP + -0x10],EAX
004066a2  8955f4               MOV dword ptr [EBP + -0xc],EDX
004066a5  df6df0               FILD qword ptr [EBP + -0x10]
004066a8  8bd7                 MOV EDX,EDI
004066aa  b804000000           MOV EAX,0x4
004066af  2bc2                 SUB EAX,EDX
004066b1  7407                 JZ 0x004066ba
004066b3  da3485785f4000       FIDIV dword ptr [EAX*0x4 + 0x405f78]
004066ba  df75e6               FBSTP tword ptr [EBP + -0x1a]
004066bd  8d7b03               LEA EDI,[EBX + 0x3]
004066c0  9b                   WAIT
004066c1  0bc9                 OR ECX,ECX
004066c3  751b                 JNZ 0x004066e0
004066c5  b909000000           MOV ECX,0x9
004066ca  8a440de5             MOV AL,byte ptr [EBP + ECX*0x1 + -0x1b]
004066ce  8ae0                 MOV AH,AL
004066d0  c0e804               SHR AL,0x4
004066d3  751e                 JNZ 0x004066f3
004066d5  8ac4                 MOV AL,AH
004066d7  240f                 AND AL,0xf
004066d9  751f                 JNZ 0x004066fa
004066db  49                   DEC ECX
004066dc  75ec                 JNZ 0x004066ca
004066de  eb39                 JMP 0x00406719
004066e0  8ac1                 MOV AL,CL
004066e2  0430                 ADD AL,0x30
004066e4  aa                   STOSB ES:EDI
004066e5  b909000000           MOV ECX,0x9
004066ea  8a440de5             MOV AL,byte ptr [EBP + ECX*0x1 + -0x1b]
004066ee  8ae0                 MOV AH,AL
004066f0  c0e804               SHR AL,0x4
004066f3  0430                 ADD AL,0x30
004066f5  aa                   STOSB ES:EDI
004066f6  8ac4                 MOV AL,AH
004066f8  240f                 AND AL,0xf
004066fa  0430                 ADD AL,0x30
004066fc  aa                   STOSB ES:EDI
004066fd  49                   DEC ECX
004066fe  75ea                 JNZ 0x004066ea
00406700  8bc7                 MOV EAX,EDI
00406702  8d4c1303             LEA ECX,[EBX + EDX*0x1 + 0x3]
00406706  2bc1                 SUB EAX,ECX
00406708  c60700               MOV byte ptr [EDI],0x0
0040670b  4f                   DEC EDI
0040670c  803f30               CMP byte ptr [EDI],0x30
0040670f  74f7                 JZ 0x00406708
00406711  8b5604               MOV EDX,dword ptr [ESI + 0x4]
00406714  c1ea1f               SHR EDX,0x1f
00406717  eb07                 JMP 0x00406720
00406719  33c0                 XOR EAX,EAX
0040671b  33d2                 XOR EDX,EDX
0040671d  884303               MOV byte ptr [EBX + 0x3],AL
00406720  668903               MOV word ptr [EBX],AX
00406723  885302               MOV byte ptr [EBX + 0x2],DL
00406726  c3                   RET

; ==== FUNCTION FUN_00406727 entry=00406727 sig=undefined4 __register FUN_00406727(byte * param_1, float10 * param_2, char param_3)
00406727  55                   PUSH EBP
00406728  8bec                 MOV EBP,ESP
0040672a  83ec06               SUB ESP,0x6
0040672d  57                   PUSH EDI
0040672e  56                   PUSH ESI
0040672f  53                   PUSH EBX
00406730  8bf0                 MOV ESI,EAX
00406732  8bfa                 MOV EDI,EDX
00406734  8bd9                 MOV EBX,ECX
00406736  9bd97dfa             FSTCW word ptr [EBP + -0x6]
0040673a  9bdbe2               FCLEX
0040673d  d92d965f4000         FLDCW word ptr [0x00405f96]
00406743  d9ee                 FLDZ
00406745  e888000000           CALL 0x004067d2
0040674a  8a3e                 MOV BH,byte ptr [ESI]
0040674c  80ff2b               CMP BH,0x2b
0040674f  7405                 JZ 0x00406756
00406751  80ff2d               CMP BH,0x2d
00406754  7501                 JNZ 0x00406757
00406756  46                   INC ESI
00406757  8bce                 MOV ECX,ESI
00406759  e87f000000           CALL 0x004067dd
0040675e  33d2                 XOR EDX,EDX
00406760  8a06                 MOV AL,byte ptr [ESI]
00406762  3a059bf44000         CMP AL,byte ptr [0x0040f49b]
00406768  7508                 JNZ 0x00406772
0040676a  46                   INC ESI
0040676b  e86d000000           CALL 0x004067dd
00406770  f7da                 NEG EDX
00406772  3bce                 CMP ECX,ESI
00406774  744a                 JZ 0x004067c0
00406776  8a06                 MOV AL,byte ptr [ESI]
00406778  24df                 AND AL,0xdf
0040677a  3c45                 CMP AL,0x45
0040677c  750a                 JNZ 0x00406788
0040677e  46                   INC ESI
0040677f  52                   PUSH EDX
00406780  e874000000           CALL 0x004067f9
00406785  58                   POP EAX
00406786  03d0                 ADD EDX,EAX
00406788  e845000000           CALL 0x004067d2
0040678d  803e00               CMP byte ptr [ESI],0x0
00406790  752e                 JNZ 0x004067c0
00406792  8bc2                 MOV EAX,EDX
00406794  80fb01               CMP BL,0x1
00406797  7503                 JNZ 0x0040679c
00406799  83c004               ADD EAX,0x4
0040679c  e833dbffff           CALL 0x004042d4
004067a1  80ff2d               CMP BH,0x2d
004067a4  7502                 JNZ 0x004067a8
004067a6  d9e0                 FCHS
004067a8  80fb00               CMP BL,0x0
004067ab  7404                 JZ 0x004067b1
004067ad  df3f                 FISTP qword ptr [EDI]
004067af  eb02                 JMP 0x004067b3
004067b1  db3f                 FSTP extended double ptr [EDI]
004067b3  9bdfe0               FSTSW AX
004067b6  66a90900             TEST AX,0x9
004067ba  7506                 JNZ 0x004067c2
004067bc  b001                 MOV AL,0x1
004067be  eb04                 JMP 0x004067c4
004067c0  ddd8                 FSTP ST0
004067c2  33c0                 XOR EAX,EAX
004067c4  9bdbe2               FCLEX
004067c7  d96dfa               FLDCW word ptr [EBP + -0x6]
004067ca  9b                   WAIT
004067cb  5b                   POP EBX
004067cc  5e                   POP ESI
004067cd  5f                   POP EDI
004067ce  8be5                 MOV ESP,EBP
004067d0  5d                   POP EBP
004067d1  c3                   RET

; ==== FUNCTION FUN_004067d2 entry=004067d2 sig=undefined __register FUN_004067d2(void)
004067d2  ac                   LODSB ESI
004067d3  0ac0                 OR AL,AL
004067d5  7404                 JZ 0x004067db
004067d7  3c20                 CMP AL,0x20
004067d9  74f7                 JZ 0x004067d2
004067db  4e                   DEC ESI
004067dc  c3                   RET

; ==== FUNCTION FUN_004067dd entry=004067dd sig=undefined __register FUN_004067dd(void)
004067dd  33c0                 XOR EAX,EAX
004067df  33d2                 XOR EDX,EDX
004067e1  ac                   LODSB ESI
004067e2  2c3a                 SUB AL,0x3a
004067e4  040a                 ADD AL,0xa
004067e6  730f                 JNC 0x004067f7
004067e8  da0d7c5f4000         FIMUL dword ptr [0x00405f7c]
004067ee  8945fc               MOV dword ptr [EBP + -0x4],EAX
004067f1  da45fc               FIADD dword ptr [EBP + -0x4]
004067f4  42                   INC EDX
004067f5  ebea                 JMP 0x004067e1
004067f7  4e                   DEC ESI
004067f8  c3                   RET

; ==== FUNCTION FUN_004067f9 entry=004067f9 sig=undefined __register FUN_004067f9(void)
004067f9  33c0                 XOR EAX,EAX
004067fb  33d2                 XOR EDX,EDX
004067fd  8a0e                 MOV CL,byte ptr [ESI]
004067ff  80f92b               CMP CL,0x2b
00406802  7405                 JZ 0x00406809
00406804  80f92d               CMP CL,0x2d
00406807  7501                 JNZ 0x0040680a
00406809  46                   INC ESI
0040680a  8a06                 MOV AL,byte ptr [ESI]
0040680c  2c3a                 SUB AL,0x3a
0040680e  040a                 ADD AL,0xa
00406810  730e                 JNC 0x00406820
00406812  46                   INC ESI
00406813  6bd20a               IMUL EDX,EDX,0xa
00406816  03d0                 ADD EDX,EAX
00406818  81faf4010000         CMP EDX,0x1f4
0040681e  72ea                 JC 0x0040680a
00406820  80f92d               CMP CL,0x2d
00406823  7502                 JNZ 0x00406827
00406825  f7da                 NEG EDX
00406827  c3                   RET

; ==== FUNCTION FUN_00406828 entry=00406828 sig=undefined __register FUN_00406828(undefined4 param_1, undefined4 param_2)
00406828  55                   PUSH EBP
00406829  8bec                 MOV EBP,ESP
0040682b  53                   PUSH EBX
0040682c  56                   PUSH ESI
0040682d  57                   PUSH EDI
0040682e  33c0                 XOR EAX,EAX
00406830  55                   PUSH EBP
00406831  685e684000           PUSH 0x40685e
00406836  64ff30               PUSH dword ptr FS:[EAX]
00406839  648920               MOV dword ptr FS:[EAX],ESP
0040683c  e8c7f6ffff           CALL 0x00405f08
00406841  e8baecffff           CALL 0x00405500
00406846  e8f9edffff           CALL 0x00405644
0040684b  e804f7ffff           CALL 0x00405f54
00406850  33c0                 XOR EAX,EAX
00406852  5a                   POP EDX
00406853  59                   POP ECX
00406854  59                   POP ECX
00406855  648910               MOV dword ptr FS:[EAX],EDX
00406858  6865684000           PUSH 0x406865
0040685d  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040685e sig=undefined4 __register thunk_FUN_00402de0(void)
0040685e  e97dc5ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00406863 entry=00406863 sig=undefined __register FUN_00406863(void)
00406863  ebf8                 JMP 0x0040685d

; ==== FUNCTION FUN_00406865 entry=00406865 sig=undefined __register FUN_00406865(void)
00406865  5f                   POP EDI
00406866  5e                   POP ESI
00406867  5b                   POP EBX
00406868  5d                   POP EBP
00406869  c3                   RET

; ==== FUNCTION FUN_0040686a entry=0040686a sig=undefined __register FUN_0040686a(void)
0040686a  8bc0                 MOV EAX,EAX

; ==== FUNCTION COMCTL32.DLL::InitCommonControls entry=0040686c sig=void __stdcall InitCommonControls(void)
0040686c  ff2510124100         JMP dword ptr [0x00411210]

; ==== FUNCTION FUN_00406872 entry=00406872 sig=undefined __register FUN_00406872(void)
00406872  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00406874 entry=00406874 sig=undefined __register FUN_00406874(void)
00406874  e8f3ffffff           CALL 0x0040686c
00406879  c3                   RET

; ==== FUNCTION FUN_0040687a entry=0040687a sig=undefined __register FUN_0040687a(void)
0040687a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040687c entry=0040687c sig=undefined __register FUN_0040687c(void)
0040687c  53                   PUSH EBX
0040687d  56                   PUSH ESI
0040687e  57                   PUSH EDI
0040687f  83c4e8               ADD ESP,-0x18
00406882  bf58f54000           MOV EDI,0x40f558
00406887  6a2a                 PUSH 0x2a
00406889  e80edfffff           CALL 0x0040479c
0040688e  85c0                 TEST EAX,EAX
00406890  0f950578f54000       SETNZ byte ptr [0x0040f578]
00406897  803d78f5400000       CMP byte ptr [0x0040f578],0x0
0040689e  7444                 JZ 0x004068e4
004068a0  8d442404             LEA EAX,[ESP + 0x4]
004068a4  50                   PUSH EAX
004068a5  6a00                 PUSH 0x0
004068a7  e800deffff           CALL 0x004046ac
004068ac  33f6                 XOR ESI,ESI
004068ae  eb25                 JMP 0x004068d5
004068b0  8a44340a             MOV AL,byte ptr [ESP + ESI*0x1 + 0xa]
004068b4  8a5c340b             MOV BL,byte ptr [ESP + ESI*0x1 + 0xb]
004068b8  2ad8                 SUB BL,AL
004068ba  7216                 JC 0x004068d2
004068bc  43                   INC EBX
004068bd  880424               MOV byte ptr [ESP],AL
004068c0  8a0424               MOV AL,byte ptr [ESP]
004068c3  25ff000000           AND EAX,0xff
004068c8  0fab07               BTS [EDI],EAX
004068cb  fe0424               INC byte ptr [ESP]
004068ce  fecb                 DEC BL
004068d0  75ee                 JNZ 0x004068c0
004068d2  83c602               ADD ESI,0x2
004068d5  83fe0c               CMP ESI,0xc
004068d8  7d0a                 JGE 0x004068e4
004068da  8a44340a             MOV AL,byte ptr [ESP + ESI*0x1 + 0xa]
004068de  0a44340b             OR AL,byte ptr [ESP + ESI*0x1 + 0xb]
004068e2  75cc                 JNZ 0x004068b0
004068e4  83c418               ADD ESP,0x18
004068e7  5f                   POP EDI
004068e8  5e                   POP ESI
004068e9  5b                   POP EBX
004068ea  c3                   RET
; undefined 1 bytes at 004068eb

; ==== FUNCTION FUN_004068ec entry=004068ec sig=LPSTR __register FUN_004068ec(LPCSTR param_1)
004068ec  53                   PUSH EBX
004068ed  8bd8                 MOV EBX,EAX
004068ef  85db                 TEST EBX,EBX
004068f1  7504                 JNZ 0x004068f7
004068f3  33c0                 XOR EAX,EAX
004068f5  5b                   POP EBX
004068f6  c3                   RET
004068f7  8bc3                 MOV EAX,EBX
004068f9  e8cec9ffff           CALL 0x004032cc
004068fe  8d0403               LEA EAX,[EBX + EAX*0x1]
00406901  50                   PUSH EAX
00406902  53                   PUSH EBX
00406903  e86cdeffff           CALL 0x00404774
00406908  5b                   POP EBX
00406909  c3                   RET

; ==== FUNCTION FUN_0040690a entry=0040690a sig=char * __register FUN_0040690a(LPCSTR param_1, char param_2)
0040690a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040690c entry=0040690c sig=char * __register FUN_0040690c(LPCSTR param_1, char param_2)
0040690c  53                   PUSH EBX
0040690d  8bda                 MOV EBX,EDX
0040690f  803d78f5400000       CMP byte ptr [0x0040f578],0x0
00406916  7509                 JNZ 0x00406921
00406918  8bd3                 MOV EDX,EBX
0040691a  e8b1e6ffff           CALL 0x00404fd0
0040691f  5b                   POP EBX
00406920  c3                   RET
00406921  8a10                 MOV DL,byte ptr [EAX]
00406923  3ada                 CMP BL,DL
00406925  740e                 JZ 0x00406935
00406927  84d2                 TEST DL,DL
00406929  7408                 JZ 0x00406933
0040692b  50                   PUSH EAX
0040692c  e83bdeffff           CALL 0x0040476c
00406931  ebee                 JMP 0x00406921
00406933  33c0                 XOR EAX,EAX
00406935  5b                   POP EBX
00406936  c3                   RET
; undefined 1 bytes at 00406937

; ==== FUNCTION FUN_00406938 entry=00406938 sig=char * __register FUN_00406938(char param_1, LPCSTR param_2)
00406938  53                   PUSH EBX
00406939  56                   PUSH ESI
0040693a  57                   PUSH EDI
0040693b  55                   PUSH EBP
0040693c  8bf2                 MOV ESI,EDX
0040693e  8bd8                 MOV EBX,EAX
00406940  33ff                 XOR EDI,EDI
00406942  84db                 TEST BL,BL
00406944  7418                 JZ 0x0040695e
00406946  85f6                 TEST ESI,ESI
00406948  7414                 JZ 0x0040695e
0040694a  8bd3                 MOV EDX,EBX
0040694c  8bee                 MOV EBP,ESI
0040694e  8bc5                 MOV EAX,EBP
00406950  e8b7ffffff           CALL 0x0040690c
00406955  85c0                 TEST EAX,EAX
00406957  7405                 JZ 0x0040695e
00406959  8bf8                 MOV EDI,EAX
0040695b  2bfd                 SUB EDI,EBP
0040695d  47                   INC EDI
0040695e  8bc7                 MOV EAX,EDI
00406960  5d                   POP EBP
00406961  5f                   POP EDI
00406962  5e                   POP ESI
00406963  5b                   POP EBX
00406964  c3                   RET

; ==== FUNCTION FUN_00406965 entry=00406965 sig=undefined __register FUN_00406965(void)
00406965  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00406968 entry=00406968 sig=undefined __register FUN_00406968(void)
00406968  e80fffffff           CALL 0x0040687c
0040696d  c3                   RET
; undefined 6 bytes at 0040696e
DelphiMetadata_00406974:
00406974  db[59] 
; undefined 5 bytes at 004069af
DelphiMetadata_004069b4:
004069b4  db[63] 
; undefined 5 bytes at 004069f3
DelphiMetadata_004069f8:
004069f8  db[67] 
; undefined 1 bytes at 00406a3b

; ==== FUNCTION FUN_00406a3c entry=00406a3c sig=undefined __register FUN_00406a3c(void)
00406a3c  55                   PUSH EBP
00406a3d  8bec                 MOV EBP,ESP
00406a3f  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00406a42  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00406a45  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00406a48  e843bcffff           CALL 0x00402690
00406a4d  5d                   POP EBP
00406a4e  c3                   RET
; undefined 1 bytes at 00406a4f

; ==== FUNCTION FUN_00406a50 entry=00406a50 sig=undefined4 __register FUN_00406a50(undefined4 param_1, int param_2, int param_3)
00406a50  55                   PUSH EBP
00406a51  8bec                 MOV EBP,ESP
00406a53  53                   PUSH EBX
00406a54  56                   PUSH ESI
00406a55  57                   PUSH EDI
00406a56  33c0                 XOR EAX,EAX
00406a58  55                   PUSH EBP
00406a59  68796a4000           PUSH 0x406a79
00406a5e  64ff30               PUSH dword ptr FS:[EAX]
00406a61  648920               MOV dword ptr FS:[EAX],ESP
00406a64  8bc2                 MOV EAX,EDX
00406a66  f7e9                 IMUL ECX
00406a68  e827bbffff           CALL 0x00402594
00406a6d  8bd8                 MOV EBX,EAX
00406a6f  33c0                 XOR EAX,EAX
00406a71  5a                   POP EDX
00406a72  59                   POP ECX
00406a73  59                   POP ECX
00406a74  648910               MOV dword ptr FS:[EAX],EDX
00406a77  eb0c                 JMP 0x00406a85

; ==== FUNCTION thunk_FUN_00402bec entry=00406a79 sig=undefined4 __register thunk_FUN_00402bec(void)
00406a79  e96ec1ffff           JMP 0x00402bec

; ==== FUNCTION FUN_00406a7e entry=00406a7e sig=undefined4 __register FUN_00406a7e(void)
00406a7e  33db                 XOR EBX,EBX
00406a80  e883c4ffff           CALL 0x00402f08

; ==== FUNCTION FUN_00406a85 entry=00406a85 sig=undefined __register FUN_00406a85(void)
00406a85  8bc3                 MOV EAX,EBX
00406a87  5f                   POP EDI
00406a88  5e                   POP ESI
00406a89  5b                   POP EBX
00406a8a  5d                   POP EBP
00406a8b  c3                   RET

; ==== FUNCTION FUN_00406a8c entry=00406a8c sig=undefined __register FUN_00406a8c(undefined4 param_1, int param_2)
00406a8c  8bc2                 MOV EAX,EDX
00406a8e  e819bbffff           CALL 0x004025ac
00406a93  c3                   RET

; ==== FUNCTION FUN_00406a94 entry=00406a94 sig=int __register FUN_00406a94(int param_1)
00406a94  53                   PUSH EBX
00406a95  8bd8                 MOV EBX,EAX
00406a97  83fbfc               CMP EBX,-0x4
00406a9a  7505                 JNZ 0x00406aa1
00406a9c  e843f0ffff           CALL 0x00405ae4
00406aa1  8bc3                 MOV EAX,EBX
00406aa3  5b                   POP EBX
00406aa4  c3                   RET

; ==== FUNCTION FUN_00406aa5 entry=00406aa5 sig=undefined __register FUN_00406aa5(undefined4 * param_1)
00406aa5  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00406aa8 entry=00406aa8 sig=undefined __register FUN_00406aa8(undefined4 * param_1)
00406aa8  53                   PUSH EBX
00406aa9  8bd8                 MOV EBX,EAX
00406aab  8bc3                 MOV EAX,EBX
00406aad  33c9                 XOR ECX,ECX
00406aaf  ba38000000           MOV EDX,0x38
00406ab4  e8c3bcffff           CALL 0x0040277c
00406ab9  c74320506a4000       MOV dword ptr [EBX + 0x20],0x406a50
00406ac0  c743248c6a4000       MOV dword ptr [EBX + 0x24],0x406a8c
00406ac7  5b                   POP EBX
00406ac8  c3                   RET

; ==== FUNCTION FUN_00406ac9 entry=00406ac9 sig=undefined __register FUN_00406ac9(undefined * param_1, undefined * param_2, undefined4 param_3, uint * param_4)
00406ac9  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00406acc entry=00406acc sig=undefined1 __register FUN_00406acc(undefined * param_1, undefined * param_2, undefined4 param_3, uint * param_4)
00406acc  55                   PUSH EBP
00406acd  8bec                 MOV EBP,ESP
00406acf  83c4a4               ADD ESP,-0x5c
00406ad2  53                   PUSH EBX
00406ad3  56                   PUSH ESI
00406ad4  894df4               MOV dword ptr [EBP + -0xc],ECX
00406ad7  8955f8               MOV dword ptr [EBP + -0x8],EDX
00406ada  8945fc               MOV dword ptr [EBP + -0x4],EAX
00406add  c645f300             MOV byte ptr [EBP + -0xd],0x0
00406ae1  b800000100           MOV EAX,0x10000
00406ae6  e8a9baffff           CALL 0x00402594
00406aeb  8945ec               MOV dword ptr [EBP + -0x14],EAX
00406aee  33c0                 XOR EAX,EAX
00406af0  55                   PUSH EBP
00406af1  68db6c4000           PUSH 0x406cdb
00406af6  64ff30               PUSH dword ptr FS:[EAX]
00406af9  648920               MOV dword ptr FS:[EAX],ESP
00406afc  b800000100           MOV EAX,0x10000
00406b01  e88ebaffff           CALL 0x00402594
00406b06  8945e8               MOV dword ptr [EBP + -0x18],EAX
00406b09  33c0                 XOR EAX,EAX
00406b0b  55                   PUSH EBP
00406b0c  68be6c4000           PUSH 0x406cbe
00406b11  64ff30               PUSH dword ptr FS:[EAX]
00406b14  648920               MOV dword ptr FS:[EAX],ESP
00406b17  8d45ac               LEA EAX,[EBP + -0x54]
00406b1a  e889ffffff           CALL 0x00406aa8
00406b1f  be01000000           MOV ESI,0x1
00406b24  baf46c4000           MOV EDX,0x406cf4
00406b29  8d45ac               LEA EAX,[EBP + -0x54]
00406b2c  b938000000           MOV ECX,0x38
00406b31  e8820a0000           CALL 0x004075b8
00406b36  e859ffffff           CALL 0x00406a94
00406b3b  8bd8                 MOV EBX,EAX
00406b3d  85db                 TEST EBX,EBX
00406b3f  7423                 JZ 0x00406b64
00406b41  895da4               MOV dword ptr [EBP + -0x5c],EBX
00406b44  c645a800             MOV byte ptr [EBP + -0x58],0x0
00406b48  8d45a4               LEA EAX,[EBP + -0x5c]
00406b4b  50                   PUSH EAX
00406b4c  6a00                 PUSH 0x0
00406b4e  b9046d4000           MOV ECX,0x406d04
00406b53  b201                 MOV DL,0x1
00406b55  b8286a4000           MOV EAX,0x406a28
00406b5a  e8c5efffff           CALL 0x00405b24
00406b5f  e834c3ffff           CALL 0x00402e98
00406b64  33c0                 XOR EAX,EAX
00406b66  55                   PUSH EBP
00406b67  68a16c4000           PUSH 0x406ca1
00406b6c  64ff30               PUSH dword ptr FS:[EAX]
00406b6f  648920               MOV dword ptr FS:[EAX],ESP
00406b72  c645e700             MOV byte ptr [EBP + -0x19],0x0
00406b76  837db000             CMP dword ptr [EBP + -0x50],0x0
00406b7a  752c                 JNZ 0x00406ba8
00406b7c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00406b7f  8945ac               MOV dword ptr [EBP + -0x54],EAX
00406b82  33c0                 XOR EAX,EAX
00406b84  8945b4               MOV dword ptr [EBP + -0x4c],EAX
00406b87  807de700             CMP byte ptr [EBP + -0x19],0x0
00406b8b  751b                 JNZ 0x00406ba8
00406b8d  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00406b90  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00406b93  ba00000100           MOV EDX,0x10000
00406b98  ff55fc               CALL dword ptr [EBP + -0x4]
00406b9b  8bd8                 MOV EBX,EAX
00406b9d  895db0               MOV dword ptr [EBP + -0x50],EBX
00406ba0  85db                 TEST EBX,EBX
00406ba2  7504                 JNZ 0x00406ba8
00406ba4  c645e701             MOV byte ptr [EBP + -0x19],0x1
00406ba8  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00406bab  8945b8               MOV dword ptr [EBP + -0x48],EAX
00406bae  c745bc00000100       MOV dword ptr [EBP + -0x44],0x10000
00406bb5  33c0                 XOR EAX,EAX
00406bb7  8945c0               MOV dword ptr [EBP + -0x40],EAX
00406bba  8d45ac               LEA EAX,[EBP + -0x54]
00406bbd  33d2                 XOR EDX,EDX
00406bbf  e8200a0000           CALL 0x004075e4
00406bc4  e8cbfeffff           CALL 0x00406a94
00406bc9  8bd8                 MOV EBX,EAX
00406bcb  8bc3                 MOV EAX,EBX
00406bcd  83e8fd               SUB EAX,-0x3
00406bd0  740a                 JZ 0x00406bdc
00406bd2  83c0fd               ADD EAX,-0x3
00406bd5  83e802               SUB EAX,0x2
00406bd8  731a                 JNC 0x00406bf4
00406bda  eb3b                 JMP 0x00406c17
00406bdc  b92c6d4000           MOV ECX,0x406d2c
00406be1  b201                 MOV DL,0x1
00406be3  b8e4694000           MOV EAX,0x4069e4
00406be8  e803efffff           CALL 0x00405af0
00406bed  e8a6c2ffff           CALL 0x00402e98
00406bf2  eb23                 JMP 0x00406c17
00406bf4  895da4               MOV dword ptr [EBP + -0x5c],EBX
00406bf7  c645a800             MOV byte ptr [EBP + -0x58],0x0
00406bfb  8d45a4               LEA EAX,[EBP + -0x5c]
00406bfe  50                   PUSH EAX
00406bff  6a00                 PUSH 0x0
00406c01  b9046d4000           MOV ECX,0x406d04
00406c06  b201                 MOV DL,0x1
00406c08  b8286a4000           MOV EAX,0x406a28
00406c0d  e812efffff           CALL 0x00405b24
00406c12  e881c2ffff           CALL 0x00402e98
00406c17  837dc000             CMP dword ptr [EBP + -0x40],0x0
00406c1b  7434                 JZ 0x00406c51
00406c1d  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00406c20  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00406c23  8b55c0               MOV EDX,dword ptr [EBP + -0x40]
00406c26  ff55f8               CALL dword ptr [EBP + -0x8]
00406c29  3b45c0               CMP EAX,dword ptr [EBP + -0x40]
00406c2c  7414                 JZ 0x00406c42
00406c2e  e805c3ffff           CALL 0x00402f38
00406c33  e800c3ffff           CALL 0x00402f38
00406c38  e8fbc2ffff           CALL 0x00402f38
00406c3d  e9a4000000           JMP 0x00406ce6
00406c42  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00406c45  8b4dc0               MOV ECX,dword ptr [EBP + -0x40]
00406c48  8bc6                 MOV EAX,ESI
00406c4a  e811190000           CALL 0x00408560
00406c4f  8bf0                 MOV ESI,EAX
00406c51  4b                   DEC EBX
00406c52  0f851effffff         JNZ 0x00406b76
00406c58  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406c5b  8930                 MOV dword ptr [EAX],ESI
00406c5d  33c0                 XOR EAX,EAX
00406c5f  5a                   POP EDX
00406c60  59                   POP ECX
00406c61  59                   POP ECX
00406c62  648910               MOV dword ptr FS:[EAX],EDX
00406c65  68a86c4000           PUSH 0x406ca8
00406c6a  8d45ac               LEA EAX,[EBP + -0x54]
00406c6d  e8aa070000           CALL 0x0040741c
00406c72  e81dfeffff           CALL 0x00406a94
00406c77  8bd8                 MOV EBX,EAX
00406c79  85db                 TEST EBX,EBX
00406c7b  7423                 JZ 0x00406ca0
00406c7d  895da4               MOV dword ptr [EBP + -0x5c],EBX
00406c80  c645a800             MOV byte ptr [EBP + -0x58],0x0
00406c84  8d45a4               LEA EAX,[EBP + -0x5c]
00406c87  50                   PUSH EAX
00406c88  6a00                 PUSH 0x0
00406c8a  b9046d4000           MOV ECX,0x406d04
00406c8f  b201                 MOV DL,0x1
00406c91  b8286a4000           MOV EAX,0x406a28
00406c96  e889eeffff           CALL 0x00405b24
00406c9b  e8f8c1ffff           CALL 0x00402e98
00406ca0  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00406ca1 sig=undefined4 __register thunk_FUN_00402de0(void)
00406ca1  e93ac1ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00406ca6 entry=00406ca6 sig=undefined __register FUN_00406ca6(void)
00406ca6  ebc2                 JMP 0x00406c6a

; ==== FUNCTION FUN_00406ca8 entry=00406ca8 sig=undefined __register FUN_00406ca8(void)
00406ca8  33c0                 XOR EAX,EAX
00406caa  5a                   POP EDX
00406cab  59                   POP ECX
00406cac  59                   POP ECX
00406cad  648910               MOV dword ptr FS:[EAX],EDX
00406cb0  68c56c4000           PUSH 0x406cc5
00406cb5  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00406cb8  e8efb8ffff           CALL 0x004025ac
00406cbd  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00406cbe sig=undefined4 __register thunk_FUN_00402de0(void)
00406cbe  e91dc1ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00406cc3 entry=00406cc3 sig=undefined __register FUN_00406cc3(void)
00406cc3  ebf0                 JMP 0x00406cb5

; ==== FUNCTION FUN_00406cc5 entry=00406cc5 sig=undefined __register FUN_00406cc5(void)
00406cc5  33c0                 XOR EAX,EAX
00406cc7  5a                   POP EDX
00406cc8  59                   POP ECX
00406cc9  59                   POP ECX
00406cca  648910               MOV dword ptr FS:[EAX],EDX
00406ccd  68e26c4000           PUSH 0x406ce2
00406cd2  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00406cd5  e8d2b8ffff           CALL 0x004025ac
00406cda  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=00406cdb sig=undefined4 __register thunk_FUN_00402de0(void)
00406cdb  e900c1ffff           JMP 0x00402de0

; ==== FUNCTION FUN_00406ce0 entry=00406ce0 sig=undefined __register FUN_00406ce0(void)
00406ce0  ebf0                 JMP 0x00406cd2

; ==== FUNCTION FUN_00406ce2 entry=00406ce2 sig=undefined1 __register FUN_00406ce2(void)
00406ce2  c645f301             MOV byte ptr [EBP + -0xd],0x1

; ==== FUNCTION FUN_00406ce6 entry=00406ce6 sig=undefined1 __register FUN_00406ce6(void)
00406ce6  8a45f3               MOV AL,byte ptr [EBP + -0xd]
00406ce9  5e                   POP ESI
00406cea  5b                   POP EBX
00406ceb  8be5                 MOV ESP,EBP
00406ced  5d                   POP EBP
00406cee  c20400               RET 0x4
; undefined 3 bytes at 00406cf1
00406cf4  ds "1.1.3"
; undefined 2 bytes at 00406cfa
DelphiMetadata_00406cfc:
00406cfc  db[38] 
; undefined 2 bytes at 00406d22
DelphiMetadata_00406d24:
00406d24  db[43] 
; undefined 1 bytes at 00406d4f

; ==== FUNCTION FUN_00406d50 entry=00406d50 sig=uint __register FUN_00406d50(undefined4 * param_1, uint param_2, int * param_3)
00406d50  53                   PUSH EBX
00406d51  56                   PUSH ESI
00406d52  57                   PUSH EDI
00406d53  8bf2                 MOV ESI,EDX
00406d55  8bd9                 MOV EBX,ECX
00406d57  8b5308               MOV EDX,dword ptr [EBX + 0x8]
00406d5a  3bd6                 CMP EDX,ESI
00406d5c  7d02                 JGE 0x00406d60
00406d5e  8bf2                 MOV ESI,EDX
00406d60  8bfe                 MOV EDI,ESI
00406d62  807b1000             CMP byte ptr [EBX + 0x10],0x0
00406d66  7414                 JZ 0x00406d7c
00406d68  6a00                 PUSH 0x0
00406d6a  8bd0                 MOV EDX,EAX
00406d6c  8b03                 MOV EAX,dword ptr [EBX]
00406d6e  8bce                 MOV ECX,ESI
00406d70  e85bcfffff           CALL 0x00403cd0
00406d75  e8dab8ffff           CALL 0x00402654
00406d7a  eb0d                 JMP 0x00406d89
00406d7c  8bd0                 MOV EDX,EAX
00406d7e  8b03                 MOV EAX,dword ptr [EBX]
00406d80  8bce                 MOV ECX,ESI
00406d82  e809b9ffff           CALL 0x00402690
00406d87  0133                 ADD dword ptr [EBX],ESI
00406d89  297308               SUB dword ptr [EBX + 0x8],ESI
00406d8c  8bc7                 MOV EAX,EDI
00406d8e  5f                   POP EDI
00406d8f  5e                   POP ESI
00406d90  5b                   POP EBX
00406d91  c3                   RET

; ==== FUNCTION FUN_00406d92 entry=00406d92 sig=uint __register FUN_00406d92(undefined4 * param_1, uint param_2, int param_3)
00406d92  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00406d94 entry=00406d94 sig=uint __register FUN_00406d94(undefined4 * param_1, uint param_2, int param_3)
00406d94  53                   PUSH EBX
00406d95  56                   PUSH ESI
00406d96  57                   PUSH EDI
00406d97  8bf2                 MOV ESI,EDX
00406d99  8bd9                 MOV EBX,ECX
00406d9b  8b530c               MOV EDX,dword ptr [EBX + 0xc]
00406d9e  83faff               CMP EDX,-0x1
00406da1  7406                 JZ 0x00406da9
00406da3  3bd6                 CMP EDX,ESI
00406da5  7d02                 JGE 0x00406da9
00406da7  8bf2                 MOV ESI,EDX
00406da9  8bfe                 MOV EDI,ESI
00406dab  807b1100             CMP byte ptr [EBX + 0x11],0x0
00406daf  7415                 JZ 0x00406dc6
00406db1  6a00                 PUSH 0x0
00406db3  8bd0                 MOV EDX,EAX
00406db5  8b4304               MOV EAX,dword ptr [EBX + 0x4]
00406db8  8bce                 MOV ECX,ESI
00406dba  e875cfffff           CALL 0x00403d34
00406dbf  e890b8ffff           CALL 0x00402654
00406dc4  eb0d                 JMP 0x00406dd3
00406dc6  8b5304               MOV EDX,dword ptr [EBX + 0x4]
00406dc9  8bce                 MOV ECX,ESI
00406dcb  e8c0b8ffff           CALL 0x00402690
00406dd0  017304               ADD dword ptr [EBX + 0x4],ESI
00406dd3  837b0cff             CMP dword ptr [EBX + 0xc],-0x1
00406dd7  7403                 JZ 0x00406ddc
00406dd9  29730c               SUB dword ptr [EBX + 0xc],ESI
00406ddc  8bc7                 MOV EAX,EDI
00406dde  5f                   POP EDI
00406ddf  5e                   POP ESI
00406de0  5b                   POP EBX
00406de1  c3                   RET

; ==== FUNCTION FUN_00406de2 entry=00406de2 sig=undefined __register FUN_00406de2(undefined4 param_1, undefined4 param_2, undefined1 param_3, uint * param_4, undefined1 param_5, undefined4 param_6, undefined4 param_7)
00406de2  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00406de4 entry=00406de4 sig=undefined __register FUN_00406de4(undefined4 param_1, undefined4 param_2, undefined1 param_3, uint * param_4, undefined1 param_5, undefined4 param_6, undefined4 param_7)
00406de4  55                   PUSH EBP
00406de5  8bec                 MOV EBP,ESP
00406de7  83c4ec               ADD ESP,-0x14
00406dea  8945ec               MOV dword ptr [EBP + -0x14],EAX
00406ded  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00406df0  8945f0               MOV dword ptr [EBP + -0x10],EAX
00406df3  8955f4               MOV dword ptr [EBP + -0xc],EDX
00406df6  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00406df9  8945f8               MOV dword ptr [EBP + -0x8],EAX
00406dfc  884dfc               MOV byte ptr [EBP + -0x4],CL
00406dff  8a450c               MOV AL,byte ptr [EBP + 0xc]
00406e02  8845fd               MOV byte ptr [EBP + -0x3],AL
00406e05  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00406e08  50                   PUSH EAX
00406e09  8d4dec               LEA ECX,[EBP + -0x14]
00406e0c  ba946d4000           MOV EDX,0x406d94
00406e11  b8506d4000           MOV EAX,0x406d50
00406e16  e8b1fcffff           CALL 0x00406acc
00406e1b  8be5                 MOV ESP,EBP
00406e1d  5d                   POP EBP
00406e1e  c21000               RET 0x10

; ==== FUNCTION FUN_00406e21 entry=00406e21 sig=undefined __register FUN_00406e21(undefined4 * param_1, undefined4 * param_2)
00406e21  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_00406e24 entry=00406e24 sig=undefined __register FUN_00406e24(undefined4 * param_1, undefined4 * param_2)
00406e24  53                   PUSH EBX
00406e25  56                   PUSH ESI
00406e26  57                   PUSH EDI
00406e27  83c4ec               ADD ESP,-0x14
00406e2a  8bda                 MOV EBX,EDX
00406e2c  8bf0                 MOV ESI,EAX
00406e2e  8bc3                 MOV EAX,EBX
00406e30  33c9                 XOR ECX,ECX
00406e32  ba54200000           MOV EDX,0x2054
00406e37  e840b9ffff           CALL 0x0040277c
00406e3c  8933                 MOV dword ptr [EBX],ESI
00406e3e  8bc6                 MOV EAX,ESI
00406e40  e88fcfffff           CALL 0x00403dd4
00406e45  e80ab8ffff           CALL 0x00402654
00406e4a  894304               MOV dword ptr [EBX + 0x4],EAX
00406e4d  8bc6                 MOV EAX,ESI
00406e4f  e880cfffff           CALL 0x00403dd4
00406e54  e8fbb7ffff           CALL 0x00402654
00406e59  8bf8                 MOV EDI,EAX
00406e5b  83c704               ADD EDI,0x4
00406e5e  83c705               ADD EDI,0x5
00406e61  8bc6                 MOV EAX,ESI
00406e63  e8b0cfffff           CALL 0x00403e18
00406e68  e8e7b7ffff           CALL 0x00402654
00406e6d  3bf8                 CMP EDI,EAX
00406e6f  7e16                 JLE 0x00406e87
00406e71  b9a86f4000           MOV ECX,0x406fa8
00406e76  b201                 MOV DL,0x1
00406e78  b8e4694000           MOV EAX,0x4069e4
00406e7d  e86eecffff           CALL 0x00405af0
00406e82  e811c0ffff           CALL 0x00402e98
00406e87  6a00                 PUSH 0x0
00406e89  8d542404             LEA EDX,[ESP + 0x4]
00406e8d  8bc6                 MOV EAX,ESI
00406e8f  b904000000           MOV ECX,0x4
00406e94  e837ceffff           CALL 0x00403cd0
00406e99  e8b6b7ffff           CALL 0x00402654
00406e9e  6a00                 PUSH 0x0
00406ea0  8d542408             LEA EDX,[ESP + 0x8]
00406ea4  8bc6                 MOV EAX,ESI
00406ea6  b905000000           MOV ECX,0x5
00406eab  e820ceffff           CALL 0x00403cd0
00406eb0  e89fb7ffff           CALL 0x00402654
00406eb5  8d442404             LEA EAX,[ESP + 0x4]
00406eb9  ba05000000           MOV EDX,0x5
00406ebe  e899040000           CALL 0x0040735c
00406ec3  3b0424               CMP EAX,dword ptr [ESP]
00406ec6  7416                 JZ 0x00406ede
00406ec8  b9a86f4000           MOV ECX,0x406fa8
00406ecd  b201                 MOV DL,0x1
00406ecf  b8e4694000           MOV EAX,0x4069e4
00406ed4  e817ecffff           CALL 0x00405af0
00406ed9  e8babfffff           CALL 0x00402e98
00406ede  8bc6                 MOV EAX,ESI
00406ee0  e8efceffff           CALL 0x00403dd4
00406ee5  e86ab7ffff           CALL 0x00402654
00406eea  8bf8                 MOV EDI,EAX
00406eec  037c2404             ADD EDI,dword ptr [ESP + 0x4]
00406ef0  8bc6                 MOV EAX,ESI
00406ef2  e821cfffff           CALL 0x00403e18
00406ef7  e858b7ffff           CALL 0x00402654
00406efc  3bf8                 CMP EDI,EAX
00406efe  7e16                 JLE 0x00406f16
00406f00  b9a86f4000           MOV ECX,0x406fa8
00406f05  b201                 MOV DL,0x1
00406f07  b8e4694000           MOV EAX,0x4069e4
00406f0c  e8dfebffff           CALL 0x00405af0
00406f11  e882bfffff           CALL 0x00402e98
00406f16  8a442408             MOV AL,byte ptr [ESP + 0x8]
00406f1a  888350200000         MOV byte ptr [EBX + 0x2050],AL
00406f20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00406f24  894308               MOV dword ptr [EBX + 0x8],EAX
00406f27  8d8318200000         LEA EAX,[EBX + 0x2018]
00406f2d  e876fbffff           CALL 0x00406aa8
00406f32  80bb5020000000       CMP byte ptr [EBX + 0x2050],0x0
00406f39  7446                 JZ 0x00406f81
00406f3b  bacc6f4000           MOV EDX,0x406fcc
00406f40  8d8318200000         LEA EAX,[EBX + 0x2018]
00406f46  b938000000           MOV ECX,0x38
00406f4b  e868060000           CALL 0x004075b8
00406f50  e83ffbffff           CALL 0x00406a94
00406f55  8bf0                 MOV ESI,EAX
00406f57  85f6                 TEST ESI,ESI
00406f59  7426                 JZ 0x00406f81
00406f5b  8974240c             MOV dword ptr [ESP + 0xc],ESI
00406f5f  c644241000           MOV byte ptr [ESP + 0x10],0x0
00406f64  8d44240c             LEA EAX,[ESP + 0xc]
00406f68  50                   PUSH EAX
00406f69  6a00                 PUSH 0x0
00406f6b  b9dc6f4000           MOV ECX,0x406fdc
00406f70  b201                 MOV DL,0x1
00406f72  b8286a4000           MOV EAX,0x406a28
00406f77  e8a8ebffff           CALL 0x00405b24
00406f7c  e817bfffff           CALL 0x00402e98
00406f81  8d830c100000         LEA EAX,[EBX + 0x100c]
00406f87  898324200000         MOV dword ptr [EBX + 0x2024],EAX
00406f8d  c7832820000000100000 MOV dword ptr [EBX + 0x2028],0x1000
00406f97  83c414               ADD ESP,0x14
00406f9a  5f                   POP EDI
00406f9b  5e                   POP ESI
00406f9c  5b                   POP EBX
00406f9d  c3                   RET
; undefined 2 bytes at 00406f9e
DelphiMetadata_00406fa0:
00406fa0  db[43] 
; undefined 1 bytes at 00406fcb
00406fcc  ds "1.1.3"
; undefined 2 bytes at 00406fd2
DelphiMetadata_00406fd4:
00406fd4  db[38] 
; undefined 2 bytes at 00406ffa

; ==== FUNCTION FUN_00406ffc entry=00406ffc sig=undefined __register FUN_00406ffc(undefined4 * param_1, undefined4 * param_2, uint param_3)
00406ffc  53                   PUSH EBX
00406ffd  56                   PUSH ESI
00406ffe  57                   PUSH EDI
00406fff  55                   PUSH EBP
00407000  83c4f0               ADD ESP,-0x10
00407003  890c24               MOV dword ptr [ESP],ECX
00407006  8bd8                 MOV EBX,EAX
00407008  8bea                 MOV EBP,EDX
0040700a  8b3c24               MOV EDI,dword ptr [ESP]
0040700d  85ff                 TEST EDI,EDI
0040700f  0f842f020000         JZ 0x00407244
00407015  83bb1c20000000       CMP dword ptr [EBX + 0x201c],0x0
0040701c  0f859c000000         JNZ 0x004070be
00407022  837b0800             CMP dword ptr [EBX + 0x8],0x0
00407026  0f8492000000         JZ 0x004070be
0040702c  837b0805             CMP dword ptr [EBX + 0x8],0x5
00407030  7d16                 JGE 0x00407048
00407032  b954724000           MOV ECX,0x407254
00407037  b201                 MOV DL,0x1
00407039  b8e4694000           MOV EAX,0x4069e4
0040703e  e8adeaffff           CALL 0x00405af0
00407043  e850beffff           CALL 0x00402e98
00407048  6a00                 PUSH 0x0
0040704a  8d542408             LEA EDX,[ESP + 0x8]
0040704e  8b03                 MOV EAX,dword ptr [EBX]
00407050  b904000000           MOV ECX,0x4
00407055  e876ccffff           CALL 0x00403cd0
0040705a  e8f5b5ffff           CALL 0x00402654
0040705f  836b0804             SUB dword ptr [EBX + 0x8],0x4
00407063  8b7308               MOV ESI,dword ptr [EBX + 0x8]
00407066  81fe00100000         CMP ESI,0x1000
0040706c  7e05                 JLE 0x00407073
0040706e  be00100000           MOV ESI,0x1000
00407073  6a00                 PUSH 0x0
00407075  8d530c               LEA EDX,[EBX + 0xc]
00407078  8b03                 MOV EAX,dword ptr [EBX]
0040707a  8bce                 MOV ECX,ESI
0040707c  e84fccffff           CALL 0x00403cd0
00407081  e8ceb5ffff           CALL 0x00402654
00407086  297308               SUB dword ptr [EBX + 0x8],ESI
00407089  8d430c               LEA EAX,[EBX + 0xc]
0040708c  898318200000         MOV dword ptr [EBX + 0x2018],EAX
00407092  89b31c200000         MOV dword ptr [EBX + 0x201c],ESI
00407098  8d430c               LEA EAX,[EBX + 0xc]
0040709b  8bd6                 MOV EDX,ESI
0040709d  e8ba020000           CALL 0x0040735c
004070a2  3b442404             CMP EAX,dword ptr [ESP + 0x4]
004070a6  7416                 JZ 0x004070be
004070a8  b954724000           MOV ECX,0x407254
004070ad  b201                 MOV DL,0x1
004070af  b8e4694000           MOV EAX,0x4069e4
004070b4  e837eaffff           CALL 0x00405af0
004070b9  e8dabdffff           CALL 0x00402e98
004070be  83bb2820000000       CMP dword ptr [EBX + 0x2028],0x0
004070c5  0f8403010000         JZ 0x004071ce
004070cb  8b8310200000         MOV EAX,dword ptr [EBX + 0x2010]
004070d1  8d84030c100000       LEA EAX,[EBX + EAX*0x1 + 0x100c]
004070d8  8b9324200000         MOV EDX,dword ptr [EBX + 0x2024]
004070de  2bd0                 SUB EDX,EAX
004070e0  3bfa                 CMP EDI,EDX
004070e2  0f8ee6000000         JLE 0x004071ce
004070e8  80bb5120000000       CMP byte ptr [EBX + 0x2051],0x0
004070ef  7416                 JZ 0x00407107
004070f1  b954724000           MOV ECX,0x407254
004070f6  b201                 MOV DL,0x1
004070f8  b8e4694000           MOV EAX,0x4069e4
004070fd  e8eee9ffff           CALL 0x00405af0
00407102  e891bdffff           CALL 0x00402e98
00407107  80bb5020000000       CMP byte ptr [EBX + 0x2050],0x0
0040710e  7475                 JZ 0x00407185
00407110  8d8318200000         LEA EAX,[EBX + 0x2018]
00407116  33d2                 XOR EDX,EDX
00407118  e8c7040000           CALL 0x004075e4
0040711d  e872f9ffff           CALL 0x00406a94
00407122  8bf0                 MOV ESI,EAX
00407124  8bc6                 MOV EAX,ESI
00407126  83e8fd               SUB EAX,-0x3
00407129  741a                 JZ 0x00407145
0040712b  83e803               SUB EAX,0x3
0040712e  0f849a000000         JZ 0x004071ce
00407134  48                   DEC EAX
00407135  7402                 JZ 0x00407139
00407137  eb24                 JMP 0x0040715d
00407139  c6835120000001       MOV byte ptr [EBX + 0x2051],0x1
00407140  e989000000           JMP 0x004071ce
00407145  b954724000           MOV ECX,0x407254
0040714a  b201                 MOV DL,0x1
0040714c  b8e4694000           MOV EAX,0x4069e4
00407151  e89ae9ffff           CALL 0x00405af0
00407156  e83dbdffff           CALL 0x00402e98
0040715b  eb71                 JMP 0x004071ce
0040715d  89742408             MOV dword ptr [ESP + 0x8],ESI
00407161  c644240c00           MOV byte ptr [ESP + 0xc],0x0
00407166  8d442408             LEA EAX,[ESP + 0x8]
0040716a  50                   PUSH EAX
0040716b  6a00                 PUSH 0x0
0040716d  b980724000           MOV ECX,0x407280
00407172  b201                 MOV DL,0x1
00407174  b8286a4000           MOV EAX,0x406a28
00407179  e8a6e9ffff           CALL 0x00405b24
0040717e  e815bdffff           CALL 0x00402e98
00407183  eb49                 JMP 0x004071ce
00407185  8bb328200000         MOV ESI,dword ptr [EBX + 0x2028]
0040718b  8b831c200000         MOV EAX,dword ptr [EBX + 0x201c]
00407191  3bf0                 CMP ESI,EAX
00407193  7602                 JBE 0x00407197
00407195  8bf0                 MOV ESI,EAX
00407197  8b9324200000         MOV EDX,dword ptr [EBX + 0x2024]
0040719d  8b8318200000         MOV EAX,dword ptr [EBX + 0x2018]
004071a3  8bce                 MOV ECX,ESI
004071a5  e8e6b4ffff           CALL 0x00402690
004071aa  29b31c200000         SUB dword ptr [EBX + 0x201c],ESI
004071b0  01b318200000         ADD dword ptr [EBX + 0x2018],ESI
004071b6  01b320200000         ADD dword ptr [EBX + 0x2020],ESI
004071bc  29b328200000         SUB dword ptr [EBX + 0x2028],ESI
004071c2  01b324200000         ADD dword ptr [EBX + 0x2024],ESI
004071c8  01b32c200000         ADD dword ptr [EBX + 0x202c],ESI
004071ce  8b8310200000         MOV EAX,dword ptr [EBX + 0x2010]
004071d4  8d94030c100000       LEA EDX,[EBX + EAX*0x1 + 0x100c]
004071db  3b9324200000         CMP EDX,dword ptr [EBX + 0x2024]
004071e1  7359                 JNC 0x0040723c
004071e3  8d94030c100000       LEA EDX,[EBX + EAX*0x1 + 0x100c]
004071ea  8bb324200000         MOV ESI,dword ptr [EBX + 0x2024]
004071f0  2bf2                 SUB ESI,EDX
004071f2  3bfe                 CMP EDI,ESI
004071f4  7302                 JNC 0x004071f8
004071f6  8bf7                 MOV ESI,EDI
004071f8  8d84030c100000       LEA EAX,[EBX + EAX*0x1 + 0x100c]
004071ff  8bd5                 MOV EDX,EBP
00407201  8bce                 MOV ECX,ESI
00407203  e888b4ffff           CALL 0x00402690
00407208  2bfe                 SUB EDI,ESI
0040720a  01f5                 ADD EBP,ESI
0040720c  01b310200000         ADD dword ptr [EBX + 0x2010],ESI
00407212  81bb1020000000100000 CMP dword ptr [EBX + 0x2010],0x1000
0040721c  751e                 JNZ 0x0040723c
0040721e  8d830c100000         LEA EAX,[EBX + 0x100c]
00407224  898324200000         MOV dword ptr [EBX + 0x2024],EAX
0040722a  c7832820000000100000 MOV dword ptr [EBX + 0x2028],0x1000
00407234  33c0                 XOR EAX,EAX
00407236  898310200000         MOV dword ptr [EBX + 0x2010],EAX
0040723c  85ff                 TEST EDI,EDI
0040723e  0f85d1fdffff         JNZ 0x00407015
00407244  83c410               ADD ESP,0x10
00407247  5d                   POP EBP
00407248  5f                   POP EDI
00407249  5e                   POP ESI
0040724a  5b                   POP EBX
0040724b  c3                   RET
DelphiMetadata_0040724c:
0040724c  db[43] 
; undefined 1 bytes at 00407277
DelphiMetadata_00407278:
00407278  db[38] 
; undefined 2 bytes at 0040729e

; ==== FUNCTION FUN_004072a0 entry=004072a0 sig=undefined __register FUN_004072a0(undefined4 * param_1)
004072a0  53                   PUSH EBX
004072a1  8bd8                 MOV EBX,EAX
004072a3  80bb5020000000       CMP byte ptr [EBX + 0x2050],0x0
004072aa  740b                 JZ 0x004072b7
004072ac  8d8318200000         LEA EAX,[EBX + 0x2018]
004072b2  e865010000           CALL 0x0040741c
004072b7  8b03                 MOV EAX,dword ptr [EBX]
004072b9  e816cbffff           CALL 0x00403dd4
004072be  e891b3ffff           CALL 0x00402654
004072c3  8bd0                 MOV EDX,EAX
004072c5  035308               ADD EDX,dword ptr [EBX + 0x8]
004072c8  8b03                 MOV EAX,dword ptr [EBX]
004072ca  e859ceffff           CALL 0x00404128
004072cf  e880b3ffff           CALL 0x00402654
004072d4  5b                   POP EBX
004072d5  c3                   RET

; ==== FUNCTION FUN_004072d6 entry=004072d6 sig=undefined __register FUN_004072d6(void)
004072d6  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_004072d8 entry=004072d8 sig=undefined __register FUN_004072d8(void)
004072d8  56                   PUSH ESI
004072d9  33f6                 XOR ESI,ESI
004072db  b980f54000           MOV ECX,0x40f580
004072e0  8bc6                 MOV EAX,ESI
004072e2  ba08000000           MOV EDX,0x8
004072e7  a801                 TEST AL,0x1
004072e9  7409                 JZ 0x004072f4
004072eb  d1e8                 SHR EAX,0x1
004072ed  352083b8ed           XOR EAX,0xedb88320
004072f2  eb02                 JMP 0x004072f6
004072f4  d1e8                 SHR EAX,0x1
004072f6  4a                   DEC EDX
004072f7  75ee                 JNZ 0x004072e7
004072f9  8901                 MOV dword ptr [ECX],EAX
004072fb  46                   INC ESI
004072fc  83c104               ADD ECX,0x4
004072ff  81fe00010000         CMP ESI,0x100
00407305  75d9                 JNZ 0x004072e0
00407307  5e                   POP ESI
00407308  c3                   RET

; ==== FUNCTION FUN_00407309 entry=00407309 sig=uint __register FUN_00407309(uint param_1, byte * param_2, int param_3)
00407309  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040730c entry=0040730c sig=uint __register FUN_0040730c(uint param_1, byte * param_2, int param_3)
0040730c  53                   PUSH EBX
0040730d  56                   PUSH ESI
0040730e  57                   PUSH EDI
0040730f  8bf1                 MOV ESI,ECX
00407311  8bfa                 MOV EDI,EDX
00407313  8bd8                 MOV EBX,EAX
00407315  803d7cf5400000       CMP byte ptr [0x0040f57c],0x0
0040731c  750c                 JNZ 0x0040732a
0040731e  e8b5ffffff           CALL 0x004072d8
00407323  c6057cf5400001       MOV byte ptr [0x0040f57c],0x1
0040732a  8bc7                 MOV EAX,EDI
0040732c  85f6                 TEST ESI,ESI
0040732e  7425                 JZ 0x00407355
00407330  8bd3                 MOV EDX,EBX
00407332  6681e2ff00           AND DX,0xff
00407337  33c9                 XOR ECX,ECX
00407339  8a08                 MOV CL,byte ptr [EAX]
0040733b  6633d1               XOR DX,CX
0040733e  0fb7d2               MOVZX EDX,DX
00407341  8b149580f54000       MOV EDX,dword ptr [EDX*0x4 + 0x40f580]
00407348  c1eb08               SHR EBX,0x8
0040734b  33d3                 XOR EDX,EBX
0040734d  8bda                 MOV EBX,EDX
0040734f  4e                   DEC ESI
00407350  40                   INC EAX
00407351  85f6                 TEST ESI,ESI
00407353  75db                 JNZ 0x00407330
00407355  8bc3                 MOV EAX,EBX
00407357  5f                   POP EDI
00407358  5e                   POP ESI
00407359  5b                   POP EBX
0040735a  c3                   RET
; undefined 1 bytes at 0040735b

; ==== FUNCTION FUN_0040735c entry=0040735c sig=uint __register FUN_0040735c(byte * param_1, int param_2)
0040735c  53                   PUSH EBX
0040735d  56                   PUSH ESI
0040735e  8bf2                 MOV ESI,EDX
00407360  8bd8                 MOV EBX,EAX
00407362  8bd3                 MOV EDX,EBX
00407364  8bce                 MOV ECX,ESI
00407366  83c8ff               OR EAX,0xffffffff
00407369  e89effffff           CALL 0x0040730c
0040736e  83f0ff               XOR EAX,0xffffffff
00407371  5e                   POP ESI
00407372  5b                   POP EBX
00407373  c3                   RET

; ==== FUNCTION FUN_00407374 entry=00407374 sig=undefined __register FUN_00407374(int param_1, int param_2, char param_3)
00407374  56                   PUSH ESI
00407375  51                   PUSH ECX
00407376  880c24               MOV byte ptr [ESP],CL
00407379  83fa05               CMP EDX,0x5
0040737c  7c36                 JL 0x004073b4
0040737e  83ea04               SUB EDX,0x4
00407381  8bf0                 MOV ESI,EAX
00407383  33c0                 XOR EAX,EAX
00407385  3bd0                 CMP EDX,EAX
00407387  7e2b                 JLE 0x004073b4
00407389  8a0c06               MOV CL,byte ptr [ESI + EAX*0x1]
0040738c  80f9e8               CMP CL,0xe8
0040738f  7405                 JZ 0x00407396
00407391  80f9e9               CMP CL,0xe9
00407394  7519                 JNZ 0x004073af
00407396  83c005               ADD EAX,0x5
00407399  803c2400             CMP byte ptr [ESP],0x0
0040739d  7408                 JZ 0x004073a7
0040739f  8d4c06fc             LEA ECX,[ESI + EAX*0x1 + -0x4]
004073a3  0101                 ADD dword ptr [ECX],EAX
004073a5  eb09                 JMP 0x004073b0
004073a7  8d4c06fc             LEA ECX,[ESI + EAX*0x1 + -0x4]
004073ab  2901                 SUB dword ptr [ECX],EAX
004073ad  eb01                 JMP 0x004073b0
004073af  40                   INC EAX
004073b0  3bd0                 CMP EDX,EAX
004073b2  7fd5                 JG 0x00407389
004073b4  5a                   POP EDX
004073b5  5e                   POP ESI
004073b6  c3                   RET
; undefined 1 bytes at 004073b7

; ==== FUNCTION FUN_004073b8 entry=004073b8 sig=undefined4 __register FUN_004073b8(int param_1)
004073b8  51                   PUSH ECX
004073b9  890424               MOV dword ptr [ESP],EAX
004073bc  833c2400             CMP dword ptr [ESP],0x0
004073c0  7409                 JZ 0x004073cb
004073c2  8b0424               MOV EAX,dword ptr [ESP]
004073c5  83781c00             CMP dword ptr [EAX + 0x1c],0x0
004073c9  7507                 JNZ 0x004073d2
004073cb  b8feffffff           MOV EAX,0xfffffffe
004073d0  5a                   POP EDX
004073d1  c3                   RET
004073d2  8b1424               MOV EDX,dword ptr [ESP]
004073d5  33c9                 XOR ECX,ECX
004073d7  894a14               MOV dword ptr [EDX + 0x14],ECX
004073da  8b0424               MOV EAX,dword ptr [ESP]
004073dd  894808               MOV dword ptr [EAX + 0x8],ECX
004073e0  8b1424               MOV EDX,dword ptr [ESP]
004073e3  33c0                 XOR EAX,EAX
004073e5  894218               MOV dword ptr [EDX + 0x18],EAX
004073e8  ba07000000           MOV EDX,0x7
004073ed  8b0c24               MOV ECX,dword ptr [ESP]
004073f0  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004073f3  83780c00             CMP dword ptr [EAX + 0xc],0x0
004073f7  7503                 JNZ 0x004073fc
004073f9  83c2f9               ADD EDX,-0x7
004073fc  8b0c24               MOV ECX,dword ptr [ESP]
004073ff  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407402  8910                 MOV dword ptr [EAX],EDX
00407404  8b1424               MOV EDX,dword ptr [ESP]
00407407  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
0040740a  8b4114               MOV EAX,dword ptr [ECX + 0x14]
0040740d  33c9                 XOR ECX,ECX
0040740f  8b1424               MOV EDX,dword ptr [ESP]
00407412  e881130000           CALL 0x00408798
00407417  33c0                 XOR EAX,EAX
00407419  5a                   POP EDX
0040741a  c3                   RET
; undefined 1 bytes at 0040741b

; ==== FUNCTION FUN_0040741c entry=0040741c sig=undefined4 __register FUN_0040741c(int param_1)
0040741c  51                   PUSH ECX
0040741d  890424               MOV dword ptr [ESP],EAX
00407420  833c2400             CMP dword ptr [ESP],0x0
00407424  7412                 JZ 0x00407438
00407426  8b0424               MOV EAX,dword ptr [ESP]
00407429  83781c00             CMP dword ptr [EAX + 0x1c],0x0
0040742d  7409                 JZ 0x00407438
0040742f  8b1424               MOV EDX,dword ptr [ESP]
00407432  837a2400             CMP dword ptr [EDX + 0x24],0x0
00407436  7507                 JNZ 0x0040743f
00407438  b8feffffff           MOV EAX,0xfffffffe
0040743d  5a                   POP EDX
0040743e  c3                   RET
0040743f  8b1424               MOV EDX,dword ptr [ESP]
00407442  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407445  83791400             CMP dword ptr [ECX + 0x14],0x0
00407449  7411                 JZ 0x0040745c
0040744b  8b0424               MOV EAX,dword ptr [ESP]
0040744e  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407451  8b4214               MOV EAX,dword ptr [EDX + 0x14]
00407454  8b1424               MOV EDX,dword ptr [ESP]
00407457  e864270000           CALL 0x00409bc0
0040745c  8b0c24               MOV ECX,dword ptr [ESP]
0040745f  8b0424               MOV EAX,dword ptr [ESP]
00407462  8b511c               MOV EDX,dword ptr [ECX + 0x1c]
00407465  8b0c24               MOV ECX,dword ptr [ESP]
00407468  8b4028               MOV EAX,dword ptr [EAX + 0x28]
0040746b  ff5124               CALL dword ptr [ECX + 0x24]
0040746e  8b1424               MOV EDX,dword ptr [ESP]
00407471  33c0                 XOR EAX,EAX
00407473  89421c               MOV dword ptr [EDX + 0x1c],EAX
00407476  33c0                 XOR EAX,EAX
00407478  5a                   POP EDX
00407479  c3                   RET
; undefined 2 bytes at 0040747a

; ==== FUNCTION FUN_0040747c entry=0040747c sig=undefined4 __register FUN_0040747c(int param_1, int param_2, char * param_3, int param_4)
0040747c  55                   PUSH EBP
0040747d  8bec                 MOV EBP,ESP
0040747f  83c4f4               ADD ESP,-0xc
00407482  53                   PUSH EBX
00407483  894df4               MOV dword ptr [EBP + -0xc],ECX
00407486  8955f8               MOV dword ptr [EBP + -0x8],EDX
00407489  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040748c  837df400             CMP dword ptr [EBP + -0xc],0x0
00407490  7413                 JZ 0x004074a5
00407492  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00407495  8a10                 MOV DL,byte ptr [EAX]
00407497  3a155cd14000         CMP DL,byte ptr [0x0040d15c]
0040749d  7506                 JNZ 0x004074a5
0040749f  837d0838             CMP dword ptr [EBP + 0x8],0x38
004074a3  740a                 JZ 0x004074af
004074a5  b8faffffff           MOV EAX,0xfffffffa
004074aa  e900010000           JMP 0x004075af
004074af  837dfc00             CMP dword ptr [EBP + -0x4],0x0
004074b3  750a                 JNZ 0x004074bf
004074b5  b8feffffff           MOV EAX,0xfffffffe
004074ba  e9f0000000           JMP 0x004075af
004074bf  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004074c2  33c9                 XOR ECX,ECX
004074c4  894a18               MOV dword ptr [EDX + 0x18],ECX
004074c7  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004074ca  83782000             CMP dword ptr [EAX + 0x20],0x0
004074ce  7409                 JZ 0x004074d9
004074d0  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004074d3  837a2400             CMP dword ptr [EDX + 0x24],0x0
004074d7  750a                 JNZ 0x004074e3
004074d9  b8fcffffff           MOV EAX,0xfffffffc
004074de  e9cc000000           JMP 0x004075af
004074e3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004074e6  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
004074e9  b918000000           MOV ECX,0x18
004074ee  ba01000000           MOV EDX,0x1
004074f3  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004074f6  ff5320               CALL dword ptr [EBX + 0x20]
004074f9  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
004074fc  85c0                 TEST EAX,EAX
004074fe  89421c               MOV dword ptr [EDX + 0x1c],EAX
00407501  750a                 JNZ 0x0040750d
00407503  b8fcffffff           MOV EAX,0xfffffffc
00407508  e9a2000000           JMP 0x004075af
0040750d  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00407510  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407513  33c0                 XOR EAX,EAX
00407515  894114               MOV dword ptr [ECX + 0x14],EAX
00407518  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040751b  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
0040751e  33c0                 XOR EAX,EAX
00407520  89410c               MOV dword ptr [ECX + 0xc],EAX
00407523  837df800             CMP dword ptr [EBP + -0x8],0x0
00407527  7d10                 JGE 0x00407539
00407529  f75df8               NEG dword ptr [EBP + -0x8]
0040752c  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040752f  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407532  c7410c01000000       MOV dword ptr [ECX + 0xc],0x1
00407539  837df808             CMP dword ptr [EBP + -0x8],0x8
0040753d  7c06                 JL 0x00407545
0040753f  837df80f             CMP dword ptr [EBP + -0x8],0xf
00407543  7e0f                 JLE 0x00407554
00407545  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407548  e8cffeffff           CALL 0x0040741c
0040754d  b8feffffff           MOV EAX,0xfffffffe
00407552  eb5b                 JMP 0x004075af
00407554  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00407557  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040755a  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
0040755d  ba01000000           MOV EDX,0x1
00407562  894110               MOV dword ptr [ECX + 0x10],EAX
00407565  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00407568  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040756b  d3e2                 SHL EDX,CL
0040756d  8bca                 MOV ECX,EDX
0040756f  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407572  837a0c00             CMP dword ptr [EDX + 0xc],0x0
00407576  7404                 JZ 0x0040757c
00407578  33d2                 XOR EDX,EDX
0040757a  eb05                 JMP 0x00407581
0040757c  ba60854000           MOV EDX,0x408560
00407581  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407584  e8bf120000           CALL 0x00408848
00407589  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040758c  85c0                 TEST EAX,EAX
0040758e  8b511c               MOV EDX,dword ptr [ECX + 0x1c]
00407591  894214               MOV dword ptr [EDX + 0x14],EAX
00407594  750f                 JNZ 0x004075a5
00407596  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407599  e87efeffff           CALL 0x0040741c
0040759e  b8fcffffff           MOV EAX,0xfffffffc
004075a3  eb0a                 JMP 0x004075af
004075a5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004075a8  e80bfeffff           CALL 0x004073b8
004075ad  33c0                 XOR EAX,EAX
004075af  5b                   POP EBX
004075b0  8be5                 MOV ESP,EBP
004075b2  5d                   POP EBP
004075b3  c20400               RET 0x4
; undefined 2 bytes at 004075b6

; ==== FUNCTION FUN_004075b8 entry=004075b8 sig=undefined __register FUN_004075b8(int param_1, char * param_2, int param_3)
004075b8  83c4f4               ADD ESP,-0xc
004075bb  894c2408             MOV dword ptr [ESP + 0x8],ECX
004075bf  89542404             MOV dword ptr [ESP + 0x4],EDX
004075c3  890424               MOV dword ptr [ESP],EAX
004075c6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004075ca  50                   PUSH EAX
004075cb  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004075cf  ba0f000000           MOV EDX,0xf
004075d4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004075d8  e89ffeffff           CALL 0x0040747c
004075dd  83c40c               ADD ESP,0xc
004075e0  c3                   RET
; undefined 3 bytes at 004075e1

; ==== FUNCTION FUN_004075e4 entry=004075e4 sig=int __register FUN_004075e4(int * param_1, int param_2)
004075e4  83c4f0               ADD ESP,-0x10
004075e7  89542404             MOV dword ptr [ESP + 0x4],EDX
004075eb  890424               MOV dword ptr [ESP],EAX
004075ee  833c2400             CMP dword ptr [ESP],0x0
004075f2  7411                 JZ 0x00407605
004075f4  8b0424               MOV EAX,dword ptr [ESP]
004075f7  83781c00             CMP dword ptr [EAX + 0x1c],0x0
004075fb  7408                 JZ 0x00407605
004075fd  8b1424               MOV EDX,dword ptr [ESP]
00407600  833a00               CMP dword ptr [EDX],0x0
00407603  750a                 JNZ 0x0040760f
00407605  b8feffffff           MOV EAX,0xfffffffe
0040760a  e948050000           JMP 0x00407b57
0040760f  837c240404           CMP dword ptr [ESP + 0x4],0x4
00407614  bafbffffff           MOV EDX,0xfffffffb
00407619  7403                 JZ 0x0040761e
0040761b  83c205               ADD EDX,0x5
0040761e  89542404             MOV dword ptr [ESP + 0x4],EDX
00407622  c7442408fbffffff     MOV dword ptr [ESP + 0x8],0xfffffffb
0040762a  8b0c24               MOV ECX,dword ptr [ESP]
0040762d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407630  8b10                 MOV EDX,dword ptr [EAX]
00407632  83fa0d               CMP EDX,0xd
00407635  0f8717050000         JA 0x00407b52
switchD_0040763b::switchD:
0040763b  ff249542764000       JMP dword ptr [EDX*0x4 + 0x407642]
switchD_0040763b::switchdataD_00407642:
00407642  addr 0040767a
00407646  addr 00407734
0040764a  addr 004077d4
0040764e  addr 0040781f
00407652  addr 0040786a
00407656  addr 004078b5
0040765a  addr 0040790e
0040765e  addr 00407939
00407662  addr 004079df
00407666  addr 00407a2a
0040766a  addr 00407a75
0040766e  addr 00407ac0
00407672  addr 00407b44
00407676  addr 00407b4b
switchD_0040763b::caseD_0:
0040767a  8b0c24               MOV ECX,dword ptr [ESP]
0040767d  83790400             CMP dword ptr [ECX + 0x4],0x0
00407681  7509                 JNZ 0x0040768c
00407683  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407687  e9cb040000           JMP 0x00407b57
0040768c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407690  89542408             MOV dword ptr [ESP + 0x8],EDX
00407694  8b0c24               MOV ECX,dword ptr [ESP]
00407697  ff4904               DEC dword ptr [ECX + 0x4]
0040769a  8b0424               MOV EAX,dword ptr [ESP]
0040769d  ff4008               INC dword ptr [EAX + 0x8]
004076a0  8b1424               MOV EDX,dword ptr [ESP]
004076a3  8b0a                 MOV ECX,dword ptr [EDX]
004076a5  ff02                 INC dword ptr [EDX]
004076a7  8a01                 MOV AL,byte ptr [ECX]
004076a9  33d2                 XOR EDX,EDX
004076ab  8ad0                 MOV DL,AL
004076ad  8b0c24               MOV ECX,dword ptr [ESP]
004076b0  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004076b3  895004               MOV dword ptr [EAX + 0x4],EDX
004076b6  83e20f               AND EDX,0xf
004076b9  83fa08               CMP EDX,0x8
004076bc  7428                 JZ 0x004076e6
004076be  8b0c24               MOV ECX,dword ptr [ESP]
004076c1  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004076c4  c7000d000000         MOV dword ptr [EAX],0xd
004076ca  8b1424               MOV EDX,dword ptr [ESP]
004076cd  c7421862d14000       MOV dword ptr [EDX + 0x18],0x40d162
004076d4  8b0c24               MOV ECX,dword ptr [ESP]
004076d7  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004076da  c7400405000000       MOV dword ptr [EAX + 0x4],0x5
004076e1  e944ffffff           JMP 0x0040762a
004076e6  8b1424               MOV EDX,dword ptr [ESP]
004076e9  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
004076ec  8b1424               MOV EDX,dword ptr [ESP]
004076ef  8b4104               MOV EAX,dword ptr [ECX + 0x4]
004076f2  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
004076f5  c1e804               SHR EAX,0x4
004076f8  83c008               ADD EAX,0x8
004076fb  3b4110               CMP EAX,dword ptr [ECX + 0x10]
004076fe  7628                 JBE 0x00407728
00407700  8b0424               MOV EAX,dword ptr [ESP]
00407703  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407706  c7020d000000         MOV dword ptr [EDX],0xd
0040770c  8b0c24               MOV ECX,dword ptr [ESP]
0040770f  c741187dd14000       MOV dword ptr [ECX + 0x18],0x40d17d
00407716  8b0424               MOV EAX,dword ptr [ESP]
00407719  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
0040771c  c7420405000000       MOV dword ptr [EDX + 0x4],0x5
00407723  e902ffffff           JMP 0x0040762a
00407728  8b0c24               MOV ECX,dword ptr [ESP]
0040772b  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040772e  c70001000000         MOV dword ptr [EAX],0x1
switchD_0040763b::caseD_1:
00407734  8b1424               MOV EDX,dword ptr [ESP]
00407737  837a0400             CMP dword ptr [EDX + 0x4],0x0
0040773b  7509                 JNZ 0x00407746
0040773d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407741  e911040000           JMP 0x00407b57
00407746  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040774a  89542408             MOV dword ptr [ESP + 0x8],EDX
0040774e  8b0c24               MOV ECX,dword ptr [ESP]
00407751  ff4904               DEC dword ptr [ECX + 0x4]
00407754  8b0424               MOV EAX,dword ptr [ESP]
00407757  ff4008               INC dword ptr [EAX + 0x8]
0040775a  8b1424               MOV EDX,dword ptr [ESP]
0040775d  8b0a                 MOV ECX,dword ptr [EDX]
0040775f  ff02                 INC dword ptr [EDX]
00407761  33d2                 XOR EDX,EDX
00407763  8a01                 MOV AL,byte ptr [ECX]
00407765  8ad0                 MOV DL,AL
00407767  8954240c             MOV dword ptr [ESP + 0xc],EDX
0040776b  33d2                 XOR EDX,EDX
0040776d  8b0c24               MOV ECX,dword ptr [ESP]
00407770  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407773  b91f000000           MOV ECX,0x1f
00407778  8b4004               MOV EAX,dword ptr [EAX + 0x4]
0040777b  c1e008               SHL EAX,0x8
0040777e  0344240c             ADD EAX,dword ptr [ESP + 0xc]
00407782  f7f1                 DIV ECX
00407784  85d2                 TEST EDX,EDX
00407786  7428                 JZ 0x004077b0
00407788  8b0424               MOV EAX,dword ptr [ESP]
0040778b  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
0040778e  c7020d000000         MOV dword ptr [EDX],0xd
00407794  8b0c24               MOV ECX,dword ptr [ESP]
00407797  c7411891d14000       MOV dword ptr [ECX + 0x18],0x40d191
0040779e  8b0424               MOV EAX,dword ptr [ESP]
004077a1  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
004077a4  c7420405000000       MOV dword ptr [EDX + 0x4],0x5
004077ab  e97afeffff           JMP 0x0040762a
004077b0  f644240c20           TEST byte ptr [ESP + 0xc],0x20
004077b5  7511                 JNZ 0x004077c8
004077b7  8b0c24               MOV ECX,dword ptr [ESP]
004077ba  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004077bd  c70007000000         MOV dword ptr [EAX],0x7
004077c3  e962feffff           JMP 0x0040762a
004077c8  8b1424               MOV EDX,dword ptr [ESP]
004077cb  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
004077ce  c70102000000         MOV dword ptr [ECX],0x2
switchD_0040763b::caseD_2:
004077d4  8b0424               MOV EAX,dword ptr [ESP]
004077d7  83780400             CMP dword ptr [EAX + 0x4],0x0
004077db  7509                 JNZ 0x004077e6
004077dd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004077e1  e971030000           JMP 0x00407b57
004077e6  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004077ea  89542408             MOV dword ptr [ESP + 0x8],EDX
004077ee  8b0c24               MOV ECX,dword ptr [ESP]
004077f1  ff4904               DEC dword ptr [ECX + 0x4]
004077f4  8b0424               MOV EAX,dword ptr [ESP]
004077f7  ff4008               INC dword ptr [EAX + 0x8]
004077fa  8b1424               MOV EDX,dword ptr [ESP]
004077fd  8b0a                 MOV ECX,dword ptr [EDX]
004077ff  ff02                 INC dword ptr [EDX]
00407801  33d2                 XOR EDX,EDX
00407803  8a01                 MOV AL,byte ptr [ECX]
00407805  8b0c24               MOV ECX,dword ptr [ESP]
00407808  8ad0                 MOV DL,AL
0040780a  c1e218               SHL EDX,0x18
0040780d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407810  895008               MOV dword ptr [EAX + 0x8],EDX
00407813  8b1424               MOV EDX,dword ptr [ESP]
00407816  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407819  c70103000000         MOV dword ptr [ECX],0x3
switchD_0040763b::caseD_3:
0040781f  8b0424               MOV EAX,dword ptr [ESP]
00407822  83780400             CMP dword ptr [EAX + 0x4],0x0
00407826  7509                 JNZ 0x00407831
00407828  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040782c  e926030000           JMP 0x00407b57
00407831  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407835  89542408             MOV dword ptr [ESP + 0x8],EDX
00407839  8b0c24               MOV ECX,dword ptr [ESP]
0040783c  ff4904               DEC dword ptr [ECX + 0x4]
0040783f  8b0424               MOV EAX,dword ptr [ESP]
00407842  ff4008               INC dword ptr [EAX + 0x8]
00407845  8b1424               MOV EDX,dword ptr [ESP]
00407848  8b0a                 MOV ECX,dword ptr [EDX]
0040784a  ff02                 INC dword ptr [EDX]
0040784c  33d2                 XOR EDX,EDX
0040784e  8a01                 MOV AL,byte ptr [ECX]
00407850  8b0c24               MOV ECX,dword ptr [ESP]
00407853  8ad0                 MOV DL,AL
00407855  c1e210               SHL EDX,0x10
00407858  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040785b  015008               ADD dword ptr [EAX + 0x8],EDX
0040785e  8b1424               MOV EDX,dword ptr [ESP]
00407861  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407864  c70104000000         MOV dword ptr [ECX],0x4
switchD_0040763b::caseD_4:
0040786a  8b0424               MOV EAX,dword ptr [ESP]
0040786d  83780400             CMP dword ptr [EAX + 0x4],0x0
00407871  7509                 JNZ 0x0040787c
00407873  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407877  e9db020000           JMP 0x00407b57
0040787c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407880  89542408             MOV dword ptr [ESP + 0x8],EDX
00407884  8b0c24               MOV ECX,dword ptr [ESP]
00407887  ff4904               DEC dword ptr [ECX + 0x4]
0040788a  8b0424               MOV EAX,dword ptr [ESP]
0040788d  ff4008               INC dword ptr [EAX + 0x8]
00407890  8b1424               MOV EDX,dword ptr [ESP]
00407893  8b0a                 MOV ECX,dword ptr [EDX]
00407895  ff02                 INC dword ptr [EDX]
00407897  33d2                 XOR EDX,EDX
00407899  8a01                 MOV AL,byte ptr [ECX]
0040789b  8b0c24               MOV ECX,dword ptr [ESP]
0040789e  8ad0                 MOV DL,AL
004078a0  c1e208               SHL EDX,0x8
004078a3  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004078a6  015008               ADD dword ptr [EAX + 0x8],EDX
004078a9  8b1424               MOV EDX,dword ptr [ESP]
004078ac  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
004078af  c70105000000         MOV dword ptr [ECX],0x5
switchD_0040763b::caseD_5:
004078b5  8b0424               MOV EAX,dword ptr [ESP]
004078b8  83780400             CMP dword ptr [EAX + 0x4],0x0
004078bc  7509                 JNZ 0x004078c7
004078be  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004078c2  e990020000           JMP 0x00407b57
004078c7  8b1424               MOV EDX,dword ptr [ESP]
004078ca  ff4a04               DEC dword ptr [EDX + 0x4]
004078cd  8b0c24               MOV ECX,dword ptr [ESP]
004078d0  ff4108               INC dword ptr [ECX + 0x8]
004078d3  8b0424               MOV EAX,dword ptr [ESP]
004078d6  8b10                 MOV EDX,dword ptr [EAX]
004078d8  ff00                 INC dword ptr [EAX]
004078da  33c0                 XOR EAX,EAX
004078dc  8a0a                 MOV CL,byte ptr [EDX]
004078de  8b1424               MOV EDX,dword ptr [ESP]
004078e1  8ac1                 MOV AL,CL
004078e3  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
004078e6  014108               ADD dword ptr [ECX + 0x8],EAX
004078e9  8b0424               MOV EAX,dword ptr [ESP]
004078ec  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
004078ef  8b0424               MOV EAX,dword ptr [ESP]
004078f2  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
004078f5  894830               MOV dword ptr [EAX + 0x30],ECX
004078f8  b802000000           MOV EAX,0x2
004078fd  8b1424               MOV EDX,dword ptr [ESP]
00407900  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407903  c70106000000         MOV dword ptr [ECX],0x6
00407909  e949020000           JMP 0x00407b57
switchD_0040763b::caseD_6:
0040790e  8b1424               MOV EDX,dword ptr [ESP]
00407911  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407914  c7010d000000         MOV dword ptr [ECX],0xd
0040791a  8b0424               MOV EAX,dword ptr [ESP]
0040791d  c74018a8d14000       MOV dword ptr [EAX + 0x18],0x40d1a8
00407924  8b1424               MOV EDX,dword ptr [ESP]
00407927  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
0040792a  33c0                 XOR EAX,EAX
0040792c  894104               MOV dword ptr [ECX + 0x4],EAX
0040792f  b8feffffff           MOV EAX,0xfffffffe
00407934  e91e020000           JMP 0x00407b57
switchD_0040763b::caseD_7:
00407939  8b1424               MOV EDX,dword ptr [ESP]
0040793c  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
0040793f  8b4114               MOV EAX,dword ptr [ECX + 0x14]
00407942  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00407946  8b1424               MOV EDX,dword ptr [ESP]
00407949  e8ea0f0000           CALL 0x00408938
0040794e  89442408             MOV dword ptr [ESP + 0x8],EAX
00407952  837c2408fd           CMP dword ptr [ESP + 0x8],-0x3
00407957  751c                 JNZ 0x00407975
00407959  8b0424               MOV EAX,dword ptr [ESP]
0040795c  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
0040795f  c7020d000000         MOV dword ptr [EDX],0xd
00407965  8b0c24               MOV ECX,dword ptr [ESP]
00407968  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
0040796b  33d2                 XOR EDX,EDX
0040796d  895004               MOV dword ptr [EAX + 0x4],EDX
00407970  e9b5fcffff           JMP 0x0040762a
00407975  837c240800           CMP dword ptr [ESP + 0x8],0x0
0040797a  7508                 JNZ 0x00407984
0040797c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407980  894c2408             MOV dword ptr [ESP + 0x8],ECX
00407984  837c240801           CMP dword ptr [ESP + 0x8],0x1
00407989  7409                 JZ 0x00407994
0040798b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040798f  e9c3010000           JMP 0x00407b57
00407994  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407998  89542408             MOV dword ptr [ESP + 0x8],EDX
0040799c  8b0424               MOV EAX,dword ptr [ESP]
0040799f  8b0c24               MOV ECX,dword ptr [ESP]
004079a2  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
004079a5  8b491c               MOV ECX,dword ptr [ECX + 0x1c]
004079a8  83c104               ADD ECX,0x4
004079ab  8b4214               MOV EAX,dword ptr [EDX + 0x14]
004079ae  8b1424               MOV EDX,dword ptr [ESP]
004079b1  e8e20d0000           CALL 0x00408798
004079b6  8b0c24               MOV ECX,dword ptr [ESP]
004079b9  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
004079bc  83780c00             CMP dword ptr [EAX + 0xc],0x0
004079c0  7411                 JZ 0x004079d3
004079c2  8b1424               MOV EDX,dword ptr [ESP]
004079c5  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
004079c8  c7010c000000         MOV dword ptr [ECX],0xc
004079ce  e957fcffff           JMP 0x0040762a
004079d3  8b0424               MOV EAX,dword ptr [ESP]
004079d6  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
004079d9  c70208000000         MOV dword ptr [EDX],0x8
switchD_0040763b::caseD_8:
004079df  8b0c24               MOV ECX,dword ptr [ESP]
004079e2  83790400             CMP dword ptr [ECX + 0x4],0x0
004079e6  7509                 JNZ 0x004079f1
004079e8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004079ec  e966010000           JMP 0x00407b57
004079f1  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004079f5  89542408             MOV dword ptr [ESP + 0x8],EDX
004079f9  8b0c24               MOV ECX,dword ptr [ESP]
004079fc  ff4904               DEC dword ptr [ECX + 0x4]
004079ff  8b0424               MOV EAX,dword ptr [ESP]
00407a02  ff4008               INC dword ptr [EAX + 0x8]
00407a05  8b1424               MOV EDX,dword ptr [ESP]
00407a08  8b0a                 MOV ECX,dword ptr [EDX]
00407a0a  ff02                 INC dword ptr [EDX]
00407a0c  33d2                 XOR EDX,EDX
00407a0e  8a01                 MOV AL,byte ptr [ECX]
00407a10  8b0c24               MOV ECX,dword ptr [ESP]
00407a13  8ad0                 MOV DL,AL
00407a15  c1e218               SHL EDX,0x18
00407a18  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407a1b  895008               MOV dword ptr [EAX + 0x8],EDX
00407a1e  8b1424               MOV EDX,dword ptr [ESP]
00407a21  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407a24  c70109000000         MOV dword ptr [ECX],0x9
switchD_0040763b::caseD_9:
00407a2a  8b0424               MOV EAX,dword ptr [ESP]
00407a2d  83780400             CMP dword ptr [EAX + 0x4],0x0
00407a31  7509                 JNZ 0x00407a3c
00407a33  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407a37  e91b010000           JMP 0x00407b57
00407a3c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407a40  89542408             MOV dword ptr [ESP + 0x8],EDX
00407a44  8b0c24               MOV ECX,dword ptr [ESP]
00407a47  ff4904               DEC dword ptr [ECX + 0x4]
00407a4a  8b0424               MOV EAX,dword ptr [ESP]
00407a4d  ff4008               INC dword ptr [EAX + 0x8]
00407a50  8b1424               MOV EDX,dword ptr [ESP]
00407a53  8b0a                 MOV ECX,dword ptr [EDX]
00407a55  ff02                 INC dword ptr [EDX]
00407a57  33d2                 XOR EDX,EDX
00407a59  8a01                 MOV AL,byte ptr [ECX]
00407a5b  8b0c24               MOV ECX,dword ptr [ESP]
00407a5e  8ad0                 MOV DL,AL
00407a60  c1e210               SHL EDX,0x10
00407a63  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407a66  015008               ADD dword ptr [EAX + 0x8],EDX
00407a69  8b1424               MOV EDX,dword ptr [ESP]
00407a6c  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407a6f  c7010a000000         MOV dword ptr [ECX],0xa
switchD_0040763b::caseD_a:
00407a75  8b0424               MOV EAX,dword ptr [ESP]
00407a78  83780400             CMP dword ptr [EAX + 0x4],0x0
00407a7c  7509                 JNZ 0x00407a87
00407a7e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407a82  e9d0000000           JMP 0x00407b57
00407a87  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407a8b  89542408             MOV dword ptr [ESP + 0x8],EDX
00407a8f  8b0c24               MOV ECX,dword ptr [ESP]
00407a92  ff4904               DEC dword ptr [ECX + 0x4]
00407a95  8b0424               MOV EAX,dword ptr [ESP]
00407a98  ff4008               INC dword ptr [EAX + 0x8]
00407a9b  8b1424               MOV EDX,dword ptr [ESP]
00407a9e  8b0a                 MOV ECX,dword ptr [EDX]
00407aa0  ff02                 INC dword ptr [EDX]
00407aa2  33d2                 XOR EDX,EDX
00407aa4  8a01                 MOV AL,byte ptr [ECX]
00407aa6  8b0c24               MOV ECX,dword ptr [ESP]
00407aa9  8ad0                 MOV DL,AL
00407aab  c1e208               SHL EDX,0x8
00407aae  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407ab1  015008               ADD dword ptr [EAX + 0x8],EDX
00407ab4  8b1424               MOV EDX,dword ptr [ESP]
00407ab7  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407aba  c7010b000000         MOV dword ptr [ECX],0xb
switchD_0040763b::caseD_b:
00407ac0  8b0424               MOV EAX,dword ptr [ESP]
00407ac3  83780400             CMP dword ptr [EAX + 0x4],0x0
00407ac7  7509                 JNZ 0x00407ad2
00407ac9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407acd  e985000000           JMP 0x00407b57
00407ad2  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407ad6  89542408             MOV dword ptr [ESP + 0x8],EDX
00407ada  8b0c24               MOV ECX,dword ptr [ESP]
00407add  ff4904               DEC dword ptr [ECX + 0x4]
00407ae0  8b0424               MOV EAX,dword ptr [ESP]
00407ae3  ff4008               INC dword ptr [EAX + 0x8]
00407ae6  8b1424               MOV EDX,dword ptr [ESP]
00407ae9  8b0a                 MOV ECX,dword ptr [EDX]
00407aeb  ff02                 INC dword ptr [EDX]
00407aed  33d2                 XOR EDX,EDX
00407aef  8a01                 MOV AL,byte ptr [ECX]
00407af1  8b0c24               MOV ECX,dword ptr [ESP]
00407af4  8ad0                 MOV DL,AL
00407af6  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407af9  015008               ADD dword ptr [EAX + 0x8],EDX
00407afc  8b1424               MOV EDX,dword ptr [ESP]
00407aff  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407b02  8b1424               MOV EDX,dword ptr [ESP]
00407b05  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00407b08  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407b0b  3b4108               CMP EAX,dword ptr [ECX + 0x8]
00407b0e  7428                 JZ 0x00407b38
00407b10  8b0424               MOV EAX,dword ptr [ESP]
00407b13  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407b16  c7020d000000         MOV dword ptr [EDX],0xd
00407b1c  8b0c24               MOV ECX,dword ptr [ESP]
00407b1f  c74118b8d14000       MOV dword ptr [ECX + 0x18],0x40d1b8
00407b26  8b0424               MOV EAX,dword ptr [ESP]
00407b29  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407b2c  c7420405000000       MOV dword ptr [EDX + 0x4],0x5
00407b33  e9f2faffff           JMP 0x0040762a
00407b38  8b0c24               MOV ECX,dword ptr [ESP]
00407b3b  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407b3e  c7000c000000         MOV dword ptr [EAX],0xc
switchD_0040763b::caseD_c:
00407b44  b801000000           MOV EAX,0x1
00407b49  eb0c                 JMP 0x00407b57
switchD_0040763b::caseD_d:
00407b4b  b8fdffffff           MOV EAX,0xfffffffd
00407b50  eb05                 JMP 0x00407b57
switchD_0040763b::default:
00407b52  b8feffffff           MOV EAX,0xfffffffe
00407b57  83c410               ADD ESP,0x10
00407b5a  c3                   RET
; undefined 1 bytes at 00407b5b

; ==== FUNCTION FUN_00407b5c entry=00407b5c sig=undefined4 __register FUN_00407b5c(int param_1, byte * param_2, uint param_3)
00407b5c  83c4f0               ADD ESP,-0x10
00407b5f  894c2408             MOV dword ptr [ESP + 0x8],ECX
00407b63  89542404             MOV dword ptr [ESP + 0x4],EDX
00407b67  890424               MOV dword ptr [ESP],EAX
00407b6a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407b6e  8944240c             MOV dword ptr [ESP + 0xc],EAX
00407b72  833c2400             CMP dword ptr [ESP],0x0
00407b76  7414                 JZ 0x00407b8c
00407b78  8b1424               MOV EDX,dword ptr [ESP]
00407b7b  837a1c00             CMP dword ptr [EDX + 0x1c],0x0
00407b7f  740b                 JZ 0x00407b8c
00407b81  8b0c24               MOV ECX,dword ptr [ESP]
00407b84  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407b87  833806               CMP dword ptr [EAX],0x6
00407b8a  740a                 JZ 0x00407b96
00407b8c  b8feffffff           MOV EAX,0xfffffffe
00407b91  e986000000           JMP 0x00407c1c
00407b96  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00407b9a  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407b9e  b801000000           MOV EAX,0x1
00407ba3  e8b8090000           CALL 0x00408560
00407ba8  8b1424               MOV EDX,dword ptr [ESP]
00407bab  3b4230               CMP EAX,dword ptr [EDX + 0x30]
00407bae  7407                 JZ 0x00407bb7
00407bb0  b8fdffffff           MOV EAX,0xfffffffd
00407bb5  eb65                 JMP 0x00407c1c
00407bb7  8b1424               MOV EDX,dword ptr [ESP]
00407bba  c7423001000000       MOV dword ptr [EDX + 0x30],0x1
00407bc1  8b0c24               MOV ECX,dword ptr [ESP]
00407bc4  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407bc7  8b4810               MOV ECX,dword ptr [EAX + 0x10]
00407bca  ba01000000           MOV EDX,0x1
00407bcf  d3e2                 SHL EDX,CL
00407bd1  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00407bd5  7721                 JA 0x00407bf8
00407bd7  8b0424               MOV EAX,dword ptr [ESP]
00407bda  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407bdd  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
00407be0  b801000000           MOV EAX,0x1
00407be5  d3e0                 SHL EAX,CL
00407be7  48                   DEC EAX
00407be8  8944240c             MOV dword ptr [ESP + 0xc],EAX
00407bec  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00407bf0  2b54240c             SUB EDX,dword ptr [ESP + 0xc]
00407bf4  01542404             ADD dword ptr [ESP + 0x4],EDX
00407bf8  8b0c24               MOV ECX,dword ptr [ESP]
00407bfb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00407bff  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407c02  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00407c06  8b4014               MOV EAX,dword ptr [EAX + 0x14]
00407c09  e80a200000           CALL 0x00409c18
00407c0e  8b0424               MOV EAX,dword ptr [ESP]
00407c11  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407c14  33c0                 XOR EAX,EAX
00407c16  c70207000000         MOV dword ptr [EDX],0x7
00407c1c  83c410               ADD ESP,0x10
00407c1f  c3                   RET

; ==== FUNCTION FUN_00407c20 entry=00407c20 sig=undefined4 __register FUN_00407c20(int * param_1)
00407c20  83c4e8               ADD ESP,-0x18
00407c23  890424               MOV dword ptr [ESP],EAX
00407c26  833c2400             CMP dword ptr [ESP],0x0
00407c2a  7409                 JZ 0x00407c35
00407c2c  8b0424               MOV EAX,dword ptr [ESP]
00407c2f  83781c00             CMP dword ptr [EAX + 0x1c],0x0
00407c33  750a                 JNZ 0x00407c3f
00407c35  b8feffffff           MOV EAX,0xfffffffe
00407c3a  e919010000           JMP 0x00407d58
00407c3f  8b1424               MOV EDX,dword ptr [ESP]
00407c42  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407c45  83390d               CMP dword ptr [ECX],0xd
00407c48  7417                 JZ 0x00407c61
00407c4a  8b0424               MOV EAX,dword ptr [ESP]
00407c4d  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407c50  c7020d000000         MOV dword ptr [EDX],0xd
00407c56  8b0c24               MOV ECX,dword ptr [ESP]
00407c59  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407c5c  33d2                 XOR EDX,EDX
00407c5e  895004               MOV dword ptr [EAX + 0x4],EDX
00407c61  8b0c24               MOV ECX,dword ptr [ESP]
00407c64  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00407c67  89442404             MOV dword ptr [ESP + 0x4],EAX
00407c6b  85c0                 TEST EAX,EAX
00407c6d  750a                 JNZ 0x00407c79
00407c6f  b8fbffffff           MOV EAX,0xfffffffb
00407c74  e9df000000           JMP 0x00407d58
00407c79  8b1424               MOV EDX,dword ptr [ESP]
00407c7c  8b0a                 MOV ECX,dword ptr [EDX]
00407c7e  894c2408             MOV dword ptr [ESP + 0x8],ECX
00407c82  8b0424               MOV EAX,dword ptr [ESP]
00407c85  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
00407c88  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00407c8b  894c240c             MOV dword ptr [ESP + 0xc],ECX
00407c8f  eb3e                 JMP 0x00407ccf
00407c91  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407c95  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00407c99  8a10                 MOV DL,byte ptr [EAX]
00407c9b  3a9158d14000         CMP DL,byte ptr [ECX + 0x40d158]
00407ca1  7506                 JNZ 0x00407ca9
00407ca3  ff44240c             INC dword ptr [ESP + 0xc]
00407ca7  eb1e                 JMP 0x00407cc7
00407ca9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407cad  803800               CMP byte ptr [EAX],0x0
00407cb0  7408                 JZ 0x00407cba
00407cb2  33d2                 XOR EDX,EDX
00407cb4  8954240c             MOV dword ptr [ESP + 0xc],EDX
00407cb8  eb0d                 JMP 0x00407cc7
00407cba  b904000000           MOV ECX,0x4
00407cbf  2b4c240c             SUB ECX,dword ptr [ESP + 0xc]
00407cc3  894c240c             MOV dword ptr [ESP + 0xc],ECX
00407cc7  ff442408             INC dword ptr [ESP + 0x8]
00407ccb  ff4c2404             DEC dword ptr [ESP + 0x4]
00407ccf  837c240400           CMP dword ptr [ESP + 0x4],0x0
00407cd4  7407                 JZ 0x00407cdd
00407cd6  837c240c04           CMP dword ptr [ESP + 0xc],0x4
00407cdb  72b4                 JC 0x00407c91
00407cdd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407ce1  8b1424               MOV EDX,dword ptr [ESP]
00407ce4  2b02                 SUB EAX,dword ptr [EDX]
00407ce6  8b0c24               MOV ECX,dword ptr [ESP]
00407ce9  014108               ADD dword ptr [ECX + 0x8],EAX
00407cec  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00407cf0  8b1424               MOV EDX,dword ptr [ESP]
00407cf3  8902                 MOV dword ptr [EDX],EAX
00407cf5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00407cf9  8b0424               MOV EAX,dword ptr [ESP]
00407cfc  894804               MOV dword ptr [EAX + 0x4],ECX
00407cff  8b1424               MOV EDX,dword ptr [ESP]
00407d02  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00407d05  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00407d09  894104               MOV dword ptr [ECX + 0x4],EAX
00407d0c  837c240c04           CMP dword ptr [ESP + 0xc],0x4
00407d11  7407                 JZ 0x00407d1a
00407d13  b8fdffffff           MOV EAX,0xfffffffd
00407d18  eb3e                 JMP 0x00407d58
00407d1a  8b1424               MOV EDX,dword ptr [ESP]
00407d1d  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
00407d20  894c2410             MOV dword ptr [ESP + 0x10],ECX
00407d24  8b0424               MOV EAX,dword ptr [ESP]
00407d27  8b5014               MOV EDX,dword ptr [EAX + 0x14]
00407d2a  89542414             MOV dword ptr [ESP + 0x14],EDX
00407d2e  8b0424               MOV EAX,dword ptr [ESP]
00407d31  e882f6ffff           CALL 0x004073b8
00407d36  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00407d3a  8b0c24               MOV ECX,dword ptr [ESP]
00407d3d  895108               MOV dword ptr [ECX + 0x8],EDX
00407d40  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00407d44  8b1424               MOV EDX,dword ptr [ESP]
00407d47  894214               MOV dword ptr [EDX + 0x14],EAX
00407d4a  8b0c24               MOV ECX,dword ptr [ESP]
00407d4d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00407d50  c70007000000         MOV dword ptr [EAX],0x7
00407d56  33c0                 XOR EAX,EAX
00407d58  83c418               ADD ESP,0x18
00407d5b  c3                   RET

; ==== FUNCTION FUN_00407d5c entry=00407d5c sig=undefined4 __register FUN_00407d5c(int * param_1, uint param_2, uint param_3, uint * param_4, int * param_5, int param_6, uint * param_7, int * param_8, int param_9, int param_10)
00407d5c  55                   PUSH EBP
00407d5d  8bec                 MOV EBP,ESP
00407d5f  81c4e4feffff         ADD ESP,0xfffffee4
00407d65  894df4               MOV dword ptr [EBP + -0xc],ECX
00407d68  8955f8               MOV dword ptr [EBP + -0x8],EDX
00407d6b  8945fc               MOV dword ptr [EBP + -0x4],EAX
00407d6e  8d8560ffffff         LEA EAX,[EBP + 0xffffff60]
00407d74  8945cc               MOV dword ptr [EBP + -0x34],EAX
00407d77  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
00407d7a  33c9                 XOR ECX,ECX
00407d7c  890a                 MOV dword ptr [EDX],ECX
00407d7e  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407d82  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00407d85  33d2                 XOR EDX,EDX
00407d87  8910                 MOV dword ptr [EAX],EDX
00407d89  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407d8d  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00407d90  33c0                 XOR EAX,EAX
00407d92  8901                 MOV dword ptr [ECX],EAX
00407d94  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407d98  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
00407d9b  33c9                 XOR ECX,ECX
00407d9d  890a                 MOV dword ptr [EDX],ECX
00407d9f  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407da3  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00407da6  33d2                 XOR EDX,EDX
00407da8  8910                 MOV dword ptr [EAX],EDX
00407daa  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407dae  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00407db1  33c0                 XOR EAX,EAX
00407db3  8901                 MOV dword ptr [ECX],EAX
00407db5  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407db9  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
00407dbc  33c9                 XOR ECX,ECX
00407dbe  890a                 MOV dword ptr [EDX],ECX
00407dc0  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407dc4  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00407dc7  33d2                 XOR EDX,EDX
00407dc9  8910                 MOV dword ptr [EAX],EDX
00407dcb  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407dcf  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00407dd2  33c0                 XOR EAX,EAX
00407dd4  8901                 MOV dword ptr [ECX],EAX
00407dd6  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407dda  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
00407ddd  33c9                 XOR ECX,ECX
00407ddf  890a                 MOV dword ptr [EDX],ECX
00407de1  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407de5  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00407de8  33d2                 XOR EDX,EDX
00407dea  8910                 MOV dword ptr [EAX],EDX
00407dec  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407df0  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00407df3  33c0                 XOR EAX,EAX
00407df5  8901                 MOV dword ptr [ECX],EAX
00407df7  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407dfb  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
00407dfe  33c9                 XOR ECX,ECX
00407e00  890a                 MOV dword ptr [EDX],ECX
00407e02  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407e06  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00407e09  33d2                 XOR EDX,EDX
00407e0b  8910                 MOV dword ptr [EAX],EDX
00407e0d  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407e11  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00407e14  33c0                 XOR EAX,EAX
00407e16  8901                 MOV dword ptr [ECX],EAX
00407e18  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407e1c  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
00407e1f  33c9                 XOR ECX,ECX
00407e21  890a                 MOV dword ptr [EDX],ECX
00407e23  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00407e26  8945cc               MOV dword ptr [EBP + -0x34],EAX
00407e29  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
00407e2c  8955e0               MOV dword ptr [EBP + -0x20],EDX
00407e2f  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00407e32  8b01                 MOV EAX,dword ptr [ECX]
00407e34  ff848560ffffff       INC dword ptr [EBP + EAX*0x4 + 0xffffff60]
00407e3b  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407e3f  ff4de0               DEC dword ptr [EBP + -0x20]
00407e42  75eb                 JNZ 0x00407e2f
00407e44  8b9560ffffff         MOV EDX,dword ptr [EBP + 0xffffff60]
00407e4a  3b55f8               CMP EDX,dword ptr [EBP + -0x8]
00407e4d  7515                 JNZ 0x00407e64
00407e4f  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
00407e52  33c0                 XOR EAX,EAX
00407e54  8901                 MOV dword ptr [ECX],EAX
00407e56  33c9                 XOR ECX,ECX
00407e58  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00407e5b  33c0                 XOR EAX,EAX
00407e5d  890a                 MOV dword ptr [EDX],ECX
00407e5f  e98f040000           JMP 0x004082f3
00407e64  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00407e67  8d8564ffffff         LEA EAX,[EBP + 0xffffff64]
00407e6d  8b0a                 MOV ECX,dword ptr [EDX]
00407e6f  894dd4               MOV dword ptr [EBP + -0x2c],ECX
00407e72  c745dc01000000       MOV dword ptr [EBP + -0x24],0x1
00407e79  8945ac               MOV dword ptr [EBP + -0x54],EAX
00407e7c  8b55ac               MOV EDX,dword ptr [EBP + -0x54]
00407e7f  833a00               CMP dword ptr [EDX],0x0
00407e82  750d                 JNZ 0x00407e91
00407e84  ff45dc               INC dword ptr [EBP + -0x24]
00407e87  8345ac04             ADD dword ptr [EBP + -0x54],0x4
00407e8b  837ddc0f             CMP dword ptr [EBP + -0x24],0xf
00407e8f  76eb                 JBE 0x00407e7c
00407e91  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
00407e94  894dd8               MOV dword ptr [EBP + -0x28],ECX
00407e97  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00407e9a  3b45dc               CMP EAX,dword ptr [EBP + -0x24]
00407e9d  7306                 JNC 0x00407ea5
00407e9f  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
00407ea2  8955d4               MOV dword ptr [EBP + -0x2c],EDX
00407ea5  c745e00f000000       MOV dword ptr [EBP + -0x20],0xf
00407eac  8d4d9c               LEA ECX,[EBP + -0x64]
00407eaf  894da8               MOV dword ptr [EBP + -0x58],ECX
00407eb2  8b45a8               MOV EAX,dword ptr [EBP + -0x58]
00407eb5  833800               CMP dword ptr [EAX],0x0
00407eb8  750d                 JNZ 0x00407ec7
00407eba  ff4de0               DEC dword ptr [EBP + -0x20]
00407ebd  8345a8fc             ADD dword ptr [EBP + -0x58],-0x4
00407ec1  837de000             CMP dword ptr [EBP + -0x20],0x0
00407ec5  75eb                 JNZ 0x00407eb2
00407ec7  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
00407eca  8955e8               MOV dword ptr [EBP + -0x18],EDX
00407ecd  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
00407ed0  3b4de0               CMP ECX,dword ptr [EBP + -0x20]
00407ed3  7606                 JBE 0x00407edb
00407ed5  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00407ed8  8945d4               MOV dword ptr [EBP + -0x2c],EAX
00407edb  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00407ede  8b4dd4               MOV ECX,dword ptr [EBP + -0x2c]
00407ee1  890a                 MOV dword ptr [EDX],ECX
00407ee3  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
00407ee6  b801000000           MOV EAX,0x1
00407eeb  d3e0                 SHL EAX,CL
00407eed  8945b4               MOV dword ptr [EBP + -0x4c],EAX
00407ef0  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
00407ef3  8d849560ffffff       LEA EAX,[EBP + EDX*0x4 + 0xffffff60]
00407efa  8945a8               MOV dword ptr [EBP + -0x58],EAX
00407efd  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
00407f00  3b55e0               CMP EDX,dword ptr [EBP + -0x20]
00407f03  732b                 JNC 0x00407f30
00407f05  8b4da8               MOV ECX,dword ptr [EBP + -0x58]
00407f08  8b45b4               MOV EAX,dword ptr [EBP + -0x4c]
00407f0b  2b01                 SUB EAX,dword ptr [ECX]
00407f0d  8945b4               MOV dword ptr [EBP + -0x4c],EAX
00407f10  85c0                 TEST EAX,EAX
00407f12  7d0a                 JGE 0x00407f1e
00407f14  b8fdffffff           MOV EAX,0xfffffffd
00407f19  e9d5030000           JMP 0x004082f3
00407f1e  8345a804             ADD dword ptr [EBP + -0x58],0x4
00407f22  ff45dc               INC dword ptr [EBP + -0x24]
00407f25  d165b4               SHL dword ptr [EBP + -0x4c],0x1
00407f28  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
00407f2b  3b55e0               CMP EDX,dword ptr [EBP + -0x20]
00407f2e  72d5                 JC 0x00407f05
00407f30  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00407f33  8b45b4               MOV EAX,dword ptr [EBP + -0x4c]
00407f36  2b848d60ffffff       SUB EAX,dword ptr [EBP + ECX*0x4 + 0xffffff60]
00407f3d  8945b4               MOV dword ptr [EBP + -0x4c],EAX
00407f40  85c0                 TEST EAX,EAX
00407f42  7d0a                 JGE 0x00407f4e
00407f44  b8fdffffff           MOV EAX,0xfffffffd
00407f49  e9a5030000           JMP 0x004082f3
00407f4e  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
00407f51  8b4db4               MOV ECX,dword ptr [EBP + -0x4c]
00407f54  018c9560ffffff       ADD dword ptr [EBP + EDX*0x4 + 0xffffff60],ECX
00407f5b  33c0                 XOR EAX,EAX
00407f5d  8945dc               MOV dword ptr [EBP + -0x24],EAX
00407f60  8985e8feffff         MOV dword ptr [EBP + 0xfffffee8],EAX
00407f66  8d9564ffffff         LEA EDX,[EBP + 0xffffff64]
00407f6c  8955cc               MOV dword ptr [EBP + -0x34],EDX
00407f6f  8d8decfeffff         LEA ECX,[EBP + 0xfffffeec]
00407f75  894db8               MOV dword ptr [EBP + -0x48],ECX
00407f78  eb18                 JMP 0x00407f92
00407f7a  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00407f7d  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407f81  8b10                 MOV EDX,dword ptr [EAX]
00407f83  0155dc               ADD dword ptr [EBP + -0x24],EDX
00407f86  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
00407f89  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00407f8c  8901                 MOV dword ptr [ECX],EAX
00407f8e  8345b804             ADD dword ptr [EBP + -0x48],0x4
00407f92  ff4de0               DEC dword ptr [EBP + -0x20]
00407f95  75e3                 JNZ 0x00407f7a
00407f97  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00407f9a  33c9                 XOR ECX,ECX
00407f9c  8955cc               MOV dword ptr [EBP + -0x34],EDX
00407f9f  894de0               MOV dword ptr [EBP + -0x20],ECX
00407fa2  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
00407fa5  8345cc04             ADD dword ptr [EBP + -0x34],0x4
00407fa9  8b10                 MOV EDX,dword ptr [EAX]
00407fab  8955dc               MOV dword ptr [EBP + -0x24],EDX
00407fae  85d2                 TEST EDX,EDX
00407fb0  741a                 JZ 0x00407fcc
00407fb2  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
00407fb5  8b8c85e4feffff       MOV ECX,dword ptr [EBP + EAX*0x4 + 0xfffffee4]
00407fbc  ff8485e4feffff       INC dword ptr [EBP + EAX*0x4 + 0xfffffee4]
00407fc3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407fc6  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
00407fc9  891488               MOV dword ptr [EAX + ECX*0x4],EDX
00407fcc  ff45e0               INC dword ptr [EBP + -0x20]
00407fcf  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00407fd2  3b4df8               CMP ECX,dword ptr [EBP + -0x8]
00407fd5  72cb                 JC 0x00407fa2
00407fd7  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00407fda  33c9                 XOR ECX,ECX
00407fdc  8b9485e4feffff       MOV EDX,dword ptr [EBP + EAX*0x4 + 0xfffffee4]
00407fe3  8955f8               MOV dword ptr [EBP + -0x8],EDX
00407fe6  894de0               MOV dword ptr [EBP + -0x20],ECX
00407fe9  898de4feffff         MOV dword ptr [EBP + 0xfffffee4],ECX
00407fef  33c9                 XOR ECX,ECX
00407ff1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00407ff4  8945cc               MOV dword ptr [EBP + -0x34],EAX
00407ff7  33c0                 XOR EAX,EAX
00407ff9  c745e4ffffffff       MOV dword ptr [EBP + -0x1c],0xffffffff
00408000  8b55d4               MOV EDX,dword ptr [EBP + -0x2c]
00408003  f7da                 NEG EDX
00408005  8955bc               MOV dword ptr [EBP + -0x44],EDX
00408008  898524ffffff         MOV dword ptr [EBP + 0xffffff24],EAX
0040800e  33d2                 XOR EDX,EDX
00408010  8955c8               MOV dword ptr [EBP + -0x38],EDX
00408013  894db0               MOV dword ptr [EBP + -0x50],ECX
00408016  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
00408019  8d948560ffffff       LEA EDX,[EBP + EAX*0x4 + 0xffffff60]
00408020  8955a8               MOV dword ptr [EBP + -0x58],EDX
00408023  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
00408026  3b4de8               CMP ECX,dword ptr [EBP + -0x18]
00408029  0f8fb0020000         JG 0x004082df
0040802f  8b45a8               MOV EAX,dword ptr [EBP + -0x58]
00408032  8b10                 MOV EDX,dword ptr [EAX]
00408034  8955f0               MOV dword ptr [EBP + -0x10],EDX
00408037  e981020000           JMP 0x004082bd
0040803c  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
0040803f  8d848de4feffff       LEA EAX,[EBP + ECX*0x4 + 0xfffffee4]
00408046  8945a0               MOV dword ptr [EBP + -0x60],EAX
00408049  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040804c  8d8c9524ffffff       LEA ECX,[EBP + EDX*0x4 + 0xffffff24]
00408053  894da4               MOV dword ptr [EBP + -0x5c],ECX
00408056  e933010000           JMP 0x0040818e
0040805b  ff45e4               INC dword ptr [EBP + -0x1c]
0040805e  8345a004             ADD dword ptr [EBP + -0x60],0x4
00408062  8345a404             ADD dword ptr [EBP + -0x5c],0x4
00408066  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00408069  0145bc               ADD dword ptr [EBP + -0x44],EAX
0040806c  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
0040806f  2b55bc               SUB EDX,dword ptr [EBP + -0x44]
00408072  8955b0               MOV dword ptr [EBP + -0x50],EDX
00408075  8b4db0               MOV ECX,dword ptr [EBP + -0x50]
00408078  3b4dd4               CMP ECX,dword ptr [EBP + -0x2c]
0040807b  7605                 JBE 0x00408082
0040807d  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
00408080  eb03                 JMP 0x00408085
00408082  8b45b0               MOV EAX,dword ptr [EBP + -0x50]
00408085  8945b0               MOV dword ptr [EBP + -0x50],EAX
00408088  b801000000           MOV EAX,0x1
0040808d  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
00408090  2b55bc               SUB EDX,dword ptr [EBP + -0x44]
00408093  8bca                 MOV ECX,EDX
00408095  8955dc               MOV dword ptr [EBP + -0x24],EDX
00408098  d3e0                 SHL EAX,CL
0040809a  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040809d  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
004080a0  42                   INC EDX
004080a1  3bc2                 CMP EAX,EDX
004080a3  7646                 JBE 0x004080eb
004080a5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004080a8  41                   INC ECX
004080a9  294dec               SUB dword ptr [EBP + -0x14],ECX
004080ac  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
004080af  c1e002               SHL EAX,0x2
004080b2  8d9560ffffff         LEA EDX,[EBP + 0xffffff60]
004080b8  03c2                 ADD EAX,EDX
004080ba  8945b8               MOV dword ptr [EBP + -0x48],EAX
004080bd  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
004080c0  3b4db0               CMP ECX,dword ptr [EBP + -0x50]
004080c3  7326                 JNC 0x004080eb
004080c5  eb19                 JMP 0x004080e0
004080c7  d165ec               SHL dword ptr [EBP + -0x14],0x1
004080ca  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004080cd  8345b804             ADD dword ptr [EBP + -0x48],0x4
004080d1  8b55b8               MOV EDX,dword ptr [EBP + -0x48]
004080d4  3b02                 CMP EAX,dword ptr [EDX]
004080d6  7613                 JBE 0x004080eb
004080d8  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
004080db  8b01                 MOV EAX,dword ptr [ECX]
004080dd  2945ec               SUB dword ptr [EBP + -0x14],EAX
004080e0  ff45dc               INC dword ptr [EBP + -0x24]
004080e3  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
004080e6  3b55b0               CMP EDX,dword ptr [EBP + -0x50]
004080e9  72dc                 JC 0x004080c7
004080eb  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
004080ee  b801000000           MOV EAX,0x1
004080f3  d3e0                 SHL EAX,CL
004080f5  8945b0               MOV dword ptr [EBP + -0x50],EAX
004080f8  8b550c               MOV EDX,dword ptr [EBP + 0xc]
004080fb  8b0a                 MOV ECX,dword ptr [EDX]
004080fd  034db0               ADD ECX,dword ptr [EBP + -0x50]
00408100  81f9a0050000         CMP ECX,0x5a0
00408106  760a                 JBE 0x00408112
00408108  b8fdffffff           MOV EAX,0xfffffffd
0040810d  e9e1010000           JMP 0x004082f3
00408112  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00408115  8b0a                 MOV ECX,dword ptr [EDX]
00408117  c1e103               SHL ECX,0x3
0040811a  034d10               ADD ECX,dword ptr [EBP + 0x10]
0040811d  894dc8               MOV dword ptr [EBP + -0x38],ECX
00408120  8b45a4               MOV EAX,dword ptr [EBP + -0x5c]
00408123  8908                 MOV dword ptr [EAX],ECX
00408125  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00408128  8b45b0               MOV EAX,dword ptr [EBP + -0x50]
0040812b  0102                 ADD dword ptr [EDX],EAX
0040812d  837de400             CMP dword ptr [EBP + -0x1c],0x0
00408131  7453                 JZ 0x00408186
00408133  8b55a0               MOV EDX,dword ptr [EBP + -0x60]
00408136  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
00408139  890a                 MOV dword ptr [EDX],ECX
0040813b  8a45d4               MOV AL,byte ptr [EBP + -0x2c]
0040813e  8845c1               MOV byte ptr [EBP + -0x3f],AL
00408141  8a55dc               MOV DL,byte ptr [EBP + -0x24]
00408144  8855c0               MOV byte ptr [EBP + -0x40],DL
00408147  8b4dbc               MOV ECX,dword ptr [EBP + -0x44]
0040814a  2b4dd4               SUB ECX,dword ptr [EBP + -0x2c]
0040814d  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00408150  d3e8                 SHR EAX,CL
00408152  8945dc               MOV dword ptr [EBP + -0x24],EAX
00408155  8b55a4               MOV EDX,dword ptr [EBP + -0x5c]
00408158  8b4dc8               MOV ECX,dword ptr [EBP + -0x38]
0040815b  2b4afc               SUB ECX,dword ptr [EDX + -0x4]
0040815e  85c9                 TEST ECX,ECX
00408160  7903                 JNS 0x00408165
00408162  83c107               ADD ECX,0x7
00408165  c1f903               SAR ECX,0x3
00408168  2b4ddc               SUB ECX,dword ptr [EBP + -0x24]
0040816b  894dc4               MOV dword ptr [EBP + -0x3c],ECX
0040816e  8b45a4               MOV EAX,dword ptr [EBP + -0x5c]
00408171  8b50fc               MOV EDX,dword ptr [EAX + -0x4]
00408174  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
00408177  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040817a  8904ca               MOV dword ptr [EDX + ECX*0x8],EAX
0040817d  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
00408180  8944ca04             MOV dword ptr [EDX + ECX*0x8 + 0x4],EAX
00408184  eb08                 JMP 0x0040818e
00408186  8b5518               MOV EDX,dword ptr [EBP + 0x18]
00408189  8b4dc8               MOV ECX,dword ptr [EBP + -0x38]
0040818c  890a                 MOV dword ptr [EDX],ECX
0040818e  8b45bc               MOV EAX,dword ptr [EBP + -0x44]
00408191  0345d4               ADD EAX,dword ptr [EBP + -0x2c]
00408194  3b45d8               CMP EAX,dword ptr [EBP + -0x28]
00408197  0f8cbefeffff         JL 0x0040805b
0040819d  8a55d8               MOV DL,byte ptr [EBP + -0x28]
004081a0  2a55bc               SUB DL,byte ptr [EBP + -0x44]
004081a3  8855c1               MOV byte ptr [EBP + -0x3f],DL
004081a6  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004081a9  c1e102               SHL ECX,0x2
004081ac  034d08               ADD ECX,dword ptr [EBP + 0x8]
004081af  3b4dcc               CMP ECX,dword ptr [EBP + -0x34]
004081b2  7706                 JA 0x004081ba
004081b4  c645c0c0             MOV byte ptr [EBP + -0x40],0xc0
004081b8  eb53                 JMP 0x0040820d
004081ba  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
004081bd  8b10                 MOV EDX,dword ptr [EAX]
004081bf  3b55f4               CMP EDX,dword ptr [EBP + -0xc]
004081c2  7321                 JNC 0x004081e5
004081c4  33c9                 XOR ECX,ECX
004081c6  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
004081c9  813800010000         CMP dword ptr [EAX],0x100
004081cf  7203                 JC 0x004081d4
004081d1  83c160               ADD ECX,0x60
004081d4  884dc0               MOV byte ptr [EBP + -0x40],CL
004081d7  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
004081da  8b0a                 MOV ECX,dword ptr [EDX]
004081dc  894dc4               MOV dword ptr [EBP + -0x3c],ECX
004081df  8345cc04             ADD dword ptr [EBP + -0x34],0x4
004081e3  eb28                 JMP 0x0040820d
004081e5  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
004081e8  8b10                 MOV EDX,dword ptr [EAX]
004081ea  2b55f4               SUB EDX,dword ptr [EBP + -0xc]
004081ed  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
004081f0  8a0491               MOV AL,byte ptr [ECX + EDX*0x4]
004081f3  0450                 ADD AL,0x50
004081f5  8845c0               MOV byte ptr [EBP + -0x40],AL
004081f8  8b55cc               MOV EDX,dword ptr [EBP + -0x34]
004081fb  8b0a                 MOV ECX,dword ptr [EDX]
004081fd  2b4df4               SUB ECX,dword ptr [EBP + -0xc]
00408200  8b4520               MOV EAX,dword ptr [EBP + 0x20]
00408203  8b1488               MOV EDX,dword ptr [EAX + ECX*0x4]
00408206  8955c4               MOV dword ptr [EBP + -0x3c],EDX
00408209  8345cc04             ADD dword ptr [EBP + -0x34],0x4
0040820d  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
00408210  2b4dbc               SUB ECX,dword ptr [EBP + -0x44]
00408213  b801000000           MOV EAX,0x1
00408218  d3e0                 SHL EAX,CL
0040821a  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040821d  8b4dbc               MOV ECX,dword ptr [EBP + -0x44]
00408220  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
00408223  d3ea                 SHR EDX,CL
00408225  8955dc               MOV dword ptr [EBP + -0x24],EDX
00408228  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
0040822b  3b45b0               CMP EAX,dword ptr [EBP + -0x50]
0040822e  7321                 JNC 0x00408251
00408230  8b55c8               MOV EDX,dword ptr [EBP + -0x38]
00408233  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
00408236  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
00408239  8904ca               MOV dword ptr [EDX + ECX*0x8],EAX
0040823c  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
0040823f  8944ca04             MOV dword ptr [EDX + ECX*0x8 + 0x4],EAX
00408243  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
00408246  0155dc               ADD dword ptr [EBP + -0x24],EDX
00408249  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
0040824c  3b4db0               CMP ECX,dword ptr [EBP + -0x50]
0040824f  72df                 JC 0x00408230
00408251  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
00408254  49                   DEC ECX
00408255  b801000000           MOV EAX,0x1
0040825a  d3e0                 SHL EAX,CL
0040825c  8945dc               MOV dword ptr [EBP + -0x24],EAX
0040825f  eb09                 JMP 0x0040826a
00408261  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
00408264  3155e0               XOR dword ptr [EBP + -0x20],EDX
00408267  d16ddc               SHR dword ptr [EBP + -0x24],0x1
0040826a  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040826d  2345dc               AND EAX,dword ptr [EBP + -0x24]
00408270  75ef                 JNZ 0x00408261
00408272  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
00408275  3155e0               XOR dword ptr [EBP + -0x20],EDX
00408278  8b4dbc               MOV ECX,dword ptr [EBP + -0x44]
0040827b  b801000000           MOV EAX,0x1
00408280  d3e0                 SHL EAX,CL
00408282  48                   DEC EAX
00408283  8945d0               MOV dword ptr [EBP + -0x30],EAX
00408286  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
00408289  8d8c95e4feffff       LEA ECX,[EBP + EDX*0x4 + 0xfffffee4]
00408290  894da0               MOV dword ptr [EBP + -0x60],ECX
00408293  eb1b                 JMP 0x004082b0
00408295  ff4de4               DEC dword ptr [EBP + -0x1c]
00408298  8345a0fc             ADD dword ptr [EBP + -0x60],-0x4
0040829c  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
0040829f  2945bc               SUB dword ptr [EBP + -0x44],EAX
004082a2  8b4dbc               MOV ECX,dword ptr [EBP + -0x44]
004082a5  ba01000000           MOV EDX,0x1
004082aa  d3e2                 SHL EDX,CL
004082ac  4a                   DEC EDX
004082ad  8955d0               MOV dword ptr [EBP + -0x30],EDX
004082b0  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
004082b3  8b55a0               MOV EDX,dword ptr [EBP + -0x60]
004082b6  2345d0               AND EAX,dword ptr [EBP + -0x30]
004082b9  3b02                 CMP EAX,dword ptr [EDX]
004082bb  75d8                 JNZ 0x00408295
004082bd  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
004082c0  8345f0ff             ADD dword ptr [EBP + -0x10],-0x1
004082c4  85c9                 TEST ECX,ECX
004082c6  0f8570fdffff         JNZ 0x0040803c
004082cc  ff45d8               INC dword ptr [EBP + -0x28]
004082cf  8345a804             ADD dword ptr [EBP + -0x58],0x4
004082d3  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
004082d6  3b45e8               CMP EAX,dword ptr [EBP + -0x18]
004082d9  0f8e50fdffff         JLE 0x0040802f
004082df  837db400             CMP dword ptr [EBP + -0x4c],0x0
004082e3  b8fbffffff           MOV EAX,0xfffffffb
004082e8  7406                 JZ 0x004082f0
004082ea  837de801             CMP dword ptr [EBP + -0x18],0x1
004082ee  7503                 JNZ 0x004082f3
004082f0  83c005               ADD EAX,0x5
004082f3  8be5                 MOV ESP,EBP
004082f5  5d                   POP EBP
004082f6  c21c00               RET 0x1c
; undefined 3 bytes at 004082f9

; ==== FUNCTION FUN_004082fc entry=004082fc sig=int __register FUN_004082fc(int * param_1, uint * param_2, int * param_3, int param_4, int param_5)
004082fc  55                   PUSH EBP
004082fd  8bec                 MOV EBP,ESP
004082ff  83c4e8               ADD ESP,-0x18
00408302  53                   PUSH EBX
00408303  894df4               MOV dword ptr [EBP + -0xc],ECX
00408306  8955f8               MOV dword ptr [EBP + -0x8],EDX
00408309  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040830c  33c0                 XOR EAX,EAX
0040830e  ba13000000           MOV EDX,0x13
00408313  8945ec               MOV dword ptr [EBP + -0x14],EAX
00408316  b904000000           MOV ECX,0x4
0040831b  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040831e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00408321  8b4028               MOV EAX,dword ptr [EAX + 0x28]
00408324  ff5320               CALL dword ptr [EBX + 0x20]
00408327  8945e8               MOV dword ptr [EBP + -0x18],EAX
0040832a  85c0                 TEST EAX,EAX
0040832c  7507                 JNZ 0x00408335
0040832e  b8fcffffff           MOV EAX,0xfffffffc
00408333  eb70                 JMP 0x004083a5
00408335  6a00                 PUSH 0x0
00408337  6a00                 PUSH 0x0
00408339  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040833c  52                   PUSH EDX
0040833d  8d55ec               LEA EDX,[EBP + -0x14]
00408340  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
00408343  51                   PUSH ECX
00408344  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00408347  50                   PUSH EAX
00408348  52                   PUSH EDX
00408349  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
0040834c  ba13000000           MOV EDX,0x13
00408351  51                   PUSH ECX
00408352  b913000000           MOV ECX,0x13
00408357  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040835a  e8fdf9ffff           CALL 0x00407d5c
0040835f  8945f0               MOV dword ptr [EBP + -0x10],EAX
00408362  837df0fd             CMP dword ptr [EBP + -0x10],-0x3
00408366  750c                 JNZ 0x00408374
00408368  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040836b  c74018efe44000       MOV dword ptr [EAX + 0x18],0x40e4ef
00408372  eb1f                 JMP 0x00408393
00408374  837df0fb             CMP dword ptr [EBP + -0x10],-0x5
00408378  7408                 JZ 0x00408382
0040837a  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040837d  833a00               CMP dword ptr [EDX],0x0
00408380  7511                 JNZ 0x00408393
00408382  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408385  c7411817e54000       MOV dword ptr [ECX + 0x18],0x40e517
0040838c  c745f0fdffffff       MOV dword ptr [EBP + -0x10],0xfffffffd
00408393  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00408396  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408399  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
0040839c  8b4028               MOV EAX,dword ptr [EAX + 0x28]
0040839f  ff5124               CALL dword ptr [ECX + 0x24]
004083a2  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004083a5  5b                   POP EBX
004083a6  8be5                 MOV ESP,EBP
004083a8  5d                   POP EBP
004083a9  c20800               RET 0x8

; ==== FUNCTION FUN_004083ac entry=004083ac sig=int __register FUN_004083ac(uint param_1, uint param_2, int * param_3, int param_4, int param_5, int * param_6, int * param_7, uint * param_8, uint * param_9)
004083ac  55                   PUSH EBP
004083ad  8bec                 MOV EBP,ESP
004083af  83c4e8               ADD ESP,-0x18
004083b2  53                   PUSH EBX
004083b3  894df4               MOV dword ptr [EBP + -0xc],ECX
004083b6  8955f8               MOV dword ptr [EBP + -0x8],EDX
004083b9  8945fc               MOV dword ptr [EBP + -0x4],EAX
004083bc  33c0                 XOR EAX,EAX
004083be  ba20010000           MOV EDX,0x120
004083c3  8945ec               MOV dword ptr [EBP + -0x14],EAX
004083c6  b904000000           MOV ECX,0x4
004083cb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004083ce  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
004083d1  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004083d4  ff5320               CALL dword ptr [EBX + 0x20]
004083d7  8945e8               MOV dword ptr [EBP + -0x18],EAX
004083da  85c0                 TEST EAX,EAX
004083dc  750a                 JNZ 0x004083e8
004083de  b8fcffffff           MOV EAX,0xfffffffc
004083e3  e931010000           JMP 0x00408519
004083e8  68d0d14000           PUSH 0x40d1d0
004083ed  684cd24000           PUSH 0x40d24c
004083f2  8b5514               MOV EDX,dword ptr [EBP + 0x14]
004083f5  52                   PUSH EDX
004083f6  8d55ec               LEA EDX,[EBP + -0x14]
004083f9  8b4d1c               MOV ECX,dword ptr [EBP + 0x1c]
004083fc  51                   PUSH ECX
004083fd  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00408400  50                   PUSH EAX
00408401  52                   PUSH EDX
00408402  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
00408405  51                   PUSH ECX
00408406  b901010000           MOV ECX,0x101
0040840b  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040840e  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00408411  e846f9ffff           CALL 0x00407d5c
00408416  8945f0               MOV dword ptr [EBP + -0x10],EAX
00408419  837df000             CMP dword ptr [EBP + -0x10],0x0
0040841d  7508                 JNZ 0x00408427
0040841f  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
00408422  833800               CMP dword ptr [EAX],0x0
00408425  7540                 JNZ 0x00408467
00408427  837df0fd             CMP dword ptr [EBP + -0x10],-0x3
0040842b  750c                 JNZ 0x00408439
0040842d  8b5508               MOV EDX,dword ptr [EBP + 0x8]
00408430  c742183be54000       MOV dword ptr [EDX + 0x18],0x40e53b
00408437  eb17                 JMP 0x00408450
00408439  837df0fc             CMP dword ptr [EBP + -0x10],-0x4
0040843d  7411                 JZ 0x00408450
0040843f  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408442  c741185ee54000       MOV dword ptr [ECX + 0x18],0x40e55e
00408449  c745f0fdffffff       MOV dword ptr [EBP + -0x10],0xfffffffd
00408450  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00408453  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408456  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
00408459  8b4028               MOV EAX,dword ptr [EAX + 0x28]
0040845c  ff5124               CALL dword ptr [ECX + 0x24]
0040845f  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00408462  e9b2000000           JMP 0x00408519
00408467  68c8d24000           PUSH 0x40d2c8
0040846c  6840d34000           PUSH 0x40d340
00408471  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00408474  52                   PUSH EDX
00408475  8d55ec               LEA EDX,[EBP + -0x14]
00408478  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
0040847b  51                   PUSH ECX
0040847c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040847f  50                   PUSH EAX
00408480  52                   PUSH EDX
00408481  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
00408484  51                   PUSH ECX
00408485  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00408488  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040848b  c1e002               SHL EAX,0x2
0040848e  0345f4               ADD EAX,dword ptr [EBP + -0xc]
00408491  33c9                 XOR ECX,ECX
00408493  e8c4f8ffff           CALL 0x00407d5c
00408498  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040849b  837df000             CMP dword ptr [EBP + -0x10],0x0
0040849f  7511                 JNZ 0x004084b2
004084a1  8b4518               MOV EAX,dword ptr [EBP + 0x18]
004084a4  833800               CMP dword ptr [EAX],0x0
004084a7  755f                 JNZ 0x00408508
004084a9  817dfc01010000       CMP dword ptr [EBP + -0x4],0x101
004084b0  7656                 JBE 0x00408508
004084b2  837df0fd             CMP dword ptr [EBP + -0x10],-0x3
004084b6  750c                 JNZ 0x004084c4
004084b8  8b5508               MOV EDX,dword ptr [EBP + 0x8]
004084bb  c742187de54000       MOV dword ptr [EDX + 0x18],0x40e57d
004084c2  eb30                 JMP 0x004084f4
004084c4  837df0fb             CMP dword ptr [EBP + -0x10],-0x5
004084c8  7513                 JNZ 0x004084dd
004084ca  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004084cd  c741189ae54000       MOV dword ptr [ECX + 0x18],0x40e59a
004084d4  c745f0fdffffff       MOV dword ptr [EBP + -0x10],0xfffffffd
004084db  eb17                 JMP 0x004084f4
004084dd  837df0fc             CMP dword ptr [EBP + -0x10],-0x4
004084e1  7411                 JZ 0x004084f4
004084e3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
004084e6  c74018b3e54000       MOV dword ptr [EAX + 0x18],0x40e5b3
004084ed  c745f0fdffffff       MOV dword ptr [EBP + -0x10],0xfffffffd
004084f4  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
004084f7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004084fa  8b4128               MOV EAX,dword ptr [ECX + 0x28]
004084fd  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408500  ff5124               CALL dword ptr [ECX + 0x24]
00408503  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00408506  eb11                 JMP 0x00408519
00408508  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
0040850b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040850e  8b4128               MOV EAX,dword ptr [ECX + 0x28]
00408511  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00408514  ff5124               CALL dword ptr [ECX + 0x24]
00408517  33c0                 XOR EAX,EAX
00408519  5b                   POP EBX
0040851a  8be5                 MOV ESP,EBP
0040851c  5d                   POP EBP
0040851d  c21800               RET 0x18

; ==== FUNCTION FUN_00408520 entry=00408520 sig=undefined4 __register FUN_00408520(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, undefined4 * param_5)
00408520  55                   PUSH EBP
00408521  8bec                 MOV EBP,ESP
00408523  83c4f4               ADD ESP,-0xc
00408526  894df4               MOV dword ptr [EBP + -0xc],ECX
00408529  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040852c  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040852f  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
00408532  a1b8d34000           MOV EAX,[0x0040d3b8]
00408537  8902                 MOV dword ptr [EDX],EAX
00408539  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040853c  8b0dbcd34000         MOV ECX,dword ptr [0x0040d3bc]
00408542  8908                 MOV dword ptr [EAX],ECX
00408544  33c0                 XOR EAX,EAX
00408546  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00408549  c702c0d34000         MOV dword ptr [EDX],0x40d3c0
0040854f  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
00408552  c701c0e34000         MOV dword ptr [ECX],0x40e3c0
00408558  8be5                 MOV ESP,EBP
0040855a  5d                   POP EBP
0040855b  c20800               RET 0x8

; ==== FUNCTION FUN_0040855e entry=0040855e sig=uint __register FUN_0040855e(uint param_1, byte * param_2, uint param_3)
0040855e  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00408560 entry=00408560 sig=uint __register FUN_00408560(uint param_1, byte * param_2, uint param_3)
00408560  83c4e8               ADD ESP,-0x18
00408563  894c2408             MOV dword ptr [ESP + 0x8],ECX
00408567  89542404             MOV dword ptr [ESP + 0x4],EDX
0040856b  890424               MOV dword ptr [ESP],EAX
0040856e  8b0424               MOV EAX,dword ptr [ESP]
00408571  25ffff0000           AND EAX,0xffff
00408576  8944240c             MOV dword ptr [ESP + 0xc],EAX
0040857a  8b1424               MOV EDX,dword ptr [ESP]
0040857d  c1ea10               SHR EDX,0x10
00408580  81e2ffff0000         AND EDX,0xffff
00408586  89542410             MOV dword ptr [ESP + 0x10],EDX
0040858a  837c240400           CMP dword ptr [ESP + 0x4],0x0
0040858f  750a                 JNZ 0x0040859b
00408591  b801000000           MOV EAX,0x1
00408596  e9f8010000           JMP 0x00408793
0040859b  837c240800           CMP dword ptr [ESP + 0x8],0x0
004085a0  0f86e2010000         JBE 0x00408788
004085a6  817c2408b0150000     CMP dword ptr [ESP + 0x8],0x15b0
004085ae  7306                 JNC 0x004085b6
004085b0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004085b4  eb05                 JMP 0x004085bb
004085b6  bab0150000           MOV EDX,0x15b0
004085bb  89542414             MOV dword ptr [ESP + 0x14],EDX
004085bf  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004085c3  29442408             SUB dword ptr [ESP + 0x8],EAX
004085c7  837c241410           CMP dword ptr [ESP + 0x14],0x10
004085cc  0f8c64010000         JL 0x00408736
004085d2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004085d6  33c0                 XOR EAX,EAX
004085d8  8a01                 MOV AL,byte ptr [ECX]
004085da  0144240c             ADD dword ptr [ESP + 0xc],EAX
004085de  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004085e2  01542410             ADD dword ptr [ESP + 0x10],EDX
004085e6  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004085ea  33c0                 XOR EAX,EAX
004085ec  8a4101               MOV AL,byte ptr [ECX + 0x1]
004085ef  0144240c             ADD dword ptr [ESP + 0xc],EAX
004085f3  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004085f7  01542410             ADD dword ptr [ESP + 0x10],EDX
004085fb  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004085ff  33c0                 XOR EAX,EAX
00408601  8a4102               MOV AL,byte ptr [ECX + 0x2]
00408604  0144240c             ADD dword ptr [ESP + 0xc],EAX
00408608  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040860c  01542410             ADD dword ptr [ESP + 0x10],EDX
00408610  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408614  33c0                 XOR EAX,EAX
00408616  8a4103               MOV AL,byte ptr [ECX + 0x3]
00408619  0144240c             ADD dword ptr [ESP + 0xc],EAX
0040861d  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408621  01542410             ADD dword ptr [ESP + 0x10],EDX
00408625  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408629  33c0                 XOR EAX,EAX
0040862b  8a4104               MOV AL,byte ptr [ECX + 0x4]
0040862e  0144240c             ADD dword ptr [ESP + 0xc],EAX
00408632  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408636  01542410             ADD dword ptr [ESP + 0x10],EDX
0040863a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040863e  33c0                 XOR EAX,EAX
00408640  8a4105               MOV AL,byte ptr [ECX + 0x5]
00408643  0144240c             ADD dword ptr [ESP + 0xc],EAX
00408647  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040864b  01542410             ADD dword ptr [ESP + 0x10],EDX
0040864f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408653  33c0                 XOR EAX,EAX
00408655  8a4106               MOV AL,byte ptr [ECX + 0x6]
00408658  0144240c             ADD dword ptr [ESP + 0xc],EAX
0040865c  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408660  01542410             ADD dword ptr [ESP + 0x10],EDX
00408664  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408668  33c0                 XOR EAX,EAX
0040866a  8a4107               MOV AL,byte ptr [ECX + 0x7]
0040866d  0144240c             ADD dword ptr [ESP + 0xc],EAX
00408671  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408675  01542410             ADD dword ptr [ESP + 0x10],EDX
00408679  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040867d  33c0                 XOR EAX,EAX
0040867f  8a4108               MOV AL,byte ptr [ECX + 0x8]
00408682  0144240c             ADD dword ptr [ESP + 0xc],EAX
00408686  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040868a  01542410             ADD dword ptr [ESP + 0x10],EDX
0040868e  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408692  33c0                 XOR EAX,EAX
00408694  8a4109               MOV AL,byte ptr [ECX + 0x9]
00408697  0144240c             ADD dword ptr [ESP + 0xc],EAX
0040869b  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040869f  01542410             ADD dword ptr [ESP + 0x10],EDX
004086a3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004086a7  33c0                 XOR EAX,EAX
004086a9  8a410a               MOV AL,byte ptr [ECX + 0xa]
004086ac  0144240c             ADD dword ptr [ESP + 0xc],EAX
004086b0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004086b4  01542410             ADD dword ptr [ESP + 0x10],EDX
004086b8  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004086bc  33c0                 XOR EAX,EAX
004086be  8a410b               MOV AL,byte ptr [ECX + 0xb]
004086c1  0144240c             ADD dword ptr [ESP + 0xc],EAX
004086c5  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004086c9  01542410             ADD dword ptr [ESP + 0x10],EDX
004086cd  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004086d1  33c0                 XOR EAX,EAX
004086d3  8a410c               MOV AL,byte ptr [ECX + 0xc]
004086d6  0144240c             ADD dword ptr [ESP + 0xc],EAX
004086da  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004086de  01542410             ADD dword ptr [ESP + 0x10],EDX
004086e2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004086e6  33c0                 XOR EAX,EAX
004086e8  8a410d               MOV AL,byte ptr [ECX + 0xd]
004086eb  0144240c             ADD dword ptr [ESP + 0xc],EAX
004086ef  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004086f3  01542410             ADD dword ptr [ESP + 0x10],EDX
004086f7  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004086fb  33c0                 XOR EAX,EAX
004086fd  8a410e               MOV AL,byte ptr [ECX + 0xe]
00408700  0144240c             ADD dword ptr [ESP + 0xc],EAX
00408704  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408708  01542410             ADD dword ptr [ESP + 0x10],EDX
0040870c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408710  33c0                 XOR EAX,EAX
00408712  8a410f               MOV AL,byte ptr [ECX + 0xf]
00408715  0144240c             ADD dword ptr [ESP + 0xc],EAX
00408719  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040871d  01542410             ADD dword ptr [ESP + 0x10],EDX
00408721  8344240410           ADD dword ptr [ESP + 0x4],0x10
00408726  836c241410           SUB dword ptr [ESP + 0x14],0x10
0040872b  837c241410           CMP dword ptr [ESP + 0x14],0x10
00408730  0f8d9cfeffff         JGE 0x004085d2
00408736  837c241400           CMP dword ptr [ESP + 0x14],0x0
0040873b  741e                 JZ 0x0040875b
0040873d  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408741  33c0                 XOR EAX,EAX
00408743  8a01                 MOV AL,byte ptr [ECX]
00408745  0144240c             ADD dword ptr [ESP + 0xc],EAX
00408749  ff442404             INC dword ptr [ESP + 0x4]
0040874d  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408751  01542410             ADD dword ptr [ESP + 0x10],EDX
00408755  ff4c2414             DEC dword ptr [ESP + 0x14]
00408759  75e2                 JNZ 0x0040873d
0040875b  b9f1ff0000           MOV ECX,0xfff1
00408760  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00408764  33d2                 XOR EDX,EDX
00408766  f7f1                 DIV ECX
00408768  8954240c             MOV dword ptr [ESP + 0xc],EDX
0040876c  b9f1ff0000           MOV ECX,0xfff1
00408771  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00408775  33d2                 XOR EDX,EDX
00408777  f7f1                 DIV ECX
00408779  89542410             MOV dword ptr [ESP + 0x10],EDX
0040877d  837c240800           CMP dword ptr [ESP + 0x8],0x0
00408782  0f871efeffff         JA 0x004085a6
00408788  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040878c  c1e010               SHL EAX,0x10
0040878f  0b44240c             OR EAX,dword ptr [ESP + 0xc]
00408793  83c418               ADD ESP,0x18
00408796  c3                   RET
; undefined 1 bytes at 00408797

; ==== FUNCTION FUN_00408798 entry=00408798 sig=undefined __register FUN_00408798(int * param_1, int param_2, int * param_3)
00408798  53                   PUSH EBX
00408799  83c4f4               ADD ESP,-0xc
0040879c  894c2408             MOV dword ptr [ESP + 0x8],ECX
004087a0  89542404             MOV dword ptr [ESP + 0x4],EDX
004087a4  890424               MOV dword ptr [ESP],EAX
004087a7  837c240800           CMP dword ptr [ESP + 0x8],0x0
004087ac  740c                 JZ 0x004087ba
004087ae  8b442408             MOV EAX,dword ptr [ESP + 0x8]
004087b2  8b1424               MOV EDX,dword ptr [ESP]
004087b5  8b4a3c               MOV ECX,dword ptr [EDX + 0x3c]
004087b8  8908                 MOV dword ptr [EAX],ECX
004087ba  8b0424               MOV EAX,dword ptr [ESP]
004087bd  833804               CMP dword ptr [EAX],0x4
004087c0  7408                 JZ 0x004087ca
004087c2  8b1424               MOV EDX,dword ptr [ESP]
004087c5  833a05               CMP dword ptr [EDX],0x5
004087c8  7514                 JNZ 0x004087de
004087ca  8b0c24               MOV ECX,dword ptr [ESP]
004087cd  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004087d1  8b510c               MOV EDX,dword ptr [ECX + 0xc]
004087d4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004087d8  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004087db  ff5124               CALL dword ptr [ECX + 0x24]
004087de  8b1424               MOV EDX,dword ptr [ESP]
004087e1  833a06               CMP dword ptr [EDX],0x6
004087e4  750f                 JNZ 0x004087f5
004087e6  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004087ea  8b0424               MOV EAX,dword ptr [ESP]
004087ed  8b4004               MOV EAX,dword ptr [EAX + 0x4]
004087f0  e8bf210000           CALL 0x0040a9b4
004087f5  8b1424               MOV EDX,dword ptr [ESP]
004087f8  33c9                 XOR ECX,ECX
004087fa  890a                 MOV dword ptr [EDX],ECX
004087fc  33d2                 XOR EDX,EDX
004087fe  8b0424               MOV EAX,dword ptr [ESP]
00408801  89501c               MOV dword ptr [EAX + 0x1c],EDX
00408804  33c0                 XOR EAX,EAX
00408806  8b0c24               MOV ECX,dword ptr [ESP]
00408809  894120               MOV dword ptr [ECX + 0x20],EAX
0040880c  8b1424               MOV EDX,dword ptr [ESP]
0040880f  8b0424               MOV EAX,dword ptr [ESP]
00408812  8b4a28               MOV ECX,dword ptr [EDX + 0x28]
00408815  894834               MOV dword ptr [EAX + 0x34],ECX
00408818  8b1424               MOV EDX,dword ptr [ESP]
0040881b  894a30               MOV dword ptr [EDX + 0x30],ECX
0040881e  8b0424               MOV EAX,dword ptr [ESP]
00408821  83783800             CMP dword ptr [EAX + 0x38],0x0
00408825  7419                 JZ 0x00408840
00408827  8b1c24               MOV EBX,dword ptr [ESP]
0040882a  33c9                 XOR ECX,ECX
0040882c  33d2                 XOR EDX,EDX
0040882e  33c0                 XOR EAX,EAX
00408830  ff5338               CALL dword ptr [EBX + 0x38]
00408833  8b1424               MOV EDX,dword ptr [ESP]
00408836  89423c               MOV dword ptr [EDX + 0x3c],EAX
00408839  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040883d  894130               MOV dword ptr [ECX + 0x30],EAX
00408840  83c40c               ADD ESP,0xc
00408843  5b                   POP EBX
00408844  c3                   RET
; undefined 3 bytes at 00408845

; ==== FUNCTION FUN_00408848 entry=00408848 sig=int * __register FUN_00408848(int param_1, int param_2, int param_3)
00408848  53                   PUSH EBX
00408849  83c4f0               ADD ESP,-0x10
0040884c  894c2408             MOV dword ptr [ESP + 0x8],ECX
00408850  89542404             MOV dword ptr [ESP + 0x4],EDX
00408854  890424               MOV dword ptr [ESP],EAX
00408857  ba01000000           MOV EDX,0x1
0040885c  8b0424               MOV EAX,dword ptr [ESP]
0040885f  8b1c24               MOV EBX,dword ptr [ESP]
00408862  b940000000           MOV ECX,0x40
00408867  8b4028               MOV EAX,dword ptr [EAX + 0x28]
0040886a  ff5320               CALL dword ptr [EBX + 0x20]
0040886d  8944240c             MOV dword ptr [ESP + 0xc],EAX
00408871  85c0                 TEST EAX,EAX
00408873  7509                 JNZ 0x0040887e
00408875  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00408879  e9b3000000           JMP 0x00408931
0040887e  8b0424               MOV EAX,dword ptr [ESP]
00408881  8b1c24               MOV EBX,dword ptr [ESP]
00408884  b9a0050000           MOV ECX,0x5a0
00408889  ba08000000           MOV EDX,0x8
0040888e  8b4028               MOV EAX,dword ptr [EAX + 0x28]
00408891  ff5320               CALL dword ptr [EBX + 0x20]
00408894  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408898  85c0                 TEST EAX,EAX
0040889a  894224               MOV dword ptr [EDX + 0x24],EAX
0040889d  7514                 JNZ 0x004088b3
0040889f  8b0424               MOV EAX,dword ptr [ESP]
004088a2  8b0c24               MOV ECX,dword ptr [ESP]
004088a5  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004088a9  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004088ac  ff5124               CALL dword ptr [ECX + 0x24]
004088af  33c0                 XOR EAX,EAX
004088b1  eb7e                 JMP 0x00408931
004088b3  8b0424               MOV EAX,dword ptr [ESP]
004088b6  8b1c24               MOV EBX,dword ptr [ESP]
004088b9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004088bd  ba01000000           MOV EDX,0x1
004088c2  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004088c5  ff5320               CALL dword ptr [EBX + 0x20]
004088c8  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004088cc  85c0                 TEST EAX,EAX
004088ce  894228               MOV dword ptr [EDX + 0x28],EAX
004088d1  7527                 JNZ 0x004088fa
004088d3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004088d7  8b0424               MOV EAX,dword ptr [ESP]
004088da  8b5124               MOV EDX,dword ptr [ECX + 0x24]
004088dd  8b0c24               MOV ECX,dword ptr [ESP]
004088e0  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004088e3  ff5124               CALL dword ptr [ECX + 0x24]
004088e6  8b0424               MOV EAX,dword ptr [ESP]
004088e9  8b0c24               MOV ECX,dword ptr [ESP]
004088ec  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004088f0  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004088f3  ff5124               CALL dword ptr [ECX + 0x24]
004088f6  33c0                 XOR EAX,EAX
004088f8  eb37                 JMP 0x00408931
004088fa  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
004088fe  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00408902  8b4a28               MOV ECX,dword ptr [EDX + 0x28]
00408905  034c2408             ADD ECX,dword ptr [ESP + 0x8]
00408909  89482c               MOV dword ptr [EAX + 0x2c],ECX
0040890c  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00408910  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408914  895138               MOV dword ptr [ECX + 0x38],EDX
00408917  33d2                 XOR EDX,EDX
00408919  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040891d  33c9                 XOR ECX,ECX
0040891f  8910                 MOV dword ptr [EAX],EDX
00408921  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00408925  8b1424               MOV EDX,dword ptr [ESP]
00408928  e86bfeffff           CALL 0x00408798
0040892d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00408931  83c410               ADD ESP,0x10
00408934  5b                   POP EBX
00408935  c3                   RET
; undefined 2 bytes at 00408936

; ==== FUNCTION FUN_00408938 entry=00408938 sig=undefined __register FUN_00408938(undefined4 * param_1, int * param_2, int param_3)
00408938  53                   PUSH EBX
00408939  83c4a4               ADD ESP,-0x5c
0040893c  894c2408             MOV dword ptr [ESP + 0x8],ECX
00408940  89542404             MOV dword ptr [ESP + 0x4],EDX
00408944  890424               MOV dword ptr [ESP],EAX
00408947  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040894b  8b10                 MOV EDX,dword ptr [EAX]
0040894d  89542418             MOV dword ptr [ESP + 0x18],EDX
00408951  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408955  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00408958  8944241c             MOV dword ptr [ESP + 0x1c],EAX
0040895c  8b1424               MOV EDX,dword ptr [ESP]
0040895f  8b4a20               MOV ECX,dword ptr [EDX + 0x20]
00408962  894c2410             MOV dword ptr [ESP + 0x10],ECX
00408966  8b0424               MOV EAX,dword ptr [ESP]
00408969  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
0040896c  89542414             MOV dword ptr [ESP + 0x14],EDX
00408970  8b0c24               MOV ECX,dword ptr [ESP]
00408973  8b4134               MOV EAX,dword ptr [ECX + 0x34]
00408976  89442420             MOV dword ptr [ESP + 0x20],EAX
0040897a  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040897e  8b0c24               MOV ECX,dword ptr [ESP]
00408981  3b5130               CMP EDX,dword ptr [ECX + 0x30]
00408984  730d                 JNC 0x00408993
00408986  8b0424               MOV EAX,dword ptr [ESP]
00408989  8b5030               MOV EDX,dword ptr [EAX + 0x30]
0040898c  2b542420             SUB EDX,dword ptr [ESP + 0x20]
00408990  4a                   DEC EDX
00408991  eb0a                 JMP 0x0040899d
00408993  8b0c24               MOV ECX,dword ptr [ESP]
00408996  8b512c               MOV EDX,dword ptr [ECX + 0x2c]
00408999  2b542420             SUB EDX,dword ptr [ESP + 0x20]
0040899d  89542424             MOV dword ptr [ESP + 0x24],EDX
004089a1  8b0424               MOV EAX,dword ptr [ESP]
004089a4  8b08                 MOV ECX,dword ptr [EAX]
004089a6  83f909               CMP ECX,0x9
004089a9  0f87af110000         JA 0x00409b5e
switchD_004089af::switchD:
004089af  ff248db6894000       JMP dword ptr [ECX*0x4 + 0x4089b6]
switchD_004089af::switchdataD_004089b6:
004089b6  addr 004089de
004089ba  addr 00408c3d
004089be  addr 00408db2
004089c2  addr 00409003
004089c6  addr 004092ce
004089ca  addr 00409714
004089ce  addr 004098e7
004089d2  addr 004099e4
004089d6  addr 00409a9f
004089da  addr 00409b00
switchD_004089af::caseD_0:
004089de  837c241403           CMP dword ptr [ESP + 0x14],0x3
004089e3  0f8394000000         JNC 0x00408a7d
004089e9  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
004089ee  7408                 JZ 0x004089f8
004089f0  33c0                 XOR EAX,EAX
004089f2  89442408             MOV dword ptr [ESP + 0x8],EAX
004089f6  eb59                 JMP 0x00408a51
004089f8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004089fc  8b0c24               MOV ECX,dword ptr [ESP]
004089ff  895120               MOV dword ptr [ECX + 0x20],EDX
00408a02  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00408a06  8b1424               MOV EDX,dword ptr [ESP]
00408a09  89421c               MOV dword ptr [EDX + 0x1c],EAX
00408a0c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00408a10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408a14  894804               MOV dword ptr [EAX + 0x4],ECX
00408a17  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00408a1b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408a1f  2b11                 SUB EDX,dword ptr [ECX]
00408a21  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408a25  015008               ADD dword ptr [EAX + 0x8],EDX
00408a28  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00408a2c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408a30  8911                 MOV dword ptr [ECX],EDX
00408a32  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00408a36  8b1424               MOV EDX,dword ptr [ESP]
00408a39  894234               MOV dword ptr [EDX + 0x34],EAX
00408a3c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00408a40  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408a44  8b0424               MOV EAX,dword ptr [ESP]
00408a47  e8881f0000           CALL 0x0040a9d4
00408a4c  e969110000           JMP 0x00409bba
00408a51  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00408a55  ff4c241c             DEC dword ptr [ESP + 0x1c]
00408a59  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00408a5d  8a10                 MOV DL,byte ptr [EAX]
00408a5f  33c0                 XOR EAX,EAX
00408a61  8ac2                 MOV AL,DL
00408a63  d3e0                 SHL EAX,CL
00408a65  09442410             OR dword ptr [ESP + 0x10],EAX
00408a69  ff442418             INC dword ptr [ESP + 0x18]
00408a6d  8344241408           ADD dword ptr [ESP + 0x14],0x8
00408a72  837c241403           CMP dword ptr [ESP + 0x14],0x3
00408a77  0f826cffffff         JC 0x004089e9
00408a7d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00408a81  83e207               AND EDX,0x7
00408a84  8954240c             MOV dword ptr [ESP + 0xc],EDX
00408a88  8b0424               MOV EAX,dword ptr [ESP]
00408a8b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00408a8f  83e101               AND ECX,0x1
00408a92  894818               MOV dword ptr [EAX + 0x18],ECX
00408a95  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408a99  d1ea                 SHR EDX,0x1
00408a9b  83ea01               SUB EDX,0x1
00408a9e  7215                 JC 0x00408ab5
00408aa0  7446                 JZ 0x00408ae8
00408aa2  4a                   DEC EDX
00408aa3  0f84fd000000         JZ 0x00408ba6
00408aa9  4a                   DEC EDX
00408aaa  0f840e010000         JZ 0x00408bbe
00408ab0  e9ecfeffff           JMP 0x004089a1
00408ab5  c16c241003           SHR dword ptr [ESP + 0x10],0x3
00408aba  836c241403           SUB dword ptr [ESP + 0x14],0x3
00408abf  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00408ac3  83e107               AND ECX,0x7
00408ac6  894c240c             MOV dword ptr [ESP + 0xc],ECX
00408aca  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00408ace  d36c2410             SHR dword ptr [ESP + 0x10],CL
00408ad2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00408ad6  29442414             SUB dword ptr [ESP + 0x14],EAX
00408ada  8b1424               MOV EDX,dword ptr [ESP]
00408add  c70201000000         MOV dword ptr [EDX],0x1
00408ae3  e9b9feffff           JMP 0x004089a1
00408ae8  8d442434             LEA EAX,[ESP + 0x34]
00408aec  50                   PUSH EAX
00408aed  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00408af1  52                   PUSH EDX
00408af2  8d4c2438             LEA ECX,[ESP + 0x38]
00408af6  8d542434             LEA EDX,[ESP + 0x34]
00408afa  8d442430             LEA EAX,[ESP + 0x30]
00408afe  e81dfaffff           CALL 0x00408520
00408b03  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
00408b07  51                   PUSH ECX
00408b08  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00408b0c  50                   PUSH EAX
00408b0d  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
00408b11  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00408b15  8b442430             MOV EAX,dword ptr [ESP + 0x30]
00408b19  e852110000           CALL 0x00409c70
00408b1e  8b1424               MOV EDX,dword ptr [ESP]
00408b21  894204               MOV dword ptr [EDX + 0x4],EAX
00408b24  8b0c24               MOV ECX,dword ptr [ESP]
00408b27  83790400             CMP dword ptr [ECX + 0x4],0x0
00408b2b  7561                 JNZ 0x00408b8e
00408b2d  c7442408fcffffff     MOV dword ptr [ESP + 0x8],0xfffffffc
00408b35  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00408b39  8b1424               MOV EDX,dword ptr [ESP]
00408b3c  894220               MOV dword ptr [EDX + 0x20],EAX
00408b3f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00408b43  8b0424               MOV EAX,dword ptr [ESP]
00408b46  89481c               MOV dword ptr [EAX + 0x1c],ECX
00408b49  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00408b4d  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408b51  895104               MOV dword ptr [ECX + 0x4],EDX
00408b54  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00408b58  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408b5c  2b02                 SUB EAX,dword ptr [EDX]
00408b5e  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408b62  014108               ADD dword ptr [ECX + 0x8],EAX
00408b65  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00408b69  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408b6d  8902                 MOV dword ptr [EDX],EAX
00408b6f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00408b73  8b0424               MOV EAX,dword ptr [ESP]
00408b76  894834               MOV dword ptr [EAX + 0x34],ECX
00408b79  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00408b7d  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408b81  8b0424               MOV EAX,dword ptr [ESP]
00408b84  e84b1e0000           CALL 0x0040a9d4
00408b89  e92c100000           JMP 0x00409bba
00408b8e  c16c241003           SHR dword ptr [ESP + 0x10],0x3
00408b93  836c241403           SUB dword ptr [ESP + 0x14],0x3
00408b98  8b1424               MOV EDX,dword ptr [ESP]
00408b9b  c70206000000         MOV dword ptr [EDX],0x6
00408ba1  e9fbfdffff           JMP 0x004089a1
00408ba6  c16c241003           SHR dword ptr [ESP + 0x10],0x3
00408bab  836c241403           SUB dword ptr [ESP + 0x14],0x3
00408bb0  8b0c24               MOV ECX,dword ptr [ESP]
00408bb3  c70103000000         MOV dword ptr [ECX],0x3
00408bb9  e9e3fdffff           JMP 0x004089a1
00408bbe  c16c241003           SHR dword ptr [ESP + 0x10],0x3
00408bc3  836c241403           SUB dword ptr [ESP + 0x14],0x3
00408bc8  8b0424               MOV EAX,dword ptr [ESP]
00408bcb  c70009000000         MOV dword ptr [EAX],0x9
00408bd1  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408bd5  c7421820e64000       MOV dword ptr [EDX + 0x18],0x40e620
00408bdc  c7442408fdffffff     MOV dword ptr [ESP + 0x8],0xfffffffd
00408be4  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00408be8  8b0424               MOV EAX,dword ptr [ESP]
00408beb  894820               MOV dword ptr [EAX + 0x20],ECX
00408bee  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00408bf2  8b0c24               MOV ECX,dword ptr [ESP]
00408bf5  89511c               MOV dword ptr [ECX + 0x1c],EDX
00408bf8  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00408bfc  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408c00  894204               MOV dword ptr [EDX + 0x4],EAX
00408c03  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00408c07  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408c0b  2b08                 SUB ECX,dword ptr [EAX]
00408c0d  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408c11  014a08               ADD dword ptr [EDX + 0x8],ECX
00408c14  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00408c18  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408c1c  8908                 MOV dword ptr [EAX],ECX
00408c1e  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00408c22  8b0c24               MOV ECX,dword ptr [ESP]
00408c25  895134               MOV dword ptr [ECX + 0x34],EDX
00408c28  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00408c2c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408c30  8b0424               MOV EAX,dword ptr [ESP]
00408c33  e89c1d0000           CALL 0x0040a9d4
00408c38  e97d0f0000           JMP 0x00409bba
switchD_004089af::caseD_1:
00408c3d  837c241420           CMP dword ptr [ESP + 0x14],0x20
00408c42  0f8394000000         JNC 0x00408cdc
00408c48  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
00408c4d  7408                 JZ 0x00408c57
00408c4f  33c0                 XOR EAX,EAX
00408c51  89442408             MOV dword ptr [ESP + 0x8],EAX
00408c55  eb59                 JMP 0x00408cb0
00408c57  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00408c5b  8b0c24               MOV ECX,dword ptr [ESP]
00408c5e  895120               MOV dword ptr [ECX + 0x20],EDX
00408c61  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00408c65  8b1424               MOV EDX,dword ptr [ESP]
00408c68  89421c               MOV dword ptr [EDX + 0x1c],EAX
00408c6b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00408c6f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408c73  894804               MOV dword ptr [EAX + 0x4],ECX
00408c76  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00408c7a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408c7e  2b11                 SUB EDX,dword ptr [ECX]
00408c80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408c84  015008               ADD dword ptr [EAX + 0x8],EDX
00408c87  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00408c8b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408c8f  8911                 MOV dword ptr [ECX],EDX
00408c91  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00408c95  8b1424               MOV EDX,dword ptr [ESP]
00408c98  894234               MOV dword ptr [EDX + 0x34],EAX
00408c9b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00408c9f  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408ca3  8b0424               MOV EAX,dword ptr [ESP]
00408ca6  e8291d0000           CALL 0x0040a9d4
00408cab  e90a0f0000           JMP 0x00409bba
00408cb0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00408cb4  ff4c241c             DEC dword ptr [ESP + 0x1c]
00408cb8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00408cbc  8a10                 MOV DL,byte ptr [EAX]
00408cbe  33c0                 XOR EAX,EAX
00408cc0  8ac2                 MOV AL,DL
00408cc2  d3e0                 SHL EAX,CL
00408cc4  09442410             OR dword ptr [ESP + 0x10],EAX
00408cc8  ff442418             INC dword ptr [ESP + 0x18]
00408ccc  8344241408           ADD dword ptr [ESP + 0x14],0x8
00408cd1  837c241420           CMP dword ptr [ESP + 0x14],0x20
00408cd6  0f826cffffff         JC 0x00408c48
00408cdc  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00408ce0  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00408ce4  f7d1                 NOT ECX
00408ce6  c1e910               SHR ECX,0x10
00408ce9  81e2ffff0000         AND EDX,0xffff
00408cef  81e1ffff0000         AND ECX,0xffff
00408cf5  3bd1                 CMP EDX,ECX
00408cf7  7475                 JZ 0x00408d6e
00408cf9  8b0424               MOV EAX,dword ptr [ESP]
00408cfc  c70009000000         MOV dword ptr [EAX],0x9
00408d02  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408d06  c7421833e64000       MOV dword ptr [EDX + 0x18],0x40e633
00408d0d  c7442408fdffffff     MOV dword ptr [ESP + 0x8],0xfffffffd
00408d15  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00408d19  8b0424               MOV EAX,dword ptr [ESP]
00408d1c  894820               MOV dword ptr [EAX + 0x20],ECX
00408d1f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00408d23  8b0c24               MOV ECX,dword ptr [ESP]
00408d26  89511c               MOV dword ptr [ECX + 0x1c],EDX
00408d29  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00408d2d  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408d31  894204               MOV dword ptr [EDX + 0x4],EAX
00408d34  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00408d38  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408d3c  2b08                 SUB ECX,dword ptr [EAX]
00408d3e  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408d42  014a08               ADD dword ptr [EDX + 0x8],ECX
00408d45  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00408d49  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408d4d  8908                 MOV dword ptr [EAX],ECX
00408d4f  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00408d53  8b0c24               MOV ECX,dword ptr [ESP]
00408d56  895134               MOV dword ptr [ECX + 0x34],EDX
00408d59  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00408d5d  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408d61  8b0424               MOV EAX,dword ptr [ESP]
00408d64  e86b1c0000           CALL 0x0040a9d4
00408d69  e94c0e0000           JMP 0x00409bba
00408d6e  8b1424               MOV EDX,dword ptr [ESP]
00408d71  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00408d75  25ffff0000           AND EAX,0xffff
00408d7a  33c9                 XOR ECX,ECX
00408d7c  894204               MOV dword ptr [EDX + 0x4],EAX
00408d7f  894c2414             MOV dword ptr [ESP + 0x14],ECX
00408d83  894c2410             MOV dword ptr [ESP + 0x10],ECX
00408d87  8b0424               MOV EAX,dword ptr [ESP]
00408d8a  83780400             CMP dword ptr [EAX + 0x4],0x0
00408d8e  7407                 JZ 0x00408d97
00408d90  ba02000000           MOV EDX,0x2
00408d95  eb11                 JMP 0x00408da8
00408d97  ba07000000           MOV EDX,0x7
00408d9c  8b0424               MOV EAX,dword ptr [ESP]
00408d9f  83781800             CMP dword ptr [EAX + 0x18],0x0
00408da3  7503                 JNZ 0x00408da8
00408da5  83c2f9               ADD EDX,-0x7
00408da8  8b0c24               MOV ECX,dword ptr [ESP]
00408dab  8911                 MOV dword ptr [ECX],EDX
00408dad  e9effbffff           JMP 0x004089a1
switchD_004089af::caseD_2:
00408db2  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
00408db7  7559                 JNZ 0x00408e12
00408db9  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00408dbd  8b1424               MOV EDX,dword ptr [ESP]
00408dc0  894220               MOV dword ptr [EDX + 0x20],EAX
00408dc3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00408dc7  8b0424               MOV EAX,dword ptr [ESP]
00408dca  89481c               MOV dword ptr [EAX + 0x1c],ECX
00408dcd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00408dd1  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408dd5  895104               MOV dword ptr [ECX + 0x4],EDX
00408dd8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00408ddc  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408de0  2b02                 SUB EAX,dword ptr [EDX]
00408de2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00408de6  014108               ADD dword ptr [ECX + 0x8],EAX
00408de9  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00408ded  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408df1  8902                 MOV dword ptr [EDX],EAX
00408df3  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00408df7  8b0424               MOV EAX,dword ptr [ESP]
00408dfa  894834               MOV dword ptr [EAX + 0x34],ECX
00408dfd  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00408e01  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408e05  8b0424               MOV EAX,dword ptr [ESP]
00408e08  e8c71b0000           CALL 0x0040a9d4
00408e0d  e9a80d0000           JMP 0x00409bba
00408e12  837c242400           CMP dword ptr [ESP + 0x24],0x0
00408e17  0f8550010000         JNZ 0x00408f6d
00408e1d  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00408e21  8b0c24               MOV ECX,dword ptr [ESP]
00408e24  3b512c               CMP EDX,dword ptr [ECX + 0x2c]
00408e27  753f                 JNZ 0x00408e68
00408e29  8b0424               MOV EAX,dword ptr [ESP]
00408e2c  8b0c24               MOV ECX,dword ptr [ESP]
00408e2f  8b5030               MOV EDX,dword ptr [EAX + 0x30]
00408e32  3b5128               CMP EDX,dword ptr [ECX + 0x28]
00408e35  7431                 JZ 0x00408e68
00408e37  8b0424               MOV EAX,dword ptr [ESP]
00408e3a  8b5028               MOV EDX,dword ptr [EAX + 0x28]
00408e3d  89542420             MOV dword ptr [ESP + 0x20],EDX
00408e41  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00408e45  8b0424               MOV EAX,dword ptr [ESP]
00408e48  3b4830               CMP ECX,dword ptr [EAX + 0x30]
00408e4b  730d                 JNC 0x00408e5a
00408e4d  8b1424               MOV EDX,dword ptr [ESP]
00408e50  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
00408e53  2b4c2420             SUB ECX,dword ptr [ESP + 0x20]
00408e57  49                   DEC ECX
00408e58  eb0a                 JMP 0x00408e64
00408e5a  8b0424               MOV EAX,dword ptr [ESP]
00408e5d  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
00408e60  2b4c2420             SUB ECX,dword ptr [ESP + 0x20]
00408e64  894c2424             MOV dword ptr [ESP + 0x24],ECX
00408e68  837c242400           CMP dword ptr [ESP + 0x24],0x0
00408e6d  0f85fa000000         JNZ 0x00408f6d
00408e73  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00408e77  8b0424               MOV EAX,dword ptr [ESP]
00408e7a  895034               MOV dword ptr [EAX + 0x34],EDX
00408e7d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00408e81  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408e85  8b0424               MOV EAX,dword ptr [ESP]
00408e88  e8471b0000           CALL 0x0040a9d4
00408e8d  89442408             MOV dword ptr [ESP + 0x8],EAX
00408e91  8b1424               MOV EDX,dword ptr [ESP]
00408e94  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
00408e97  894c2420             MOV dword ptr [ESP + 0x20],ECX
00408e9b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00408e9f  8b1424               MOV EDX,dword ptr [ESP]
00408ea2  3b4230               CMP EAX,dword ptr [EDX + 0x30]
00408ea5  730d                 JNC 0x00408eb4
00408ea7  8b0c24               MOV ECX,dword ptr [ESP]
00408eaa  8b4130               MOV EAX,dword ptr [ECX + 0x30]
00408ead  2b442420             SUB EAX,dword ptr [ESP + 0x20]
00408eb1  48                   DEC EAX
00408eb2  eb0a                 JMP 0x00408ebe
00408eb4  8b1424               MOV EDX,dword ptr [ESP]
00408eb7  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
00408eba  2b442420             SUB EAX,dword ptr [ESP + 0x20]
00408ebe  89442424             MOV dword ptr [ESP + 0x24],EAX
00408ec2  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00408ec6  8b0c24               MOV ECX,dword ptr [ESP]
00408ec9  3b512c               CMP EDX,dword ptr [ECX + 0x2c]
00408ecc  753f                 JNZ 0x00408f0d
00408ece  8b0424               MOV EAX,dword ptr [ESP]
00408ed1  8b0c24               MOV ECX,dword ptr [ESP]
00408ed4  8b5030               MOV EDX,dword ptr [EAX + 0x30]
00408ed7  3b5128               CMP EDX,dword ptr [ECX + 0x28]
00408eda  7431                 JZ 0x00408f0d
00408edc  8b0424               MOV EAX,dword ptr [ESP]
00408edf  8b5028               MOV EDX,dword ptr [EAX + 0x28]
00408ee2  89542420             MOV dword ptr [ESP + 0x20],EDX
00408ee6  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00408eea  8b0424               MOV EAX,dword ptr [ESP]
00408eed  3b4830               CMP ECX,dword ptr [EAX + 0x30]
00408ef0  730d                 JNC 0x00408eff
00408ef2  8b1424               MOV EDX,dword ptr [ESP]
00408ef5  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
00408ef8  2b4c2420             SUB ECX,dword ptr [ESP + 0x20]
00408efc  49                   DEC ECX
00408efd  eb0a                 JMP 0x00408f09
00408eff  8b0424               MOV EAX,dword ptr [ESP]
00408f02  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
00408f05  2b4c2420             SUB ECX,dword ptr [ESP + 0x20]
00408f09  894c2424             MOV dword ptr [ESP + 0x24],ECX
00408f0d  837c242400           CMP dword ptr [ESP + 0x24],0x0
00408f12  7559                 JNZ 0x00408f6d
00408f14  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00408f18  8b0424               MOV EAX,dword ptr [ESP]
00408f1b  895020               MOV dword ptr [EAX + 0x20],EDX
00408f1e  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00408f22  8b0c24               MOV ECX,dword ptr [ESP]
00408f25  89511c               MOV dword ptr [ECX + 0x1c],EDX
00408f28  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00408f2c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408f30  894204               MOV dword ptr [EDX + 0x4],EAX
00408f33  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00408f37  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408f3b  2b08                 SUB ECX,dword ptr [EAX]
00408f3d  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408f41  014a08               ADD dword ptr [EDX + 0x8],ECX
00408f44  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00408f48  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00408f4c  8908                 MOV dword ptr [EAX],ECX
00408f4e  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00408f52  8b0c24               MOV ECX,dword ptr [ESP]
00408f55  895134               MOV dword ptr [ECX + 0x34],EDX
00408f58  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00408f5c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00408f60  8b0424               MOV EAX,dword ptr [ESP]
00408f63  e86c1a0000           CALL 0x0040a9d4
00408f68  e94d0c0000           JMP 0x00409bba
00408f6d  33c0                 XOR EAX,EAX
00408f6f  89442408             MOV dword ptr [ESP + 0x8],EAX
00408f73  8b1424               MOV EDX,dword ptr [ESP]
00408f76  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00408f79  894c240c             MOV dword ptr [ESP + 0xc],ECX
00408f7d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00408f81  3b44241c             CMP EAX,dword ptr [ESP + 0x1c]
00408f85  7608                 JBE 0x00408f8f
00408f87  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00408f8b  8954240c             MOV dword ptr [ESP + 0xc],EDX
00408f8f  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00408f93  3b4c2424             CMP ECX,dword ptr [ESP + 0x24]
00408f97  7608                 JBE 0x00408fa1
00408f99  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00408f9d  8944240c             MOV dword ptr [ESP + 0xc],EAX
00408fa1  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408fa5  52                   PUSH EDX
00408fa6  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00408faa  51                   PUSH ECX
00408fab  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00408faf  50                   PUSH EAX
00408fb0  e887daffff           CALL 0x00406a3c
00408fb5  83c40c               ADD ESP,0xc
00408fb8  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408fbc  01542418             ADD dword ptr [ESP + 0x18],EDX
00408fc0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00408fc4  294c241c             SUB dword ptr [ESP + 0x1c],ECX
00408fc8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00408fcc  01442420             ADD dword ptr [ESP + 0x20],EAX
00408fd0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00408fd4  29542424             SUB dword ptr [ESP + 0x24],EDX
00408fd8  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00408fdc  8b0424               MOV EAX,dword ptr [ESP]
00408fdf  294804               SUB dword ptr [EAX + 0x4],ECX
00408fe2  0f85b9f9ffff         JNZ 0x004089a1
00408fe8  ba07000000           MOV EDX,0x7
00408fed  8b0c24               MOV ECX,dword ptr [ESP]
00408ff0  83791800             CMP dword ptr [ECX + 0x18],0x0
00408ff4  7503                 JNZ 0x00408ff9
00408ff6  83c2f9               ADD EDX,-0x7
00408ff9  8b0424               MOV EAX,dword ptr [ESP]
00408ffc  8910                 MOV dword ptr [EAX],EDX
00408ffe  e99ef9ffff           JMP 0x004089a1
switchD_004089af::caseD_3:
00409003  837c24140e           CMP dword ptr [ESP + 0x14],0xe
00409008  0f8394000000         JNC 0x004090a2
0040900e  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
00409013  7408                 JZ 0x0040901d
00409015  33d2                 XOR EDX,EDX
00409017  89542408             MOV dword ptr [ESP + 0x8],EDX
0040901b  eb59                 JMP 0x00409076
0040901d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00409021  8b0424               MOV EAX,dword ptr [ESP]
00409024  894820               MOV dword ptr [EAX + 0x20],ECX
00409027  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040902b  8b0c24               MOV ECX,dword ptr [ESP]
0040902e  89511c               MOV dword ptr [ECX + 0x1c],EDX
00409031  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00409035  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409039  894204               MOV dword ptr [EDX + 0x4],EAX
0040903c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00409040  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409044  2b08                 SUB ECX,dword ptr [EAX]
00409046  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040904a  014a08               ADD dword ptr [EDX + 0x8],ECX
0040904d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00409051  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409055  8908                 MOV dword ptr [EAX],ECX
00409057  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040905b  8b0c24               MOV ECX,dword ptr [ESP]
0040905e  895134               MOV dword ptr [ECX + 0x34],EDX
00409061  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409065  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409069  8b0424               MOV EAX,dword ptr [ESP]
0040906c  e863190000           CALL 0x0040a9d4
00409071  e9440b0000           JMP 0x00409bba
00409076  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040907a  ff4c241c             DEC dword ptr [ESP + 0x1c]
0040907e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409082  8a10                 MOV DL,byte ptr [EAX]
00409084  33c0                 XOR EAX,EAX
00409086  8ac2                 MOV AL,DL
00409088  d3e0                 SHL EAX,CL
0040908a  09442410             OR dword ptr [ESP + 0x10],EAX
0040908e  ff442418             INC dword ptr [ESP + 0x18]
00409092  8344241408           ADD dword ptr [ESP + 0x14],0x8
00409097  837c24140e           CMP dword ptr [ESP + 0x14],0xe
0040909c  0f826cffffff         JC 0x0040900e
004090a2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004090a6  81e2ff3f0000         AND EDX,0x3fff
004090ac  8954240c             MOV dword ptr [ESP + 0xc],EDX
004090b0  8b0424               MOV EAX,dword ptr [ESP]
004090b3  895004               MOV dword ptr [EAX + 0x4],EDX
004090b6  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004090ba  83e11f               AND ECX,0x1f
004090bd  83f91d               CMP ECX,0x1d
004090c0  770f                 JA 0x004090d1
004090c2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004090c6  c1e805               SHR EAX,0x5
004090c9  83e01f               AND EAX,0x1f
004090cc  83f81d               CMP EAX,0x1d
004090cf  7675                 JBE 0x00409146
004090d1  8b1424               MOV EDX,dword ptr [ESP]
004090d4  c70209000000         MOV dword ptr [EDX],0x9
004090da  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004090de  c7411850e64000       MOV dword ptr [ECX + 0x18],0x40e650
004090e5  c7442408fdffffff     MOV dword ptr [ESP + 0x8],0xfffffffd
004090ed  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004090f1  8b1424               MOV EDX,dword ptr [ESP]
004090f4  894220               MOV dword ptr [EDX + 0x20],EAX
004090f7  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004090fb  8b0424               MOV EAX,dword ptr [ESP]
004090fe  89481c               MOV dword ptr [EAX + 0x1c],ECX
00409101  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00409105  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409109  895104               MOV dword ptr [ECX + 0x4],EDX
0040910c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409110  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409114  2b02                 SUB EAX,dword ptr [EDX]
00409116  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040911a  014108               ADD dword ptr [ECX + 0x8],EAX
0040911d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409121  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409125  8902                 MOV dword ptr [EDX],EAX
00409127  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040912b  8b0424               MOV EAX,dword ptr [ESP]
0040912e  894834               MOV dword ptr [EAX + 0x34],ECX
00409131  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409135  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409139  8b0424               MOV EAX,dword ptr [ESP]
0040913c  e893180000           CALL 0x0040a9d4
00409141  e9740a0000           JMP 0x00409bba
00409146  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040914a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040914e  c1e905               SHR ECX,0x5
00409151  83e21f               AND EDX,0x1f
00409154  83e11f               AND ECX,0x1f
00409157  03d1                 ADD EDX,ECX
00409159  b904000000           MOV ECX,0x4
0040915e  81c202010000         ADD EDX,0x102
00409164  8954240c             MOV dword ptr [ESP + 0xc],EDX
00409168  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040916c  8b5c2404             MOV EBX,dword ptr [ESP + 0x4]
00409170  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00409174  8b4028               MOV EAX,dword ptr [EAX + 0x28]
00409177  ff5320               CALL dword ptr [EBX + 0x20]
0040917a  8b1424               MOV EDX,dword ptr [ESP]
0040917d  85c0                 TEST EAX,EAX
0040917f  89420c               MOV dword ptr [EDX + 0xc],EAX
00409182  7561                 JNZ 0x004091e5
00409184  c7442408fcffffff     MOV dword ptr [ESP + 0x8],0xfffffffc
0040918c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00409190  8b0424               MOV EAX,dword ptr [ESP]
00409193  894820               MOV dword ptr [EAX + 0x20],ECX
00409196  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040919a  8b0c24               MOV ECX,dword ptr [ESP]
0040919d  89511c               MOV dword ptr [ECX + 0x1c],EDX
004091a0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
004091a4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004091a8  894204               MOV dword ptr [EDX + 0x4],EAX
004091ab  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004091af  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004091b3  2b08                 SUB ECX,dword ptr [EAX]
004091b5  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004091b9  014a08               ADD dword ptr [EDX + 0x8],ECX
004091bc  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
004091c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004091c4  8908                 MOV dword ptr [EAX],ECX
004091c6  8b542420             MOV EDX,dword ptr [ESP + 0x20]
004091ca  8b0c24               MOV ECX,dword ptr [ESP]
004091cd  895134               MOV dword ptr [ECX + 0x34],EDX
004091d0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004091d4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004091d8  8b0424               MOV EAX,dword ptr [ESP]
004091db  e8f4170000           CALL 0x0040a9d4
004091e0  e9d5090000           JMP 0x00409bba
004091e5  c16c24100e           SHR dword ptr [ESP + 0x10],0xe
004091ea  836c24140e           SUB dword ptr [ESP + 0x14],0xe
004091ef  8b0424               MOV EAX,dword ptr [ESP]
004091f2  33d2                 XOR EDX,EDX
004091f4  895008               MOV dword ptr [EAX + 0x8],EDX
004091f7  8b0c24               MOV ECX,dword ptr [ESP]
004091fa  c70104000000         MOV dword ptr [ECX],0x4
00409200  e9c9000000           JMP 0x004092ce
00409205  837c241403           CMP dword ptr [ESP + 0x14],0x3
0040920a  0f8394000000         JNC 0x004092a4
00409210  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
00409215  7408                 JZ 0x0040921f
00409217  33c0                 XOR EAX,EAX
00409219  89442408             MOV dword ptr [ESP + 0x8],EAX
0040921d  eb59                 JMP 0x00409278
0040921f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00409223  8b0c24               MOV ECX,dword ptr [ESP]
00409226  895120               MOV dword ptr [ECX + 0x20],EDX
00409229  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040922d  8b1424               MOV EDX,dword ptr [ESP]
00409230  89421c               MOV dword ptr [EDX + 0x1c],EAX
00409233  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00409237  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040923b  894804               MOV dword ptr [EAX + 0x4],ECX
0040923e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409242  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409246  2b11                 SUB EDX,dword ptr [ECX]
00409248  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040924c  015008               ADD dword ptr [EAX + 0x8],EDX
0040924f  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409253  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409257  8911                 MOV dword ptr [ECX],EDX
00409259  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040925d  8b1424               MOV EDX,dword ptr [ESP]
00409260  894234               MOV dword ptr [EDX + 0x34],EAX
00409263  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409267  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040926b  8b0424               MOV EAX,dword ptr [ESP]
0040926e  e861170000           CALL 0x0040a9d4
00409273  e942090000           JMP 0x00409bba
00409278  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040927c  ff4c241c             DEC dword ptr [ESP + 0x1c]
00409280  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409284  8a10                 MOV DL,byte ptr [EAX]
00409286  33c0                 XOR EAX,EAX
00409288  8ac2                 MOV AL,DL
0040928a  d3e0                 SHL EAX,CL
0040928c  09442410             OR dword ptr [ESP + 0x10],EAX
00409290  ff442418             INC dword ptr [ESP + 0x18]
00409294  8344241408           ADD dword ptr [ESP + 0x14],0x8
00409299  837c241403           CMP dword ptr [ESP + 0x14],0x3
0040929e  0f826cffffff         JC 0x00409210
004092a4  8b1424               MOV EDX,dword ptr [ESP]
004092a7  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
004092aa  ff4208               INC dword ptr [EDX + 0x8]
004092ad  8b048dd4e54000       MOV EAX,dword ptr [ECX*0x4 + 0x40e5d4]
004092b4  8b1424               MOV EDX,dword ptr [ESP]
004092b7  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
004092ba  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004092be  83e207               AND EDX,0x7
004092c1  891481               MOV dword ptr [ECX + EAX*0x4],EDX
004092c4  c16c241003           SHR dword ptr [ESP + 0x10],0x3
004092c9  836c241403           SUB dword ptr [ESP + 0x14],0x3
switchD_004089af::caseD_4:
004092ce  8b0424               MOV EAX,dword ptr [ESP]
004092d1  8b4804               MOV ECX,dword ptr [EAX + 0x4]
004092d4  8b0424               MOV EAX,dword ptr [ESP]
004092d7  c1e90a               SHR ECX,0xa
004092da  83c104               ADD ECX,0x4
004092dd  3b4808               CMP ECX,dword ptr [EAX + 0x8]
004092e0  0f871fffffff         JA 0x00409205
004092e6  eb1b                 JMP 0x00409303
004092e8  8b1424               MOV EDX,dword ptr [ESP]
004092eb  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
004092ee  ff4208               INC dword ptr [EDX + 0x8]
004092f1  8b048dd4e54000       MOV EAX,dword ptr [ECX*0x4 + 0x40e5d4]
004092f8  8b1424               MOV EDX,dword ptr [ESP]
004092fb  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
004092fe  33d2                 XOR EDX,EDX
00409300  891481               MOV dword ptr [ECX + EAX*0x4],EDX
00409303  8b0424               MOV EAX,dword ptr [ESP]
00409306  83780813             CMP dword ptr [EAX + 0x8],0x13
0040930a  72dc                 JC 0x004092e8
0040930c  8b0c24               MOV ECX,dword ptr [ESP]
0040930f  c7411007000000       MOV dword ptr [ECX + 0x10],0x7
00409316  8b0424               MOV EAX,dword ptr [ESP]
00409319  8b5024               MOV EDX,dword ptr [EAX + 0x24]
0040931c  52                   PUSH EDX
0040931d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409321  51                   PUSH ECX
00409322  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409326  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040932a  83c114               ADD ECX,0x14
0040932d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00409331  83c210               ADD EDX,0x10
00409334  8b400c               MOV EAX,dword ptr [EAX + 0xc]
00409337  e8c0efffff           CALL 0x004082fc
0040933c  8944240c             MOV dword ptr [ESP + 0xc],EAX
00409340  837c240c00           CMP dword ptr [ESP + 0xc],0x0
00409345  0f8485000000         JZ 0x004093d0
0040934b  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040934f  89542408             MOV dword ptr [ESP + 0x8],EDX
00409353  837c2408fd           CMP dword ptr [ESP + 0x8],-0x3
00409358  751d                 JNZ 0x00409377
0040935a  8b0c24               MOV ECX,dword ptr [ESP]
0040935d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409361  8b510c               MOV EDX,dword ptr [ECX + 0xc]
00409364  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409368  8b4028               MOV EAX,dword ptr [EAX + 0x28]
0040936b  ff5124               CALL dword ptr [ECX + 0x24]
0040936e  8b1424               MOV EDX,dword ptr [ESP]
00409371  c70209000000         MOV dword ptr [EDX],0x9
00409377  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040937b  8b1424               MOV EDX,dword ptr [ESP]
0040937e  894220               MOV dword ptr [EDX + 0x20],EAX
00409381  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00409385  8b0424               MOV EAX,dword ptr [ESP]
00409388  89481c               MOV dword ptr [EAX + 0x1c],ECX
0040938b  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040938f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409393  895104               MOV dword ptr [ECX + 0x4],EDX
00409396  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040939a  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040939e  2b02                 SUB EAX,dword ptr [EDX]
004093a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004093a4  014108               ADD dword ptr [ECX + 0x8],EAX
004093a7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
004093ab  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004093af  8902                 MOV dword ptr [EDX],EAX
004093b1  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004093b5  8b0424               MOV EAX,dword ptr [ESP]
004093b8  894834               MOV dword ptr [EAX + 0x34],ECX
004093bb  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004093bf  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004093c3  8b0424               MOV EAX,dword ptr [ESP]
004093c6  e809160000           CALL 0x0040a9d4
004093cb  e9ea070000           JMP 0x00409bba
004093d0  8b1424               MOV EDX,dword ptr [ESP]
004093d3  33c9                 XOR ECX,ECX
004093d5  894a08               MOV dword ptr [EDX + 0x8],ECX
004093d8  8b0424               MOV EAX,dword ptr [ESP]
004093db  c70005000000         MOV dword ptr [EAX],0x5
004093e1  e92e030000           JMP 0x00409714
004093e6  8b1424               MOV EDX,dword ptr [ESP]
004093e9  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
004093ec  894c240c             MOV dword ptr [ESP + 0xc],ECX
004093f0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004093f4  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
004093f8  0f8397000000         JNC 0x00409495
004093fe  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
00409403  7408                 JZ 0x0040940d
00409405  33d2                 XOR EDX,EDX
00409407  89542408             MOV dword ptr [ESP + 0x8],EDX
0040940b  eb59                 JMP 0x00409466
0040940d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00409411  8b0424               MOV EAX,dword ptr [ESP]
00409414  894820               MOV dword ptr [EAX + 0x20],ECX
00409417  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040941b  8b0c24               MOV ECX,dword ptr [ESP]
0040941e  89511c               MOV dword ptr [ECX + 0x1c],EDX
00409421  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00409425  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409429  894204               MOV dword ptr [EDX + 0x4],EAX
0040942c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00409430  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409434  2b08                 SUB ECX,dword ptr [EAX]
00409436  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040943a  014a08               ADD dword ptr [EDX + 0x8],ECX
0040943d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00409441  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409445  8908                 MOV dword ptr [EAX],ECX
00409447  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040944b  8b0c24               MOV ECX,dword ptr [ESP]
0040944e  895134               MOV dword ptr [ECX + 0x34],EDX
00409451  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409455  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409459  8b0424               MOV EAX,dword ptr [ESP]
0040945c  e873150000           CALL 0x0040a9d4
00409461  e954070000           JMP 0x00409bba
00409466  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
0040946a  ff4c241c             DEC dword ptr [ESP + 0x1c]
0040946e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409472  8a10                 MOV DL,byte ptr [EAX]
00409474  33c0                 XOR EAX,EAX
00409476  8ac2                 MOV AL,DL
00409478  d3e0                 SHL EAX,CL
0040947a  09442410             OR dword ptr [ESP + 0x10],EAX
0040947e  ff442418             INC dword ptr [ESP + 0x18]
00409482  8344241408           ADD dword ptr [ESP + 0x14],0x8
00409487  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040948b  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
0040948f  0f8269ffffff         JC 0x004093fe
00409495  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00409499  8b1424               MOV EDX,dword ptr [ESP]
0040949c  8b048dc4e64000       MOV EAX,dword ptr [ECX*0x4 + 0x40e6c4]
004094a3  23442410             AND EAX,dword ptr [ESP + 0x10]
004094a7  c1e003               SHL EAX,0x3
004094aa  034214               ADD EAX,dword ptr [EDX + 0x14]
004094ad  89442438             MOV dword ptr [ESP + 0x38],EAX
004094b1  33c0                 XOR EAX,EAX
004094b3  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
004094b7  8a4101               MOV AL,byte ptr [ECX + 0x1]
004094ba  8944240c             MOV dword ptr [ESP + 0xc],EAX
004094be  8b542438             MOV EDX,dword ptr [ESP + 0x38]
004094c2  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
004094c5  894c2444             MOV dword ptr [ESP + 0x44],ECX
004094c9  837c244410           CMP dword ptr [ESP + 0x44],0x10
004094ce  732b                 JNC 0x004094fb
004094d0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004094d4  d36c2410             SHR dword ptr [ESP + 0x10],CL
004094d8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004094dc  29442414             SUB dword ptr [ESP + 0x14],EAX
004094e0  8b1424               MOV EDX,dword ptr [ESP]
004094e3  8b4208               MOV EAX,dword ptr [EDX + 0x8]
004094e6  ff4208               INC dword ptr [EDX + 0x8]
004094e9  8b1424               MOV EDX,dword ptr [ESP]
004094ec  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
004094ef  8b542444             MOV EDX,dword ptr [ESP + 0x44]
004094f3  891481               MOV dword ptr [ECX + EAX*0x4],EDX
004094f6  e919020000           JMP 0x00409714
004094fb  837c244412           CMP dword ptr [ESP + 0x44],0x12
00409500  7507                 JNZ 0x00409509
00409502  b807000000           MOV EAX,0x7
00409507  eb07                 JMP 0x00409510
00409509  8b442444             MOV EAX,dword ptr [ESP + 0x44]
0040950d  83e80e               SUB EAX,0xe
00409510  8944243c             MOV dword ptr [ESP + 0x3c],EAX
00409514  ba0b000000           MOV EDX,0xb
00409519  837c244412           CMP dword ptr [ESP + 0x44],0x12
0040951e  7403                 JZ 0x00409523
00409520  83c2f8               ADD EDX,-0x8
00409523  89542440             MOV dword ptr [ESP + 0x40],EDX
00409527  e989000000           JMP 0x004095b5
0040952c  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
00409531  7408                 JZ 0x0040953b
00409533  33c9                 XOR ECX,ECX
00409535  894c2408             MOV dword ptr [ESP + 0x8],ECX
00409539  eb59                 JMP 0x00409594
0040953b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040953f  8b1424               MOV EDX,dword ptr [ESP]
00409542  894220               MOV dword ptr [EDX + 0x20],EAX
00409545  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00409549  8b0424               MOV EAX,dword ptr [ESP]
0040954c  89481c               MOV dword ptr [EAX + 0x1c],ECX
0040954f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00409553  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409557  895104               MOV dword ptr [ECX + 0x4],EDX
0040955a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040955e  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409562  2b02                 SUB EAX,dword ptr [EDX]
00409564  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409568  014108               ADD dword ptr [ECX + 0x8],EAX
0040956b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040956f  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409573  8902                 MOV dword ptr [EDX],EAX
00409575  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00409579  8b0424               MOV EAX,dword ptr [ESP]
0040957c  894834               MOV dword ptr [EAX + 0x34],ECX
0040957f  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409583  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409587  8b0424               MOV EAX,dword ptr [ESP]
0040958a  e845140000           CALL 0x0040a9d4
0040958f  e926060000           JMP 0x00409bba
00409594  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00409598  ff4c241c             DEC dword ptr [ESP + 0x1c]
0040959c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004095a0  8a02                 MOV AL,byte ptr [EDX]
004095a2  33d2                 XOR EDX,EDX
004095a4  8ad0                 MOV DL,AL
004095a6  d3e2                 SHL EDX,CL
004095a8  09542410             OR dword ptr [ESP + 0x10],EDX
004095ac  ff442418             INC dword ptr [ESP + 0x18]
004095b0  8344241408           ADD dword ptr [ESP + 0x14],0x8
004095b5  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004095b9  034c243c             ADD ECX,dword ptr [ESP + 0x3c]
004095bd  3b4c2414             CMP ECX,dword ptr [ESP + 0x14]
004095c1  0f8765ffffff         JA 0x0040952c
004095c7  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
004095cb  d36c2410             SHR dword ptr [ESP + 0x10],CL
004095cf  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004095d3  29442414             SUB dword ptr [ESP + 0x14],EAX
004095d7  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
004095db  8b0495c4e64000       MOV EAX,dword ptr [EDX*0x4 + 0x40e6c4]
004095e2  23442410             AND EAX,dword ptr [ESP + 0x10]
004095e6  01442440             ADD dword ptr [ESP + 0x40],EAX
004095ea  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
004095ee  d36c2410             SHR dword ptr [ESP + 0x10],CL
004095f2  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
004095f6  29542414             SUB dword ptr [ESP + 0x14],EDX
004095fa  8b0424               MOV EAX,dword ptr [ESP]
004095fd  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00409600  8954243c             MOV dword ptr [ESP + 0x3c],EDX
00409604  8b0c24               MOV ECX,dword ptr [ESP]
00409607  8b4104               MOV EAX,dword ptr [ECX + 0x4]
0040960a  8944240c             MOV dword ptr [ESP + 0xc],EAX
0040960e  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00409612  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00409616  c1e905               SHR ECX,0x5
00409619  83e21f               AND EDX,0x1f
0040961c  83e11f               AND ECX,0x1f
0040961f  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
00409623  03d1                 ADD EDX,ECX
00409625  03442440             ADD EAX,dword ptr [ESP + 0x40]
00409629  81c202010000         ADD EDX,0x102
0040962f  3bd0                 CMP EDX,EAX
00409631  7216                 JC 0x00409649
00409633  837c244410           CMP dword ptr [ESP + 0x44],0x10
00409638  0f8594000000         JNZ 0x004096d2
0040963e  837c243c01           CMP dword ptr [ESP + 0x3c],0x1
00409643  0f8389000000         JNC 0x004096d2
00409649  8b1424               MOV EDX,dword ptr [ESP]
0040964c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409650  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409654  8b4028               MOV EAX,dword ptr [EAX + 0x28]
00409657  8b520c               MOV EDX,dword ptr [EDX + 0xc]
0040965a  ff5124               CALL dword ptr [ECX + 0x24]
0040965d  8b1424               MOV EDX,dword ptr [ESP]
00409660  c70209000000         MOV dword ptr [EDX],0x9
00409666  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040966a  c7401874e64000       MOV dword ptr [EAX + 0x18],0x40e674
00409671  c7442408fdffffff     MOV dword ptr [ESP + 0x8],0xfffffffd
00409679  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040967d  8b0c24               MOV ECX,dword ptr [ESP]
00409680  895120               MOV dword ptr [ECX + 0x20],EDX
00409683  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00409687  8b1424               MOV EDX,dword ptr [ESP]
0040968a  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040968d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00409691  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409695  894804               MOV dword ptr [EAX + 0x4],ECX
00409698  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040969c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004096a0  2b11                 SUB EDX,dword ptr [ECX]
004096a2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004096a6  015008               ADD dword ptr [EAX + 0x8],EDX
004096a9  8b542418             MOV EDX,dword ptr [ESP + 0x18]
004096ad  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004096b1  8911                 MOV dword ptr [ECX],EDX
004096b3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004096b7  8b1424               MOV EDX,dword ptr [ESP]
004096ba  894234               MOV dword ptr [EDX + 0x34],EAX
004096bd  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004096c1  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004096c5  8b0424               MOV EAX,dword ptr [ESP]
004096c8  e807130000           CALL 0x0040a9d4
004096cd  e9e8040000           JMP 0x00409bba
004096d2  837c244410           CMP dword ptr [ESP + 0x44],0x10
004096d7  7510                 JNZ 0x004096e9
004096d9  8b0c24               MOV ECX,dword ptr [ESP]
004096dc  8b410c               MOV EAX,dword ptr [ECX + 0xc]
004096df  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
004096e3  8b4c90fc             MOV ECX,dword ptr [EAX + EDX*0x4 + -0x4]
004096e7  eb02                 JMP 0x004096eb
004096e9  33c9                 XOR ECX,ECX
004096eb  894c2444             MOV dword ptr [ESP + 0x44],ECX
004096ef  8b0424               MOV EAX,dword ptr [ESP]
004096f2  8b500c               MOV EDX,dword ptr [EAX + 0xc]
004096f5  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
004096f9  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
004096fd  890c82               MOV dword ptr [EDX + EAX*0x4],ECX
00409700  ff44243c             INC dword ptr [ESP + 0x3c]
00409704  ff4c2440             DEC dword ptr [ESP + 0x40]
00409708  75e5                 JNZ 0x004096ef
0040970a  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
0040970e  8b0424               MOV EAX,dword ptr [ESP]
00409711  895008               MOV dword ptr [EAX + 0x8],EDX
switchD_004089af::caseD_5:
00409714  8b1424               MOV EDX,dword ptr [ESP]
00409717  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040971a  894c240c             MOV dword ptr [ESP + 0xc],ECX
0040971e  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00409722  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00409726  c1ea05               SHR EDX,0x5
00409729  83e01f               AND EAX,0x1f
0040972c  83e21f               AND EDX,0x1f
0040972f  8b0c24               MOV ECX,dword ptr [ESP]
00409732  03c2                 ADD EAX,EDX
00409734  0502010000           ADD EAX,0x102
00409739  3b4108               CMP EAX,dword ptr [ECX + 0x8]
0040973c  0f87a4fcffff         JA 0x004093e6
00409742  8b0424               MOV EAX,dword ptr [ESP]
00409745  33d2                 XOR EDX,EDX
00409747  895014               MOV dword ptr [EAX + 0x14],EDX
0040974a  c744244809000000     MOV dword ptr [ESP + 0x48],0x9
00409752  c744244c06000000     MOV dword ptr [ESP + 0x4c],0x6
0040975a  8b0c24               MOV ECX,dword ptr [ESP]
0040975d  8d542448             LEA EDX,[ESP + 0x48]
00409761  8b4104               MOV EAX,dword ptr [ECX + 0x4]
00409764  8944240c             MOV dword ptr [ESP + 0xc],EAX
00409768  52                   PUSH EDX
00409769  8d4c2450             LEA ECX,[ESP + 0x50]
0040976d  51                   PUSH ECX
0040976e  8d442458             LEA EAX,[ESP + 0x58]
00409772  50                   PUSH EAX
00409773  8d542460             LEA EDX,[ESP + 0x60]
00409777  52                   PUSH EDX
00409778  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040977c  8b4124               MOV EAX,dword ptr [ECX + 0x24]
0040977f  50                   PUSH EAX
00409780  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409784  52                   PUSH EDX
00409785  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00409789  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040978d  c1ea05               SHR EDX,0x5
00409790  8b442424             MOV EAX,dword ptr [ESP + 0x24]
00409794  83e21f               AND EDX,0x1f
00409797  83e01f               AND EAX,0x1f
0040979a  42                   INC EDX
0040979b  0501010000           ADD EAX,0x101
004097a0  8b490c               MOV ECX,dword ptr [ECX + 0xc]
004097a3  e804ecffff           CALL 0x004083ac
004097a8  8944240c             MOV dword ptr [ESP + 0xc],EAX
004097ac  837c240c00           CMP dword ptr [ESP + 0xc],0x0
004097b1  0f8485000000         JZ 0x0040983c
004097b7  837c240cfd           CMP dword ptr [ESP + 0xc],-0x3
004097bc  751d                 JNZ 0x004097db
004097be  8b0424               MOV EAX,dword ptr [ESP]
004097c1  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004097c5  8b500c               MOV EDX,dword ptr [EAX + 0xc]
004097c8  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004097cc  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004097cf  ff5124               CALL dword ptr [ECX + 0x24]
004097d2  8b1424               MOV EDX,dword ptr [ESP]
004097d5  c70209000000         MOV dword ptr [EDX],0x9
004097db  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
004097df  89442408             MOV dword ptr [ESP + 0x8],EAX
004097e3  8b542410             MOV EDX,dword ptr [ESP + 0x10]
004097e7  8b0c24               MOV ECX,dword ptr [ESP]
004097ea  895120               MOV dword ptr [ECX + 0x20],EDX
004097ed  8b442414             MOV EAX,dword ptr [ESP + 0x14]
004097f1  8b1424               MOV EDX,dword ptr [ESP]
004097f4  89421c               MOV dword ptr [EDX + 0x1c],EAX
004097f7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
004097fb  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004097ff  894804               MOV dword ptr [EAX + 0x4],ECX
00409802  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409806  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040980a  2b11                 SUB EDX,dword ptr [ECX]
0040980c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409810  015008               ADD dword ptr [EAX + 0x8],EDX
00409813  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409817  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040981b  8911                 MOV dword ptr [ECX],EDX
0040981d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00409821  8b1424               MOV EDX,dword ptr [ESP]
00409824  894234               MOV dword ptr [EDX + 0x34],EAX
00409827  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040982b  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040982f  8b0424               MOV EAX,dword ptr [ESP]
00409832  e89d110000           CALL 0x0040a9d4
00409837  e97e030000           JMP 0x00409bba
0040983c  8b4c2454             MOV ECX,dword ptr [ESP + 0x54]
00409840  51                   PUSH ECX
00409841  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409845  50                   PUSH EAX
00409846  8b4c2458             MOV ECX,dword ptr [ESP + 0x58]
0040984a  8b542454             MOV EDX,dword ptr [ESP + 0x54]
0040984e  8b442450             MOV EAX,dword ptr [ESP + 0x50]
00409852  e819040000           CALL 0x00409c70
00409857  89442458             MOV dword ptr [ESP + 0x58],EAX
0040985b  85c0                 TEST EAX,EAX
0040985d  7561                 JNZ 0x004098c0
0040985f  c7442408fcffffff     MOV dword ptr [ESP + 0x8],0xfffffffc
00409867  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040986b  8b0c24               MOV ECX,dword ptr [ESP]
0040986e  895120               MOV dword ptr [ECX + 0x20],EDX
00409871  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00409875  8b1424               MOV EDX,dword ptr [ESP]
00409878  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040987b  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040987f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409883  894804               MOV dword ptr [EAX + 0x4],ECX
00409886  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040988a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040988e  2b11                 SUB EDX,dword ptr [ECX]
00409890  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409894  015008               ADD dword ptr [EAX + 0x8],EDX
00409897  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040989b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040989f  8911                 MOV dword ptr [ECX],EDX
004098a1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004098a5  8b1424               MOV EDX,dword ptr [ESP]
004098a8  894234               MOV dword ptr [EDX + 0x34],EAX
004098ab  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004098af  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004098b3  8b0424               MOV EAX,dword ptr [ESP]
004098b6  e819110000           CALL 0x0040a9d4
004098bb  e9fa020000           JMP 0x00409bba
004098c0  8b4c2458             MOV ECX,dword ptr [ESP + 0x58]
004098c4  8b0424               MOV EAX,dword ptr [ESP]
004098c7  894804               MOV dword ptr [EAX + 0x4],ECX
004098ca  8b1424               MOV EDX,dword ptr [ESP]
004098cd  8b442404             MOV EAX,dword ptr [ESP + 0x4]
004098d1  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004098d5  8b4028               MOV EAX,dword ptr [EAX + 0x28]
004098d8  8b520c               MOV EDX,dword ptr [EDX + 0xc]
004098db  ff5124               CALL dword ptr [ECX + 0x24]
004098de  8b1424               MOV EDX,dword ptr [ESP]
004098e1  c70206000000         MOV dword ptr [EDX],0x6
switchD_004089af::caseD_6:
004098e7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
004098eb  8b1424               MOV EDX,dword ptr [ESP]
004098ee  894220               MOV dword ptr [EDX + 0x20],EAX
004098f1  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
004098f5  8b0424               MOV EAX,dword ptr [ESP]
004098f8  89481c               MOV dword ptr [EAX + 0x1c],ECX
004098fb  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
004098ff  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409903  895104               MOV dword ptr [ECX + 0x4],EDX
00409906  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040990a  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040990e  2b02                 SUB EAX,dword ptr [EDX]
00409910  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409914  014108               ADD dword ptr [ECX + 0x8],EAX
00409917  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040991b  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040991f  8902                 MOV dword ptr [EDX],EAX
00409921  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00409925  8b0424               MOV EAX,dword ptr [ESP]
00409928  894834               MOV dword ptr [EAX + 0x34],ECX
0040992b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040992f  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409933  8b0424               MOV EAX,dword ptr [ESP]
00409936  e899030000           CALL 0x00409cd4
0040993b  89442408             MOV dword ptr [ESP + 0x8],EAX
0040993f  48                   DEC EAX
00409940  7415                 JZ 0x00409957
00409942  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409946  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040994a  8b0424               MOV EAX,dword ptr [ESP]
0040994d  e882100000           CALL 0x0040a9d4
00409952  e963020000           JMP 0x00409bba
00409957  33d2                 XOR EDX,EDX
00409959  89542408             MOV dword ptr [ESP + 0x8],EDX
0040995d  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409961  8b0424               MOV EAX,dword ptr [ESP]
00409964  8b4004               MOV EAX,dword ptr [EAX + 0x4]
00409967  e848100000           CALL 0x0040a9b4
0040996c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409970  8b0a                 MOV ECX,dword ptr [EDX]
00409972  894c2418             MOV dword ptr [ESP + 0x18],ECX
00409976  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040997a  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0040997d  8954241c             MOV dword ptr [ESP + 0x1c],EDX
00409981  8b0c24               MOV ECX,dword ptr [ESP]
00409984  8b4120               MOV EAX,dword ptr [ECX + 0x20]
00409987  89442410             MOV dword ptr [ESP + 0x10],EAX
0040998b  8b1424               MOV EDX,dword ptr [ESP]
0040998e  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00409991  894c2414             MOV dword ptr [ESP + 0x14],ECX
00409995  8b0424               MOV EAX,dword ptr [ESP]
00409998  8b5034               MOV EDX,dword ptr [EAX + 0x34]
0040999b  89542420             MOV dword ptr [ESP + 0x20],EDX
0040999f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
004099a3  8b0424               MOV EAX,dword ptr [ESP]
004099a6  3b4830               CMP ECX,dword ptr [EAX + 0x30]
004099a9  730d                 JNC 0x004099b8
004099ab  8b1424               MOV EDX,dword ptr [ESP]
004099ae  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
004099b1  2b4c2420             SUB ECX,dword ptr [ESP + 0x20]
004099b5  49                   DEC ECX
004099b6  eb0a                 JMP 0x004099c2
004099b8  8b0424               MOV EAX,dword ptr [ESP]
004099bb  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
004099be  2b4c2420             SUB ECX,dword ptr [ESP + 0x20]
004099c2  894c2424             MOV dword ptr [ESP + 0x24],ECX
004099c6  8b1424               MOV EDX,dword ptr [ESP]
004099c9  837a1800             CMP dword ptr [EDX + 0x18],0x0
004099cd  750c                 JNZ 0x004099db
004099cf  8b0424               MOV EAX,dword ptr [ESP]
004099d2  33d2                 XOR EDX,EDX
004099d4  8910                 MOV dword ptr [EAX],EDX
004099d6  e9c6efffff           JMP 0x004089a1
004099db  8b0c24               MOV ECX,dword ptr [ESP]
004099de  c70107000000         MOV dword ptr [ECX],0x7
switchD_004089af::caseD_7:
004099e4  8b442420             MOV EAX,dword ptr [ESP + 0x20]
004099e8  8b1424               MOV EDX,dword ptr [ESP]
004099eb  894234               MOV dword ptr [EDX + 0x34],EAX
004099ee  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
004099f2  8b542404             MOV EDX,dword ptr [ESP + 0x4]
004099f6  8b0424               MOV EAX,dword ptr [ESP]
004099f9  e8d60f0000           CALL 0x0040a9d4
004099fe  89442408             MOV dword ptr [ESP + 0x8],EAX
00409a02  8b0c24               MOV ECX,dword ptr [ESP]
00409a05  8b4134               MOV EAX,dword ptr [ECX + 0x34]
00409a08  89442420             MOV dword ptr [ESP + 0x20],EAX
00409a0c  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00409a10  8b0c24               MOV ECX,dword ptr [ESP]
00409a13  3b5130               CMP EDX,dword ptr [ECX + 0x30]
00409a16  730d                 JNC 0x00409a25
00409a18  8b0424               MOV EAX,dword ptr [ESP]
00409a1b  8b5030               MOV EDX,dword ptr [EAX + 0x30]
00409a1e  2b542420             SUB EDX,dword ptr [ESP + 0x20]
00409a22  4a                   DEC EDX
00409a23  eb0a                 JMP 0x00409a2f
00409a25  8b0c24               MOV ECX,dword ptr [ESP]
00409a28  8b512c               MOV EDX,dword ptr [ECX + 0x2c]
00409a2b  2b542420             SUB EDX,dword ptr [ESP + 0x20]
00409a2f  8b0424               MOV EAX,dword ptr [ESP]
00409a32  8b4830               MOV ECX,dword ptr [EAX + 0x30]
00409a35  8b0424               MOV EAX,dword ptr [ESP]
00409a38  3b4834               CMP ECX,dword ptr [EAX + 0x34]
00409a3b  7459                 JZ 0x00409a96
00409a3d  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00409a41  8b0c24               MOV ECX,dword ptr [ESP]
00409a44  895120               MOV dword ptr [ECX + 0x20],EDX
00409a47  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00409a4b  8b1424               MOV EDX,dword ptr [ESP]
00409a4e  89421c               MOV dword ptr [EDX + 0x1c],EAX
00409a51  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00409a55  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409a59  894804               MOV dword ptr [EAX + 0x4],ECX
00409a5c  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409a60  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409a64  2b11                 SUB EDX,dword ptr [ECX]
00409a66  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409a6a  015008               ADD dword ptr [EAX + 0x8],EDX
00409a6d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409a71  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409a75  8911                 MOV dword ptr [ECX],EDX
00409a77  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00409a7b  8b1424               MOV EDX,dword ptr [ESP]
00409a7e  894234               MOV dword ptr [EDX + 0x34],EAX
00409a81  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409a85  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409a89  8b0424               MOV EAX,dword ptr [ESP]
00409a8c  e8430f0000           CALL 0x0040a9d4
00409a91  e924010000           JMP 0x00409bba
00409a96  8b0c24               MOV ECX,dword ptr [ESP]
00409a99  c70108000000         MOV dword ptr [ECX],0x8
switchD_004089af::caseD_8:
00409a9f  c744240801000000     MOV dword ptr [ESP + 0x8],0x1
00409aa7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00409aab  8b1424               MOV EDX,dword ptr [ESP]
00409aae  894220               MOV dword ptr [EDX + 0x20],EAX
00409ab1  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00409ab5  8b0424               MOV EAX,dword ptr [ESP]
00409ab8  89481c               MOV dword ptr [EAX + 0x1c],ECX
00409abb  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00409abf  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409ac3  895104               MOV dword ptr [ECX + 0x4],EDX
00409ac6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409aca  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409ace  2b02                 SUB EAX,dword ptr [EDX]
00409ad0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409ad4  014108               ADD dword ptr [ECX + 0x8],EAX
00409ad7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409adb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409adf  8902                 MOV dword ptr [EDX],EAX
00409ae1  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
00409ae5  8b0424               MOV EAX,dword ptr [ESP]
00409ae8  894834               MOV dword ptr [EAX + 0x34],ECX
00409aeb  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409aef  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409af3  8b0424               MOV EAX,dword ptr [ESP]
00409af6  e8d90e0000           CALL 0x0040a9d4
00409afb  e9ba000000           JMP 0x00409bba
switchD_004089af::caseD_9:
00409b00  c7442408fdffffff     MOV dword ptr [ESP + 0x8],0xfffffffd
00409b08  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00409b0c  8b0c24               MOV ECX,dword ptr [ESP]
00409b0f  895120               MOV dword ptr [ECX + 0x20],EDX
00409b12  8b442414             MOV EAX,dword ptr [ESP + 0x14]
00409b16  8b1424               MOV EDX,dword ptr [ESP]
00409b19  89421c               MOV dword ptr [EDX + 0x1c],EAX
00409b1c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00409b20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409b24  894804               MOV dword ptr [EAX + 0x4],ECX
00409b27  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409b2b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409b2f  2b11                 SUB EDX,dword ptr [ECX]
00409b31  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409b35  015008               ADD dword ptr [EAX + 0x8],EDX
00409b38  8b542418             MOV EDX,dword ptr [ESP + 0x18]
00409b3c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409b40  8911                 MOV dword ptr [ECX],EDX
00409b42  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00409b46  8b1424               MOV EDX,dword ptr [ESP]
00409b49  894234               MOV dword ptr [EDX + 0x34],EAX
00409b4c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409b50  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409b54  8b0424               MOV EAX,dword ptr [ESP]
00409b57  e8780e0000           CALL 0x0040a9d4
00409b5c  eb5c                 JMP 0x00409bba
switchD_004089af::default:
00409b5e  c7442408feffffff     MOV dword ptr [ESP + 0x8],0xfffffffe
00409b66  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00409b6a  8b0424               MOV EAX,dword ptr [ESP]
00409b6d  894820               MOV dword ptr [EAX + 0x20],ECX
00409b70  8b542414             MOV EDX,dword ptr [ESP + 0x14]
00409b74  8b0c24               MOV ECX,dword ptr [ESP]
00409b77  89511c               MOV dword ptr [ECX + 0x1c],EDX
00409b7a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
00409b7e  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409b82  894204               MOV dword ptr [EDX + 0x4],EAX
00409b85  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00409b89  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409b8d  2b08                 SUB ECX,dword ptr [EAX]
00409b8f  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409b93  014a08               ADD dword ptr [EDX + 0x8],ECX
00409b96  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
00409b9a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409b9e  8908                 MOV dword ptr [EAX],ECX
00409ba0  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00409ba4  8b0c24               MOV ECX,dword ptr [ESP]
00409ba7  895134               MOV dword ptr [ECX + 0x34],EDX
00409baa  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409bae  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409bb2  8b0424               MOV EAX,dword ptr [ESP]
00409bb5  e81a0e0000           CALL 0x0040a9d4
00409bba  83c45c               ADD ESP,0x5c
00409bbd  5b                   POP EBX
00409bbe  c3                   RET
; undefined 1 bytes at 00409bbf

; ==== FUNCTION FUN_00409bc0 entry=00409bc0 sig=undefined4 __register FUN_00409bc0(int * param_1, int param_2)
00409bc0  83c4f8               ADD ESP,-0x8
00409bc3  89542404             MOV dword ptr [ESP + 0x4],EDX
00409bc7  890424               MOV dword ptr [ESP],EAX
00409bca  33c9                 XOR ECX,ECX
00409bcc  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409bd0  8b0424               MOV EAX,dword ptr [ESP]
00409bd3  e8c0ebffff           CALL 0x00408798
00409bd8  8b0424               MOV EAX,dword ptr [ESP]
00409bdb  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409bdf  8b5028               MOV EDX,dword ptr [EAX + 0x28]
00409be2  8b4128               MOV EAX,dword ptr [ECX + 0x28]
00409be5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409be9  ff5124               CALL dword ptr [ECX + 0x24]
00409bec  8b1424               MOV EDX,dword ptr [ESP]
00409bef  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409bf3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409bf7  8b4028               MOV EAX,dword ptr [EAX + 0x28]
00409bfa  8b5224               MOV EDX,dword ptr [EDX + 0x24]
00409bfd  ff5124               CALL dword ptr [ECX + 0x24]
00409c00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409c04  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409c08  8b1424               MOV EDX,dword ptr [ESP]
00409c0b  8b4028               MOV EAX,dword ptr [EAX + 0x28]
00409c0e  ff5124               CALL dword ptr [ECX + 0x24]
00409c11  33c0                 XOR EAX,EAX
00409c13  59                   POP ECX
00409c14  5a                   POP EDX
00409c15  c3                   RET
; undefined 2 bytes at 00409c16

; ==== FUNCTION FUN_00409c18 entry=00409c18 sig=undefined __register FUN_00409c18(int param_1, undefined4 param_2, int param_3)
00409c18  83c4f4               ADD ESP,-0xc

; ==== FUNCTION FUN_00409c1b entry=00409c1b sig=undefined __register FUN_00409c1b(int param_1, undefined4 param_2, int param_3)
00409c1b  894c2408             MOV dword ptr [ESP + 0x8],ECX
00409c1f  89542404             MOV dword ptr [ESP + 0x4],EDX
00409c23  890424               MOV dword ptr [ESP],EAX
00409c26  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00409c2a  50                   PUSH EAX
00409c2b  8b542408             MOV EDX,dword ptr [ESP + 0x8]
00409c2f  52                   PUSH EDX
00409c30  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409c34  8b4128               MOV EAX,dword ptr [ECX + 0x28]
00409c37  50                   PUSH EAX
00409c38  e8ffcdffff           CALL 0x00406a3c
00409c3d  83c40c               ADD ESP,0xc
00409c40  8b1424               MOV EDX,dword ptr [ESP]
00409c43  8b0424               MOV EAX,dword ptr [ESP]
00409c46  8b4a28               MOV ECX,dword ptr [EDX + 0x28]
00409c49  034c2408             ADD ECX,dword ptr [ESP + 0x8]
00409c4d  894834               MOV dword ptr [EAX + 0x34],ECX
00409c50  8b1424               MOV EDX,dword ptr [ESP]
00409c53  894a30               MOV dword ptr [EDX + 0x30],ECX
00409c56  83c40c               ADD ESP,0xc
00409c59  c3                   RET

; ==== FUNCTION FUN_00409c5a entry=00409c5a sig=bool __register FUN_00409c5a(int * param_1)
00409c5a  90                   NOP
00409c5b  90                   NOP
00409c5c  51                   PUSH ECX
00409c5d  890424               MOV dword ptr [ESP],EAX
00409c60  8b0424               MOV EAX,dword ptr [ESP]
00409c63  833801               CMP dword ptr [EAX],0x1
00409c66  0f94c0               SETZ AL
00409c69  83e001               AND EAX,0x1
00409c6c  5a                   POP EDX
00409c6d  c3                   RET

; ==== FUNCTION FUN_00409c6e entry=00409c6e sig=undefined4 * __register FUN_00409c6e(undefined1 param_1, undefined1 param_2, undefined4 param_3, int param_4, undefined4 param_5)
00409c6e  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_00409c70 entry=00409c70 sig=undefined4 * __register FUN_00409c70(undefined1 param_1, undefined1 param_2, undefined4 param_3, int param_4, undefined4 param_5)
00409c70  55                   PUSH EBP
00409c71  8bec                 MOV EBP,ESP
00409c73  83c4f0               ADD ESP,-0x10
00409c76  53                   PUSH EBX
00409c77  894df4               MOV dword ptr [EBP + -0xc],ECX
00409c7a  8955f8               MOV dword ptr [EBP + -0x8],EDX
00409c7d  8945fc               MOV dword ptr [EBP + -0x4],EAX
00409c80  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00409c83  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00409c86  ba01000000           MOV EDX,0x1
00409c8b  b91c000000           MOV ECX,0x1c
00409c90  8b4028               MOV EAX,dword ptr [EAX + 0x28]
00409c93  ff5320               CALL dword ptr [EBX + 0x20]
00409c96  8945f0               MOV dword ptr [EBP + -0x10],EAX
00409c99  85c0                 TEST EAX,EAX
00409c9b  742b                 JZ 0x00409cc8
00409c9d  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00409ca0  33c9                 XOR ECX,ECX
00409ca2  890a                 MOV dword ptr [EDX],ECX
00409ca4  8a45fc               MOV AL,byte ptr [EBP + -0x4]
00409ca7  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00409caa  884210               MOV byte ptr [EDX + 0x10],AL
00409cad  8a4df8               MOV CL,byte ptr [EBP + -0x8]
00409cb0  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00409cb3  884811               MOV byte ptr [EAX + 0x11],CL
00409cb6  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00409cb9  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00409cbc  895114               MOV dword ptr [ECX + 0x14],EDX
00409cbf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00409cc2  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00409cc5  894218               MOV dword ptr [EDX + 0x18],EAX
00409cc8  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00409ccb  5b                   POP EBX
00409ccc  8be5                 MOV ESP,EBP
00409cce  5d                   POP EBP
00409ccf  c20800               RET 0x8
; undefined 2 bytes at 00409cd2

; ==== FUNCTION FUN_00409cd4 entry=00409cd4 sig=undefined __register FUN_00409cd4(int param_1, int * param_2, int param_3)
00409cd4  83c4c8               ADD ESP,-0x38
00409cd7  894c2408             MOV dword ptr [ESP + 0x8],ECX
00409cdb  89542404             MOV dword ptr [ESP + 0x4],EDX
00409cdf  890424               MOV dword ptr [ESP],EAX
00409ce2  8b0424               MOV EAX,dword ptr [ESP]
00409ce5  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00409ce8  89542434             MOV dword ptr [ESP + 0x34],EDX
00409cec  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409cf0  8b01                 MOV EAX,dword ptr [ECX]
00409cf2  89442420             MOV dword ptr [ESP + 0x20],EAX
00409cf6  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409cfa  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00409cfd  894c2424             MOV dword ptr [ESP + 0x24],ECX
00409d01  8b0424               MOV EAX,dword ptr [ESP]
00409d04  8b5020               MOV EDX,dword ptr [EAX + 0x20]
00409d07  89542418             MOV dword ptr [ESP + 0x18],EDX
00409d0b  8b0c24               MOV ECX,dword ptr [ESP]
00409d0e  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
00409d11  8944241c             MOV dword ptr [ESP + 0x1c],EAX
00409d15  8b1424               MOV EDX,dword ptr [ESP]
00409d18  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
00409d1b  894c2428             MOV dword ptr [ESP + 0x28],ECX
00409d1f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
00409d23  8b1424               MOV EDX,dword ptr [ESP]
00409d26  3b4230               CMP EAX,dword ptr [EDX + 0x30]
00409d29  730d                 JNC 0x00409d38
00409d2b  8b0c24               MOV ECX,dword ptr [ESP]
00409d2e  8b4130               MOV EAX,dword ptr [ECX + 0x30]
00409d31  2b442428             SUB EAX,dword ptr [ESP + 0x28]
00409d35  48                   DEC EAX
00409d36  eb0a                 JMP 0x00409d42
00409d38  8b1424               MOV EDX,dword ptr [ESP]
00409d3b  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
00409d3e  2b442428             SUB EAX,dword ptr [ESP + 0x28]
00409d42  8944242c             MOV dword ptr [ESP + 0x2c],EAX
00409d46  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00409d4a  8b0a                 MOV ECX,dword ptr [EDX]
00409d4c  83f909               CMP ECX,0x9
00409d4f  0f87fd0b0000         JA 0x0040a952
switchD_00409d55::switchD:
00409d55  ff248d5c9d4000       JMP dword ptr [ECX*0x4 + 0x409d5c]
switchD_00409d55::switchdataD_00409d5c:
00409d5c  addr 00409d84
00409d60  addr 00409eb7
00409d64  addr 0040a0b8
00409d68  addr 0040a1b6
00409d6c  addr 0040a37d
00409d70  addr 0040a45d
00409d74  addr 0040a640
00409d78  addr 0040a7c3
00409d7c  addr 0040a893
00409d80  addr 0040a8f4
switchD_00409d55::caseD_0:
00409d84  817c242c02010000     CMP dword ptr [ESP + 0x2c],0x102
00409d8c  0f82fd000000         JC 0x00409e8f
00409d92  837c24240a           CMP dword ptr [ESP + 0x24],0xa
00409d97  0f82f2000000         JC 0x00409e8f
00409d9d  8b1424               MOV EDX,dword ptr [ESP]
00409da0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409da4  894220               MOV dword ptr [EDX + 0x20],EAX
00409da7  8b0424               MOV EAX,dword ptr [ESP]
00409daa  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00409dae  89481c               MOV dword ptr [EAX + 0x1c],ECX
00409db1  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409db5  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00409db9  895104               MOV dword ptr [ECX + 0x4],EDX
00409dbc  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409dc0  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00409dc4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409dc8  2b02                 SUB EAX,dword ptr [EDX]
00409dca  014108               ADD dword ptr [ECX + 0x8],EAX
00409dcd  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409dd1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00409dd5  8902                 MOV dword ptr [EDX],EAX
00409dd7  8b0424               MOV EAX,dword ptr [ESP]
00409dda  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
00409dde  894834               MOV dword ptr [EAX + 0x34],ECX
00409de1  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00409de5  8b4a18               MOV ECX,dword ptr [EDX + 0x18]
00409de8  51                   PUSH ECX
00409de9  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409ded  50                   PUSH EAX
00409dee  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
00409df2  52                   PUSH EDX
00409df3  33d2                 XOR EDX,EDX
00409df5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
00409df9  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
00409dfd  8a5011               MOV DL,byte ptr [EAX + 0x11]
00409e00  8b442440             MOV EAX,dword ptr [ESP + 0x40]
00409e04  8b4914               MOV ECX,dword ptr [ECX + 0x14]
00409e07  0fb64010             MOVZX EAX,byte ptr [EAX + 0x10]
00409e0b  e8900d0000           CALL 0x0040aba0
00409e10  89442408             MOV dword ptr [ESP + 0x8],EAX
00409e14  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409e18  8b0a                 MOV ECX,dword ptr [EDX]
00409e1a  894c2420             MOV dword ptr [ESP + 0x20],ECX
00409e1e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00409e22  8b5004               MOV EDX,dword ptr [EAX + 0x4]
00409e25  89542424             MOV dword ptr [ESP + 0x24],EDX
00409e29  8b0c24               MOV ECX,dword ptr [ESP]
00409e2c  8b4120               MOV EAX,dword ptr [ECX + 0x20]
00409e2f  89442418             MOV dword ptr [ESP + 0x18],EAX
00409e33  8b1424               MOV EDX,dword ptr [ESP]
00409e36  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
00409e39  894c241c             MOV dword ptr [ESP + 0x1c],ECX
00409e3d  8b0424               MOV EAX,dword ptr [ESP]
00409e40  8b5034               MOV EDX,dword ptr [EAX + 0x34]
00409e43  89542428             MOV dword ptr [ESP + 0x28],EDX
00409e47  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
00409e4b  8b0424               MOV EAX,dword ptr [ESP]
00409e4e  3b4830               CMP ECX,dword ptr [EAX + 0x30]
00409e51  730d                 JNC 0x00409e60
00409e53  8b1424               MOV EDX,dword ptr [ESP]
00409e56  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
00409e59  2b4c2428             SUB ECX,dword ptr [ESP + 0x28]
00409e5d  49                   DEC ECX
00409e5e  eb0a                 JMP 0x00409e6a
00409e60  8b0424               MOV EAX,dword ptr [ESP]
00409e63  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
00409e66  2b4c2428             SUB ECX,dword ptr [ESP + 0x28]
00409e6a  894c242c             MOV dword ptr [ESP + 0x2c],ECX
00409e6e  837c240800           CMP dword ptr [ESP + 0x8],0x0
00409e73  741a                 JZ 0x00409e8f
00409e75  837c240801           CMP dword ptr [ESP + 0x8],0x1
00409e7a  ba07000000           MOV EDX,0x7
00409e7f  7403                 JZ 0x00409e84
00409e81  83c202               ADD EDX,0x2
00409e84  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00409e88  8910                 MOV dword ptr [EAX],EDX
00409e8a  e9b7feffff           JMP 0x00409d46
00409e8f  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00409e93  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00409e97  33c9                 XOR ECX,ECX
00409e99  8a4a10               MOV CL,byte ptr [EDX + 0x10]
00409e9c  89480c               MOV dword ptr [EAX + 0xc],ECX
00409e9f  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00409ea3  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00409ea7  8b4a14               MOV ECX,dword ptr [EDX + 0x14]
00409eaa  894808               MOV dword ptr [EAX + 0x8],ECX
00409ead  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00409eb1  c70201000000         MOV dword ptr [EDX],0x1
switchD_00409d55::caseD_1:
00409eb7  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
00409ebb  8b410c               MOV EAX,dword ptr [ECX + 0xc]
00409ebe  8944240c             MOV dword ptr [ESP + 0xc],EAX
00409ec2  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
00409ec6  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
00409eca  0f8397000000         JNC 0x00409f67
00409ed0  837c242400           CMP dword ptr [ESP + 0x24],0x0
00409ed5  7408                 JZ 0x00409edf
00409ed7  33c9                 XOR ECX,ECX
00409ed9  894c2408             MOV dword ptr [ESP + 0x8],ECX
00409edd  eb59                 JMP 0x00409f38
00409edf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
00409ee3  8b1424               MOV EDX,dword ptr [ESP]
00409ee6  894220               MOV dword ptr [EDX + 0x20],EAX
00409ee9  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00409eed  8b0424               MOV EAX,dword ptr [ESP]
00409ef0  89481c               MOV dword ptr [EAX + 0x1c],ECX
00409ef3  8b542424             MOV EDX,dword ptr [ESP + 0x24]
00409ef7  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409efb  895104               MOV dword ptr [ECX + 0x4],EDX
00409efe  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00409f02  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409f06  2b02                 SUB EAX,dword ptr [EDX]
00409f08  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00409f0c  014108               ADD dword ptr [ECX + 0x8],EAX
00409f0f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
00409f13  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409f17  8902                 MOV dword ptr [EDX],EAX
00409f19  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
00409f1d  8b0424               MOV EAX,dword ptr [ESP]
00409f20  894834               MOV dword ptr [EAX + 0x34],ECX
00409f23  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
00409f27  8b542404             MOV EDX,dword ptr [ESP + 0x4]
00409f2b  8b0424               MOV EAX,dword ptr [ESP]
00409f2e  e8a10a0000           CALL 0x0040a9d4
00409f33  e9760a0000           JMP 0x0040a9ae
00409f38  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00409f3c  ff4c2424             DEC dword ptr [ESP + 0x24]
00409f40  8b542420             MOV EDX,dword ptr [ESP + 0x20]
00409f44  8a02                 MOV AL,byte ptr [EDX]
00409f46  33d2                 XOR EDX,EDX
00409f48  8ad0                 MOV DL,AL
00409f4a  d3e2                 SHL EDX,CL
00409f4c  09542418             OR dword ptr [ESP + 0x18],EDX
00409f50  ff442420             INC dword ptr [ESP + 0x20]
00409f54  8344241c08           ADD dword ptr [ESP + 0x1c],0x8
00409f59  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
00409f5d  3b4c240c             CMP ECX,dword ptr [ESP + 0xc]
00409f61  0f8269ffffff         JC 0x00409ed0
00409f67  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00409f6b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
00409f6f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
00409f72  8b048dc4e64000       MOV EAX,dword ptr [ECX*0x4 + 0x40e6c4]
00409f79  23442418             AND EAX,dword ptr [ESP + 0x18]
00409f7d  c1e003               SHL EAX,0x3
00409f80  03d0                 ADD EDX,EAX
00409f82  89542410             MOV dword ptr [ESP + 0x10],EDX
00409f86  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00409f8a  8a4a01               MOV CL,byte ptr [EDX + 0x1]
00409f8d  33d2                 XOR EDX,EDX
00409f8f  d36c2418             SHR dword ptr [ESP + 0x18],CL
00409f93  8b442410             MOV EAX,dword ptr [ESP + 0x10]
00409f97  8a5001               MOV DL,byte ptr [EAX + 0x1]
00409f9a  33c0                 XOR EAX,EAX
00409f9c  2954241c             SUB dword ptr [ESP + 0x1c],EDX
00409fa0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
00409fa4  8a01                 MOV AL,byte ptr [ECX]
00409fa6  89442414             MOV dword ptr [ESP + 0x14],EAX
00409faa  837c241400           CMP dword ptr [ESP + 0x14],0x0
00409faf  751d                 JNZ 0x00409fce
00409fb1  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00409fb5  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00409fb9  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00409fbc  894808               MOV dword ptr [EAX + 0x8],ECX
00409fbf  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00409fc3  c70206000000         MOV dword ptr [EDX],0x6
00409fc9  e978fdffff           JMP 0x00409d46
00409fce  f644241410           TEST byte ptr [ESP + 0x14],0x10
00409fd3  742b                 JZ 0x0040a000
00409fd5  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00409fd9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
00409fdd  83e10f               AND ECX,0xf
00409fe0  894808               MOV dword ptr [EAX + 0x8],ECX
00409fe3  8b542410             MOV EDX,dword ptr [ESP + 0x10]
00409fe7  8b442434             MOV EAX,dword ptr [ESP + 0x34]
00409feb  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
00409fee  894804               MOV dword ptr [EAX + 0x4],ECX
00409ff1  8b542434             MOV EDX,dword ptr [ESP + 0x34]
00409ff5  c70202000000         MOV dword ptr [EDX],0x2
00409ffb  e946fdffff           JMP 0x00409d46
0040a000  f644241440           TEST byte ptr [ESP + 0x14],0x40
0040a005  7525                 JNZ 0x0040a02c
0040a007  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a00b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040a00f  89410c               MOV dword ptr [ECX + 0xc],EAX
0040a012  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040a016  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040a01a  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040a01d  c1e103               SHL ECX,0x3
0040a020  034c2410             ADD ECX,dword ptr [ESP + 0x10]
0040a024  894808               MOV dword ptr [EAX + 0x8],ECX
0040a027  e91afdffff           JMP 0x00409d46
0040a02c  f644241420           TEST byte ptr [ESP + 0x14],0x20
0040a031  740f                 JZ 0x0040a042
0040a033  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a037  c70207000000         MOV dword ptr [EDX],0x7
0040a03d  e904fdffff           JMP 0x00409d46
0040a042  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a046  c70109000000         MOV dword ptr [ECX],0x9
0040a04c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a050  c7401890e64000       MOV dword ptr [EAX + 0x18],0x40e690
0040a057  c7442408fdffffff     MOV dword ptr [ESP + 0x8],0xfffffffd
0040a05f  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040a063  8b0c24               MOV ECX,dword ptr [ESP]
0040a066  895120               MOV dword ptr [ECX + 0x20],EDX
0040a069  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040a06d  8b1424               MOV EDX,dword ptr [ESP]
0040a070  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040a073  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040a077  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a07b  894804               MOV dword ptr [EAX + 0x4],ECX
0040a07e  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a082  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a086  2b11                 SUB EDX,dword ptr [ECX]
0040a088  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a08c  015008               ADD dword ptr [EAX + 0x8],EDX
0040a08f  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a093  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a097  8911                 MOV dword ptr [ECX],EDX
0040a099  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a09d  8b1424               MOV EDX,dword ptr [ESP]
0040a0a0  894234               MOV dword ptr [EDX + 0x34],EAX
0040a0a3  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a0a7  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a0ab  8b0424               MOV EAX,dword ptr [ESP]
0040a0ae  e821090000           CALL 0x0040a9d4
0040a0b3  e9f6080000           JMP 0x0040a9ae
switchD_00409d55::caseD_2:
0040a0b8  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a0bc  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0040a0bf  8944240c             MOV dword ptr [ESP + 0xc],EAX
0040a0c3  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040a0c7  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
0040a0cb  0f8397000000         JNC 0x0040a168
0040a0d1  837c242400           CMP dword ptr [ESP + 0x24],0x0
0040a0d6  7408                 JZ 0x0040a0e0
0040a0d8  33c9                 XOR ECX,ECX
0040a0da  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040a0de  eb59                 JMP 0x0040a139
0040a0e0  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040a0e4  8b1424               MOV EDX,dword ptr [ESP]
0040a0e7  894220               MOV dword ptr [EDX + 0x20],EAX
0040a0ea  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a0ee  8b0424               MOV EAX,dword ptr [ESP]
0040a0f1  89481c               MOV dword ptr [EAX + 0x1c],ECX
0040a0f4  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040a0f8  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a0fc  895104               MOV dword ptr [ECX + 0x4],EDX
0040a0ff  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040a103  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a107  2b02                 SUB EAX,dword ptr [EDX]
0040a109  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a10d  014108               ADD dword ptr [ECX + 0x8],EAX
0040a110  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040a114  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a118  8902                 MOV dword ptr [EDX],EAX
0040a11a  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040a11e  8b0424               MOV EAX,dword ptr [ESP]
0040a121  894834               MOV dword ptr [EAX + 0x34],ECX
0040a124  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a128  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a12c  8b0424               MOV EAX,dword ptr [ESP]
0040a12f  e8a0080000           CALL 0x0040a9d4
0040a134  e975080000           JMP 0x0040a9ae
0040a139  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a13d  ff4c2424             DEC dword ptr [ESP + 0x24]
0040a141  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a145  8a02                 MOV AL,byte ptr [EDX]
0040a147  33d2                 XOR EDX,EDX
0040a149  8ad0                 MOV DL,AL
0040a14b  d3e2                 SHL EDX,CL
0040a14d  09542418             OR dword ptr [ESP + 0x18],EDX
0040a151  ff442420             INC dword ptr [ESP + 0x20]
0040a155  8344241c08           ADD dword ptr [ESP + 0x1c],0x8
0040a15a  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a15e  3b4c240c             CMP ECX,dword ptr [ESP + 0xc]
0040a162  0f8269ffffff         JC 0x0040a0d1
0040a168  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a16c  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a170  8b1485c4e64000       MOV EDX,dword ptr [EAX*0x4 + 0x40e6c4]
0040a177  23542418             AND EDX,dword ptr [ESP + 0x18]
0040a17b  015104               ADD dword ptr [ECX + 0x4],EDX
0040a17e  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040a182  d36c2418             SHR dword ptr [ESP + 0x18],CL
0040a186  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a18a  2944241c             SUB dword ptr [ESP + 0x1c],EAX
0040a18e  33c0                 XOR EAX,EAX
0040a190  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a194  8a4211               MOV AL,byte ptr [EDX + 0x11]
0040a197  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a19b  89420c               MOV dword ptr [EDX + 0xc],EAX
0040a19e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a1a2  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a1a6  8b4118               MOV EAX,dword ptr [ECX + 0x18]
0040a1a9  894208               MOV dword ptr [EDX + 0x8],EAX
0040a1ac  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a1b0  c70103000000         MOV dword ptr [ECX],0x3
switchD_00409d55::caseD_3:
0040a1b6  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040a1ba  8b500c               MOV EDX,dword ptr [EAX + 0xc]
0040a1bd  8954240c             MOV dword ptr [ESP + 0xc],EDX
0040a1c1  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a1c5  3b4c240c             CMP ECX,dword ptr [ESP + 0xc]
0040a1c9  0f8397000000         JNC 0x0040a266
0040a1cf  837c242400           CMP dword ptr [ESP + 0x24],0x0
0040a1d4  7408                 JZ 0x0040a1de
0040a1d6  33c0                 XOR EAX,EAX
0040a1d8  89442408             MOV dword ptr [ESP + 0x8],EAX
0040a1dc  eb59                 JMP 0x0040a237
0040a1de  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040a1e2  8b0c24               MOV ECX,dword ptr [ESP]
0040a1e5  895120               MOV dword ptr [ECX + 0x20],EDX
0040a1e8  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040a1ec  8b1424               MOV EDX,dword ptr [ESP]
0040a1ef  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040a1f2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040a1f6  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a1fa  894804               MOV dword ptr [EAX + 0x4],ECX
0040a1fd  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a201  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a205  2b11                 SUB EDX,dword ptr [ECX]
0040a207  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a20b  015008               ADD dword ptr [EAX + 0x8],EDX
0040a20e  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a212  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a216  8911                 MOV dword ptr [ECX],EDX
0040a218  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a21c  8b1424               MOV EDX,dword ptr [ESP]
0040a21f  894234               MOV dword ptr [EDX + 0x34],EAX
0040a222  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a226  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a22a  8b0424               MOV EAX,dword ptr [ESP]
0040a22d  e8a2070000           CALL 0x0040a9d4
0040a232  e977070000           JMP 0x0040a9ae
0040a237  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a23b  ff4c2424             DEC dword ptr [ESP + 0x24]
0040a23f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040a243  8a10                 MOV DL,byte ptr [EAX]
0040a245  33c0                 XOR EAX,EAX
0040a247  8ac2                 MOV AL,DL
0040a249  d3e0                 SHL EAX,CL
0040a24b  09442418             OR dword ptr [ESP + 0x18],EAX
0040a24f  ff442420             INC dword ptr [ESP + 0x20]
0040a253  8344241c08           ADD dword ptr [ESP + 0x1c],0x8
0040a258  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040a25c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
0040a260  0f8269ffffff         JC 0x0040a1cf
0040a266  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a26a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040a26e  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0040a271  8b0c95c4e64000       MOV ECX,dword ptr [EDX*0x4 + 0x40e6c4]
0040a278  234c2418             AND ECX,dword ptr [ESP + 0x18]
0040a27c  c1e103               SHL ECX,0x3
0040a27f  03c1                 ADD EAX,ECX
0040a281  89442410             MOV dword ptr [ESP + 0x10],EAX
0040a285  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040a289  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040a28c  33c0                 XOR EAX,EAX
0040a28e  d36c2418             SHR dword ptr [ESP + 0x18],CL
0040a292  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040a296  33c9                 XOR ECX,ECX
0040a298  8a4201               MOV AL,byte ptr [EDX + 0x1]
0040a29b  2944241c             SUB dword ptr [ESP + 0x1c],EAX
0040a29f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
0040a2a3  8a0a                 MOV CL,byte ptr [EDX]
0040a2a5  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040a2a9  f644241410           TEST byte ptr [ESP + 0x14],0x10
0040a2ae  742b                 JZ 0x0040a2db
0040a2b0  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a2b4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040a2b8  83e00f               AND EAX,0xf
0040a2bb  894208               MOV dword ptr [EDX + 0x8],EAX
0040a2be  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040a2c2  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a2c6  8b4104               MOV EAX,dword ptr [ECX + 0x4]
0040a2c9  89420c               MOV dword ptr [EDX + 0xc],EAX
0040a2cc  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a2d0  c70104000000         MOV dword ptr [ECX],0x4
0040a2d6  e96bfaffff           JMP 0x00409d46
0040a2db  f644241440           TEST byte ptr [ESP + 0x14],0x40
0040a2e0  7525                 JNZ 0x0040a307
0040a2e2  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040a2e6  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040a2ea  89500c               MOV dword ptr [EAX + 0xc],EDX
0040a2ed  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
0040a2f1  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a2f5  8b4104               MOV EAX,dword ptr [ECX + 0x4]
0040a2f8  c1e003               SHL EAX,0x3
0040a2fb  03442410             ADD EAX,dword ptr [ESP + 0x10]
0040a2ff  894208               MOV dword ptr [EDX + 0x8],EAX
0040a302  e93ffaffff           JMP 0x00409d46
0040a307  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a30b  c70109000000         MOV dword ptr [ECX],0x9
0040a311  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a315  c74018ace64000       MOV dword ptr [EAX + 0x18],0x40e6ac
0040a31c  c7442408fdffffff     MOV dword ptr [ESP + 0x8],0xfffffffd
0040a324  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040a328  8b0c24               MOV ECX,dword ptr [ESP]
0040a32b  895120               MOV dword ptr [ECX + 0x20],EDX
0040a32e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040a332  8b1424               MOV EDX,dword ptr [ESP]
0040a335  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040a338  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040a33c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a340  894804               MOV dword ptr [EAX + 0x4],ECX
0040a343  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a347  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a34b  2b11                 SUB EDX,dword ptr [ECX]
0040a34d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a351  015008               ADD dword ptr [EAX + 0x8],EDX
0040a354  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a358  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a35c  8911                 MOV dword ptr [ECX],EDX
0040a35e  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a362  8b1424               MOV EDX,dword ptr [ESP]
0040a365  894234               MOV dword ptr [EDX + 0x34],EAX
0040a368  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a36c  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a370  8b0424               MOV EAX,dword ptr [ESP]
0040a373  e85c060000           CALL 0x0040a9d4
0040a378  e931060000           JMP 0x0040a9ae
switchD_00409d55::caseD_4:
0040a37d  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a381  8b4108               MOV EAX,dword ptr [ECX + 0x8]
0040a384  8944240c             MOV dword ptr [ESP + 0xc],EAX
0040a388  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040a38c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
0040a390  0f8397000000         JNC 0x0040a42d
0040a396  837c242400           CMP dword ptr [ESP + 0x24],0x0
0040a39b  7408                 JZ 0x0040a3a5
0040a39d  33c9                 XOR ECX,ECX
0040a39f  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040a3a3  eb59                 JMP 0x0040a3fe
0040a3a5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040a3a9  8b1424               MOV EDX,dword ptr [ESP]
0040a3ac  894220               MOV dword ptr [EDX + 0x20],EAX
0040a3af  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a3b3  8b0424               MOV EAX,dword ptr [ESP]
0040a3b6  89481c               MOV dword ptr [EAX + 0x1c],ECX
0040a3b9  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040a3bd  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a3c1  895104               MOV dword ptr [ECX + 0x4],EDX
0040a3c4  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040a3c8  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a3cc  2b02                 SUB EAX,dword ptr [EDX]
0040a3ce  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a3d2  014108               ADD dword ptr [ECX + 0x8],EAX
0040a3d5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040a3d9  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a3dd  8902                 MOV dword ptr [EDX],EAX
0040a3df  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040a3e3  8b0424               MOV EAX,dword ptr [ESP]
0040a3e6  894834               MOV dword ptr [EAX + 0x34],ECX
0040a3e9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a3ed  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a3f1  8b0424               MOV EAX,dword ptr [ESP]
0040a3f4  e8db050000           CALL 0x0040a9d4
0040a3f9  e9b0050000           JMP 0x0040a9ae
0040a3fe  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a402  ff4c2424             DEC dword ptr [ESP + 0x24]
0040a406  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a40a  8a02                 MOV AL,byte ptr [EDX]
0040a40c  33d2                 XOR EDX,EDX
0040a40e  8ad0                 MOV DL,AL
0040a410  d3e2                 SHL EDX,CL
0040a412  09542418             OR dword ptr [ESP + 0x18],EDX
0040a416  ff442420             INC dword ptr [ESP + 0x20]
0040a41a  8344241c08           ADD dword ptr [ESP + 0x1c],0x8
0040a41f  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a423  3b4c240c             CMP ECX,dword ptr [ESP + 0xc]
0040a427  0f8269ffffff         JC 0x0040a396
0040a42d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a431  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a435  8b1485c4e64000       MOV EDX,dword ptr [EAX*0x4 + 0x40e6c4]
0040a43c  23542418             AND EDX,dword ptr [ESP + 0x18]
0040a440  01510c               ADD dword ptr [ECX + 0xc],EDX
0040a443  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040a447  d36c2418             SHR dword ptr [ESP + 0x18],CL
0040a44b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040a44f  2944241c             SUB dword ptr [ESP + 0x1c],EAX
0040a453  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a457  c70205000000         MOV dword ptr [EDX],0x5
switchD_00409d55::caseD_5:
0040a45d  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040a461  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040a465  2b500c               SUB EDX,dword ptr [EAX + 0xc]
0040a468  89542430             MOV dword ptr [ESP + 0x30],EDX
0040a46c  eb10                 JMP 0x0040a47e
0040a46e  8b0c24               MOV ECX,dword ptr [ESP]
0040a471  8b1424               MOV EDX,dword ptr [ESP]
0040a474  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
0040a477  2b4228               SUB EAX,dword ptr [EDX + 0x28]
0040a47a  01442430             ADD dword ptr [ESP + 0x30],EAX
0040a47e  8b0c24               MOV ECX,dword ptr [ESP]
0040a481  8b4128               MOV EAX,dword ptr [ECX + 0x28]
0040a484  3b442430             CMP EAX,dword ptr [ESP + 0x30]
0040a488  77e4                 JA 0x0040a46e
0040a48a  e996010000           JMP 0x0040a625
0040a48f  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
0040a494  0f8550010000         JNZ 0x0040a5ea
0040a49a  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040a49e  8b0c24               MOV ECX,dword ptr [ESP]
0040a4a1  3b512c               CMP EDX,dword ptr [ECX + 0x2c]
0040a4a4  753f                 JNZ 0x0040a4e5
0040a4a6  8b0424               MOV EAX,dword ptr [ESP]
0040a4a9  8b0c24               MOV ECX,dword ptr [ESP]
0040a4ac  8b5030               MOV EDX,dword ptr [EAX + 0x30]
0040a4af  3b5128               CMP EDX,dword ptr [ECX + 0x28]
0040a4b2  7431                 JZ 0x0040a4e5
0040a4b4  8b0424               MOV EAX,dword ptr [ESP]
0040a4b7  8b5028               MOV EDX,dword ptr [EAX + 0x28]
0040a4ba  89542428             MOV dword ptr [ESP + 0x28],EDX
0040a4be  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040a4c2  8b0424               MOV EAX,dword ptr [ESP]
0040a4c5  3b4830               CMP ECX,dword ptr [EAX + 0x30]
0040a4c8  730d                 JNC 0x0040a4d7
0040a4ca  8b1424               MOV EDX,dword ptr [ESP]
0040a4cd  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
0040a4d0  2b4c2428             SUB ECX,dword ptr [ESP + 0x28]
0040a4d4  49                   DEC ECX
0040a4d5  eb0a                 JMP 0x0040a4e1
0040a4d7  8b0424               MOV EAX,dword ptr [ESP]
0040a4da  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
0040a4dd  2b4c2428             SUB ECX,dword ptr [ESP + 0x28]
0040a4e1  894c242c             MOV dword ptr [ESP + 0x2c],ECX
0040a4e5  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
0040a4ea  0f85fa000000         JNZ 0x0040a5ea
0040a4f0  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040a4f4  8b0424               MOV EAX,dword ptr [ESP]
0040a4f7  895034               MOV dword ptr [EAX + 0x34],EDX
0040a4fa  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a4fe  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a502  8b0424               MOV EAX,dword ptr [ESP]
0040a505  e8ca040000           CALL 0x0040a9d4
0040a50a  89442408             MOV dword ptr [ESP + 0x8],EAX
0040a50e  8b1424               MOV EDX,dword ptr [ESP]
0040a511  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
0040a514  894c2428             MOV dword ptr [ESP + 0x28],ECX
0040a518  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a51c  8b1424               MOV EDX,dword ptr [ESP]
0040a51f  3b4230               CMP EAX,dword ptr [EDX + 0x30]
0040a522  730d                 JNC 0x0040a531
0040a524  8b0c24               MOV ECX,dword ptr [ESP]
0040a527  8b4130               MOV EAX,dword ptr [ECX + 0x30]
0040a52a  2b442428             SUB EAX,dword ptr [ESP + 0x28]
0040a52e  48                   DEC EAX
0040a52f  eb0a                 JMP 0x0040a53b
0040a531  8b1424               MOV EDX,dword ptr [ESP]
0040a534  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
0040a537  2b442428             SUB EAX,dword ptr [ESP + 0x28]
0040a53b  8944242c             MOV dword ptr [ESP + 0x2c],EAX
0040a53f  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040a543  8b0c24               MOV ECX,dword ptr [ESP]
0040a546  3b512c               CMP EDX,dword ptr [ECX + 0x2c]
0040a549  753f                 JNZ 0x0040a58a
0040a54b  8b0424               MOV EAX,dword ptr [ESP]
0040a54e  8b0c24               MOV ECX,dword ptr [ESP]
0040a551  8b5030               MOV EDX,dword ptr [EAX + 0x30]
0040a554  3b5128               CMP EDX,dword ptr [ECX + 0x28]
0040a557  7431                 JZ 0x0040a58a
0040a559  8b0424               MOV EAX,dword ptr [ESP]
0040a55c  8b5028               MOV EDX,dword ptr [EAX + 0x28]
0040a55f  89542428             MOV dword ptr [ESP + 0x28],EDX
0040a563  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040a567  8b0424               MOV EAX,dword ptr [ESP]
0040a56a  3b4830               CMP ECX,dword ptr [EAX + 0x30]
0040a56d  730d                 JNC 0x0040a57c
0040a56f  8b1424               MOV EDX,dword ptr [ESP]
0040a572  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
0040a575  2b4c2428             SUB ECX,dword ptr [ESP + 0x28]
0040a579  49                   DEC ECX
0040a57a  eb0a                 JMP 0x0040a586
0040a57c  8b0424               MOV EAX,dword ptr [ESP]
0040a57f  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
0040a582  2b4c2428             SUB ECX,dword ptr [ESP + 0x28]
0040a586  894c242c             MOV dword ptr [ESP + 0x2c],ECX
0040a58a  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
0040a58f  7559                 JNZ 0x0040a5ea
0040a591  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040a595  8b0424               MOV EAX,dword ptr [ESP]
0040a598  895020               MOV dword ptr [EAX + 0x20],EDX
0040a59b  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040a59f  8b0c24               MOV ECX,dword ptr [ESP]
0040a5a2  89511c               MOV dword ptr [ECX + 0x1c],EDX
0040a5a5  8b442424             MOV EAX,dword ptr [ESP + 0x24]
0040a5a9  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a5ad  894204               MOV dword ptr [EDX + 0x4],EAX
0040a5b0  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040a5b4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a5b8  2b08                 SUB ECX,dword ptr [EAX]
0040a5ba  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a5be  014a08               ADD dword ptr [EDX + 0x8],ECX
0040a5c1  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040a5c5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a5c9  8908                 MOV dword ptr [EAX],ECX
0040a5cb  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040a5cf  8b0c24               MOV ECX,dword ptr [ESP]
0040a5d2  895134               MOV dword ptr [ECX + 0x34],EDX
0040a5d5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a5d9  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a5dd  8b0424               MOV EAX,dword ptr [ESP]
0040a5e0  e8ef030000           CALL 0x0040a9d4
0040a5e5  e9c4030000           JMP 0x0040a9ae
0040a5ea  33c0                 XOR EAX,EAX
0040a5ec  89442408             MOV dword ptr [ESP + 0x8],EAX
0040a5f0  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0040a5f4  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a5f8  8a0a                 MOV CL,byte ptr [EDX]
0040a5fa  8808                 MOV byte ptr [EAX],CL
0040a5fc  ff442430             INC dword ptr [ESP + 0x30]
0040a600  ff442428             INC dword ptr [ESP + 0x28]
0040a604  ff4c242c             DEC dword ptr [ESP + 0x2c]
0040a608  8b0c24               MOV ECX,dword ptr [ESP]
0040a60b  8b542430             MOV EDX,dword ptr [ESP + 0x30]
0040a60f  3b512c               CMP EDX,dword ptr [ECX + 0x2c]
0040a612  750a                 JNZ 0x0040a61e
0040a614  8b0424               MOV EAX,dword ptr [ESP]
0040a617  8b5028               MOV EDX,dword ptr [EAX + 0x28]
0040a61a  89542430             MOV dword ptr [ESP + 0x30],EDX
0040a61e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a622  ff4904               DEC dword ptr [ECX + 0x4]
0040a625  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040a629  83780400             CMP dword ptr [EAX + 0x4],0x0
0040a62d  0f855cfeffff         JNZ 0x0040a48f
0040a633  8b542434             MOV EDX,dword ptr [ESP + 0x34]
0040a637  33c9                 XOR ECX,ECX
0040a639  890a                 MOV dword ptr [EDX],ECX
0040a63b  e906f7ffff           JMP 0x00409d46
switchD_00409d55::caseD_6:
0040a640  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
0040a645  0f8550010000         JNZ 0x0040a79b
0040a64b  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a64f  8b1424               MOV EDX,dword ptr [ESP]
0040a652  3b422c               CMP EAX,dword ptr [EDX + 0x2c]
0040a655  753f                 JNZ 0x0040a696
0040a657  8b0c24               MOV ECX,dword ptr [ESP]
0040a65a  8b1424               MOV EDX,dword ptr [ESP]
0040a65d  8b4130               MOV EAX,dword ptr [ECX + 0x30]
0040a660  3b4228               CMP EAX,dword ptr [EDX + 0x28]
0040a663  7431                 JZ 0x0040a696
0040a665  8b0c24               MOV ECX,dword ptr [ESP]
0040a668  8b4128               MOV EAX,dword ptr [ECX + 0x28]
0040a66b  89442428             MOV dword ptr [ESP + 0x28],EAX
0040a66f  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040a673  8b0c24               MOV ECX,dword ptr [ESP]
0040a676  3b5130               CMP EDX,dword ptr [ECX + 0x30]
0040a679  730d                 JNC 0x0040a688
0040a67b  8b0424               MOV EAX,dword ptr [ESP]
0040a67e  8b5030               MOV EDX,dword ptr [EAX + 0x30]
0040a681  2b542428             SUB EDX,dword ptr [ESP + 0x28]
0040a685  4a                   DEC EDX
0040a686  eb0a                 JMP 0x0040a692
0040a688  8b0c24               MOV ECX,dword ptr [ESP]
0040a68b  8b512c               MOV EDX,dword ptr [ECX + 0x2c]
0040a68e  2b542428             SUB EDX,dword ptr [ESP + 0x28]
0040a692  8954242c             MOV dword ptr [ESP + 0x2c],EDX
0040a696  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
0040a69b  0f85fa000000         JNZ 0x0040a79b
0040a6a1  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a6a5  8b0c24               MOV ECX,dword ptr [ESP]
0040a6a8  894134               MOV dword ptr [ECX + 0x34],EAX
0040a6ab  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a6af  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a6b3  8b0424               MOV EAX,dword ptr [ESP]
0040a6b6  e819030000           CALL 0x0040a9d4
0040a6bb  89442408             MOV dword ptr [ESP + 0x8],EAX
0040a6bf  8b0424               MOV EAX,dword ptr [ESP]
0040a6c2  8b5034               MOV EDX,dword ptr [EAX + 0x34]
0040a6c5  89542428             MOV dword ptr [ESP + 0x28],EDX
0040a6c9  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040a6cd  8b0424               MOV EAX,dword ptr [ESP]
0040a6d0  3b4830               CMP ECX,dword ptr [EAX + 0x30]
0040a6d3  730d                 JNC 0x0040a6e2
0040a6d5  8b1424               MOV EDX,dword ptr [ESP]
0040a6d8  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
0040a6db  2b4c2428             SUB ECX,dword ptr [ESP + 0x28]
0040a6df  49                   DEC ECX
0040a6e0  eb0a                 JMP 0x0040a6ec
0040a6e2  8b0424               MOV EAX,dword ptr [ESP]
0040a6e5  8b482c               MOV ECX,dword ptr [EAX + 0x2c]
0040a6e8  2b4c2428             SUB ECX,dword ptr [ESP + 0x28]
0040a6ec  894c242c             MOV dword ptr [ESP + 0x2c],ECX
0040a6f0  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040a6f4  8b0424               MOV EAX,dword ptr [ESP]
0040a6f7  3b502c               CMP EDX,dword ptr [EAX + 0x2c]
0040a6fa  753f                 JNZ 0x0040a73b
0040a6fc  8b1424               MOV EDX,dword ptr [ESP]
0040a6ff  8b0424               MOV EAX,dword ptr [ESP]
0040a702  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
0040a705  3b4828               CMP ECX,dword ptr [EAX + 0x28]
0040a708  7431                 JZ 0x0040a73b
0040a70a  8b1424               MOV EDX,dword ptr [ESP]
0040a70d  8b4a28               MOV ECX,dword ptr [EDX + 0x28]
0040a710  894c2428             MOV dword ptr [ESP + 0x28],ECX
0040a714  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a718  8b1424               MOV EDX,dword ptr [ESP]
0040a71b  3b4230               CMP EAX,dword ptr [EDX + 0x30]
0040a71e  730d                 JNC 0x0040a72d
0040a720  8b0c24               MOV ECX,dword ptr [ESP]
0040a723  8b4130               MOV EAX,dword ptr [ECX + 0x30]
0040a726  2b442428             SUB EAX,dword ptr [ESP + 0x28]
0040a72a  48                   DEC EAX
0040a72b  eb0a                 JMP 0x0040a737
0040a72d  8b1424               MOV EDX,dword ptr [ESP]
0040a730  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
0040a733  2b442428             SUB EAX,dword ptr [ESP + 0x28]
0040a737  8944242c             MOV dword ptr [ESP + 0x2c],EAX
0040a73b  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
0040a740  7559                 JNZ 0x0040a79b
0040a742  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040a746  8b0c24               MOV ECX,dword ptr [ESP]
0040a749  895120               MOV dword ptr [ECX + 0x20],EDX
0040a74c  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040a750  8b1424               MOV EDX,dword ptr [ESP]
0040a753  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040a756  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040a75a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a75e  894804               MOV dword ptr [EAX + 0x4],ECX
0040a761  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a765  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a769  2b11                 SUB EDX,dword ptr [ECX]
0040a76b  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a76f  015008               ADD dword ptr [EAX + 0x8],EDX
0040a772  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a776  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a77a  8911                 MOV dword ptr [ECX],EDX
0040a77c  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a780  8b1424               MOV EDX,dword ptr [ESP]
0040a783  894234               MOV dword ptr [EDX + 0x34],EAX
0040a786  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a78a  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a78e  8b0424               MOV EAX,dword ptr [ESP]
0040a791  e83e020000           CALL 0x0040a9d4
0040a796  e913020000           JMP 0x0040a9ae
0040a79b  33c9                 XOR ECX,ECX
0040a79d  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040a7a1  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040a7a5  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040a7a9  8a5008               MOV DL,byte ptr [EAX + 0x8]
0040a7ac  8811                 MOV byte ptr [ECX],DL
0040a7ae  ff442428             INC dword ptr [ESP + 0x28]
0040a7b2  ff4c242c             DEC dword ptr [ESP + 0x2c]
0040a7b6  33d2                 XOR EDX,EDX
0040a7b8  8b442434             MOV EAX,dword ptr [ESP + 0x34]
0040a7bc  8910                 MOV dword ptr [EAX],EDX
0040a7be  e983f5ffff           JMP 0x00409d46
switchD_00409d55::caseD_7:
0040a7c3  837c241c07           CMP dword ptr [ESP + 0x1c],0x7
0040a7c8  760d                 JBE 0x0040a7d7
0040a7ca  836c241c08           SUB dword ptr [ESP + 0x1c],0x8
0040a7cf  ff442424             INC dword ptr [ESP + 0x24]
0040a7d3  ff4c2420             DEC dword ptr [ESP + 0x20]
0040a7d7  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040a7db  8b0424               MOV EAX,dword ptr [ESP]
0040a7de  894834               MOV dword ptr [EAX + 0x34],ECX
0040a7e1  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a7e5  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a7e9  8b0424               MOV EAX,dword ptr [ESP]
0040a7ec  e8e3010000           CALL 0x0040a9d4
0040a7f1  89442408             MOV dword ptr [ESP + 0x8],EAX
0040a7f5  8b1424               MOV EDX,dword ptr [ESP]
0040a7f8  8b4a34               MOV ECX,dword ptr [EDX + 0x34]
0040a7fb  894c2428             MOV dword ptr [ESP + 0x28],ECX
0040a7ff  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a803  8b1424               MOV EDX,dword ptr [ESP]
0040a806  3b4230               CMP EAX,dword ptr [EDX + 0x30]
0040a809  730d                 JNC 0x0040a818
0040a80b  8b0c24               MOV ECX,dword ptr [ESP]
0040a80e  8b4130               MOV EAX,dword ptr [ECX + 0x30]
0040a811  2b442428             SUB EAX,dword ptr [ESP + 0x28]
0040a815  48                   DEC EAX
0040a816  eb0a                 JMP 0x0040a822
0040a818  8b1424               MOV EDX,dword ptr [ESP]
0040a81b  8b422c               MOV EAX,dword ptr [EDX + 0x2c]
0040a81e  2b442428             SUB EAX,dword ptr [ESP + 0x28]
0040a822  8b1424               MOV EDX,dword ptr [ESP]
0040a825  8b0424               MOV EAX,dword ptr [ESP]
0040a828  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
0040a82b  3b4834               CMP ECX,dword ptr [EAX + 0x34]
0040a82e  7459                 JZ 0x0040a889
0040a830  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040a834  8b0c24               MOV ECX,dword ptr [ESP]
0040a837  895120               MOV dword ptr [ECX + 0x20],EDX
0040a83a  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040a83e  8b1424               MOV EDX,dword ptr [ESP]
0040a841  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040a844  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040a848  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a84c  894804               MOV dword ptr [EAX + 0x4],ECX
0040a84f  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a853  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a857  2b11                 SUB EDX,dword ptr [ECX]
0040a859  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a85d  015008               ADD dword ptr [EAX + 0x8],EDX
0040a860  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a864  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a868  8911                 MOV dword ptr [ECX],EDX
0040a86a  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a86e  8b1424               MOV EDX,dword ptr [ESP]
0040a871  894234               MOV dword ptr [EDX + 0x34],EAX
0040a874  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a878  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a87c  8b0424               MOV EAX,dword ptr [ESP]
0040a87f  e850010000           CALL 0x0040a9d4
0040a884  e925010000           JMP 0x0040a9ae
0040a889  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
0040a88d  c70108000000         MOV dword ptr [ECX],0x8
switchD_00409d55::caseD_8:
0040a893  c744240801000000     MOV dword ptr [ESP + 0x8],0x1
0040a89b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
0040a89f  8b1424               MOV EDX,dword ptr [ESP]
0040a8a2  894220               MOV dword ptr [EDX + 0x20],EAX
0040a8a5  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
0040a8a9  8b0424               MOV EAX,dword ptr [ESP]
0040a8ac  89481c               MOV dword ptr [EAX + 0x1c],ECX
0040a8af  8b542424             MOV EDX,dword ptr [ESP + 0x24]
0040a8b3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a8b7  895104               MOV dword ptr [ECX + 0x4],EDX
0040a8ba  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040a8be  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a8c2  2b02                 SUB EAX,dword ptr [EDX]
0040a8c4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a8c8  014108               ADD dword ptr [ECX + 0x8],EAX
0040a8cb  8b442420             MOV EAX,dword ptr [ESP + 0x20]
0040a8cf  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a8d3  8902                 MOV dword ptr [EDX],EAX
0040a8d5  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
0040a8d9  8b0424               MOV EAX,dword ptr [ESP]
0040a8dc  894834               MOV dword ptr [EAX + 0x34],ECX
0040a8df  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a8e3  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a8e7  8b0424               MOV EAX,dword ptr [ESP]
0040a8ea  e8e5000000           CALL 0x0040a9d4
0040a8ef  e9ba000000           JMP 0x0040a9ae
switchD_00409d55::caseD_9:
0040a8f4  c7442408fdffffff     MOV dword ptr [ESP + 0x8],0xfffffffd
0040a8fc  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040a900  8b0c24               MOV ECX,dword ptr [ESP]
0040a903  895120               MOV dword ptr [ECX + 0x20],EDX
0040a906  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
0040a90a  8b1424               MOV EDX,dword ptr [ESP]
0040a90d  89421c               MOV dword ptr [EDX + 0x1c],EAX
0040a910  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
0040a914  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a918  894804               MOV dword ptr [EAX + 0x4],ECX
0040a91b  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a91f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a923  2b11                 SUB EDX,dword ptr [ECX]
0040a925  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a929  015008               ADD dword ptr [EAX + 0x8],EDX
0040a92c  8b542420             MOV EDX,dword ptr [ESP + 0x20]
0040a930  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a934  8911                 MOV dword ptr [ECX],EDX
0040a936  8b442428             MOV EAX,dword ptr [ESP + 0x28]
0040a93a  8b1424               MOV EDX,dword ptr [ESP]
0040a93d  894234               MOV dword ptr [EDX + 0x34],EAX
0040a940  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a944  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a948  8b0424               MOV EAX,dword ptr [ESP]
0040a94b  e884000000           CALL 0x0040a9d4
0040a950  eb5c                 JMP 0x0040a9ae
switchD_00409d55::default:
0040a952  c7442408feffffff     MOV dword ptr [ESP + 0x8],0xfffffffe
0040a95a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040a95e  8b0424               MOV EAX,dword ptr [ESP]
0040a961  894820               MOV dword ptr [EAX + 0x20],ECX
0040a964  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
0040a968  8b0c24               MOV ECX,dword ptr [ESP]
0040a96b  89511c               MOV dword ptr [ECX + 0x1c],EDX
0040a96e  8b442424             MOV EAX,dword ptr [ESP + 0x24]
0040a972  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a976  894204               MOV dword ptr [EDX + 0x4],EAX
0040a979  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040a97d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a981  2b08                 SUB ECX,dword ptr [EAX]
0040a983  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a987  014a08               ADD dword ptr [EDX + 0x8],ECX
0040a98a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
0040a98e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a992  8908                 MOV dword ptr [EAX],ECX
0040a994  8b542428             MOV EDX,dword ptr [ESP + 0x28]
0040a998  8b0c24               MOV ECX,dword ptr [ESP]
0040a99b  895134               MOV dword ptr [ECX + 0x34],EDX
0040a99e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
0040a9a2  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040a9a6  8b0424               MOV EAX,dword ptr [ESP]
0040a9a9  e826000000           CALL 0x0040a9d4
0040a9ae  83c438               ADD ESP,0x38
0040a9b1  c3                   RET
; undefined 2 bytes at 0040a9b2

; ==== FUNCTION FUN_0040a9b4 entry=0040a9b4 sig=undefined __register FUN_0040a9b4(undefined4 param_1, int param_2)
0040a9b4  83c4f8               ADD ESP,-0x8
0040a9b7  89542404             MOV dword ptr [ESP + 0x4],EDX
0040a9bb  890424               MOV dword ptr [ESP],EAX
0040a9be  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a9c2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040a9c6  8b1424               MOV EDX,dword ptr [ESP]
0040a9c9  8b4028               MOV EAX,dword ptr [EAX + 0x28]
0040a9cc  ff5124               CALL dword ptr [ECX + 0x24]
0040a9cf  59                   POP ECX
0040a9d0  5a                   POP EDX
0040a9d1  c3                   RET

; ==== FUNCTION FUN_0040a9d2 entry=0040a9d2 sig=int __register FUN_0040a9d2(int param_1, int param_2, int param_3)
0040a9d2  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040a9d4 entry=0040a9d4 sig=int __register FUN_0040a9d4(int param_1, int param_2, int param_3)
0040a9d4  53                   PUSH EBX
0040a9d5  83c4e8               ADD ESP,-0x18
0040a9d8  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040a9dc  89542404             MOV dword ptr [ESP + 0x4],EDX
0040a9e0  890424               MOV dword ptr [ESP],EAX
0040a9e3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040a9e7  8b500c               MOV EDX,dword ptr [EAX + 0xc]
0040a9ea  89542410             MOV dword ptr [ESP + 0x10],EDX
0040a9ee  8b0c24               MOV ECX,dword ptr [ESP]
0040a9f1  8b4130               MOV EAX,dword ptr [ECX + 0x30]
0040a9f4  89442414             MOV dword ptr [ESP + 0x14],EAX
0040a9f8  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040a9fc  8b0c24               MOV ECX,dword ptr [ESP]
0040a9ff  3b5134               CMP EDX,dword ptr [ECX + 0x34]
0040aa02  7708                 JA 0x0040aa0c
0040aa04  8b0424               MOV EAX,dword ptr [ESP]
0040aa07  8b5034               MOV EDX,dword ptr [EAX + 0x34]
0040aa0a  eb06                 JMP 0x0040aa12
0040aa0c  8b0c24               MOV ECX,dword ptr [ESP]
0040aa0f  8b512c               MOV EDX,dword ptr [ECX + 0x2c]
0040aa12  2b542414             SUB EDX,dword ptr [ESP + 0x14]
0040aa16  8954240c             MOV dword ptr [ESP + 0xc],EDX
0040aa1a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040aa1e  8b4810               MOV ECX,dword ptr [EAX + 0x10]
0040aa21  3b4c240c             CMP ECX,dword ptr [ESP + 0xc]
0040aa25  730b                 JNC 0x0040aa32
0040aa27  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040aa2b  8b5010               MOV EDX,dword ptr [EAX + 0x10]
0040aa2e  8954240c             MOV dword ptr [ESP + 0xc],EDX
0040aa32  837c240c00           CMP dword ptr [ESP + 0xc],0x0
0040aa37  740d                 JZ 0x0040aa46
0040aa39  837c2408fb           CMP dword ptr [ESP + 0x8],-0x5
0040aa3e  7506                 JNZ 0x0040aa46
0040aa40  33c9                 XOR ECX,ECX
0040aa42  894c2408             MOV dword ptr [ESP + 0x8],ECX
0040aa46  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040aa4a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040aa4e  295010               SUB dword ptr [EAX + 0x10],EDX
0040aa51  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040aa55  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040aa59  014114               ADD dword ptr [ECX + 0x14],EAX
0040aa5c  8b1424               MOV EDX,dword ptr [ESP]
0040aa5f  837a3800             CMP dword ptr [EDX + 0x38],0x0
0040aa63  7421                 JZ 0x0040aa86
0040aa65  8b0424               MOV EAX,dword ptr [ESP]
0040aa68  8b1c24               MOV EBX,dword ptr [ESP]
0040aa6b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040aa6f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040aa73  8b403c               MOV EAX,dword ptr [EAX + 0x3c]
0040aa76  ff5338               CALL dword ptr [EBX + 0x38]
0040aa79  8b1424               MOV EDX,dword ptr [ESP]
0040aa7c  89423c               MOV dword ptr [EDX + 0x3c],EAX
0040aa7f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040aa83  894130               MOV dword ptr [ECX + 0x30],EAX
0040aa86  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040aa8a  50                   PUSH EAX
0040aa8b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040aa8f  52                   PUSH EDX
0040aa90  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040aa94  51                   PUSH ECX
0040aa95  e8a2bfffff           CALL 0x00406a3c
0040aa9a  83c40c               ADD ESP,0xc
0040aa9d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040aaa1  01442410             ADD dword ptr [ESP + 0x10],EAX
0040aaa5  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040aaa9  01542414             ADD dword ptr [ESP + 0x14],EDX
0040aaad  8b0c24               MOV ECX,dword ptr [ESP]
0040aab0  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
0040aab3  3b442414             CMP EAX,dword ptr [ESP + 0x14]
0040aab7  0f85c5000000         JNZ 0x0040ab82
0040aabd  8b1424               MOV EDX,dword ptr [ESP]
0040aac0  8b4a28               MOV ECX,dword ptr [EDX + 0x28]
0040aac3  894c2414             MOV dword ptr [ESP + 0x14],ECX
0040aac7  8b0424               MOV EAX,dword ptr [ESP]
0040aaca  8b0c24               MOV ECX,dword ptr [ESP]
0040aacd  8b502c               MOV EDX,dword ptr [EAX + 0x2c]
0040aad0  3b5134               CMP EDX,dword ptr [ECX + 0x34]
0040aad3  750c                 JNZ 0x0040aae1
0040aad5  8b0424               MOV EAX,dword ptr [ESP]
0040aad8  8b0c24               MOV ECX,dword ptr [ESP]
0040aadb  8b5028               MOV EDX,dword ptr [EAX + 0x28]
0040aade  895134               MOV dword ptr [ECX + 0x34],EDX
0040aae1  8b0424               MOV EAX,dword ptr [ESP]
0040aae4  8b5034               MOV EDX,dword ptr [EAX + 0x34]
0040aae7  2b542414             SUB EDX,dword ptr [ESP + 0x14]
0040aaeb  8954240c             MOV dword ptr [ESP + 0xc],EDX
0040aaef  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040aaf3  8b4110               MOV EAX,dword ptr [ECX + 0x10]
0040aaf6  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
0040aafa  730b                 JNC 0x0040ab07
0040aafc  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040ab00  8b4a10               MOV ECX,dword ptr [EDX + 0x10]
0040ab03  894c240c             MOV dword ptr [ESP + 0xc],ECX
0040ab07  837c240c00           CMP dword ptr [ESP + 0xc],0x0
0040ab0c  740d                 JZ 0x0040ab1b
0040ab0e  837c2408fb           CMP dword ptr [ESP + 0x8],-0x5
0040ab13  7506                 JNZ 0x0040ab1b
0040ab15  33c0                 XOR EAX,EAX
0040ab17  89442408             MOV dword ptr [ESP + 0x8],EAX
0040ab1b  8b542404             MOV EDX,dword ptr [ESP + 0x4]
0040ab1f  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040ab23  294a10               SUB dword ptr [EDX + 0x10],ECX
0040ab26  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040ab2a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040ab2e  015014               ADD dword ptr [EAX + 0x14],EDX
0040ab31  8b0c24               MOV ECX,dword ptr [ESP]
0040ab34  83793800             CMP dword ptr [ECX + 0x38],0x0
0040ab38  7421                 JZ 0x0040ab5b
0040ab3a  8b0424               MOV EAX,dword ptr [ESP]
0040ab3d  8b1c24               MOV EBX,dword ptr [ESP]
0040ab40  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
0040ab44  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040ab48  8b403c               MOV EAX,dword ptr [EAX + 0x3c]
0040ab4b  ff5338               CALL dword ptr [EBX + 0x38]
0040ab4e  8b1424               MOV EDX,dword ptr [ESP]
0040ab51  89423c               MOV dword ptr [EDX + 0x3c],EAX
0040ab54  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040ab58  894130               MOV dword ptr [ECX + 0x30],EAX
0040ab5b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040ab5f  50                   PUSH EAX
0040ab60  8b542418             MOV EDX,dword ptr [ESP + 0x18]
0040ab64  52                   PUSH EDX
0040ab65  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
0040ab69  51                   PUSH ECX
0040ab6a  e8cdbeffff           CALL 0x00406a3c
0040ab6f  83c40c               ADD ESP,0xc
0040ab72  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
0040ab76  01442410             ADD dword ptr [ESP + 0x10],EAX
0040ab7a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
0040ab7e  01542414             ADD dword ptr [ESP + 0x14],EDX
0040ab82  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
0040ab86  8b442410             MOV EAX,dword ptr [ESP + 0x10]
0040ab8a  89410c               MOV dword ptr [ECX + 0xc],EAX
0040ab8d  8b542414             MOV EDX,dword ptr [ESP + 0x14]
0040ab91  8b0c24               MOV ECX,dword ptr [ESP]
0040ab94  895130               MOV dword ptr [ECX + 0x30],EDX
0040ab97  8b442408             MOV EAX,dword ptr [ESP + 0x8]
0040ab9b  83c418               ADD ESP,0x18
0040ab9e  5b                   POP EBX
0040ab9f  c3                   RET

; ==== FUNCTION FUN_0040aba0 entry=0040aba0 sig=undefined4 __register FUN_0040aba0(int param_1, int param_2, int param_3, int * param_4, int param_5, int param_6)
0040aba0  55                   PUSH EBP
0040aba1  8bec                 MOV EBP,ESP
0040aba3  83c4c0               ADD ESP,-0x40
0040aba6  894df4               MOV dword ptr [EBP + -0xc],ECX
0040aba9  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040abac  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040abaf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040abb2  8b10                 MOV EDX,dword ptr [EAX]
0040abb4  8955e0               MOV dword ptr [EBP + -0x20],EDX
0040abb7  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040abba  8b4104               MOV EAX,dword ptr [ECX + 0x4]
0040abbd  8945dc               MOV dword ptr [EBP + -0x24],EAX
0040abc0  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040abc3  8b4a20               MOV ECX,dword ptr [EDX + 0x20]
0040abc6  894de8               MOV dword ptr [EBP + -0x18],ECX
0040abc9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040abcc  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
0040abcf  8955e4               MOV dword ptr [EBP + -0x1c],EDX
0040abd2  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040abd5  8b4134               MOV EAX,dword ptr [ECX + 0x34]
0040abd8  8945d8               MOV dword ptr [EBP + -0x28],EAX
0040abdb  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040abde  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
0040abe1  3b4dd8               CMP ECX,dword ptr [EBP + -0x28]
0040abe4  760c                 JBE 0x0040abf2
0040abe6  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040abe9  8b5030               MOV EDX,dword ptr [EAX + 0x30]
0040abec  2b55d8               SUB EDX,dword ptr [EBP + -0x28]
0040abef  4a                   DEC EDX
0040abf0  eb09                 JMP 0x0040abfb
0040abf2  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040abf5  8b512c               MOV EDX,dword ptr [ECX + 0x2c]
0040abf8  2b55d8               SUB EDX,dword ptr [EBP + -0x28]
0040abfb  8955d4               MOV dword ptr [EBP + -0x2c],EDX
0040abfe  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040ac01  8b0c85c4e64000       MOV ECX,dword ptr [EAX*0x4 + 0x40e6c4]
0040ac08  894dd0               MOV dword ptr [EBP + -0x30],ECX
0040ac0b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040ac0e  8b1485c4e64000       MOV EDX,dword ptr [EAX*0x4 + 0x40e6c4]
0040ac15  8955cc               MOV dword ptr [EBP + -0x34],EDX
0040ac18  837de414             CMP dword ptr [EBP + -0x1c],0x14
0040ac1c  7321                 JNC 0x0040ac3f
0040ac1e  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
0040ac21  ff4ddc               DEC dword ptr [EBP + -0x24]
0040ac24  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040ac27  8a10                 MOV DL,byte ptr [EAX]
0040ac29  33c0                 XOR EAX,EAX
0040ac2b  8ac2                 MOV AL,DL
0040ac2d  d3e0                 SHL EAX,CL
0040ac2f  0945e8               OR dword ptr [EBP + -0x18],EAX
0040ac32  ff45e0               INC dword ptr [EBP + -0x20]
0040ac35  8345e408             ADD dword ptr [EBP + -0x1c],0x8
0040ac39  837de414             CMP dword ptr [EBP + -0x1c],0x14
0040ac3d  72df                 JC 0x0040ac1e
0040ac3f  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
0040ac42  2355d0               AND EDX,dword ptr [EBP + -0x30]
0040ac45  c1e203               SHL EDX,0x3
0040ac48  0355f4               ADD EDX,dword ptr [EBP + -0xc]
0040ac4b  8955f0               MOV dword ptr [EBP + -0x10],EDX
0040ac4e  33c0                 XOR EAX,EAX
0040ac50  8a02                 MOV AL,byte ptr [EDX]
0040ac52  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040ac55  85c0                 TEST EAX,EAX
0040ac57  752a                 JNZ 0x0040ac83
0040ac59  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040ac5c  8a4a01               MOV CL,byte ptr [EDX + 0x1]
0040ac5f  33d2                 XOR EDX,EDX
0040ac61  d36de8               SHR dword ptr [EBP + -0x18],CL
0040ac64  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040ac67  8a5001               MOV DL,byte ptr [EAX + 0x1]
0040ac6a  2955e4               SUB dword ptr [EBP + -0x1c],EDX
0040ac6d  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040ac70  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
0040ac73  8a4104               MOV AL,byte ptr [ECX + 0x4]
0040ac76  8802                 MOV byte ptr [EDX],AL
0040ac78  ff45d8               INC dword ptr [EBP + -0x28]
0040ac7b  ff4dd4               DEC dword ptr [EBP + -0x2c]
0040ac7e  e927040000           JMP 0x0040b0aa
0040ac83  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040ac86  8a4901               MOV CL,byte ptr [ECX + 0x1]
0040ac89  d36de8               SHR dword ptr [EBP + -0x18],CL
0040ac8c  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040ac8f  33d2                 XOR EDX,EDX
0040ac91  8a5001               MOV DL,byte ptr [EAX + 0x1]
0040ac94  2955e4               SUB dword ptr [EBP + -0x1c],EDX
0040ac97  f645ec10             TEST byte ptr [EBP + -0x14],0x10
0040ac9b  0f849c020000         JZ 0x0040af3d
0040aca1  8365ec0f             AND dword ptr [EBP + -0x14],0xf
0040aca5  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040aca8  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040acab  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0040acae  8b048dc4e64000       MOV EAX,dword ptr [ECX*0x4 + 0x40e6c4]
0040acb5  2345e8               AND EAX,dword ptr [EBP + -0x18]
0040acb8  03d0                 ADD EDX,EAX
0040acba  8955c8               MOV dword ptr [EBP + -0x38],EDX
0040acbd  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040acc0  d36de8               SHR dword ptr [EBP + -0x18],CL
0040acc3  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
0040acc6  2955e4               SUB dword ptr [EBP + -0x1c],EDX
0040acc9  837de40f             CMP dword ptr [EBP + -0x1c],0xf
0040accd  7321                 JNC 0x0040acf0
0040accf  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
0040acd2  ff4ddc               DEC dword ptr [EBP + -0x24]
0040acd5  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040acd8  8a10                 MOV DL,byte ptr [EAX]
0040acda  33c0                 XOR EAX,EAX
0040acdc  8ac2                 MOV AL,DL
0040acde  d3e0                 SHL EAX,CL
0040ace0  0945e8               OR dword ptr [EBP + -0x18],EAX
0040ace3  ff45e0               INC dword ptr [EBP + -0x20]
0040ace6  8345e408             ADD dword ptr [EBP + -0x1c],0x8
0040acea  837de40f             CMP dword ptr [EBP + -0x1c],0xf
0040acee  72df                 JC 0x0040accf
0040acf0  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
0040acf3  2355cc               AND EDX,dword ptr [EBP + -0x34]
0040acf6  c1e203               SHL EDX,0x3
0040acf9  035510               ADD EDX,dword ptr [EBP + 0x10]
0040acfc  8955f0               MOV dword ptr [EBP + -0x10],EDX
0040acff  33c0                 XOR EAX,EAX
0040ad01  8a02                 MOV AL,byte ptr [EDX]
0040ad03  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040ad06  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040ad09  8a4901               MOV CL,byte ptr [ECX + 0x1]
0040ad0c  d36de8               SHR dword ptr [EBP + -0x18],CL
0040ad0f  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040ad12  33d2                 XOR EDX,EDX
0040ad14  8a5001               MOV DL,byte ptr [EAX + 0x1]
0040ad17  2955e4               SUB dword ptr [EBP + -0x1c],EDX
0040ad1a  f645ec10             TEST byte ptr [EBP + -0x14],0x10
0040ad1e  0f845d010000         JZ 0x0040ae81
0040ad24  8365ec0f             AND dword ptr [EBP + -0x14],0xf
0040ad28  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040ad2b  3b45ec               CMP EAX,dword ptr [EBP + -0x14]
0040ad2e  7323                 JNC 0x0040ad53
0040ad30  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
0040ad33  ff4ddc               DEC dword ptr [EBP + -0x24]
0040ad36  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
0040ad39  8a02                 MOV AL,byte ptr [EDX]
0040ad3b  33d2                 XOR EDX,EDX
0040ad3d  8ad0                 MOV DL,AL
0040ad3f  d3e2                 SHL EDX,CL
0040ad41  0955e8               OR dword ptr [EBP + -0x18],EDX
0040ad44  ff45e0               INC dword ptr [EBP + -0x20]
0040ad47  8345e408             ADD dword ptr [EBP + -0x1c],0x8
0040ad4b  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
0040ad4e  3b4dec               CMP ECX,dword ptr [EBP + -0x14]
0040ad51  72dd                 JC 0x0040ad30
0040ad53  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040ad56  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040ad59  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0040ad5c  8b048dc4e64000       MOV EAX,dword ptr [ECX*0x4 + 0x40e6c4]
0040ad63  2345e8               AND EAX,dword ptr [EBP + -0x18]
0040ad66  03d0                 ADD EDX,EAX
0040ad68  8955c4               MOV dword ptr [EBP + -0x3c],EDX
0040ad6b  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040ad6e  d36de8               SHR dword ptr [EBP + -0x18],CL
0040ad71  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
0040ad74  2955e4               SUB dword ptr [EBP + -0x1c],EDX
0040ad77  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040ad7a  2945d4               SUB dword ptr [EBP + -0x2c],EAX
0040ad7d  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
0040ad80  2b55c4               SUB EDX,dword ptr [EBP + -0x3c]
0040ad83  8955c0               MOV dword ptr [EBP + -0x40],EDX
0040ad86  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
0040ad89  8b4128               MOV EAX,dword ptr [ECX + 0x28]
0040ad8c  3b45c0               CMP EAX,dword ptr [EBP + -0x40]
0040ad8f  0f86ac000000         JBE 0x0040ae41
0040ad95  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040ad98  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040ad9b  8b4a2c               MOV ECX,dword ptr [EDX + 0x2c]
0040ad9e  2b4828               SUB ECX,dword ptr [EAX + 0x28]
0040ada1  014dc0               ADD dword ptr [EBP + -0x40],ECX
0040ada4  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040ada7  8b4a28               MOV ECX,dword ptr [EDX + 0x28]
0040adaa  3b4dc0               CMP ECX,dword ptr [EBP + -0x40]
0040adad  77e6                 JA 0x0040ad95
0040adaf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040adb2  8b502c               MOV EDX,dword ptr [EAX + 0x2c]
0040adb5  2b55c0               SUB EDX,dword ptr [EBP + -0x40]
0040adb8  8955ec               MOV dword ptr [EBP + -0x14],EDX
0040adbb  8b4dc8               MOV ECX,dword ptr [EBP + -0x38]
0040adbe  3b4dec               CMP ECX,dword ptr [EBP + -0x14]
0040adc1  763e                 JBE 0x0040ae01
0040adc3  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040adc6  2945c8               SUB dword ptr [EBP + -0x38],EAX
0040adc9  8b55c0               MOV EDX,dword ptr [EBP + -0x40]
0040adcc  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
0040adcf  8a0a                 MOV CL,byte ptr [EDX]
0040add1  8808                 MOV byte ptr [EAX],CL
0040add3  ff45c0               INC dword ptr [EBP + -0x40]
0040add6  ff45d8               INC dword ptr [EBP + -0x28]
0040add9  ff4dec               DEC dword ptr [EBP + -0x14]
0040addc  75eb                 JNZ 0x0040adc9
0040adde  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040ade1  8b4a28               MOV ECX,dword ptr [EDX + 0x28]
0040ade4  894dc0               MOV dword ptr [EBP + -0x40],ECX
0040ade7  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040adea  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
0040aded  8a10                 MOV DL,byte ptr [EAX]
0040adef  8811                 MOV byte ptr [ECX],DL
0040adf1  ff45c0               INC dword ptr [EBP + -0x40]
0040adf4  ff45d8               INC dword ptr [EBP + -0x28]
0040adf7  ff4dc8               DEC dword ptr [EBP + -0x38]
0040adfa  75eb                 JNZ 0x0040ade7
0040adfc  e9a9020000           JMP 0x0040b0aa
0040ae01  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040ae04  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
0040ae07  8a10                 MOV DL,byte ptr [EAX]
0040ae09  8811                 MOV byte ptr [ECX],DL
0040ae0b  ff45c0               INC dword ptr [EBP + -0x40]
0040ae0e  ff45d8               INC dword ptr [EBP + -0x28]
0040ae11  ff4dc8               DEC dword ptr [EBP + -0x38]
0040ae14  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040ae17  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
0040ae1a  8a10                 MOV DL,byte ptr [EAX]
0040ae1c  8811                 MOV byte ptr [ECX],DL
0040ae1e  ff45c0               INC dword ptr [EBP + -0x40]
0040ae21  ff45d8               INC dword ptr [EBP + -0x28]
0040ae24  ff4dc8               DEC dword ptr [EBP + -0x38]
0040ae27  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040ae2a  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
0040ae2d  8a10                 MOV DL,byte ptr [EAX]
0040ae2f  8811                 MOV byte ptr [ECX],DL
0040ae31  ff45c0               INC dword ptr [EBP + -0x40]
0040ae34  ff45d8               INC dword ptr [EBP + -0x28]
0040ae37  ff4dc8               DEC dword ptr [EBP + -0x38]
0040ae3a  75eb                 JNZ 0x0040ae27
0040ae3c  e969020000           JMP 0x0040b0aa
0040ae41  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040ae44  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
0040ae47  8a10                 MOV DL,byte ptr [EAX]
0040ae49  8811                 MOV byte ptr [ECX],DL
0040ae4b  ff45c0               INC dword ptr [EBP + -0x40]
0040ae4e  ff45d8               INC dword ptr [EBP + -0x28]
0040ae51  ff4dc8               DEC dword ptr [EBP + -0x38]
0040ae54  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040ae57  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
0040ae5a  8a10                 MOV DL,byte ptr [EAX]
0040ae5c  8811                 MOV byte ptr [ECX],DL
0040ae5e  ff45c0               INC dword ptr [EBP + -0x40]
0040ae61  ff45d8               INC dword ptr [EBP + -0x28]
0040ae64  ff4dc8               DEC dword ptr [EBP + -0x38]
0040ae67  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040ae6a  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
0040ae6d  8a10                 MOV DL,byte ptr [EAX]
0040ae6f  8811                 MOV byte ptr [ECX],DL
0040ae71  ff45c0               INC dword ptr [EBP + -0x40]
0040ae74  ff45d8               INC dword ptr [EBP + -0x28]
0040ae77  ff4dc8               DEC dword ptr [EBP + -0x38]
0040ae7a  75eb                 JNZ 0x0040ae67
0040ae7c  e929020000           JMP 0x0040b0aa
0040ae81  f645ec40             TEST byte ptr [EBP + -0x14],0x40
0040ae85  752e                 JNZ 0x0040aeb5
0040ae87  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040ae8a  8b5004               MOV EDX,dword ptr [EAX + 0x4]
0040ae8d  c1e203               SHL EDX,0x3
0040ae90  0155f0               ADD dword ptr [EBP + -0x10],EDX
0040ae93  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
0040ae96  8b048dc4e64000       MOV EAX,dword ptr [ECX*0x4 + 0x40e6c4]
0040ae9d  2345e8               AND EAX,dword ptr [EBP + -0x18]
0040aea0  c1e003               SHL EAX,0x3
0040aea3  0145f0               ADD dword ptr [EBP + -0x10],EAX
0040aea6  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040aea9  33c9                 XOR ECX,ECX
0040aeab  8a0a                 MOV CL,byte ptr [EDX]
0040aead  894dec               MOV dword ptr [EBP + -0x14],ECX
0040aeb0  e951feffff           JMP 0x0040ad06
0040aeb5  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040aeb8  c7401808e74000       MOV dword ptr [EAX + 0x18],0x40e708
0040aebf  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040aec2  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040aec5  2b4ddc               SUB ECX,dword ptr [EBP + -0x24]
0040aec8  894dc8               MOV dword ptr [EBP + -0x38],ECX
0040aecb  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040aece  c1e803               SHR EAX,0x3
0040aed1  3b45c8               CMP EAX,dword ptr [EBP + -0x38]
0040aed4  7308                 JNC 0x0040aede
0040aed6  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040aed9  c1ea03               SHR EDX,0x3
0040aedc  eb03                 JMP 0x0040aee1
0040aede  8b55c8               MOV EDX,dword ptr [EBP + -0x38]
0040aee1  8955c8               MOV dword ptr [EBP + -0x38],EDX
0040aee4  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040aee7  0145dc               ADD dword ptr [EBP + -0x24],EAX
0040aeea  8b4dc8               MOV ECX,dword ptr [EBP + -0x38]
0040aeed  294de0               SUB dword ptr [EBP + -0x20],ECX
0040aef0  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040aef3  c1e003               SHL EAX,0x3
0040aef6  2945e4               SUB dword ptr [EBP + -0x1c],EAX
0040aef9  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040aefc  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
0040aeff  894a20               MOV dword ptr [EDX + 0x20],ECX
0040af02  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040af05  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040af08  89501c               MOV dword ptr [EAX + 0x1c],EDX
0040af0b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040af0e  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
0040af11  894104               MOV dword ptr [ECX + 0x4],EAX
0040af14  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040af17  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040af1a  2b0a                 SUB ECX,dword ptr [EDX]
0040af1c  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040af1f  014808               ADD dword ptr [EAX + 0x8],ECX
0040af22  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040af25  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040af28  890a                 MOV dword ptr [EDX],ECX
0040af2a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040af2d  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
0040af30  895034               MOV dword ptr [EAX + 0x34],EDX
0040af33  b8fdffffff           MOV EAX,0xfffffffd
0040af38  e9f6010000           JMP 0x0040b133
0040af3d  f645ec40             TEST byte ptr [EBP + -0x14],0x40
0040af41  755b                 JNZ 0x0040af9e
0040af43  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040af46  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040af49  c1e103               SHL ECX,0x3
0040af4c  014df0               ADD dword ptr [EBP + -0x10],ECX
0040af4f  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040af52  8b1485c4e64000       MOV EDX,dword ptr [EAX*0x4 + 0x40e6c4]
0040af59  2355e8               AND EDX,dword ptr [EBP + -0x18]
0040af5c  c1e203               SHL EDX,0x3
0040af5f  0155f0               ADD dword ptr [EBP + -0x10],EDX
0040af62  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040af65  33c0                 XOR EAX,EAX
0040af67  8a01                 MOV AL,byte ptr [ECX]
0040af69  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040af6c  85c0                 TEST EAX,EAX
0040af6e  0f850ffdffff         JNZ 0x0040ac83
0040af74  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040af77  8a4a01               MOV CL,byte ptr [EDX + 0x1]
0040af7a  33d2                 XOR EDX,EDX
0040af7c  d36de8               SHR dword ptr [EBP + -0x18],CL
0040af7f  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040af82  8a5001               MOV DL,byte ptr [EAX + 0x1]
0040af85  2955e4               SUB dword ptr [EBP + -0x1c],EDX
0040af88  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
0040af8b  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
0040af8e  8a4104               MOV AL,byte ptr [ECX + 0x4]
0040af91  8802                 MOV byte ptr [EDX],AL
0040af93  ff45d8               INC dword ptr [EBP + -0x28]
0040af96  ff4dd4               DEC dword ptr [EBP + -0x2c]
0040af99  e90c010000           JMP 0x0040b0aa
0040af9e  f645ec20             TEST byte ptr [EBP + -0x14],0x20
0040afa2  747e                 JZ 0x0040b022
0040afa4  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040afa7  8b4104               MOV EAX,dword ptr [ECX + 0x4]
0040afaa  2b45dc               SUB EAX,dword ptr [EBP + -0x24]
0040afad  8945c8               MOV dword ptr [EBP + -0x38],EAX
0040afb0  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040afb3  c1ea03               SHR EDX,0x3
0040afb6  3b55c8               CMP EDX,dword ptr [EBP + -0x38]
0040afb9  7308                 JNC 0x0040afc3
0040afbb  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
0040afbe  c1e903               SHR ECX,0x3
0040afc1  eb03                 JMP 0x0040afc6
0040afc3  8b4dc8               MOV ECX,dword ptr [EBP + -0x38]
0040afc6  894dc8               MOV dword ptr [EBP + -0x38],ECX
0040afc9  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040afcc  0145dc               ADD dword ptr [EBP + -0x24],EAX
0040afcf  8b55c8               MOV EDX,dword ptr [EBP + -0x38]
0040afd2  2955e0               SUB dword ptr [EBP + -0x20],EDX
0040afd5  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040afd8  c1e003               SHL EAX,0x3
0040afdb  2945e4               SUB dword ptr [EBP + -0x1c],EAX
0040afde  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040afe1  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
0040afe4  894a20               MOV dword ptr [EDX + 0x20],ECX
0040afe7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040afea  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040afed  89501c               MOV dword ptr [EAX + 0x1c],EDX
0040aff0  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040aff3  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
0040aff6  894104               MOV dword ptr [ECX + 0x4],EAX
0040aff9  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040affc  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040afff  2b0a                 SUB ECX,dword ptr [EDX]
0040b001  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b004  014808               ADD dword ptr [EAX + 0x8],ECX
0040b007  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040b00a  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040b00d  890a                 MOV dword ptr [EDX],ECX
0040b00f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040b012  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
0040b015  895034               MOV dword ptr [EAX + 0x34],EDX
0040b018  b801000000           MOV EAX,0x1
0040b01d  e911010000           JMP 0x0040b133
0040b022  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040b025  c742181ee74000       MOV dword ptr [EDX + 0x18],0x40e71e
0040b02c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b02f  8b4104               MOV EAX,dword ptr [ECX + 0x4]
0040b032  2b45dc               SUB EAX,dword ptr [EBP + -0x24]
0040b035  8945c8               MOV dword ptr [EBP + -0x38],EAX
0040b038  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040b03b  c1ea03               SHR EDX,0x3
0040b03e  3b55c8               CMP EDX,dword ptr [EBP + -0x38]
0040b041  7308                 JNC 0x0040b04b
0040b043  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
0040b046  c1e903               SHR ECX,0x3
0040b049  eb03                 JMP 0x0040b04e
0040b04b  8b4dc8               MOV ECX,dword ptr [EBP + -0x38]
0040b04e  894dc8               MOV dword ptr [EBP + -0x38],ECX
0040b051  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040b054  0145dc               ADD dword ptr [EBP + -0x24],EAX
0040b057  8b55c8               MOV EDX,dword ptr [EBP + -0x38]
0040b05a  2955e0               SUB dword ptr [EBP + -0x20],EDX
0040b05d  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040b060  c1e003               SHL EAX,0x3
0040b063  2945e4               SUB dword ptr [EBP + -0x1c],EAX
0040b066  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040b069  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
0040b06c  894a20               MOV dword ptr [EDX + 0x20],ECX
0040b06f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040b072  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040b075  89501c               MOV dword ptr [EAX + 0x1c],EDX
0040b078  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b07b  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
0040b07e  894104               MOV dword ptr [ECX + 0x4],EAX
0040b081  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040b084  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040b087  2b0a                 SUB ECX,dword ptr [EDX]
0040b089  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b08c  014808               ADD dword ptr [EAX + 0x8],ECX
0040b08f  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040b092  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040b095  890a                 MOV dword ptr [EDX],ECX
0040b097  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040b09a  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
0040b09d  895034               MOV dword ptr [EAX + 0x34],EDX
0040b0a0  b8fdffffff           MOV EAX,0xfffffffd
0040b0a5  e989000000           JMP 0x0040b133
0040b0aa  817dd402010000       CMP dword ptr [EBP + -0x2c],0x102
0040b0b1  720a                 JC 0x0040b0bd
0040b0b3  837ddc0a             CMP dword ptr [EBP + -0x24],0xa
0040b0b7  0f835bfbffff         JNC 0x0040ac18
0040b0bd  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040b0c0  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
0040b0c3  2b4ddc               SUB ECX,dword ptr [EBP + -0x24]
0040b0c6  894dc8               MOV dword ptr [EBP + -0x38],ECX
0040b0c9  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040b0cc  c1e803               SHR EAX,0x3
0040b0cf  3b45c8               CMP EAX,dword ptr [EBP + -0x38]
0040b0d2  7308                 JNC 0x0040b0dc
0040b0d4  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040b0d7  c1ea03               SHR EDX,0x3
0040b0da  eb03                 JMP 0x0040b0df
0040b0dc  8b55c8               MOV EDX,dword ptr [EBP + -0x38]
0040b0df  8955c8               MOV dword ptr [EBP + -0x38],EDX
0040b0e2  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040b0e5  0145dc               ADD dword ptr [EBP + -0x24],EAX
0040b0e8  8b4dc8               MOV ECX,dword ptr [EBP + -0x38]
0040b0eb  294de0               SUB dword ptr [EBP + -0x20],ECX
0040b0ee  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
0040b0f1  c1e003               SHL EAX,0x3
0040b0f4  2945e4               SUB dword ptr [EBP + -0x1c],EAX
0040b0f7  8b550c               MOV EDX,dword ptr [EBP + 0xc]
0040b0fa  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
0040b0fd  894a20               MOV dword ptr [EDX + 0x20],ECX
0040b100  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040b103  8b55e4               MOV EDX,dword ptr [EBP + -0x1c]
0040b106  89501c               MOV dword ptr [EAX + 0x1c],EDX
0040b109  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040b10c  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
0040b10f  894104               MOV dword ptr [ECX + 0x4],EAX
0040b112  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040b115  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040b118  2b0a                 SUB ECX,dword ptr [EDX]
0040b11a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b11d  014808               ADD dword ptr [EAX + 0x8],ECX
0040b120  8b5508               MOV EDX,dword ptr [EBP + 0x8]
0040b123  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
0040b126  890a                 MOV dword ptr [EDX],ECX
0040b128  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040b12b  8b55d8               MOV EDX,dword ptr [EBP + -0x28]
0040b12e  895034               MOV dword ptr [EAX + 0x34],EDX
0040b131  33c0                 XOR EAX,EAX
0040b133  8be5                 MOV ESP,EBP
0040b135  5d                   POP EBP
0040b136  c20c00               RET 0xc

; ==== FUNCTION FUN_0040b139 entry=0040b139 sig=undefined __register FUN_0040b139(undefined4 * param_1, int * param_2, int param_3, int param_4)
0040b139  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040b13c entry=0040b13c sig=undefined __register FUN_0040b13c(undefined4 * param_1, int * param_2, int param_3, int param_4)
0040b13c  55                   PUSH EBP
0040b13d  8bec                 MOV EBP,ESP
0040b13f  83c4f0               ADD ESP,-0x10
0040b142  53                   PUSH EBX
0040b143  56                   PUSH ESI
0040b144  57                   PUSH EDI
0040b145  33db                 XOR EBX,EBX
0040b147  895df0               MOV dword ptr [EBP + -0x10],EBX
0040b14a  894df8               MOV dword ptr [EBP + -0x8],ECX
0040b14d  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040b150  8bf8                 MOV EDI,EAX
0040b152  33c0                 XOR EAX,EAX
0040b154  55                   PUSH EBP
0040b155  68dab14000           PUSH 0x40b1da
0040b15a  64ff30               PUSH dword ptr FS:[EAX]
0040b15d  648920               MOV dword ptr FS:[EAX],ESP
0040b160  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
0040b163  8b7508               MOV ESI,dword ptr [EBP + 0x8]
0040b166  85f6                 TEST ESI,ESI
0040b168  7e46                 JLE 0x0040b1b0
0040b16a  8d55f4               LEA EDX,[EBP + -0xc]
0040b16d  8bc7                 MOV EAX,EDI
0040b16f  b904000000           MOV ECX,0x4
0040b174  e883beffff           CALL 0x00406ffc
0040b179  8d45f0               LEA EAX,[EBP + -0x10]
0040b17c  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040b17f  33d2                 XOR EDX,EDX
0040b181  e8d680ffff           CALL 0x0040325c
0040b186  837df400             CMP dword ptr [EBP + -0xc],0x0
0040b18a  7414                 JZ 0x0040b1a0
0040b18c  8d45f0               LEA EAX,[EBP + -0x10]
0040b18f  e89482ffff           CALL 0x00403428
0040b194  8bd0                 MOV EDX,EAX
0040b196  8bc7                 MOV EAX,EDI
0040b198  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040b19b  e85cbeffff           CALL 0x00406ffc
0040b1a0  8bc3                 MOV EAX,EBX
0040b1a2  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040b1a5  e82280ffff           CALL 0x004031cc
0040b1aa  83c304               ADD EBX,0x4
0040b1ad  4e                   DEC ESI
0040b1ae  75ba                 JNZ 0x0040b16a
0040b1b0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040b1b3  c1e002               SHL EAX,0x2
0040b1b6  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040b1b9  2bc8                 SUB ECX,EAX
0040b1bb  8bd3                 MOV EDX,EBX
0040b1bd  8bc7                 MOV EAX,EDI
0040b1bf  e838beffff           CALL 0x00406ffc
0040b1c4  33c0                 XOR EAX,EAX
0040b1c6  5a                   POP EDX
0040b1c7  59                   POP ECX
0040b1c8  59                   POP ECX
0040b1c9  648910               MOV dword ptr FS:[EAX],EDX
0040b1cc  68e1b14000           PUSH 0x40b1e1
0040b1d1  8d45f0               LEA EAX,[EBP + -0x10]
0040b1d4  e8a37fffff           CALL 0x0040317c
0040b1d9  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040b1da sig=undefined4 __register thunk_FUN_00402de0(void)
0040b1da  e9017cffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040b1df entry=0040b1df sig=undefined __register FUN_0040b1df(void)
0040b1df  ebf0                 JMP 0x0040b1d1

; ==== FUNCTION FUN_0040b1e1 entry=0040b1e1 sig=undefined __register FUN_0040b1e1(void)
0040b1e1  5f                   POP EDI
0040b1e2  5e                   POP ESI
0040b1e3  5b                   POP EBX
0040b1e4  8be5                 MOV ESP,EBP
0040b1e6  5d                   POP EBP
0040b1e7  c20400               RET 0x4

; ==== FUNCTION FUN_0040b1ea entry=0040b1ea sig=undefined __register FUN_0040b1ea(LPCSTR param_1)
0040b1ea  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040b1ec entry=0040b1ec sig=undefined __register FUN_0040b1ec(LPCSTR param_1)
0040b1ec  55                   PUSH EBP
0040b1ed  8bec                 MOV EBP,ESP
0040b1ef  83c4f4               ADD ESP,-0xc
0040b1f2  53                   PUSH EBX
0040b1f3  56                   PUSH ESI
0040b1f4  57                   PUSH EDI
0040b1f5  33d2                 XOR EDX,EDX
0040b1f7  8955f4               MOV dword ptr [EBP + -0xc],EDX
0040b1fa  8bd8                 MOV EBX,EAX
0040b1fc  33c0                 XOR EAX,EAX
0040b1fe  55                   PUSH EBP
0040b1ff  6871b24000           PUSH 0x40b271
0040b204  64ff30               PUSH dword ptr FS:[EAX]
0040b207  648920               MOV dword ptr FS:[EAX],ESP
0040b20a  6a01                 PUSH 0x1
0040b20c  e82b95ffff           CALL 0x0040473c
0040b211  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040b214  33c0                 XOR EAX,EAX
0040b216  55                   PUSH EBP
0040b217  6854b24000           PUSH 0x40b254
0040b21c  64ff30               PUSH dword ptr FS:[EAX]
0040b21f  648920               MOV dword ptr FS:[EAX],ESP
0040b222  8d55f4               LEA EDX,[EBP + -0xc]
0040b225  8bc3                 MOV EAX,EBX
0040b227  e8c8020000           CALL 0x0040b4f4
0040b22c  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
0040b22f  e8e881ffff           CALL 0x0040341c
0040b234  50                   PUSH EAX
0040b235  e89a94ffff           CALL 0x004046d4
0040b23a  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040b23d  33c0                 XOR EAX,EAX
0040b23f  5a                   POP EDX
0040b240  59                   POP ECX
0040b241  59                   POP ECX
0040b242  648910               MOV dword ptr FS:[EAX],EDX
0040b245  685bb24000           PUSH 0x40b25b
0040b24a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040b24d  50                   PUSH EAX
0040b24e  e8e994ffff           CALL 0x0040473c
0040b253  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040b254 sig=undefined4 __register thunk_FUN_00402de0(void)
0040b254  e9877bffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040b259 entry=0040b259 sig=undefined __register FUN_0040b259(void)
0040b259  ebef                 JMP 0x0040b24a

; ==== FUNCTION FUN_0040b25b entry=0040b25b sig=undefined __register FUN_0040b25b(void)
0040b25b  33c0                 XOR EAX,EAX
0040b25d  5a                   POP EDX
0040b25e  59                   POP ECX
0040b25f  59                   POP ECX
0040b260  648910               MOV dword ptr FS:[EAX],EDX
0040b263  6878b24000           PUSH 0x40b278
0040b268  8d45f4               LEA EAX,[EBP + -0xc]
0040b26b  e80c7fffff           CALL 0x0040317c
0040b270  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040b271 sig=undefined4 __register thunk_FUN_00402de0(void)
0040b271  e96a7bffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040b276 entry=0040b276 sig=undefined __register FUN_0040b276(void)
0040b276  ebf0                 JMP 0x0040b268

; ==== FUNCTION FUN_0040b278 entry=0040b278 sig=undefined4 __register FUN_0040b278(void)
0040b278  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b27b  5f                   POP EDI
0040b27c  5e                   POP ESI
0040b27d  5b                   POP EBX
0040b27e  8be5                 MOV ESP,EBP
0040b280  5d                   POP EBP
0040b281  c3                   RET

; ==== FUNCTION FUN_0040b282 entry=0040b282 sig=undefined4 __register FUN_0040b282(LPCSTR param_1)
0040b282  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040b284 entry=0040b284 sig=undefined4 __register FUN_0040b284(LPCSTR param_1)
0040b284  e863ffffff           CALL 0x0040b1ec
0040b289  83f8ff               CMP EAX,-0x1
0040b28c  7404                 JZ 0x0040b292
0040b28e  a810                 TEST AL,0x10
0040b290  7503                 JNZ 0x0040b295
0040b292  33c0                 XOR EAX,EAX
0040b294  c3                   RET
0040b295  b001                 MOV AL,0x1
0040b297  c3                   RET

; ==== FUNCTION FUN_0040b298 entry=0040b298 sig=undefined4 __register FUN_0040b298(LPCSTR param_1)
0040b298  53                   PUSH EBX
0040b299  8bd8                 MOV EBX,EAX
0040b29b  8bc3                 MOV EAX,EBX
0040b29d  e84affffff           CALL 0x0040b1ec
0040b2a2  40                   INC EAX
0040b2a3  0f95c0               SETNZ AL
0040b2a6  5b                   POP EBX
0040b2a7  c3                   RET

; ==== FUNCTION FUN_0040b2a8 entry=0040b2a8 sig=undefined __register FUN_0040b2a8(undefined * param_1, int * param_2)
0040b2a8  53                   PUSH EBX
0040b2a9  56                   PUSH ESI
0040b2aa  57                   PUSH EDI
0040b2ab  8bda                 MOV EBX,EDX
0040b2ad  8bf8                 MOV EDI,EAX
0040b2af  8bc3                 MOV EAX,EBX
0040b2b1  baff000000           MOV EDX,0xff
0040b2b6  e83d82ffff           CALL 0x004034f8
0040b2bb  8b03                 MOV EAX,dword ptr [EBX]
0040b2bd  e80a80ffff           CALL 0x004032cc
0040b2c2  50                   PUSH EAX
0040b2c3  8b03                 MOV EAX,dword ptr [EBX]
0040b2c5  e85281ffff           CALL 0x0040341c
0040b2ca  50                   PUSH EAX
0040b2cb  8bc7                 MOV EAX,EDI
0040b2cd  e84a81ffff           CALL 0x0040341c
0040b2d2  50                   PUSH EAX
0040b2d3  e8ec93ffff           CALL 0x004046c4
0040b2d8  8bf0                 MOV ESI,EAX
0040b2da  85f6                 TEST ESI,ESI
0040b2dc  7509                 JNZ 0x0040b2e7
0040b2de  8bc3                 MOV EAX,EBX
0040b2e0  e8977effff           CALL 0x0040317c
0040b2e5  eb0d                 JMP 0x0040b2f4
0040b2e7  8bc3                 MOV EAX,EBX
0040b2e9  8bd6                 MOV EDX,ESI
0040b2eb  e8cc030000           CALL 0x0040b6bc
0040b2f0  84c0                 TEST AL,AL
0040b2f2  74c7                 JZ 0x0040b2bb
0040b2f4  5f                   POP EDI
0040b2f5  5e                   POP ESI
0040b2f6  5b                   POP EBX
0040b2f7  c3                   RET

; ==== FUNCTION FUN_0040b2f8 entry=0040b2f8 sig=undefined __register FUN_0040b2f8(int * param_1)
0040b2f8  53                   PUSH EBX
0040b2f9  56                   PUSH ESI
0040b2fa  8bf0                 MOV ESI,EAX
0040b2fc  e8b393ffff           CALL 0x004046b4
0040b301  8bd8                 MOV EBX,EAX
0040b303  33c0                 XOR EAX,EAX
0040b305  8a13                 MOV DL,byte ptr [EBX]
0040b307  80ea01               SUB DL,0x1
0040b30a  7218                 JC 0x0040b324
0040b30c  80ea1f               SUB DL,0x1f
0040b30f  740b                 JZ 0x0040b31c
0040b311  80ea02               SUB DL,0x2
0040b314  7402                 JZ 0x0040b318
0040b316  eb08                 JMP 0x0040b320
0040b318  3401                 XOR AL,0x1
0040b31a  eb04                 JMP 0x0040b320
0040b31c  84c0                 TEST AL,AL
0040b31e  7404                 JZ 0x0040b324
0040b320  43                   INC EBX
0040b321  ebe2                 JMP 0x0040b305
0040b323  43                   INC EBX
0040b324  803b20               CMP byte ptr [EBX],0x20
0040b327  74fa                 JZ 0x0040b323
0040b329  8bc6                 MOV EAX,ESI
0040b32b  8bd3                 MOV EDX,EBX
0040b32d  e86a7fffff           CALL 0x0040329c
0040b332  5e                   POP ESI
0040b333  5b                   POP EBX
0040b334  c3                   RET

; ==== FUNCTION FUN_0040b335 entry=0040b335 sig=byte * __register FUN_0040b335(byte * param_1, int * param_2)
0040b335  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040b338 entry=0040b338 sig=byte * __register FUN_0040b338(byte * param_1, int * param_2)
0040b338  53                   PUSH EBX
0040b339  56                   PUSH ESI
0040b33a  81c404f0ffff         ADD ESP,0xfffff004
0040b340  50                   PUSH EAX
0040b341  8bf2                 MOV ESI,EDX
0040b343  8bd8                 MOV EBX,EAX
0040b345  eb01                 JMP 0x0040b348
0040b347  43                   INC EBX
0040b348  8a03                 MOV AL,byte ptr [EBX]
0040b34a  84c0                 TEST AL,AL
0040b34c  7404                 JZ 0x0040b352
0040b34e  3c20                 CMP AL,0x20
0040b350  76f5                 JBE 0x0040b347
0040b352  803b22               CMP byte ptr [EBX],0x22
0040b355  750b                 JNZ 0x0040b362
0040b357  807b0122             CMP byte ptr [EBX + 0x1],0x22
0040b35b  7505                 JNZ 0x0040b362
0040b35d  83c302               ADD EBX,0x2
0040b360  ebe6                 JMP 0x0040b348
0040b362  33c0                 XOR EAX,EAX
0040b364  eb25                 JMP 0x0040b38b
0040b366  80fa22               CMP DL,0x22
0040b369  751b                 JNZ 0x0040b386
0040b36b  43                   INC EBX
0040b36c  eb05                 JMP 0x0040b373
0040b36e  881404               MOV byte ptr [ESP + EAX*0x1],DL
0040b371  40                   INC EAX
0040b372  43                   INC EBX
0040b373  8a13                 MOV DL,byte ptr [EBX]
0040b375  84d2                 TEST DL,DL
0040b377  7405                 JZ 0x0040b37e
0040b379  80fa22               CMP DL,0x22
0040b37c  75f0                 JNZ 0x0040b36e
0040b37e  803b00               CMP byte ptr [EBX],0x0
0040b381  7408                 JZ 0x0040b38b
0040b383  43                   INC EBX
0040b384  eb05                 JMP 0x0040b38b
0040b386  881404               MOV byte ptr [ESP + EAX*0x1],DL
0040b389  40                   INC EAX
0040b38a  43                   INC EBX
0040b38b  8a13                 MOV DL,byte ptr [EBX]
0040b38d  80fa20               CMP DL,0x20
0040b390  7607                 JBE 0x0040b399
0040b392  3d00100000           CMP EAX,0x1000
0040b397  7ccd                 JL 0x0040b366
0040b399  8bd4                 MOV EDX,ESP
0040b39b  8bce                 MOV ECX,ESI
0040b39d  91                   XCHG EAX,ECX
0040b39e  e8b97effff           CALL 0x0040325c
0040b3a3  8bc3                 MOV EAX,EBX
0040b3a5  81c400100000         ADD ESP,0x1000
0040b3ab  5e                   POP ESI
0040b3ac  5b                   POP EBX
0040b3ad  c3                   RET

; ==== FUNCTION FUN_0040b3ae entry=0040b3ae sig=undefined __register FUN_0040b3ae(void)
0040b3ae  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040b3b0 entry=0040b3b0 sig=undefined __register FUN_0040b3b0(void)
0040b3b0  55                   PUSH EBP
0040b3b1  8bec                 MOV EBP,ESP
0040b3b3  6a00                 PUSH 0x0
0040b3b5  6a00                 PUSH 0x0
0040b3b7  53                   PUSH EBX
0040b3b8  56                   PUSH ESI
0040b3b9  57                   PUSH EDI
0040b3ba  33c0                 XOR EAX,EAX
0040b3bc  55                   PUSH EBP
0040b3bd  680cb44000           PUSH 0x40b40c
0040b3c2  64ff30               PUSH dword ptr FS:[EAX]
0040b3c5  648920               MOV dword ptr FS:[EAX],ESP
0040b3c8  8d45fc               LEA EAX,[EBP + -0x4]
0040b3cb  e828ffffff           CALL 0x0040b2f8
0040b3d0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b3d3  e84480ffff           CALL 0x0040341c
0040b3d8  8bd8                 MOV EBX,EAX
0040b3da  33f6                 XOR ESI,ESI
0040b3dc  8d55f8               LEA EDX,[EBP + -0x8]
0040b3df  8bc3                 MOV EAX,EBX
0040b3e1  e852ffffff           CALL 0x0040b338
0040b3e6  8bd8                 MOV EBX,EAX
0040b3e8  837df800             CMP dword ptr [EBP + -0x8],0x0
0040b3ec  7403                 JZ 0x0040b3f1
0040b3ee  46                   INC ESI
0040b3ef  ebeb                 JMP 0x0040b3dc
0040b3f1  33c0                 XOR EAX,EAX
0040b3f3  5a                   POP EDX
0040b3f4  59                   POP ECX
0040b3f5  59                   POP ECX
0040b3f6  648910               MOV dword ptr FS:[EAX],EDX
0040b3f9  6813b44000           PUSH 0x40b413
0040b3fe  8d45f8               LEA EAX,[EBP + -0x8]
0040b401  ba02000000           MOV EDX,0x2
0040b406  e8917dffff           CALL 0x0040319c
0040b40b  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040b40c sig=undefined4 __register thunk_FUN_00402de0(void)
0040b40c  e9cf79ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040b411 entry=0040b411 sig=undefined __register FUN_0040b411(void)
0040b411  ebeb                 JMP 0x0040b3fe

; ==== FUNCTION FUN_0040b413 entry=0040b413 sig=undefined __register FUN_0040b413(void)
0040b413  8bc6                 MOV EAX,ESI
0040b415  5f                   POP EDI
0040b416  5e                   POP ESI
0040b417  5b                   POP EBX
0040b418  59                   POP ECX
0040b419  59                   POP ECX
0040b41a  5d                   POP EBP
0040b41b  c3                   RET

; ==== FUNCTION FUN_0040b41c entry=0040b41c sig=undefined __register FUN_0040b41c(int param_1, int * param_2)
0040b41c  55                   PUSH EBP
0040b41d  8bec                 MOV EBP,ESP
0040b41f  81c4f8feffff         ADD ESP,0xfffffef8
0040b425  53                   PUSH EBX
0040b426  56                   PUSH ESI
0040b427  57                   PUSH EDI
0040b428  33c9                 XOR ECX,ECX
0040b42a  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040b42d  8bf2                 MOV ESI,EDX
0040b42f  8bd8                 MOV EBX,EAX
0040b431  33c0                 XOR EAX,EAX
0040b433  55                   PUSH EBP
0040b434  68a7b44000           PUSH 0x40b4a7
0040b439  64ff30               PUSH dword ptr FS:[EAX]
0040b43c  648920               MOV dword ptr FS:[EAX],ESP
0040b43f  85db                 TEST EBX,EBX
0040b441  7524                 JNZ 0x0040b467
0040b443  6804010000           PUSH 0x104
0040b448  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
0040b44e  50                   PUSH EAX
0040b44f  6a00                 PUSH 0x0
0040b451  e89e92ffff           CALL 0x004046f4
0040b456  8bc8                 MOV ECX,EAX
0040b458  8d95f8feffff         LEA EDX,[EBP + 0xfffffef8]
0040b45e  8bc6                 MOV EAX,ESI
0040b460  e8f77dffff           CALL 0x0040325c
0040b465  eb2a                 JMP 0x0040b491
0040b467  8d45fc               LEA EAX,[EBP + -0x4]
0040b46a  e889feffff           CALL 0x0040b2f8
0040b46f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b472  e8a57fffff           CALL 0x0040341c
0040b477  8bf8                 MOV EDI,EAX
0040b479  8bd6                 MOV EDX,ESI
0040b47b  8bc7                 MOV EAX,EDI
0040b47d  e8b6feffff           CALL 0x0040b338
0040b482  8bf8                 MOV EDI,EAX
0040b484  83fb01               CMP EBX,0x1
0040b487  7408                 JZ 0x0040b491
0040b489  833e00               CMP dword ptr [ESI],0x0
0040b48c  7403                 JZ 0x0040b491
0040b48e  4b                   DEC EBX
0040b48f  ebe8                 JMP 0x0040b479
0040b491  33c0                 XOR EAX,EAX
0040b493  5a                   POP EDX
0040b494  59                   POP ECX
0040b495  59                   POP ECX
0040b496  648910               MOV dword ptr FS:[EAX],EDX
0040b499  68aeb44000           PUSH 0x40b4ae
0040b49e  8d45fc               LEA EAX,[EBP + -0x4]
0040b4a1  e8d67cffff           CALL 0x0040317c
0040b4a6  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040b4a7 sig=undefined4 __register thunk_FUN_00402de0(void)
0040b4a7  e93479ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040b4ac entry=0040b4ac sig=undefined __register FUN_0040b4ac(void)
0040b4ac  ebf0                 JMP 0x0040b49e

; ==== FUNCTION FUN_0040b4ae entry=0040b4ae sig=undefined __register FUN_0040b4ae(void)
0040b4ae  5f                   POP EDI
0040b4af  5e                   POP ESI
0040b4b0  5b                   POP EBX
0040b4b1  8be5                 MOV ESP,EBP
0040b4b3  5d                   POP EBP
0040b4b4  c3                   RET

; ==== FUNCTION FUN_0040b4b5 entry=0040b4b5 sig=undefined __register FUN_0040b4b5(int param_1, int * param_2)
0040b4b5  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040b4b8 entry=0040b4b8 sig=undefined __register FUN_0040b4b8(int param_1, int * param_2)
0040b4b8  53                   PUSH EBX
0040b4b9  56                   PUSH ESI
0040b4ba  8bda                 MOV EBX,EDX
0040b4bc  8bf0                 MOV ESI,EAX
0040b4be  8bc3                 MOV EAX,EBX
0040b4c0  8bd6                 MOV EDX,ESI
0040b4c2  e8497dffff           CALL 0x00403210
0040b4c7  833b00               CMP dword ptr [EBX],0x0
0040b4ca  7418                 JZ 0x0040b4e4
0040b4cc  8b03                 MOV EAX,dword ptr [EBX]
0040b4ce  e819b4ffff           CALL 0x004068ec
0040b4d3  80385c               CMP byte ptr [EAX],0x5c
0040b4d6  740c                 JZ 0x0040b4e4
0040b4d8  8bc3                 MOV EAX,EBX
0040b4da  baf0b44000           MOV EDX,0x40b4f0
0040b4df  e8f07dffff           CALL 0x004032d4
0040b4e4  5e                   POP ESI
0040b4e5  5b                   POP EBX
0040b4e6  c3                   RET
; undefined 1 bytes at 0040b4e7
DelphiMetadata_0040b4e8:
0040b4e8  db[10] 
; undefined 2 bytes at 0040b4f2

; ==== FUNCTION FUN_0040b4f4 entry=0040b4f4 sig=undefined __register FUN_0040b4f4(LPCSTR param_1, int * param_2)
0040b4f4  53                   PUSH EBX
0040b4f5  56                   PUSH ESI
0040b4f6  57                   PUSH EDI
0040b4f7  55                   PUSH EBP
0040b4f8  8bea                 MOV EBP,EDX
0040b4fa  8bd8                 MOV EBX,EAX
0040b4fc  8bc5                 MOV EAX,EBP
0040b4fe  8bd3                 MOV EDX,EBX
0040b500  e80b7dffff           CALL 0x00403210
0040b505  8b4500               MOV EAX,dword ptr [EBP]
0040b508  e8bf7dffff           CALL 0x004032cc
0040b50d  8bf0                 MOV ESI,EAX
0040b50f  83fe02               CMP ESI,0x2
0040b512  7c27                 JL 0x0040b53b
0040b514  8d0433               LEA EAX,[EBX + ESI*0x1]
0040b517  50                   PUSH EAX
0040b518  53                   PUSH EBX
0040b519  e85692ffff           CALL 0x00404774
0040b51e  8bf8                 MOV EDI,EAX
0040b520  803f5c               CMP byte ptr [EDI],0x5c
0040b523  7516                 JNZ 0x0040b53b
0040b525  57                   PUSH EDI
0040b526  53                   PUSH EBX
0040b527  e84892ffff           CALL 0x00404774
0040b52c  80383a               CMP byte ptr [EAX],0x3a
0040b52f  740a                 JZ 0x0040b53b
0040b531  8bd6                 MOV EDX,ESI
0040b533  4a                   DEC EDX
0040b534  8bc5                 MOV EAX,EBP
0040b536  e8bd7fffff           CALL 0x004034f8
0040b53b  5d                   POP EBP
0040b53c  5f                   POP EDI
0040b53d  5e                   POP ESI
0040b53e  5b                   POP EBX
0040b53f  c3                   RET

; ==== FUNCTION FUN_0040b540 entry=0040b540 sig=undefined __register FUN_0040b540(int param_1, int * param_2)
0040b540  53                   PUSH EBX
0040b541  56                   PUSH ESI
0040b542  8bda                 MOV EBX,EDX
0040b544  8bf0                 MOV ESI,EAX
0040b546  8bd3                 MOV EDX,EBX
0040b548  8bc6                 MOV EAX,ESI
0040b54a  e8ed98ffff           CALL 0x00404e3c
0040b54f  8b13                 MOV EDX,dword ptr [EBX]
0040b551  b020                 MOV AL,0x20
0040b553  e8e0b3ffff           CALL 0x00406938
0040b558  85c0                 TEST EAX,EAX
0040b55a  742b                 JZ 0x0040b587
0040b55c  8b03                 MOV EAX,dword ptr [EBX]
0040b55e  803822               CMP byte ptr [EAX],0x22
0040b561  750c                 JNZ 0x0040b56f
0040b563  8b03                 MOV EAX,dword ptr [EBX]
0040b565  e882b3ffff           CALL 0x004068ec
0040b56a  803822               CMP byte ptr [EAX],0x22
0040b56d  7418                 JZ 0x0040b587
0040b56f  6894b54000           PUSH 0x40b594
0040b574  ff33                 PUSH dword ptr [EBX]
0040b576  6894b54000           PUSH 0x40b594
0040b57b  8bc3                 MOV EAX,EBX
0040b57d  ba03000000           MOV EDX,0x3
0040b582  e8917dffff           CALL 0x00403318
0040b587  5e                   POP ESI
0040b588  5b                   POP EBX
0040b589  c3                   RET
; undefined 2 bytes at 0040b58a
DelphiMetadata_0040b58c:
0040b58c  db[10] 
; undefined 2 bytes at 0040b596

; ==== FUNCTION FUN_0040b598 entry=0040b598 sig=undefined __register FUN_0040b598(int * param_1)
0040b598  53                   PUSH EBX
0040b599  81c4fcfeffff         ADD ESP,0xfffffefc
0040b59f  8bd8                 MOV EBX,EAX
0040b5a1  6804010000           PUSH 0x104
0040b5a6  8d442404             LEA EAX,[ESP + 0x4]
0040b5aa  50                   PUSH EAX
0040b5ab  e87c91ffff           CALL 0x0040472c
0040b5b0  8bd3                 MOV EDX,EBX
0040b5b2  8bc4                 MOV EAX,ESP
0040b5b4  e85b9affff           CALL 0x00405014
0040b5b9  81c404010000         ADD ESP,0x104
0040b5bf  5b                   POP EBX
0040b5c0  c3                   RET

; ==== FUNCTION FUN_0040b5c1 entry=0040b5c1 sig=undefined __register FUN_0040b5c1(int * param_1)
0040b5c1  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040b5c4 entry=0040b5c4 sig=undefined __register FUN_0040b5c4(int * param_1)
0040b5c4  55                   PUSH EBP
0040b5c5  8bec                 MOV EBP,ESP
0040b5c7  6a00                 PUSH 0x0
0040b5c9  6a00                 PUSH 0x0
0040b5cb  53                   PUSH EBX
0040b5cc  56                   PUSH ESI
0040b5cd  57                   PUSH EDI
0040b5ce  8bd8                 MOV EBX,EAX
0040b5d0  33c0                 XOR EAX,EAX
0040b5d2  55                   PUSH EBP
0040b5d3  687cb64000           PUSH 0x40b67c
0040b5d8  64ff30               PUSH dword ptr FS:[EAX]
0040b5db  648920               MOV dword ptr FS:[EAX],ESP
0040b5de  8bd3                 MOV EDX,EBX
0040b5e0  b894b64000           MOV EAX,0x40b694
0040b5e5  e8befcffff           CALL 0x0040b2a8
0040b5ea  833b00               CMP dword ptr [EBX],0x0
0040b5ed  740b                 JZ 0x0040b5fa
0040b5ef  8b03                 MOV EAX,dword ptr [EBX]
0040b5f1  e88efcffff           CALL 0x0040b284
0040b5f6  84c0                 TEST AL,AL
0040b5f8  7548                 JNZ 0x0040b642
0040b5fa  8bd3                 MOV EDX,EBX
0040b5fc  b8a0b64000           MOV EAX,0x40b6a0
0040b601  e8a2fcffff           CALL 0x0040b2a8
0040b606  833b00               CMP dword ptr [EBX],0x0
0040b609  740b                 JZ 0x0040b616
0040b60b  8b03                 MOV EAX,dword ptr [EBX]
0040b60d  e872fcffff           CALL 0x0040b284
0040b612  84c0                 TEST AL,AL
0040b614  752c                 JNZ 0x0040b642
0040b616  833d7cd0400002       CMP dword ptr [0x0040d07c],0x2
0040b61d  751c                 JNZ 0x0040b63b
0040b61f  8bd3                 MOV EDX,EBX
0040b621  b8b0b64000           MOV EAX,0x40b6b0
0040b626  e87dfcffff           CALL 0x0040b2a8
0040b62b  833b00               CMP dword ptr [EBX],0x0
0040b62e  740b                 JZ 0x0040b63b
0040b630  8b03                 MOV EAX,dword ptr [EBX]
0040b632  e84dfcffff           CALL 0x0040b284
0040b637  84c0                 TEST AL,AL
0040b639  7507                 JNZ 0x0040b642
0040b63b  8bc3                 MOV EAX,EBX
0040b63d  e856ffffff           CALL 0x0040b598
0040b642  8d55f8               LEA EDX,[EBP + -0x8]
0040b645  8b03                 MOV EAX,dword ptr [EBX]
0040b647  e8c098ffff           CALL 0x00404f0c
0040b64c  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040b64f  8d55fc               LEA EDX,[EBP + -0x4]
0040b652  e861feffff           CALL 0x0040b4b8
0040b657  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040b65a  8bc3                 MOV EAX,EBX
0040b65c  e8af7bffff           CALL 0x00403210
0040b661  33c0                 XOR EAX,EAX
0040b663  5a                   POP EDX
0040b664  59                   POP ECX
0040b665  59                   POP ECX
0040b666  648910               MOV dword ptr FS:[EAX],EDX
0040b669  6883b64000           PUSH 0x40b683
0040b66e  8d45f8               LEA EAX,[EBP + -0x8]
0040b671  ba02000000           MOV EDX,0x2
0040b676  e8217bffff           CALL 0x0040319c
0040b67b  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040b67c sig=undefined4 __register thunk_FUN_00402de0(void)
0040b67c  e95f77ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040b681 entry=0040b681 sig=undefined __register FUN_0040b681(void)
0040b681  ebeb                 JMP 0x0040b66e

; ==== FUNCTION FUN_0040b683 entry=0040b683 sig=undefined __register FUN_0040b683(void)
0040b683  5f                   POP EDI
0040b684  5e                   POP ESI
0040b685  5b                   POP EBX
0040b686  59                   POP ECX
0040b687  59                   POP ECX
0040b688  5d                   POP EBP
0040b689  c3                   RET
; undefined 2 bytes at 0040b68a
DelphiMetadata_0040b68c:
0040b68c  db[25] 
; undefined 3 bytes at 0040b6a5
DelphiMetadata_0040b6a8:
0040b6a8  db[20] 

; ==== FUNCTION FUN_0040b6bc entry=0040b6bc sig=bool __register FUN_0040b6bc(int * param_1, uint param_2)
0040b6bc  53                   PUSH EBX
0040b6bd  56                   PUSH ESI
0040b6be  57                   PUSH EDI
0040b6bf  8bf2                 MOV ESI,EDX
0040b6c1  8bf8                 MOV EDI,EAX
0040b6c3  8b07                 MOV EAX,dword ptr [EDI]
0040b6c5  e8027cffff           CALL 0x004032cc
0040b6ca  3bc6                 CMP EAX,ESI
0040b6cc  0f9fc3               SETG BL
0040b6cf  8bc7                 MOV EAX,EDI
0040b6d1  8bd6                 MOV EDX,ESI
0040b6d3  e8207effff           CALL 0x004034f8
0040b6d8  8bc3                 MOV EAX,EBX
0040b6da  5f                   POP EDI
0040b6db  5e                   POP ESI
0040b6dc  5b                   POP EBX
0040b6dd  c3                   RET

; ==== FUNCTION FUN_0040b6de entry=0040b6de sig=undefined __register FUN_0040b6de(HKEY param_1, LPCSTR param_2, int * param_3, DWORD param_4, DWORD param_5)
0040b6de  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040b6e0 entry=0040b6e0 sig=undefined __register FUN_0040b6e0(HKEY param_1, LPCSTR param_2, int * param_3, DWORD param_4, DWORD param_5)
0040b6e0  55                   PUSH EBP
0040b6e1  8bec                 MOV EBP,ESP
0040b6e3  83c4f0               ADD ESP,-0x10
0040b6e6  53                   PUSH EBX
0040b6e7  56                   PUSH ESI
0040b6e8  57                   PUSH EDI
0040b6e9  33db                 XOR EBX,EBX
0040b6eb  895df0               MOV dword ptr [EBP + -0x10],EBX
0040b6ee  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040b6f1  8bfa                 MOV EDI,EDX
0040b6f3  8bf0                 MOV ESI,EAX
0040b6f5  33c0                 XOR EAX,EAX
0040b6f7  55                   PUSH EBP
0040b6f8  6889b74000           PUSH 0x40b789
0040b6fd  64ff30               PUSH dword ptr FS:[EAX]
0040b700  648920               MOV dword ptr FS:[EAX],ESP
0040b703  33db                 XOR EBX,EBX
0040b705  8d45f4               LEA EAX,[EBP + -0xc]
0040b708  50                   PUSH EAX
0040b709  6a00                 PUSH 0x0
0040b70b  8d45f8               LEA EAX,[EBP + -0x8]
0040b70e  50                   PUSH EAX
0040b70f  6a00                 PUSH 0x0
0040b711  57                   PUSH EDI
0040b712  56                   PUSH ESI
0040b713  e8648fffff           CALL 0x0040467c
0040b718  85c0                 TEST EAX,EAX
0040b71a  7557                 JNZ 0x0040b773
0040b71c  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040b71f  3b450c               CMP EAX,dword ptr [EBP + 0xc]
0040b722  7408                 JZ 0x0040b72c
0040b724  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040b727  3b4508               CMP EAX,dword ptr [EBP + 0x8]
0040b72a  7547                 JNZ 0x0040b773
0040b72c  837df402             CMP dword ptr [EBP + -0xc],0x2
0040b730  7d0c                 JGE 0x0040b73e
0040b732  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b735  e8427affff           CALL 0x0040317c
0040b73a  b301                 MOV BL,0x1
0040b73c  eb35                 JMP 0x0040b773
0040b73e  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040b741  4a                   DEC EDX
0040b742  8d45f0               LEA EAX,[EBP + -0x10]
0040b745  e8ae7dffff           CALL 0x004034f8
0040b74a  8d45f4               LEA EAX,[EBP + -0xc]
0040b74d  50                   PUSH EAX
0040b74e  8d45f0               LEA EAX,[EBP + -0x10]
0040b751  e8d27cffff           CALL 0x00403428
0040b756  50                   PUSH EAX
0040b757  6a00                 PUSH 0x0
0040b759  6a00                 PUSH 0x0
0040b75b  57                   PUSH EDI
0040b75c  56                   PUSH ESI
0040b75d  e81a8fffff           CALL 0x0040467c
0040b762  85c0                 TEST EAX,EAX
0040b764  750d                 JNZ 0x0040b773
0040b766  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b769  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040b76c  e85b7affff           CALL 0x004031cc
0040b771  b301                 MOV BL,0x1
0040b773  33c0                 XOR EAX,EAX
0040b775  5a                   POP EDX
0040b776  59                   POP ECX
0040b777  59                   POP ECX
0040b778  648910               MOV dword ptr FS:[EAX],EDX
0040b77b  6890b74000           PUSH 0x40b790
0040b780  8d45f0               LEA EAX,[EBP + -0x10]
0040b783  e8f479ffff           CALL 0x0040317c
0040b788  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040b789 sig=undefined4 __register thunk_FUN_00402de0(void)
0040b789  e95276ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040b78e entry=0040b78e sig=undefined __register FUN_0040b78e(void)
0040b78e  ebf0                 JMP 0x0040b780

; ==== FUNCTION FUN_0040b790 entry=0040b790 sig=undefined __register FUN_0040b790(void)
0040b790  8bc3                 MOV EAX,EBX
0040b792  5f                   POP EDI
0040b793  5e                   POP ESI
0040b794  5b                   POP EBX
0040b795  8be5                 MOV ESP,EBP
0040b797  5d                   POP EBP
0040b798  c20800               RET 0x8
; undefined 1 bytes at 0040b79b

; ==== FUNCTION FUN_0040b79c entry=0040b79c sig=undefined __register FUN_0040b79c(HKEY param_1, LPCSTR param_2, int * param_3)
0040b79c  6a01                 PUSH 0x1
0040b79e  6a02                 PUSH 0x2
0040b7a0  e83bffffff           CALL 0x0040b6e0
0040b7a5  c3                   RET

; ==== FUNCTION FUN_0040b7a6 entry=0040b7a6 sig=undefined __register FUN_0040b7a6(void)
0040b7a6  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040b7a8 entry=0040b7a8 sig=undefined __register FUN_0040b7a8(void)
0040b7a8  55                   PUSH EBP
0040b7a9  8bec                 MOV EBP,ESP
0040b7ab  83c4f0               ADD ESP,-0x10
0040b7ae  53                   PUSH EBX
0040b7af  56                   PUSH ESI
0040b7b0  57                   PUSH EDI
0040b7b1  33c0                 XOR EAX,EAX
0040b7b3  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040b7b6  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040b7b9  33c0                 XOR EAX,EAX
0040b7bb  55                   PUSH EBP
0040b7bc  68a9b84000           PUSH 0x40b8a9
0040b7c1  64ff30               PUSH dword ptr FS:[EAX]
0040b7c4  648920               MOV dword ptr FS:[EAX],ESP
0040b7c7  68bcb84000           PUSH 0x40b8bc
0040b7cc  68d8b84000           PUSH 0x40b8d8
0040b7d1  e8268fffff           CALL 0x004046fc
0040b7d6  50                   PUSH EAX
0040b7d7  e8288fffff           CALL 0x00404704
0040b7dc  8bd8                 MOV EBX,EAX
0040b7de  85db                 TEST EBX,EBX
0040b7e0  7409                 JZ 0x0040b7eb
0040b7e2  ffd3                 CALL EBX
0040b7e4  8bd8                 MOV EBX,EAX
0040b7e6  e9a0000000           JMP 0x0040b88b
0040b7eb  833d7cd0400002       CMP dword ptr [0x0040d07c],0x2
0040b7f2  7536                 JNZ 0x0040b82a
0040b7f4  8d45fc               LEA EAX,[EBP + -0x4]
0040b7f7  50                   PUSH EAX
0040b7f8  6a01                 PUSH 0x1
0040b7fa  6a00                 PUSH 0x0
0040b7fc  68e8b84000           PUSH 0x40b8e8
0040b801  6803000080           PUSH 0x80000003
0040b806  e8698effff           CALL 0x00404674
0040b80b  85c0                 TEST EAX,EAX
0040b80d  754f                 JNZ 0x0040b85e
0040b80f  8d4df8               LEA ECX,[EBP + -0x8]
0040b812  ba10b94000           MOV EDX,0x40b910
0040b817  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b81a  e87dffffff           CALL 0x0040b79c
0040b81f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b822  50                   PUSH EAX
0040b823  e8448effff           CALL 0x0040466c
0040b828  eb34                 JMP 0x0040b85e
0040b82a  8d45fc               LEA EAX,[EBP + -0x4]
0040b82d  50                   PUSH EAX
0040b82e  6a01                 PUSH 0x1
0040b830  6a00                 PUSH 0x0
0040b832  6818b94000           PUSH 0x40b918
0040b837  6801000080           PUSH 0x80000001
0040b83c  e8338effff           CALL 0x00404674
0040b841  85c0                 TEST EAX,EAX
0040b843  7519                 JNZ 0x0040b85e
0040b845  8d4df8               LEA ECX,[EBP + -0x8]
0040b848  ba40b94000           MOV EDX,0x40b940
0040b84d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b850  e847ffffff           CALL 0x0040b79c
0040b855  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040b858  50                   PUSH EAX
0040b859  e80e8effff           CALL 0x0040466c
0040b85e  ba4cb94000           MOV EDX,0x40b94c
0040b863  8d45f0               LEA EAX,[EBP + -0x10]
0040b866  e8a579ffff           CALL 0x00403210
0040b86b  8d45f0               LEA EAX,[EBP + -0x10]
0040b86e  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040b871  e85e7affff           CALL 0x004032d4
0040b876  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040b879  8d55f4               LEA EDX,[EBP + -0xc]
0040b87c  e8336fffff           CALL 0x004027b4
0040b881  8bd8                 MOV EBX,EAX
0040b883  837df400             CMP dword ptr [EBP + -0xc],0x0
0040b887  7402                 JZ 0x0040b88b
0040b889  33db                 XOR EBX,EBX
0040b88b  33c0                 XOR EAX,EAX
0040b88d  5a                   POP EDX
0040b88e  59                   POP ECX
0040b88f  59                   POP ECX
0040b890  648910               MOV dword ptr FS:[EAX],EDX
0040b893  68b0b84000           PUSH 0x40b8b0
0040b898  8d45f0               LEA EAX,[EBP + -0x10]
0040b89b  e8dc78ffff           CALL 0x0040317c
0040b8a0  8d45f8               LEA EAX,[EBP + -0x8]
0040b8a3  e8d478ffff           CALL 0x0040317c
0040b8a8  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040b8a9 sig=undefined4 __register thunk_FUN_00402de0(void)
0040b8a9  e93275ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040b8ae entry=0040b8ae sig=undefined __register FUN_0040b8ae(void)
0040b8ae  ebe8                 JMP 0x0040b898

; ==== FUNCTION FUN_0040b8b0 entry=0040b8b0 sig=undefined __register FUN_0040b8b0(void)
0040b8b0  8bc3                 MOV EAX,EBX
0040b8b2  5f                   POP EDI
0040b8b3  5e                   POP ESI
0040b8b4  5b                   POP EBX
0040b8b5  8be5                 MOV ESP,EBP
0040b8b7  5d                   POP EBP
0040b8b8  c3                   RET
; undefined 3 bytes at 0040b8b9
0040b8bc  ds "GetUserDefaultUILanguage"
; undefined 3 bytes at 0040b8d5
0040b8d8  ds "kernel32.dll"
; undefined 3 bytes at 0040b8e5
0040b8e8  ds ".DEFAULT\\Control Panel\\International"
; undefined 3 bytes at 0040b90d
0040b910  ds "Locale"
; undefined 1 bytes at 0040b917
0040b918  ds "Control Panel\\Desktop\\ResourceLocale"
; undefined 7 bytes at 0040b93d
DelphiMetadata_0040b944:
0040b944  db[10] 

; ==== FUNCTION FUN_0040b94e entry=0040b94e sig=undefined __register FUN_0040b94e(char * param_1, int * param_2)
0040b94e  0000                 ADD byte ptr [EAX],AL

; ==== FUNCTION FUN_0040b950 entry=0040b950 sig=undefined __register FUN_0040b950(int param_1, int * param_2)
0040b950  53                   PUSH EBX
0040b951  56                   PUSH ESI
0040b952  8bda                 MOV EBX,EDX
0040b954  8bf0                 MOV ESI,EAX
0040b956  8bc3                 MOV EAX,EBX
0040b958  8bd6                 MOV EDX,ESI
0040b95a  e8b178ffff           CALL 0x00403210
0040b95f  833b00               CMP dword ptr [EBX],0x0
0040b962  7418                 JZ 0x0040b97c
0040b964  8b03                 MOV EAX,dword ptr [EBX]
0040b966  e881afffff           CALL 0x004068ec
0040b96b  80382e               CMP byte ptr [EAX],0x2e
0040b96e  760c                 JBE 0x0040b97c
0040b970  8bc3                 MOV EAX,EBX
0040b972  ba88b94000           MOV EDX,0x40b988
0040b977  e85879ffff           CALL 0x004032d4
0040b97c  5e                   POP ESI
0040b97d  5b                   POP EBX
0040b97e  c3                   RET
; undefined 1 bytes at 0040b97f
DelphiMetadata_0040b980:
0040b980  db[10] 
; undefined 4 bytes at 0040b98a
0040b98e  ds "TSetupLanguageEntry<"
; undefined 88 bytes at 0040b9a4

; ==== FUNCTION FUN_0040b9fc entry=0040b9fc sig=undefined __register FUN_0040b9fc(char * param_1, int param_2, int param_3, int * param_4)
0040b9fc  55                   PUSH EBP
0040b9fd  8bec                 MOV EBP,ESP
0040b9ff  83c4f0               ADD ESP,-0x10
0040ba02  53                   PUSH EBX
0040ba03  56                   PUSH ESI
0040ba04  57                   PUSH EDI
0040ba05  33db                 XOR EBX,EBX
0040ba07  895df0               MOV dword ptr [EBP + -0x10],EBX
0040ba0a  895df4               MOV dword ptr [EBP + -0xc],EBX
0040ba0d  894df8               MOV dword ptr [EBP + -0x8],ECX
0040ba10  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040ba13  8bf0                 MOV ESI,EAX
0040ba15  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
0040ba18  33c0                 XOR EAX,EAX
0040ba1a  55                   PUSH EBP
0040ba1b  68ddba4000           PUSH 0x40badd
0040ba20  64ff30               PUSH dword ptr FS:[EAX]
0040ba23  648920               MOV dword ptr FS:[EAX],ESP
0040ba26  8bc7                 MOV EAX,EDI
0040ba28  e84f77ffff           CALL 0x0040317c
0040ba2d  85f6                 TEST ESI,ESI
0040ba2f  0f848d000000         JZ 0x0040bac2
0040ba35  b225                 MOV DL,0x25
0040ba37  8bc6                 MOV EAX,ESI
0040ba39  e89295ffff           CALL 0x00404fd0
0040ba3e  8bd8                 MOV EBX,EAX
0040ba40  85db                 TEST EBX,EBX
0040ba42  7516                 JNZ 0x0040ba5a
0040ba44  8d45f0               LEA EAX,[EBP + -0x10]
0040ba47  8bd6                 MOV EDX,ESI
0040ba49  e84e78ffff           CALL 0x0040329c
0040ba4e  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040ba51  8bc7                 MOV EAX,EDI
0040ba53  e87c78ffff           CALL 0x004032d4
0040ba58  eb68                 JMP 0x0040bac2
0040ba5a  3bf3                 CMP ESI,EBX
0040ba5c  741a                 JZ 0x0040ba78
0040ba5e  8bcb                 MOV ECX,EBX
0040ba60  2bce                 SUB ECX,ESI
0040ba62  8d45f4               LEA EAX,[EBP + -0xc]
0040ba65  8bd6                 MOV EDX,ESI
0040ba67  e8f077ffff           CALL 0x0040325c
0040ba6c  8bc7                 MOV EAX,EDI
0040ba6e  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040ba71  e85e78ffff           CALL 0x004032d4
0040ba76  8bf3                 MOV ESI,EBX
0040ba78  43                   INC EBX
0040ba79  803b31               CMP byte ptr [EBX],0x31
0040ba7c  7228                 JC 0x0040baa6
0040ba7e  33c0                 XOR EAX,EAX
0040ba80  8a03                 MOV AL,byte ptr [EBX]
0040ba82  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040ba85  83c231               ADD EDX,0x31
0040ba88  3bc2                 CMP EAX,EDX
0040ba8a  7f1a                 JG 0x0040baa6
0040ba8c  8bc7                 MOV EAX,EDI
0040ba8e  33d2                 XOR EDX,EDX
0040ba90  8a13                 MOV DL,byte ptr [EBX]
0040ba92  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040ba95  8b94913cffffff       MOV EDX,dword ptr [ECX + EDX*0x4 + 0xffffff3c]
0040ba9c  e83378ffff           CALL 0x004032d4
0040baa1  83c602               ADD ESI,0x2
0040baa4  eb8f                 JMP 0x0040ba35
0040baa6  8bc7                 MOV EAX,EDI
0040baa8  baf8ba4000           MOV EDX,0x40baf8
0040baad  e82278ffff           CALL 0x004032d4
0040bab2  46                   INC ESI
0040bab3  803b25               CMP byte ptr [EBX],0x25
0040bab6  0f8579ffffff         JNZ 0x0040ba35
0040babc  46                   INC ESI
0040babd  e973ffffff           JMP 0x0040ba35
0040bac2  33c0                 XOR EAX,EAX
0040bac4  5a                   POP EDX
0040bac5  59                   POP ECX
0040bac6  59                   POP ECX
0040bac7  648910               MOV dword ptr FS:[EAX],EDX
0040baca  68e4ba4000           PUSH 0x40bae4
0040bacf  8d45f0               LEA EAX,[EBP + -0x10]
0040bad2  ba02000000           MOV EDX,0x2
0040bad7  e8c076ffff           CALL 0x0040319c
0040badc  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040badd sig=undefined4 __register thunk_FUN_00402de0(void)
0040badd  e9fe72ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040bae2 entry=0040bae2 sig=undefined __register FUN_0040bae2(void)
0040bae2  ebeb                 JMP 0x0040bacf

; ==== FUNCTION FUN_0040bae4 entry=0040bae4 sig=undefined __register FUN_0040bae4(void)
0040bae4  5f                   POP EDI
0040bae5  5e                   POP ESI
0040bae6  5b                   POP EBX
0040bae7  8be5                 MOV ESP,EBP
0040bae9  5d                   POP EBP
0040baea  c20400               RET 0x4
; undefined 3 bytes at 0040baed
DelphiMetadata_0040baf0:
0040baf0  db[10] 
; undefined 2 bytes at 0040bafa

; ==== FUNCTION FUN_0040bafc entry=0040bafc sig=undefined __register FUN_0040bafc(byte param_1, int param_2, int param_3, int * param_4)
0040bafc  55                   PUSH EBP
0040bafd  8bec                 MOV EBP,ESP
0040baff  53                   PUSH EBX
0040bb00  56                   PUSH ESI
0040bb01  57                   PUSH EDI
0040bb02  8bf9                 MOV EDI,ECX
0040bb04  8bf2                 MOV ESI,EDX
0040bb06  8bd8                 MOV EBX,EAX
0040bb08  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040bb0b  50                   PUSH EAX
0040bb0c  33c0                 XOR EAX,EAX
0040bb0e  8ac3                 MOV AL,BL
0040bb10  8b048580f94000       MOV EAX,dword ptr [EAX*0x4 + 0x40f980]
0040bb17  e80079ffff           CALL 0x0040341c
0040bb1c  8bd6                 MOV EDX,ESI
0040bb1e  8bcf                 MOV ECX,EDI
0040bb20  e8d7feffff           CALL 0x0040b9fc
0040bb25  5f                   POP EDI
0040bb26  5e                   POP ESI
0040bb27  5b                   POP EBX
0040bb28  5d                   POP EBP
0040bb29  c20400               RET 0x4

; ==== FUNCTION FUN_0040bb2c entry=0040bb2c sig=undefined __register FUN_0040bb2c(byte param_1, undefined4 param_2, int * param_3)
0040bb2c  53                   PUSH EBX
0040bb2d  56                   PUSH ESI
0040bb2e  57                   PUSH EDI
0040bb2f  51                   PUSH ECX
0040bb30  8bf9                 MOV EDI,ECX
0040bb32  8bf2                 MOV ESI,EDX
0040bb34  8bd8                 MOV EBX,EAX
0040bb36  57                   PUSH EDI
0040bb37  89742404             MOV dword ptr [ESP + 0x4],ESI
0040bb3b  8d542404             LEA EDX,[ESP + 0x4]
0040bb3f  33c9                 XOR ECX,ECX
0040bb41  8bc3                 MOV EAX,EBX
0040bb43  e8b4ffffff           CALL 0x0040bafc
0040bb48  5a                   POP EDX
0040bb49  5f                   POP EDI
0040bb4a  5e                   POP ESI
0040bb4b  5b                   POP EBX
0040bb4c  c3                   RET

; ==== FUNCTION FUN_0040bb4d entry=0040bb4d sig=undefined __register FUN_0040bb4d(void)
0040bb4d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040bb50 entry=0040bb50 sig=undefined __register FUN_0040bb50(void)
0040bb50  53                   PUSH EBX
0040bb51  56                   PUSH ESI
0040bb52  b3c2                 MOV BL,0xc2
0040bb54  be80f94000           MOV ESI,0x40f980
0040bb59  8bc6                 MOV EAX,ESI
0040bb5b  e81c76ffff           CALL 0x0040317c
0040bb60  83c604               ADD ESI,0x4
0040bb63  fecb                 DEC BL
0040bb65  75f2                 JNZ 0x0040bb59
0040bb67  5e                   POP ESI
0040bb68  5b                   POP EBX
0040bb69  c3                   RET

; ==== FUNCTION FUN_0040bb6a entry=0040bb6a sig=undefined __register FUN_0040bb6a(undefined4 param_1, undefined4 param_2)
0040bb6a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040bb6c entry=0040bb6c sig=undefined __register FUN_0040bb6c(undefined4 param_1, undefined4 param_2)
0040bb6c  b98cbb4000           MOV ECX,0x40bb8c
0040bb71  b201                 MOV DL,0x1
0040bb73  b808484000           MOV EAX,0x404808
0040bb78  e8739fffff           CALL 0x00405af0
0040bb7d  e81673ffff           CALL 0x00402e98
0040bb82  c3                   RET
; undefined 1 bytes at 0040bb83
DelphiMetadata_0040bb84:
0040bb84  db[80] 

; ==== FUNCTION FUN_0040bbd4 entry=0040bbd4 sig=undefined __register FUN_0040bbd4(int * param_1, uint param_2)
0040bbd4  53                   PUSH EBX
0040bbd5  56                   PUSH ESI
0040bbd6  57                   PUSH EDI
0040bbd7  55                   PUSH EBP
0040bbd8  51                   PUSH ECX
0040bbd9  8bfa                 MOV EDI,EDX
0040bbdb  8bf0                 MOV ESI,EAX
0040bbdd  83ff50               CMP EDI,0x50
0040bbe0  7e13                 JLE 0x0040bbf5
0040bbe2  8bc6                 MOV EAX,ESI
0040bbe4  ba7ce74000           MOV EDX,0x40e77c
0040bbe9  b940000000           MOV ECX,0x40
0040bbee  e8196bffff           CALL 0x0040270c
0040bbf3  7405                 JZ 0x0040bbfa
0040bbf5  e872ffffff           CALL 0x0040bb6c
0040bbfa  8bc6                 MOV EAX,ESI
0040bbfc  83c040               ADD EAX,0x40
0040bbff  89c3                 MOV EBX,EAX
0040bc01  8b4304               MOV EAX,dword ptr [EBX + 0x4]
0040bc04  8b5308               MOV EDX,dword ptr [EBX + 0x8]
0040bc07  f7d2                 NOT EDX
0040bc09  3bc2                 CMP EAX,EDX
0040bc0b  750c                 JNZ 0x0040bc19
0040bc0d  3bf8                 CMP EDI,EAX
0040bc0f  7508                 JNZ 0x0040bc19
0040bc11  813bc2000000         CMP dword ptr [EBX],0xc2
0040bc17  7405                 JZ 0x0040bc1e
0040bc19  e84effffff           CALL 0x0040bb6c
0040bc1e  8bc3                 MOV EAX,EBX
0040bc20  83c010               ADD EAX,0x10
0040bc23  89c5                 MOV EBP,EAX
0040bc25  037304               ADD ESI,dword ptr [EBX + 0x4]
0040bc28  893424               MOV dword ptr [ESP],ESI
0040bc2b  8b1424               MOV EDX,dword ptr [ESP]
0040bc2e  2bd5                 SUB EDX,EBP
0040bc30  8bc5                 MOV EAX,EBP
0040bc32  e825b7ffff           CALL 0x0040735c
0040bc37  3b430c               CMP EAX,dword ptr [EBX + 0xc]
0040bc3a  7509                 JNZ 0x0040bc45
0040bc3c  8b0424               MOV EAX,dword ptr [ESP]
0040bc3f  8078ff00             CMP byte ptr [EAX + -0x1],0x0
0040bc43  7405                 JZ 0x0040bc4a
0040bc45  e822ffffff           CALL 0x0040bb6c
0040bc4a  b3c2                 MOV BL,0xc2
0040bc4c  be80f94000           MOV ESI,0x40f980
0040bc51  3b2c24               CMP EBP,dword ptr [ESP]
0040bc54  7205                 JC 0x0040bc5b
0040bc56  e811ffffff           CALL 0x0040bb6c
0040bc5b  8bc5                 MOV EAX,EBP
0040bc5d  e8e692ffff           CALL 0x00404f48
0040bc62  8bf8                 MOV EDI,EAX
0040bc64  8bc6                 MOV EAX,ESI
0040bc66  8bcf                 MOV ECX,EDI
0040bc68  8bd5                 MOV EDX,EBP
0040bc6a  e8ed75ffff           CALL 0x0040325c
0040bc6f  47                   INC EDI
0040bc70  03ef                 ADD EBP,EDI
0040bc72  83c604               ADD ESI,0x4
0040bc75  fecb                 DEC BL
0040bc77  75d8                 JNZ 0x0040bc51
0040bc79  5a                   POP EDX
0040bc7a  5d                   POP EBP
0040bc7b  5f                   POP EDI
0040bc7c  5e                   POP ESI
0040bc7d  5b                   POP EBX
0040bc7e  c3                   RET
; undefined 1 bytes at 0040bc7f

; ==== FUNCTION FUN_0040bc80 entry=0040bc80 sig=undefined __register FUN_0040bc80(void)
0040bc80  e8cbfeffff           CALL 0x0040bb50
0040bc85  c3                   RET

; ==== FUNCTION FUN_0040bc86 entry=0040bc86 sig=undefined __register FUN_0040bc86(void)
0040bc86  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040bc88 entry=0040bc88 sig=undefined __register FUN_0040bc88(void)
0040bc88  55                   PUSH EBP
0040bc89  8bec                 MOV EBP,ESP
0040bc8b  53                   PUSH EBX
0040bc8c  56                   PUSH ESI
0040bc8d  57                   PUSH EDI
0040bc8e  33c0                 XOR EAX,EAX
0040bc90  55                   PUSH EBP
0040bc91  68b4bc4000           PUSH 0x40bcb4
0040bc96  64ff30               PUSH dword ptr FS:[EAX]
0040bc99  648920               MOV dword ptr FS:[EAX],ESP
0040bc9c  b8bce74000           MOV EAX,0x40e7bc
0040bca1  e8667dffff           CALL 0x00403a0c
0040bca6  33c0                 XOR EAX,EAX
0040bca8  5a                   POP EDX
0040bca9  59                   POP ECX
0040bcaa  59                   POP ECX
0040bcab  648910               MOV dword ptr FS:[EAX],EDX
0040bcae  68bbbc4000           PUSH 0x40bcbb
0040bcb3  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040bcb4 sig=undefined4 __register thunk_FUN_00402de0(void)
0040bcb4  e92771ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040bcb9 entry=0040bcb9 sig=undefined __register FUN_0040bcb9(void)
0040bcb9  ebf8                 JMP 0x0040bcb3

; ==== FUNCTION FUN_0040bcbb entry=0040bcbb sig=undefined __register FUN_0040bcbb(void)
0040bcbb  5f                   POP EDI
0040bcbc  5e                   POP ESI
0040bcbd  5b                   POP EBX
0040bcbe  5d                   POP EBP
0040bcbf  c3                   RET

; ==== FUNCTION FUN_0040bcc0 entry=0040bcc0 sig=undefined __register FUN_0040bcc0(uint param_1, int * param_2)
0040bcc0  55                   PUSH EBP
0040bcc1  8bec                 MOV EBP,ESP
0040bcc3  6a00                 PUSH 0x0
0040bcc5  53                   PUSH EBX
0040bcc6  56                   PUSH ESI
0040bcc7  57                   PUSH EDI
0040bcc8  8bfa                 MOV EDI,EDX
0040bcca  8bf0                 MOV ESI,EAX
0040bccc  33c0                 XOR EAX,EAX
0040bcce  55                   PUSH EBP
0040bccf  6824bd4000           PUSH 0x40bd24
0040bcd4  64ff30               PUSH dword ptr FS:[EAX]
0040bcd7  648920               MOV dword ptr FS:[EAX],ESP
0040bcda  8bc7                 MOV EAX,EDI
0040bcdc  e89b74ffff           CALL 0x0040317c
0040bce1  bb05000000           MOV EBX,0x5
0040bce6  8d45fc               LEA EAX,[EBP + -0x4]
0040bce9  8bd6                 MOV EDX,ESI
0040bceb  83e21f               AND EDX,0x1f
0040bcee  8a92c8e74000         MOV DL,byte ptr [EDX + 0x40e7c8]
0040bcf4  e89375ffff           CALL 0x0040328c
0040bcf9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bcfc  8bd7                 MOV EDX,EDI
0040bcfe  b901000000           MOV ECX,0x1
0040bd03  e89477ffff           CALL 0x0040349c
0040bd08  c1ee05               SHR ESI,0x5
0040bd0b  4b                   DEC EBX
0040bd0c  75d8                 JNZ 0x0040bce6
0040bd0e  33c0                 XOR EAX,EAX
0040bd10  5a                   POP EDX
0040bd11  59                   POP ECX
0040bd12  59                   POP ECX
0040bd13  648910               MOV dword ptr FS:[EAX],EDX
0040bd16  682bbd4000           PUSH 0x40bd2b
0040bd1b  8d45fc               LEA EAX,[EBP + -0x4]
0040bd1e  e85974ffff           CALL 0x0040317c
0040bd23  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040bd24 sig=undefined4 __register thunk_FUN_00402de0(void)
0040bd24  e9b770ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040bd29 entry=0040bd29 sig=undefined __register FUN_0040bd29(void)
0040bd29  ebf0                 JMP 0x0040bd1b

; ==== FUNCTION FUN_0040bd2b entry=0040bd2b sig=undefined __register FUN_0040bd2b(void)
0040bd2b  5f                   POP EDI
0040bd2c  5e                   POP ESI
0040bd2d  5b                   POP EBX
0040bd2e  59                   POP ECX
0040bd2f  5d                   POP EBP
0040bd30  c3                   RET

; ==== FUNCTION FUN_0040bd31 entry=0040bd31 sig=undefined __register FUN_0040bd31(LPCSTR param_1, undefined4 param_2, int * param_3)
0040bd31  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040bd34 entry=0040bd34 sig=undefined __register FUN_0040bd34(LPCSTR param_1, undefined4 param_2, int * param_3)
0040bd34  55                   PUSH EBP
0040bd35  8bec                 MOV EBP,ESP
0040bd37  83c4f0               ADD ESP,-0x10
0040bd3a  53                   PUSH EBX
0040bd3b  56                   PUSH ESI
0040bd3c  57                   PUSH EDI
0040bd3d  33db                 XOR EBX,EBX
0040bd3f  895df4               MOV dword ptr [EBP + -0xc],EBX
0040bd42  895df0               MOV dword ptr [EBP + -0x10],EBX
0040bd45  8bf1                 MOV ESI,ECX
0040bd47  8955f8               MOV dword ptr [EBP + -0x8],EDX
0040bd4a  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040bd4d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bd50  e8b776ffff           CALL 0x0040340c
0040bd55  33c0                 XOR EAX,EAX
0040bd57  55                   PUSH EBP
0040bd58  6814be4000           PUSH 0x40be14
0040bd5d  64ff30               PUSH dword ptr FS:[EAX]
0040bd60  648920               MOV dword ptr FS:[EAX],ESP
0040bd63  8d55f4               LEA EDX,[EBP + -0xc]
0040bd66  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bd69  e84af7ffff           CALL 0x0040b4b8
0040bd6e  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040bd71  8d45fc               LEA EAX,[EBP + -0x4]
0040bd74  e89774ffff           CALL 0x00403210
0040bd79  b800000002           MOV EAX,0x2000000
0040bd7e  e8196affff           CALL 0x0040279c
0040bd83  8bf8                 MOV EDI,EAX
0040bd85  8bdf                 MOV EBX,EDI
0040bd87  43                   INC EBX
0040bd88  81fbffffff01         CMP EBX,0x1ffffff
0040bd8e  7e02                 JLE 0x0040bd92
0040bd90  33db                 XOR EBX,EBX
0040bd92  3bfb                 CMP EDI,EBX
0040bd94  752c                 JNZ 0x0040bdc2
0040bd96  8d55f0               LEA EDX,[EBP + -0x10]
0040bd99  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040bd9c  e853f7ffff           CALL 0x0040b4f4
0040bda1  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040bda4  8d4df4               LEA ECX,[EBP + -0xc]
0040bda7  b040                 MOV AL,0x40
0040bda9  e87efdffff           CALL 0x0040bb2c
0040bdae  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040bdb1  b201                 MOV DL,0x1
0040bdb3  b808484000           MOV EAX,0x404808
0040bdb8  e8339dffff           CALL 0x00405af0
0040bdbd  e8d670ffff           CALL 0x00402e98
0040bdc2  ff75fc               PUSH dword ptr [EBP + -0x4]
0040bdc5  682cbe4000           PUSH 0x40be2c
0040bdca  8d55f4               LEA EDX,[EBP + -0xc]
0040bdcd  8bc3                 MOV EAX,EBX
0040bdcf  e8ecfeffff           CALL 0x0040bcc0
0040bdd4  ff75f4               PUSH dword ptr [EBP + -0xc]
0040bdd7  ff75f8               PUSH dword ptr [EBP + -0x8]
0040bdda  8bc6                 MOV EAX,ESI
0040bddc  ba04000000           MOV EDX,0x4
0040bde1  e83275ffff           CALL 0x00403318
0040bde6  8b06                 MOV EAX,dword ptr [ESI]
0040bde8  e8abf4ffff           CALL 0x0040b298
0040bded  84c0                 TEST AL,AL
0040bdef  7596                 JNZ 0x0040bd87
0040bdf1  33c0                 XOR EAX,EAX
0040bdf3  5a                   POP EDX
0040bdf4  59                   POP ECX
0040bdf5  59                   POP ECX
0040bdf6  648910               MOV dword ptr FS:[EAX],EDX
0040bdf9  681bbe4000           PUSH 0x40be1b
0040bdfe  8d45f0               LEA EAX,[EBP + -0x10]
0040be01  ba02000000           MOV EDX,0x2
0040be06  e89173ffff           CALL 0x0040319c
0040be0b  8d45fc               LEA EAX,[EBP + -0x4]
0040be0e  e86973ffff           CALL 0x0040317c
0040be13  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040be14 sig=undefined4 __register thunk_FUN_00402de0(void)
0040be14  e9c76fffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040be19 entry=0040be19 sig=undefined __register FUN_0040be19(void)
0040be19  ebe3                 JMP 0x0040bdfe

; ==== FUNCTION FUN_0040be1b entry=0040be1b sig=undefined __register FUN_0040be1b(void)
0040be1b  5f                   POP EDI
0040be1c  5e                   POP ESI
0040be1d  5b                   POP EBX
0040be1e  8be5                 MOV ESP,EBP
0040be20  5d                   POP EBP
0040be21  c3                   RET
; undefined 2 bytes at 0040be22
DelphiMetadata_0040be24:
0040be24  db[12] 
; undefined 3 bytes at 0040be30

; ==== FUNCTION FUN_0040be33 entry=0040be33 sig=undefined __register FUN_0040be33(void)
0040be33  124100               ADC AL,byte ptr [ECX]
0040be36  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040be38 entry=0040be38 sig=undefined __register FUN_0040be38(void)
0040be38  6a30                 PUSH 0x30
0040be3a  a17cfa4000           MOV EAX,[0x0040fa7c]
0040be3f  e8d875ffff           CALL 0x0040341c
0040be44  50                   PUSH EAX
0040be45  a174fa4000           MOV EAX,[0x0040fa74]
0040be4a  e8cd75ffff           CALL 0x0040341c
0040be4f  50                   PUSH EAX
0040be50  6a00                 PUSH 0x0
0040be52  e85589ffff           CALL 0x004047ac
0040be57  c3                   RET

; ==== FUNCTION FUN_0040be58 entry=0040be58 sig=undefined __register FUN_0040be58(void)
0040be58  83c4ec               ADD ESP,-0x14
0040be5b  833d7cd0400002       CMP dword ptr [0x0040d07c],0x2
0040be62  7561                 JNZ 0x0040bec5
0040be64  54                   PUSH ESP
0040be65  6a28                 PUSH 0x28
0040be67  e85088ffff           CALL 0x004046bc
0040be6c  50                   PUSH EAX
0040be6d  e8f287ffff           CALL 0x00404664
0040be72  85c0                 TEST EAX,EAX
0040be74  7507                 JNZ 0x0040be7d
0040be76  e8bdffffff           CALL 0x0040be38
0040be7b  eb5a                 JMP 0x0040bed7
0040be7d  8d442408             LEA EAX,[ESP + 0x8]
0040be81  50                   PUSH EAX
0040be82  68dcbe4000           PUSH 0x40bedc
0040be87  6a00                 PUSH 0x0
0040be89  e8ce87ffff           CALL 0x0040465c
0040be8e  c744240401000000     MOV dword ptr [ESP + 0x4],0x1
0040be96  c744241002000000     MOV dword ptr [ESP + 0x10],0x2
0040be9e  6a00                 PUSH 0x0
0040bea0  6a00                 PUSH 0x0
0040bea2  6a00                 PUSH 0x0
0040bea4  8d442410             LEA EAX,[ESP + 0x10]
0040bea8  50                   PUSH EAX
0040bea9  6a00                 PUSH 0x0
0040beab  8b442414             MOV EAX,dword ptr [ESP + 0x14]
0040beaf  50                   PUSH EAX
0040beb0  e87bffffff           CALL 0x0040be30
0040beb5  e82a88ffff           CALL 0x004046e4
0040beba  85c0                 TEST EAX,EAX
0040bebc  7407                 JZ 0x0040bec5
0040bebe  e875ffffff           CALL 0x0040be38
0040bec3  eb12                 JMP 0x0040bed7
0040bec5  6a00                 PUSH 0x0
0040bec7  6a02                 PUSH 0x2
0040bec9  e8c688ffff           CALL 0x00404794
0040bece  85c0                 TEST EAX,EAX
0040bed0  7505                 JNZ 0x0040bed7
0040bed2  e861ffffff           CALL 0x0040be38
0040bed7  83c414               ADD ESP,0x14
0040beda  c3                   RET
; undefined 1 bytes at 0040bedb
0040bedc  ds "SeShutdownPrivilege"

; ==== FUNCTION FUN_0040bef0 entry=0040bef0 sig=undefined __register FUN_0040bef0(undefined * param_1, int param_2)
0040bef0  53                   PUSH EBX
0040bef1  56                   PUSH ESI
0040bef2  57                   PUSH EDI
0040bef3  8bf8                 MOV EDI,EAX
0040bef5  8bda                 MOV EBX,EDX
0040bef7  4b                   DEC EBX
0040bef8  85db                 TEST EBX,EBX
0040befa  7c3a                 JL 0x0040bf36
0040befc  43                   INC EBX
0040befd  33f6                 XOR ESI,ESI
0040beff  85f6                 TEST ESI,ESI
0040bf01  740a                 JZ 0x0040bf0d
0040bf03  68fa000000           PUSH 0xfa
0040bf08  e83f88ffff           CALL 0x0040474c
0040bf0d  8bc7                 MOV EAX,EDI
0040bf0f  e80875ffff           CALL 0x0040341c
0040bf14  50                   PUSH EAX
0040bf15  e88287ffff           CALL 0x0040469c
0040bf1a  85c0                 TEST EAX,EAX
0040bf1c  7518                 JNZ 0x0040bf36
0040bf1e  e8c187ffff           CALL 0x004046e4
0040bf23  83f802               CMP EAX,0x2
0040bf26  740e                 JZ 0x0040bf36
0040bf28  e8b787ffff           CALL 0x004046e4
0040bf2d  83f803               CMP EAX,0x3
0040bf30  7404                 JZ 0x0040bf36
0040bf32  46                   INC ESI
0040bf33  4b                   DEC EBX
0040bf34  75c9                 JNZ 0x0040beff
0040bf36  5f                   POP EDI
0040bf37  5e                   POP ESI
0040bf38  5b                   POP EBX
0040bf39  c3                   RET

; ==== FUNCTION FUN_0040bf3a entry=0040bf3a sig=undefined __register FUN_0040bf3a(uint param_1)
0040bf3a  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040bf3c entry=0040bf3c sig=undefined __register FUN_0040bf3c(uint param_1)
0040bf3c  55                   PUSH EBP
0040bf3d  8bec                 MOV EBP,ESP
0040bf3f  83c4e8               ADD ESP,-0x18
0040bf42  53                   PUSH EBX
0040bf43  56                   PUSH ESI
0040bf44  57                   PUSH EDI
0040bf45  33d2                 XOR EDX,EDX
0040bf47  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040bf4a  8955ec               MOV dword ptr [EBP + -0x14],EDX
0040bf4d  8955e8               MOV dword ptr [EBP + -0x18],EDX
0040bf50  8bd8                 MOV EBX,EAX
0040bf52  33c0                 XOR EAX,EAX
0040bf54  55                   PUSH EBP
0040bf55  68dfbf4000           PUSH 0x40bfdf
0040bf5a  64ff30               PUSH dword ptr FS:[EAX]
0040bf5d  648920               MOV dword ptr FS:[EAX],ESP
0040bf60  e87f87ffff           CALL 0x004046e4
0040bf65  8bf0                 MOV ESI,EAX
0040bf67  8d45fc               LEA EAX,[EBP + -0x4]
0040bf6a  50                   PUSH EAX
0040bf6b  33c0                 XOR EAX,EAX
0040bf6d  8ac3                 MOV AL,BL
0040bf6f  8b048580f94000       MOV EAX,dword ptr [EAX*0x4 + 0x40f980]
0040bf76  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040bf79  8d55ec               LEA EDX,[EBP + -0x14]
0040bf7c  8bc6                 MOV EAX,ESI
0040bf7e  e8098fffff           CALL 0x00404e8c
0040bf83  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
0040bf86  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040bf89  8d55e8               LEA EDX,[EBP + -0x18]
0040bf8c  8bc6                 MOV EAX,ESI
0040bf8e  e8ad94ffff           CALL 0x00405440
0040bf93  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
0040bf96  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040bf99  8d55f0               LEA EDX,[EBP + -0x10]
0040bf9c  b902000000           MOV ECX,0x2
0040bfa1  b058                 MOV AL,0x58
0040bfa3  e854fbffff           CALL 0x0040bafc
0040bfa8  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040bfab  b201                 MOV DL,0x1
0040bfad  b808484000           MOV EAX,0x404808
0040bfb2  e8399bffff           CALL 0x00405af0
0040bfb7  e8dc6effff           CALL 0x00402e98
0040bfbc  33c0                 XOR EAX,EAX
0040bfbe  5a                   POP EDX
0040bfbf  59                   POP ECX
0040bfc0  59                   POP ECX
0040bfc1  648910               MOV dword ptr FS:[EAX],EDX
0040bfc4  68e6bf4000           PUSH 0x40bfe6
0040bfc9  8d45e8               LEA EAX,[EBP + -0x18]
0040bfcc  ba02000000           MOV EDX,0x2
0040bfd1  e8c671ffff           CALL 0x0040319c
0040bfd6  8d45fc               LEA EAX,[EBP + -0x4]
0040bfd9  e89e71ffff           CALL 0x0040317c
0040bfde  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040bfdf sig=undefined4 __register thunk_FUN_00402de0(void)
0040bfdf  e9fc6dffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040bfe4 entry=0040bfe4 sig=undefined __register FUN_0040bfe4(void)
0040bfe4  ebe3                 JMP 0x0040bfc9

; ==== FUNCTION FUN_0040bfe6 entry=0040bfe6 sig=undefined __register FUN_0040bfe6(void)
0040bfe6  5f                   POP EDI
0040bfe7  5e                   POP ESI
0040bfe8  5b                   POP EBX
0040bfe9  8be5                 MOV ESP,EBP
0040bfeb  5d                   POP EBP
0040bfec  c3                   RET

; ==== FUNCTION FUN_0040bfed entry=0040bfed sig=undefined __register FUN_0040bfed(int param_1)
0040bfed  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040bff0 entry=0040bff0 sig=undefined __register FUN_0040bff0(int param_1)
0040bff0  55                   PUSH EBP
0040bff1  8bec                 MOV EBP,ESP
0040bff3  6a00                 PUSH 0x0
0040bff5  53                   PUSH EBX
0040bff6  56                   PUSH ESI
0040bff7  57                   PUSH EDI
0040bff8  8bd8                 MOV EBX,EAX
0040bffa  33c0                 XOR EAX,EAX
0040bffc  55                   PUSH EBP
0040bffd  6840c04000           PUSH 0x40c040
0040c002  64ff30               PUSH dword ptr FS:[EAX]
0040c005  648920               MOV dword ptr FS:[EAX],ESP
0040c008  6a10                 PUSH 0x10
0040c00a  a17cfa4000           MOV EAX,[0x0040fa7c]
0040c00f  50                   PUSH EAX
0040c010  8d55fc               LEA EDX,[EBP + -0x4]
0040c013  8bc3                 MOV EAX,EBX
0040c015  e836f9ffff           CALL 0x0040b950
0040c01a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040c01d  e8fa73ffff           CALL 0x0040341c
0040c022  50                   PUSH EAX
0040c023  6a00                 PUSH 0x0
0040c025  e88287ffff           CALL 0x004047ac
0040c02a  33c0                 XOR EAX,EAX
0040c02c  5a                   POP EDX
0040c02d  59                   POP ECX
0040c02e  59                   POP ECX
0040c02f  648910               MOV dword ptr FS:[EAX],EDX
0040c032  6847c04000           PUSH 0x40c047
0040c037  8d45fc               LEA EAX,[EBP + -0x4]
0040c03a  e83d71ffff           CALL 0x0040317c
0040c03f  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040c040 sig=undefined4 __register thunk_FUN_00402de0(void)
0040c040  e99b6dffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040c045 entry=0040c045 sig=undefined __register FUN_0040c045(void)
0040c045  ebf0                 JMP 0x0040c037

; ==== FUNCTION FUN_0040c047 entry=0040c047 sig=undefined __register FUN_0040c047(void)
0040c047  5f                   POP EDI
0040c048  5e                   POP ESI
0040c049  5b                   POP EBX
0040c04a  59                   POP ECX
0040c04b  5d                   POP EBP
0040c04c  c3                   RET

; ==== FUNCTION FUN_0040c04d entry=0040c04d sig=undefined __register FUN_0040c04d(void)
0040c04d  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040c050 entry=0040c050 sig=undefined __register FUN_0040c050(void)
0040c050  55                   PUSH EBP
0040c051  8bec                 MOV EBP,ESP
0040c053  6a00                 PUSH 0x0
0040c055  6a00                 PUSH 0x0
0040c057  53                   PUSH EBX
0040c058  56                   PUSH ESI
0040c059  57                   PUSH EDI
0040c05a  33c0                 XOR EAX,EAX
0040c05c  55                   PUSH EBP
0040c05d  68f9c04000           PUSH 0x40c0f9
0040c062  64ff30               PUSH dword ptr FS:[EAX]
0040c065  648920               MOV dword ptr FS:[EAX],ESP
0040c068  e843f3ffff           CALL 0x0040b3b0
0040c06d  8bd8                 MOV EBX,EAX
0040c06f  85db                 TEST EBX,EBX
0040c071  7e6b                 JLE 0x0040c0de
0040c073  be01000000           MOV ESI,0x1
0040c078  8d55fc               LEA EDX,[EBP + -0x4]
0040c07b  8bc6                 MOV EAX,ESI
0040c07d  e89af3ffff           CALL 0x0040b41c
0040c082  ba10c14000           MOV EDX,0x40c110
0040c087  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040c08a  e8598dffff           CALL 0x00404de8
0040c08f  85c0                 TEST EAX,EAX
0040c091  7509                 JNZ 0x0040c09c
0040c093  c605e8e7400001       MOV byte ptr [0x0040e7e8],0x1
0040c09a  eb3e                 JMP 0x0040c0da
0040c09c  8d45f8               LEA EAX,[EBP + -0x8]
0040c09f  50                   PUSH EAX
0040c0a0  b906000000           MOV ECX,0x6
0040c0a5  ba01000000           MOV EDX,0x1
0040c0aa  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040c0ad  e8aa73ffff           CALL 0x0040345c
0040c0b2  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040c0b5  ba20c14000           MOV EDX,0x40c120
0040c0ba  e8298dffff           CALL 0x00404de8
0040c0bf  85c0                 TEST EAX,EAX
0040c0c1  7517                 JNZ 0x0040c0da
0040c0c3  6888fc4000           PUSH 0x40fc88
0040c0c8  b9ffffff7f           MOV ECX,0x7fffffff
0040c0cd  ba07000000           MOV EDX,0x7
0040c0d2  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040c0d5  e88273ffff           CALL 0x0040345c
0040c0da  46                   INC ESI
0040c0db  4b                   DEC EBX
0040c0dc  759a                 JNZ 0x0040c078
0040c0de  33c0                 XOR EAX,EAX
0040c0e0  5a                   POP EDX
0040c0e1  59                   POP ECX
0040c0e2  59                   POP ECX
0040c0e3  648910               MOV dword ptr FS:[EAX],EDX
0040c0e6  6800c14000           PUSH 0x40c100
0040c0eb  8d45f8               LEA EAX,[EBP + -0x8]
0040c0ee  ba02000000           MOV EDX,0x2
0040c0f3  e8a470ffff           CALL 0x0040319c
0040c0f8  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040c0f9 sig=undefined4 __register thunk_FUN_00402de0(void)
0040c0f9  e9e26cffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040c0fe entry=0040c0fe sig=undefined __register FUN_0040c0fe(void)
0040c0fe  ebeb                 JMP 0x0040c0eb

; ==== FUNCTION FUN_0040c100 entry=0040c100 sig=undefined __register FUN_0040c100(void)
0040c100  5f                   POP EDI
0040c101  5e                   POP ESI
0040c102  5b                   POP EBX
0040c103  59                   POP ECX
0040c104  59                   POP ECX
0040c105  5d                   POP EBP
0040c106  c3                   RET
; undefined 1 bytes at 0040c107
DelphiMetadata_0040c108:
0040c108  db[13] 
; undefined 3 bytes at 0040c115
DelphiMetadata_0040c118:
0040c118  db[15] 
; undefined 1 bytes at 0040c127

; ==== FUNCTION FUN_0040c128 entry=0040c128 sig=undefined __register FUN_0040c128(int param_1)
0040c128  53                   PUSH EBX
0040c129  56                   PUSH ESI
0040c12a  8bd8                 MOV EBX,EAX
0040c12c  85db                 TEST EBX,EBX
0040c12e  7c40                 JL 0x0040c170
0040c130  3b1d88fd4000         CMP EBX,dword ptr [0x0040fd88]
0040c136  7d38                 JGE 0x0040c170
0040c138  3b1dece74000         CMP EBX,dword ptr [0x0040e7ec]
0040c13e  7430                 JZ 0x0040c170
0040c140  8bf3                 MOV ESI,EBX
0040c142  c1e604               SHL ESI,0x4
0040c145  2bf3                 SUB ESI,EBX
0040c147  a184fd4000           MOV EAX,[0x0040fd84]
0040c14c  8b44b018             MOV EAX,dword ptr [EAX + ESI*0x4 + 0x18]
0040c150  e87771ffff           CALL 0x004032cc
0040c155  50                   PUSH EAX
0040c156  a184fd4000           MOV EAX,[0x0040fd84]
0040c15b  8d44b018             LEA EAX,[EAX + ESI*0x4 + 0x18]
0040c15f  e8c472ffff           CALL 0x00403428
0040c164  5a                   POP EDX
0040c165  e86afaffff           CALL 0x0040bbd4
0040c16a  891dece74000         MOV dword ptr [0x0040e7ec],EBX
0040c170  5e                   POP ESI
0040c171  5b                   POP EBX
0040c172  c3                   RET
; undefined 1 bytes at 0040c173

; ==== FUNCTION FUN_0040c174 entry=0040c174 sig=undefined __register FUN_0040c174(void)
0040c174  53                   PUSH EBX
0040c175  56                   PUSH ESI
0040c176  57                   PUSH EDI
0040c177  bf84fd4000           MOV EDI,0x40fd84
0040c17c  833d88fc400000       CMP dword ptr [0x0040fc88],0x0
0040c183  7438                 JZ 0x0040c1bd
0040c185  8b3588fd4000         MOV ESI,dword ptr [0x0040fd88]
0040c18b  4e                   DEC ESI
0040c18c  85f6                 TEST ESI,ESI
0040c18e  7c2d                 JL 0x0040c1bd
0040c190  46                   INC ESI
0040c191  33db                 XOR EBX,EBX
0040c193  8bc3                 MOV EAX,EBX
0040c195  c1e004               SHL EAX,0x4
0040c198  2bc3                 SUB EAX,EBX
0040c19a  8b17                 MOV EDX,dword ptr [EDI]
0040c19c  8b1482               MOV EDX,dword ptr [EDX + EAX*0x4]
0040c19f  a188fc4000           MOV EAX,[0x0040fc88]
0040c1a4  e83f8cffff           CALL 0x00404de8
0040c1a9  85c0                 TEST EAX,EAX
0040c1ab  750c                 JNZ 0x0040c1b9
0040c1ad  8bc3                 MOV EAX,EBX
0040c1af  e874ffffff           CALL 0x0040c128
0040c1b4  e998000000           JMP 0x0040c251
0040c1b9  43                   INC EBX
0040c1ba  4e                   DEC ESI
0040c1bb  75d6                 JNZ 0x0040c193
0040c1bd  a07efd4000           MOV AL,[0x0040fd7e]
0040c1c2  2c01                 SUB AL,0x1
0040c1c4  7204                 JC 0x0040c1ca
0040c1c6  7409                 JZ 0x0040c1d1
0040c1c8  eb0e                 JMP 0x0040c1d8
0040c1ca  e8d9f5ffff           CALL 0x0040b7a8
0040c1cf  eb09                 JMP 0x0040c1da
0040c1d1  e84685ffff           CALL 0x0040471c
0040c1d6  eb02                 JMP 0x0040c1da
0040c1d8  33c0                 XOR EAX,EAX
0040c1da  6685c0               TEST AX,AX
0040c1dd  746b                 JZ 0x0040c24a
0040c1df  8b3588fd4000         MOV ESI,dword ptr [0x0040fd88]
0040c1e5  4e                   DEC ESI
0040c1e6  85f6                 TEST ESI,ESI
0040c1e8  7c24                 JL 0x0040c20e
0040c1ea  46                   INC ESI
0040c1eb  33db                 XOR EBX,EBX
0040c1ed  8bd3                 MOV EDX,EBX
0040c1ef  c1e204               SHL EDX,0x4
0040c1f2  2bd3                 SUB EDX,EBX
0040c1f4  8b0f                 MOV ECX,dword ptr [EDI]
0040c1f6  8b549128             MOV EDX,dword ptr [ECX + EDX*0x4 + 0x28]
0040c1fa  0fb7c8               MOVZX ECX,AX
0040c1fd  3bd1                 CMP EDX,ECX
0040c1ff  7509                 JNZ 0x0040c20a
0040c201  8bc3                 MOV EAX,EBX
0040c203  e820ffffff           CALL 0x0040c128
0040c208  eb47                 JMP 0x0040c251
0040c20a  43                   INC EBX
0040c20b  4e                   DEC ESI
0040c20c  75df                 JNZ 0x0040c1ed
0040c20e  8b3588fd4000         MOV ESI,dword ptr [0x0040fd88]
0040c214  4e                   DEC ESI
0040c215  85f6                 TEST ESI,ESI
0040c217  7c31                 JL 0x0040c24a
0040c219  46                   INC ESI
0040c21a  33db                 XOR EBX,EBX
0040c21c  8bd3                 MOV EDX,EBX
0040c21e  c1e204               SHL EDX,0x4
0040c221  2bd3                 SUB EDX,EBX
0040c223  8b0f                 MOV ECX,dword ptr [EDI]
0040c225  8b549128             MOV EDX,dword ptr [ECX + EDX*0x4 + 0x28]
0040c229  81e2ff030000         AND EDX,0x3ff
0040c22f  8bc8                 MOV ECX,EAX
0040c231  6681e1ff03           AND CX,0x3ff
0040c236  0fb7c9               MOVZX ECX,CX
0040c239  3bd1                 CMP EDX,ECX
0040c23b  7509                 JNZ 0x0040c246
0040c23d  8bc3                 MOV EAX,EBX
0040c23f  e8e4feffff           CALL 0x0040c128
0040c244  eb0b                 JMP 0x0040c251
0040c246  43                   INC EBX
0040c247  4e                   DEC ESI
0040c248  75d2                 JNZ 0x0040c21c
0040c24a  33c0                 XOR EAX,EAX
0040c24c  e8d7feffff           CALL 0x0040c128
0040c251  5f                   POP EDI
0040c252  5e                   POP ESI
0040c253  5b                   POP EBX
0040c254  c3                   RET

; ==== FUNCTION FUN_0040c255 entry=0040c255 sig=undefined4 __register FUN_0040c255(void)
0040c255  8d4000               LEA EAX,[EAX]

; ==== FUNCTION FUN_0040c258 entry=0040c258 sig=undefined4 __register FUN_0040c258(void)
0040c258  55                   PUSH EBP
0040c259  8bec                 MOV EBP,ESP
0040c25b  51                   PUSH ECX
0040c25c  53                   PUSH EBX
0040c25d  56                   PUSH ESI
0040c25e  57                   PUSH EDI
0040c25f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
0040c262  33d2                 XOR EDX,EDX
0040c264  8955fc               MOV dword ptr [EBP + -0x4],EDX
0040c267  8bd0                 MOV EDX,EAX
0040c269  83ea11               SUB EDX,0x11
0040c26c  7473                 JZ 0x0040c2e1
0040c26e  81ea85040000         SUB EDX,0x485
0040c274  7402                 JZ 0x0040c278
0040c276  eb4e                 JMP 0x0040c2c6
0040c278  817d1010270000       CMP dword ptr [EBP + 0x10],0x2710
0040c27f  7510                 JNZ 0x0040c291
0040c281  c605f8e7400001       MOV byte ptr [0x0040e7f8],0x1
0040c288  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
0040c28f  eb50                 JMP 0x0040c2e1
0040c291  817d1011270000       CMP dword ptr [EBP + 0x10],0x2711
0040c298  7547                 JNZ 0x0040c2e1
0040c29a  33c0                 XOR EAX,EAX
0040c29c  55                   PUSH EBP
0040c29d  68bac24000           PUSH 0x40c2ba
0040c2a2  64ff30               PUSH dword ptr FS:[EAX]
0040c2a5  648920               MOV dword ptr FS:[EAX],ESP
0040c2a8  8b4514               MOV EAX,dword ptr [EBP + 0x14]
0040c2ab  e878feffff           CALL 0x0040c128
0040c2b0  33c0                 XOR EAX,EAX
0040c2b2  5a                   POP EDX
0040c2b3  59                   POP ECX
0040c2b4  59                   POP ECX
0040c2b5  648910               MOV dword ptr FS:[EAX],EDX
0040c2b8  eb27                 JMP 0x0040c2e1

; ==== FUNCTION thunk_FUN_00402bec entry=0040c2ba sig=undefined4 __register thunk_FUN_00402bec(void)
0040c2ba  e92d69ffff           JMP 0x00402bec

; ==== FUNCTION FUN_0040c2bf entry=0040c2bf sig=undefined4 __register FUN_0040c2bf(void)
0040c2bf  e8446cffff           CALL 0x00402f08
0040c2c4  eb1b                 JMP 0x0040c2e1

; ==== FUNCTION FUN_0040c2c6 entry=0040c2c6 sig=undefined4 __register FUN_0040c2c6(UINT param_1)
0040c2c6  8b5514               MOV EDX,dword ptr [EBP + 0x14]
0040c2c9  52                   PUSH EDX
0040c2ca  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0040c2cd  52                   PUSH EDX
0040c2ce  50                   PUSH EAX
0040c2cf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
0040c2d2  50                   PUSH EAX
0040c2d3  a18cfd4000           MOV EAX,[0x0040fd8c]
0040c2d8  50                   PUSH EAX
0040c2d9  e88684ffff           CALL 0x00404764
0040c2de  8945fc               MOV dword ptr [EBP + -0x4],EAX
0040c2e1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040c2e4  5f                   POP EDI
0040c2e5  5e                   POP ESI
0040c2e6  5b                   POP EBX
0040c2e7  59                   POP ECX
0040c2e8  5d                   POP EBP
0040c2e9  c21000               RET 0x10

; ==== FUNCTION FUN_0040c2ec entry=0040c2ec sig=undefined __register FUN_0040c2ec(undefined4 param_1, undefined4 param_2, LPDWORD param_3)
0040c2ec  55                   PUSH EBP
0040c2ed  8bec                 MOV EBP,ESP
0040c2ef  83c488               ADD ESP,-0x78
0040c2f2  53                   PUSH EBX
0040c2f3  56                   PUSH ESI
0040c2f4  57                   PUSH EDI
0040c2f5  33db                 XOR EBX,EBX
0040c2f7  895df8               MOV dword ptr [EBP + -0x8],EBX
0040c2fa  894dfc               MOV dword ptr [EBP + -0x4],ECX
0040c2fd  8bfa                 MOV EDI,EDX
0040c2ff  8bf0                 MOV ESI,EAX
0040c301  8d5d88               LEA EBX,[EBP + -0x78]
0040c304  33c0                 XOR EAX,EAX
0040c306  55                   PUSH EBP
0040c307  68dcc34000           PUSH 0x40c3dc
0040c30c  64ff30               PUSH dword ptr FS:[EAX]
0040c30f  648920               MOV dword ptr FS:[EAX],ESP
0040c312  68f4c34000           PUSH 0x40c3f4
0040c317  56                   PUSH ESI
0040c318  6800c44000           PUSH 0x40c400
0040c31d  57                   PUSH EDI
0040c31e  8d45f8               LEA EAX,[EBP + -0x8]
0040c321  ba04000000           MOV EDX,0x4
0040c326  e8ed6fffff           CALL 0x00403318
0040c32b  8d45b4               LEA EAX,[EBP + -0x4c]
0040c32e  33c9                 XOR ECX,ECX
0040c330  ba44000000           MOV EDX,0x44
0040c335  e84264ffff           CALL 0x0040277c
0040c33a  c745b444000000       MOV dword ptr [EBP + -0x4c],0x44
0040c341  8d45a4               LEA EAX,[EBP + -0x5c]
0040c344  50                   PUSH EAX
0040c345  8d45b4               LEA EAX,[EBP + -0x4c]
0040c348  50                   PUSH EAX
0040c349  6a00                 PUSH 0x0
0040c34b  6a00                 PUSH 0x0
0040c34d  6a00                 PUSH 0x0
0040c34f  6a00                 PUSH 0x0
0040c351  6a00                 PUSH 0x0
0040c353  6a00                 PUSH 0x0
0040c355  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040c358  e8bf70ffff           CALL 0x0040341c
0040c35d  50                   PUSH EAX
0040c35e  6a00                 PUSH 0x0
0040c360  e82f83ffff           CALL 0x00404694
0040c365  85c0                 TEST EAX,EAX
0040c367  7507                 JNZ 0x0040c370
0040c369  b05a                 MOV AL,0x5a
0040c36b  e8ccfbffff           CALL 0x0040bf3c
0040c370  8b45a8               MOV EAX,dword ptr [EBP + -0x58]
0040c373  50                   PUSH EAX
0040c374  e80b83ffff           CALL 0x00404684
0040c379  eb0c                 JMP 0x0040c387
0040c37b  53                   PUSH EBX
0040c37c  e84b84ffff           CALL 0x004047cc
0040c381  53                   PUSH EBX
0040c382  e80584ffff           CALL 0x0040478c
0040c387  6a01                 PUSH 0x1
0040c389  6a00                 PUSH 0x0
0040c38b  6a00                 PUSH 0x0
0040c38d  6a00                 PUSH 0x0
0040c38f  53                   PUSH EBX
0040c390  e82784ffff           CALL 0x004047bc
0040c395  85c0                 TEST EAX,EAX
0040c397  75e2                 JNZ 0x0040c37b
0040c399  68ff000000           PUSH 0xff
0040c39e  6aff                 PUSH -0x1
0040c3a0  6a00                 PUSH 0x0
0040c3a2  8d45a4               LEA EAX,[EBP + -0x5c]
0040c3a5  50                   PUSH EAX
0040c3a6  6a01                 PUSH 0x1
0040c3a8  e80784ffff           CALL 0x004047b4
0040c3ad  48                   DEC EAX
0040c3ae  74d7                 JZ 0x0040c387
0040c3b0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040c3b3  50                   PUSH EAX
0040c3b4  8b45a4               MOV EAX,dword ptr [EBP + -0x5c]
0040c3b7  50                   PUSH EAX
0040c3b8  e80f83ffff           CALL 0x004046cc
0040c3bd  8b45a4               MOV EAX,dword ptr [EBP + -0x5c]
0040c3c0  50                   PUSH EAX
0040c3c1  e8be82ffff           CALL 0x00404684
0040c3c6  33c0                 XOR EAX,EAX
0040c3c8  5a                   POP EDX
0040c3c9  59                   POP ECX
0040c3ca  59                   POP ECX
0040c3cb  648910               MOV dword ptr FS:[EAX],EDX
0040c3ce  68e3c34000           PUSH 0x40c3e3
0040c3d3  8d45f8               LEA EAX,[EBP + -0x8]
0040c3d6  e8a16dffff           CALL 0x0040317c
0040c3db  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040c3dc sig=undefined4 __register thunk_FUN_00402de0(void)
0040c3dc  e9ff69ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040c3e1 entry=0040c3e1 sig=undefined __register FUN_0040c3e1(void)
0040c3e1  ebf0                 JMP 0x0040c3d3

; ==== FUNCTION FUN_0040c3e3 entry=0040c3e3 sig=undefined __register FUN_0040c3e3(void)
0040c3e3  5f                   POP EDI
0040c3e4  5e                   POP ESI
0040c3e5  5b                   POP EBX
0040c3e6  8be5                 MOV ESP,EBP
0040c3e8  5d                   POP EBP
0040c3e9  c3                   RET
; undefined 2 bytes at 0040c3ea
DelphiMetadata_0040c3ec:
0040c3ec  db[10] 
; undefined 2 bytes at 0040c3f6
DelphiMetadata_0040c3f8:
0040c3f8  db[11] 
; undefined 1 bytes at 0040c403

; ==== FUNCTION FUN_0040c404 entry=0040c404 sig=undefined __register FUN_0040c404(undefined4 param_1, undefined4 param_2)
0040c404  833da8fb400000       CMP dword ptr [0x0040fba8],0x0
0040c40b  7418                 JZ 0x0040c425
0040c40d  8b0da8fb4000         MOV ECX,dword ptr [0x0040fba8]
0040c413  b201                 MOV DL,0x1
0040c415  b808484000           MOV EAX,0x404808
0040c41a  e8d196ffff           CALL 0x00405af0
0040c41f  e8746affff           CALL 0x00402e98
0040c424  c3                   RET
0040c425  b944c44000           MOV ECX,0x40c444
0040c42a  b201                 MOV DL,0x1
0040c42c  b808484000           MOV EAX,0x404808
0040c431  e8ba96ffff           CALL 0x00405af0
0040c436  e85d6affff           CALL 0x00402e98
0040c43b  c3                   RET
DelphiMetadata_0040c43c:
0040c43c  db[80] 

; ==== FUNCTION FUN_0040c48c entry=0040c48c sig=undefined __register FUN_0040c48c(int * param_1)
0040c48c  55                   PUSH EBP
0040c48d  8bec                 MOV EBP,ESP
0040c48f  33c9                 XOR ECX,ECX
0040c491  51                   PUSH ECX
0040c492  51                   PUSH ECX
0040c493  51                   PUSH ECX
0040c494  51                   PUSH ECX
0040c495  51                   PUSH ECX
0040c496  51                   PUSH ECX
0040c497  51                   PUSH ECX
0040c498  51                   PUSH ECX
0040c499  53                   PUSH EBX
0040c49a  56                   PUSH ESI
0040c49b  57                   PUSH EDI
0040c49c  8bd8                 MOV EBX,EAX
0040c49e  33c0                 XOR EAX,EAX
0040c4a0  55                   PUSH EBP
0040c4a1  686bc54000           PUSH 0x40c56b
0040c4a6  64ff30               PUSH dword ptr FS:[EAX]
0040c4a9  648920               MOV dword ptr FS:[EAX],ESP
0040c4ac  8d45f8               LEA EAX,[EBP + -0x8]
0040c4af  e810f1ffff           CALL 0x0040b5c4
0040c4b4  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040c4b7  8d4dfc               LEA ECX,[EBP + -0x4]
0040c4ba  ba84c54000           MOV EDX,0x40c584
0040c4bf  e870f8ffff           CALL 0x0040bd34
0040c4c4  6a00                 PUSH 0x0
0040c4c6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040c4c9  e84e6fffff           CALL 0x0040341c
0040c4ce  50                   PUSH EAX
0040c4cf  e8b881ffff           CALL 0x0040468c
0040c4d4  85c0                 TEST EAX,EAX
0040c4d6  7561                 JNZ 0x0040c539
0040c4d8  e80782ffff           CALL 0x004046e4
0040c4dd  8bd8                 MOV EBX,EAX
0040c4df  8d45f8               LEA EAX,[EBP + -0x8]
0040c4e2  50                   PUSH EAX
0040c4e3  8d4de8               LEA ECX,[EBP + -0x18]
0040c4e6  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040c4e9  b02a                 MOV AL,0x2a
0040c4eb  e83cf6ffff           CALL 0x0040bb2c
0040c4f0  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
0040c4f3  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040c4f6  8d55e4               LEA EDX,[EBP + -0x1c]
0040c4f9  8bc3                 MOV EAX,EBX
0040c4fb  e88c89ffff           CALL 0x00404e8c
0040c500  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
0040c503  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040c506  8d55e0               LEA EDX,[EBP + -0x20]
0040c509  8bc3                 MOV EAX,EBX
0040c50b  e8308fffff           CALL 0x00405440
0040c510  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
0040c513  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040c516  8d55ec               LEA EDX,[EBP + -0x14]
0040c519  b902000000           MOV ECX,0x2
0040c51e  b058                 MOV AL,0x58
0040c520  e8d7f5ffff           CALL 0x0040bafc
0040c525  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
0040c528  b201                 MOV DL,0x1
0040c52a  b808484000           MOV EAX,0x404808
0040c52f  e8bc95ffff           CALL 0x00405af0
0040c534  e85f69ffff           CALL 0x00402e98
0040c539  8bc3                 MOV EAX,EBX
0040c53b  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
0040c53e  e8896cffff           CALL 0x004031cc
0040c543  33c0                 XOR EAX,EAX
0040c545  5a                   POP EDX
0040c546  59                   POP ECX
0040c547  59                   POP ECX
0040c548  648910               MOV dword ptr FS:[EAX],EDX
0040c54b  6872c54000           PUSH 0x40c572
0040c550  8d45e0               LEA EAX,[EBP + -0x20]
0040c553  ba03000000           MOV EDX,0x3
0040c558  e83f6cffff           CALL 0x0040319c
0040c55d  8d45f8               LEA EAX,[EBP + -0x8]
0040c560  ba02000000           MOV EDX,0x2
0040c565  e8326cffff           CALL 0x0040319c
0040c56a  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040c56b sig=undefined4 __register thunk_FUN_00402de0(void)
0040c56b  e97068ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040c570 entry=0040c570 sig=undefined __register FUN_0040c570(void)
0040c570  ebde                 JMP 0x0040c550

; ==== FUNCTION FUN_0040c572 entry=0040c572 sig=undefined __register FUN_0040c572(void)
0040c572  5f                   POP EDI
0040c573  5e                   POP ESI
0040c574  5b                   POP EBX
0040c575  8be5                 MOV ESP,EBP
0040c577  5d                   POP EBP
0040c578  c3                   RET
; undefined 3 bytes at 0040c579
DelphiMetadata_0040c57c:
0040c57c  db[13] 
; undefined 3 bytes at 0040c589

; ==== FUNCTION FUN_0040c58c entry=0040c58c sig=undefined __register FUN_0040c58c(undefined4 * param_1)
0040c58c  31d2                 XOR EDX,EDX
0040c58e  f00910               OR.LOCK dword ptr [EAX],EDX
0040c591  c3                   RET

; ==== FUNCTION FUN_0040c592 entry=0040c592 sig=undefined __register FUN_0040c592(LPCVOID param_1)
0040c592  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_0040c594 entry=0040c594 sig=undefined __register FUN_0040c594(LPCVOID param_1)
0040c594  53                   PUSH EBX
0040c595  56                   PUSH ESI
0040c596  57                   PUSH EDI
0040c597  55                   PUSH EBP
0040c598  83c4bc               ADD ESP,-0x44
0040c59b  8bf8                 MOV EDI,EAX
0040c59d  8d742428             LEA ESI,[ESP + 0x28]
0040c5a1  8d442404             LEA EAX,[ESP + 0x4]
0040c5a5  50                   PUSH EAX
0040c5a6  e86981ffff           CALL 0x00404714
0040c5ab  8bdf                 MOV EBX,EDI
0040c5ad  6a1c                 PUSH 0x1c
0040c5af  56                   PUSH ESI
0040c5b0  53                   PUSH EBX
0040c5b1  e8a681ffff           CALL 0x0040475c
0040c5b6  85c0                 TEST EAX,EAX
0040c5b8  0f848a000000         JZ 0x0040c648
0040c5be  eb7d                 JMP 0x0040c63d
0040c5c0  817e1000100000       CMP dword ptr [ESI + 0x10],0x1000
0040c5c7  7560                 JNZ 0x0040c629
0040c5c9  f6461501             TEST byte ptr [ESI + 0x15],0x1
0040c5cd  755a                 JNZ 0x0040c629
0040c5cf  33db                 XOR EBX,EBX
0040c5d1  8b4614               MOV EAX,dword ptr [ESI + 0x14]
0040c5d4  83f801               CMP EAX,0x1
0040c5d7  740f                 JZ 0x0040c5e8
0040c5d9  83f802               CMP EAX,0x2
0040c5dc  740a                 JZ 0x0040c5e8
0040c5de  83f810               CMP EAX,0x10
0040c5e1  7405                 JZ 0x0040c5e8
0040c5e3  83f820               CMP EAX,0x20
0040c5e6  7515                 JNZ 0x0040c5fd
0040c5e8  54                   PUSH ESP
0040c5e9  6a40                 PUSH 0x40
0040c5eb  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040c5ee  50                   PUSH EAX
0040c5ef  8b06                 MOV EAX,dword ptr [ESI]
0040c5f1  50                   PUSH EAX
0040c5f2  e85d81ffff           CALL 0x00404754
0040c5f7  85c0                 TEST EAX,EAX
0040c5f9  7402                 JZ 0x0040c5fd
0040c5fb  b301                 MOV BL,0x1
0040c5fd  33ed                 XOR EBP,EBP
0040c5ff  eb0d                 JMP 0x0040c60e
0040c601  8b06                 MOV EAX,dword ptr [ESI]
0040c603  03c5                 ADD EAX,EBP
0040c605  e882ffffff           CALL 0x0040c58c
0040c60a  036c2408             ADD EBP,dword ptr [ESP + 0x8]
0040c60e  3b6e0c               CMP EBP,dword ptr [ESI + 0xc]
0040c611  7cee                 JL 0x0040c601
0040c613  84db                 TEST BL,BL
0040c615  7412                 JZ 0x0040c629
0040c617  54                   PUSH ESP
0040c618  8b442404             MOV EAX,dword ptr [ESP + 0x4]
0040c61c  50                   PUSH EAX
0040c61d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
0040c620  50                   PUSH EAX
0040c621  8b06                 MOV EAX,dword ptr [ESI]
0040c623  50                   PUSH EAX
0040c624  e82b81ffff           CALL 0x00404754
0040c629  8b06                 MOV EAX,dword ptr [ESI]
0040c62b  03460c               ADD EAX,dword ptr [ESI + 0xc]
0040c62e  89c3                 MOV EBX,EAX
0040c630  6a1c                 PUSH 0x1c
0040c632  56                   PUSH ESI
0040c633  53                   PUSH EBX
0040c634  e82381ffff           CALL 0x0040475c
0040c639  85c0                 TEST EAX,EAX
0040c63b  740b                 JZ 0x0040c648
0040c63d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040c640  3bc7                 CMP EAX,EDI
0040c642  0f8478ffffff         JZ 0x0040c5c0
0040c648  83c444               ADD ESP,0x44
0040c64b  5d                   POP EBP
0040c64c  5f                   POP EDI
0040c64d  5e                   POP ESI
0040c64e  5b                   POP EBX
0040c64f  c3                   RET

; ==== FUNCTION entry entry=0040c650 sig=undefined __register entry(void)
0040c650  55                   PUSH EBP
0040c651  8bec                 MOV EBP,ESP
0040c653  83c4c0               ADD ESP,-0x40
0040c656  53                   PUSH EBX
0040c657  56                   PUSH ESI
0040c658  57                   PUSH EDI
0040c659  33c0                 XOR EAX,EAX
0040c65b  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040c65e  8945c4               MOV dword ptr [EBP + -0x3c],EAX
0040c661  8945c0               MOV dword ptr [EBP + -0x40],EAX
0040c664  e8576affff           CALL 0x004030c0
0040c669  e83a7fffff           CALL 0x004045a8
0040c66e  e8b5a1ffff           CALL 0x00406828
0040c673  e8fca1ffff           CALL 0x00406874
0040c678  e8eba2ffff           CALL 0x00406968
0040c67d  e806f6ffff           CALL 0x0040bc88
0040c682  be2c004100           MOV ESI,0x41002c
0040c687  33c0                 XOR EAX,EAX
0040c689  55                   PUSH EBP
0040c68a  686fcd4000           PUSH 0x40cd6f
0040c68f  64ff30               PUSH dword ptr FS:[EAX]
0040c692  648920               MOV dword ptr FS:[EAX],ESP
0040c695  33d2                 XOR EDX,EDX
0040c697  55                   PUSH EBP
0040c698  68ffcc4000           PUSH 0x40ccff
0040c69d  64ff32               PUSH dword ptr FS:[EDX]
0040c6a0  648922               MOV dword ptr FS:[EDX],ESP
0040c6a3  a114f04000           MOV EAX,[0x0040f014]
0040c6a8  e8e7feffff           CALL 0x0040c594
0040c6ad  e89ef9ffff           CALL 0x0040c050
0040c6b2  8d55f0               LEA EDX,[EBP + -0x10]
0040c6b5  33c0                 XOR EAX,EAX
0040c6b7  e860edffff           CALL 0x0040b41c
0040c6bc  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040c6bf  b890fd4000           MOV EAX,0x40fd90
0040c6c4  e8036bffff           CALL 0x004031cc
0040c6c9  8b1590fd4000         MOV EDX,dword ptr [0x0040fd90]
0040c6cf  b894fd4000           MOV EAX,0x40fd94
0040c6d4  e85475ffff           CALL 0x00403c2d
0040c6d9  c60533f0400020       MOV byte ptr [0x0040f033],0x20
0040c6e0  ba01000000           MOV EDX,0x1
0040c6e5  b894fd4000           MOV EAX,0x40fd94
0040c6ea  e8027affff           CALL 0x004040f1
0040c6ef  e8605fffff           CALL 0x00402654
0040c6f4  33d2                 XOR EDX,EDX
0040c6f6  55                   PUSH EBP
0040c6f7  68ddcc4000           PUSH 0x40ccdd
0040c6fc  64ff32               PUSH dword ptr FS:[EDX]
0040c6ff  648922               MOV dword ptr FS:[EDX],ESP
0040c702  c605fce7400001       MOV byte ptr [0x0040e7fc],0x1
0040c709  b894fd4000           MOV EAX,0x40fd94
0040c70e  e80577ffff           CALL 0x00403e18
0040c713  e83c5fffff           CALL 0x00402654
0040c718  8bd8                 MOV EBX,EAX
0040c71a  ba30000000           MOV EDX,0x30
0040c71f  b894fd4000           MOV EAX,0x40fd94
0040c724  e8ff79ffff           CALL 0x00404128
0040c729  e8265fffff           CALL 0x00402654
0040c72e  6a00                 PUSH 0x0
0040c730  8bd6                 MOV EDX,ESI
0040c732  b90c000000           MOV ECX,0xc
0040c737  b894fd4000           MOV EAX,0x40fd94
0040c73c  e88f75ffff           CALL 0x00403cd0
0040c741  e80e5fffff           CALL 0x00402654
0040c746  813e496e6e6f         CMP dword ptr [ESI],0x6f6e6e49
0040c74c  7514                 JNZ 0x0040c762
0040c74e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
0040c751  f7d0                 NOT EAX
0040c753  3b4604               CMP EAX,dword ptr [ESI + 0x4]
0040c756  750a                 JNZ 0x0040c762
0040c758  8b4604               MOV EAX,dword ptr [ESI + 0x4]
0040c75b  83c02c               ADD EAX,0x2c
0040c75e  3bd8                 CMP EBX,EAX
0040c760  7d05                 JGE 0x0040c767
0040c762  e89dfcffff           CALL 0x0040c404
0040c767  8b5604               MOV EDX,dword ptr [ESI + 0x4]
0040c76a  b894fd4000           MOV EAX,0x40fd94
0040c76f  e8b479ffff           CALL 0x00404128
0040c774  e8db5effff           CALL 0x00402654
0040c779  6a00                 PUSH 0x0
0040c77b  ba38004100           MOV EDX,0x410038
0040c780  b92c000000           MOV ECX,0x2c
0040c785  b894fd4000           MOV EAX,0x40fd94
0040c78a  e84175ffff           CALL 0x00403cd0
0040c78f  e8c05effff           CALL 0x00402654
0040c794  8d45f0               LEA EAX,[EBP + -0x10]
0040c797  ba38004100           MOV EDX,0x410038
0040c79c  b90c000000           MOV ECX,0xc
0040c7a1  e8b66affff           CALL 0x0040325c
0040c7a6  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040c7a9  ba8ccd4000           MOV EDX,0x40cd8c
0040c7ae  e8b56bffff           CALL 0x00403368
0040c7b3  751f                 JNZ 0x0040c7d4
0040c7b5  b838004100           MOV EAX,0x410038
0040c7ba  ba28000000           MOV EDX,0x28
0040c7bf  e898abffff           CALL 0x0040735c
0040c7c4  3b0560004100         CMP EAX,dword ptr [0x00410060]
0040c7ca  7508                 JNZ 0x0040c7d4
0040c7cc  3b1d44004100         CMP EBX,dword ptr [0x00410044]
0040c7d2  7d05                 JGE 0x0040c7d9
0040c7d4  e82bfcffff           CALL 0x0040c404
0040c7d9  8b1558004100         MOV EDX,dword ptr [0x00410058]
0040c7df  b894fd4000           MOV EAX,0x40fd94
0040c7e4  e83f79ffff           CALL 0x00404128
0040c7e9  e8665effff           CALL 0x00402654
0040c7ee  6a00                 PUSH 0x0
0040c7f0  ba6c004100           MOV EDX,0x41006c
0040c7f5  b940000000           MOV ECX,0x40
0040c7fa  b894fd4000           MOV EAX,0x40fd94
0040c7ff  e8cc74ffff           CALL 0x00403cd0
0040c804  e84b5effff           CALL 0x00402654
0040c809  b86c004100           MOV EAX,0x41006c
0040c80e  ba3ce74000           MOV EDX,0x40e73c
0040c813  b940000000           MOV ECX,0x40
0040c818  e8ef5effff           CALL 0x0040270c
0040c81d  7405                 JZ 0x0040c824
0040c81f  e8e0fbffff           CALL 0x0040c404
0040c824  33c0                 XOR EAX,EAX
0040c826  55                   PUSH EBP
0040c827  6811c94000           PUSH 0x40c911
0040c82c  64ff30               PUSH dword ptr FS:[EAX]
0040c82f  648920               MOV dword ptr FS:[EAX],ESP
0040c832  c605b800410000       MOV byte ptr [0x004100b8],0x0
0040c839  b854200000           MOV EAX,0x2054
0040c83e  e8515dffff           CALL 0x00402594
0040c843  a3b4004100           MOV [0x004100b4],EAX
0040c848  33c0                 XOR EAX,EAX
0040c84a  55                   PUSH EBP
0040c84b  6800c94000           PUSH 0x40c900
0040c850  64ff30               PUSH dword ptr FS:[EAX]
0040c853  648920               MOV dword ptr FS:[EAX],ESP
0040c856  8b1db4004100         MOV EBX,dword ptr [0x004100b4]
0040c85c  8bd3                 MOV EDX,EBX
0040c85e  b894fd4000           MOV EAX,0x40fd94
0040c863  e8bca5ffff           CALL 0x00406e24
0040c868  c605b800410001       MOV byte ptr [0x004100b8],0x1
0040c86f  6a17                 PUSH 0x17
0040c871  ba8cfc4000           MOV EDX,0x40fc8c
0040c876  8bc3                 MOV EAX,EBX
0040c878  b9f8000000           MOV ECX,0xf8
0040c87d  e8bae8ffff           CALL 0x0040b13c
0040c882  a108fd4000           MOV EAX,[0x0040fd08]
0040c887  a388fd4000           MOV [0x0040fd88],EAX
0040c88c  6b0588fd40003c       IMUL EAX,dword ptr [0x0040fd88],0x3c
0040c893  e83085ffff           CALL 0x00404dc8
0040c898  a384fd4000           MOV [0x0040fd84],EAX
0040c89d  8b1d88fd4000         MOV EBX,dword ptr [0x0040fd88]
0040c8a3  4b                   DEC EBX
0040c8a4  85db                 TEST EBX,EBX
0040c8a6  7c28                 JL 0x0040c8d0
0040c8a8  43                   INC EBX
0040c8a9  33f6                 XOR ESI,ESI
0040c8ab  6a0a                 PUSH 0xa
0040c8ad  8bc6                 MOV EAX,ESI
0040c8af  c1e004               SHL EAX,0x4
0040c8b2  2bc6                 SUB EAX,ESI
0040c8b4  8b1584fd4000         MOV EDX,dword ptr [0x0040fd84]
0040c8ba  8d1482               LEA EDX,[EDX + EAX*0x4]
0040c8bd  a1b4004100           MOV EAX,[0x004100b4]
0040c8c2  b93c000000           MOV ECX,0x3c
0040c8c7  e870e8ffff           CALL 0x0040b13c
0040c8cc  46                   INC ESI
0040c8cd  4b                   DEC EBX
0040c8ce  75db                 JNZ 0x0040c8ab
0040c8d0  33c0                 XOR EAX,EAX
0040c8d2  5a                   POP EDX
0040c8d3  59                   POP ECX
0040c8d4  59                   POP ECX
0040c8d5  648910               MOV dword ptr FS:[EAX],EDX
0040c8d8  6807c94000           PUSH 0x40c907
0040c8dd  803db800410000       CMP byte ptr [0x004100b8],0x0
0040c8e4  740a                 JZ 0x0040c8f0
0040c8e6  a1b4004100           MOV EAX,[0x004100b4]
0040c8eb  e8b0a9ffff           CALL 0x004072a0
0040c8f0  ba54200000           MOV EDX,0x2054
0040c8f5  a1b4004100           MOV EAX,[0x004100b4]
0040c8fa  e8ad5cffff           CALL 0x004025ac
0040c8ff  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040c900 sig=undefined4 __register thunk_FUN_00402de0(void)
0040c900  e9db64ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040c905 entry=0040c905 sig=undefined __register FUN_0040c905(void)
0040c905  ebd6                 JMP 0x0040c8dd

; ==== FUNCTION FUN_0040c907 entry=0040c907 sig=undefined __register FUN_0040c907(void)
0040c907  33c0                 XOR EAX,EAX
0040c909  5a                   POP EDX
0040c90a  59                   POP ECX
0040c90b  59                   POP ECX
0040c90c  648910               MOV dword ptr FS:[EAX],EDX
0040c90f  eb1b                 JMP 0x0040c92c

; ==== FUNCTION thunk_FUN_00402cb0 entry=0040c911 sig=undefined4 __register thunk_FUN_00402cb0(void)
0040c911  e99a63ffff           JMP 0x00402cb0
; undefined 22 bytes at 0040c916

; ==== FUNCTION FUN_0040c92c entry=0040c92c sig=undefined __register FUN_0040c92c(void)
0040c92c  e843f8ffff           CALL 0x0040c174
0040c931  833d7cd0400000       CMP dword ptr [0x0040d07c],0x0
0040c938  7531                 JNZ 0x0040c96b
0040c93a  6a10                 PUSH 0x10
0040c93c  a17cfa4000           MOV EAX,[0x0040fa7c]
0040c941  e8d66affff           CALL 0x0040341c
0040c946  50                   PUSH EAX
0040c947  8d4df0               LEA ECX,[EBP + -0x10]
0040c94a  baa4cd4000           MOV EDX,0x40cda4
0040c94f  b063                 MOV AL,0x63
0040c951  e8d6f1ffff           CALL 0x0040bb2c
0040c956  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040c959  e8be6affff           CALL 0x0040341c
0040c95e  50                   PUSH EAX
0040c95f  6a00                 PUSH 0x0
0040c961  e8467effff           CALL 0x004047ac
0040c966  e85991ffff           CALL 0x00405ac4
0040c96b  f6057ffd400001       TEST byte ptr [0x0040fd7f],0x1
0040c972  754a                 JNZ 0x0040c9be
0040c974  803de8e7400000       CMP byte ptr [0x0040e7e8],0x0
0040c97b  7541                 JNZ 0x0040c9be
0040c97d  6a24                 PUSH 0x24
0040c97f  a1a4fb4000           MOV EAX,[0x0040fba4]
0040c984  e8936affff           CALL 0x0040341c
0040c989  50                   PUSH EAX
0040c98a  8d4df0               LEA ECX,[EBP + -0x10]
0040c98d  8b158cfc4000         MOV EDX,dword ptr [0x0040fc8c]
0040c993  b08d                 MOV AL,0x8d
0040c995  e892f1ffff           CALL 0x0040bb2c
0040c99a  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
0040c99d  e87a6affff           CALL 0x0040341c
0040c9a2  50                   PUSH EAX
0040c9a3  6a00                 PUSH 0x0
0040c9a5  e8027effff           CALL 0x004047ac
0040c9aa  83f806               CMP EAX,0x6
0040c9ad  740f                 JZ 0x0040c9be
0040c9af  c705f0e7400002000000 MOV dword ptr [0x0040e7f0],0x2
0040c9b9  e80691ffff           CALL 0x00405ac4
0040c9be  e80d5dffff           CALL 0x004026d0
0040c9c3  b864004100           MOV EAX,0x410064
0040c9c8  e8bffaffff           CALL 0x0040c48c
0040c9cd  8d4df0               LEA ECX,[EBP + -0x10]
0040c9d0  bab4cd4000           MOV EDX,0x40cdb4
0040c9d5  a164004100           MOV EAX,[0x00410064]
0040c9da  e855f3ffff           CALL 0x0040bd34
0040c9df  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040c9e2  b868004100           MOV EAX,0x410068
0040c9e7  e8e067ffff           CALL 0x004031cc
0040c9ec  8b1548004100         MOV EDX,dword ptr [0x00410048]
0040c9f2  b894fd4000           MOV EAX,0x40fd94
0040c9f7  e82c77ffff           CALL 0x00404128
0040c9fc  e8535cffff           CALL 0x00402654
0040ca01  8b1568004100         MOV EDX,dword ptr [0x00410068]
0040ca07  b8e0fe4000           MOV EAX,0x40fee0
0040ca0c  e81c72ffff           CALL 0x00403c2d
0040ca11  33d2                 XOR EDX,EDX
0040ca13  55                   PUSH EBP
0040ca14  684fcb4000           PUSH 0x40cb4f
0040ca19  64ff32               PUSH dword ptr FS:[EDX]
0040ca1c  648922               MOV dword ptr FS:[EDX],ESP
0040ca1f  33c0                 XOR EAX,EAX
0040ca21  a3ac004100           MOV [0x004100ac],EAX
0040ca26  c60533f0400011       MOV byte ptr [0x0040f033],0x11
0040ca2d  ba01000000           MOV EDX,0x1
0040ca32  b8e0fe4000           MOV EAX,0x40fee0
0040ca37  e8cc76ffff           CALL 0x00404108
0040ca3c  e8135cffff           CALL 0x00402654
0040ca41  33c0                 XOR EAX,EAX
0040ca43  55                   PUSH EBP
0040ca44  683ecb4000           PUSH 0x40cb3e
0040ca49  64ff30               PUSH dword ptr FS:[EAX]
0040ca4c  648920               MOV dword ptr FS:[EAX],ESP
0040ca4f  a150004100           MOV EAX,[0x00410050]
0040ca54  e83b5bffff           CALL 0x00402594
0040ca59  a3ac004100           MOV [0x004100ac],EAX
0040ca5e  8b1dac004100         MOV EBX,dword ptr [0x004100ac]
0040ca64  8bc3                 MOV EAX,EBX
0040ca66  33c9                 XOR ECX,ECX
0040ca68  8b1550004100         MOV EDX,dword ptr [0x00410050]
0040ca6e  e8095dffff           CALL 0x0040277c
0040ca73  33c0                 XOR EAX,EAX
0040ca75  55                   PUSH EBP
0040ca76  68b4ca4000           PUSH 0x40cab4
0040ca7b  64ff30               PUSH dword ptr FS:[EAX]
0040ca7e  648920               MOV dword ptr FS:[EAX],ESP
0040ca81  53                   PUSH EBX
0040ca82  a150004100           MOV EAX,[0x00410050]
0040ca87  50                   PUSH EAX
0040ca88  6a00                 PUSH 0x0
0040ca8a  68b0004100           PUSH 0x4100b0
0040ca8f  b894fd4000           MOV EAX,0x40fd94
0040ca94  b101                 MOV CL,0x1
0040ca96  8b154c004100         MOV EDX,dword ptr [0x0041004c]
0040ca9c  e843a3ffff           CALL 0x00406de4
0040caa1  84c0                 TEST AL,AL
0040caa3  7505                 JNZ 0x0040caaa
0040caa5  e85af9ffff           CALL 0x0040c404
0040caaa  33c0                 XOR EAX,EAX
0040caac  5a                   POP EDX
0040caad  59                   POP ECX
0040caae  59                   POP ECX
0040caaf  648910               MOV dword ptr FS:[EAX],EDX
0040cab2  eb1b                 JMP 0x0040cacf
; undefined 27 bytes at 0040cab4
0040cacf  8b1dac004100         MOV EBX,dword ptr [0x004100ac]
0040cad5  8bc3                 MOV EAX,EBX
0040cad7  33c9                 XOR ECX,ECX
0040cad9  8b1550004100         MOV EDX,dword ptr [0x00410050]
0040cadf  e890a8ffff           CALL 0x00407374
0040cae4  8bc3                 MOV EAX,EBX
0040cae6  8b1550004100         MOV EDX,dword ptr [0x00410050]
0040caec  e86ba8ffff           CALL 0x0040735c
0040caf1  3b0554004100         CMP EAX,dword ptr [0x00410054]
0040caf7  7405                 JZ 0x0040cafe
0040caf9  e806f9ffff           CALL 0x0040c404
0040cafe  6a00                 PUSH 0x0
0040cb00  8bd3                 MOV EDX,EBX
0040cb02  8b0d50004100         MOV ECX,dword ptr [0x00410050]
0040cb08  b8e0fe4000           MOV EAX,0x40fee0
0040cb0d  e82272ffff           CALL 0x00403d34
0040cb12  e83d5bffff           CALL 0x00402654
0040cb17  33c0                 XOR EAX,EAX
0040cb19  5a                   POP EDX
0040cb1a  59                   POP ECX
0040cb1b  59                   POP ECX
0040cb1c  648910               MOV dword ptr FS:[EAX],EDX
0040cb1f  6845cb4000           PUSH 0x40cb45
0040cb24  a1ac004100           MOV EAX,[0x004100ac]
0040cb29  e87e5affff           CALL 0x004025ac
0040cb2e  b8e0fe4000           MOV EAX,0x40fee0
0040cb33  e86072ffff           CALL 0x00403d98
0040cb38  e8175bffff           CALL 0x00402654
0040cb3d  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040cb3e sig=undefined4 __register thunk_FUN_00402de0(void)
0040cb3e  e99d62ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040cb43 entry=0040cb43 sig=undefined __register FUN_0040cb43(void)
0040cb43  ebdf                 JMP 0x0040cb24

; ==== FUNCTION FUN_0040cb45 entry=0040cb45 sig=undefined __register FUN_0040cb45(void)
0040cb45  33c0                 XOR EAX,EAX
0040cb47  5a                   POP EDX
0040cb48  59                   POP ECX
0040cb49  59                   POP ECX
0040cb4a  648910               MOV dword ptr FS:[EAX],EDX
0040cb4d  eb26                 JMP 0x0040cb75

; ==== FUNCTION thunk_FUN_00402cb0 entry=0040cb4f sig=undefined4 __register thunk_FUN_00402cb0(void)
0040cb4f  e95c61ffff           JMP 0x00402cb0

; ==== FUNCTION FUN_0040cb54 entry=0040cb54 sig=undefined __register FUN_0040cb54(int * param_1, undefined4 param_2, char param_3)
0040cb54  0100                 ADD dword ptr [EAX],EAX
0040cb56  0000                 ADD byte ptr [EAX],AL
0040cb58  addr 004048d8
0040cb5c  addr 0040cb60

; ==== FUNCTION FUN_0040cb60 entry=0040cb60 sig=undefined __register FUN_0040cb60(int param_1)
0040cb60  8b400c               MOV EAX,dword ptr [EAX + 0xc]
0040cb63  50                   PUSH EAX
0040cb64  e8db7bffff           CALL 0x00404744
0040cb69  b059                 MOV AL,0x59
0040cb6b  e8ccf3ffff           CALL 0x0040bf3c
0040cb70  e89363ffff           CALL 0x00402f08
0040cb75  b894fd4000           MOV EAX,0x40fd94
0040cb7a  e81972ffff           CALL 0x00403d98
0040cb7f  e8d05affff           CALL 0x00402654
0040cb84  c605fce7400000       MOV byte ptr [0x0040e7fc],0x0
0040cb8b  6a00                 PUSH 0x0
0040cb8d  a114f04000           MOV EAX,[0x0040f014]
0040cb92  50                   PUSH EAX
0040cb93  6a00                 PUSH 0x0
0040cb95  6a00                 PUSH 0x0
0040cb97  6a00                 PUSH 0x0
0040cb99  6a00                 PUSH 0x0
0040cb9b  6a00                 PUSH 0x0
0040cb9d  6a00                 PUSH 0x0
0040cb9f  6a00                 PUSH 0x0
0040cba1  68bccd4000           PUSH 0x40cdbc
0040cba6  68d0cd4000           PUSH 0x40cdd0
0040cbab  6a00                 PUSH 0x0
0040cbad  e8ca7bffff           CALL 0x0040477c
0040cbb2  a3f4e74000           MOV [0x0040e7f4],EAX
0040cbb7  6858c24000           PUSH 0x40c258
0040cbbc  6afc                 PUSH -0x4
0040cbbe  a1f4e74000           MOV EAX,[0x0040e7f4]
0040cbc3  50                   PUSH EAX
0040cbc4  e8fb7bffff           CALL 0x004047c4
0040cbc9  a38cfd4000           MOV [0x0040fd8c],EAX
0040cbce  8d45f0               LEA EAX,[EBP + -0x10]
0040cbd1  50                   PUSH EAX
0040cbd2  a1f4e74000           MOV EAX,[0x0040e7f4]
0040cbd7  8945c8               MOV dword ptr [EBP + -0x38],EAX
0040cbda  c645cc00             MOV byte ptr [EBP + -0x34],0x0
0040cbde  8d55c4               LEA EDX,[EBP + -0x3c]
0040cbe1  a190fd4000           MOV EAX,[0x0040fd90]
0040cbe6  e855e9ffff           CALL 0x0040b540
0040cbeb  8b45c4               MOV EAX,dword ptr [EBP + -0x3c]
0040cbee  8945d0               MOV dword ptr [EBP + -0x30],EAX
0040cbf1  c645d40b             MOV byte ptr [EBP + -0x2c],0xb
0040cbf5  a158004100           MOV EAX,[0x00410058]
0040cbfa  8945d8               MOV dword ptr [EBP + -0x28],EAX
0040cbfd  c645dc00             MOV byte ptr [EBP + -0x24],0x0
0040cc01  a15c004100           MOV EAX,[0x0041005c]
0040cc06  8945e0               MOV dword ptr [EBP + -0x20],EAX
0040cc09  c645e400             MOV byte ptr [EBP + -0x1c],0x0
0040cc0d  8d45c0               LEA EAX,[EBP + -0x40]
0040cc10  e8e3e6ffff           CALL 0x0040b2f8
0040cc15  8b45c0               MOV EAX,dword ptr [EBP + -0x40]
0040cc18  8945e8               MOV dword ptr [EBP + -0x18],EAX
0040cc1b  c645ec0b             MOV byte ptr [EBP + -0x14],0xb
0040cc1f  8d55c8               LEA EDX,[EBP + -0x38]
0040cc22  b904000000           MOV ECX,0x4
0040cc27  b8e0cd4000           MOV EAX,0x40cde0
0040cc2c  e89787ffff           CALL 0x004053c8
0040cc31  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
0040cc34  b9f0e74000           MOV ECX,0x40e7f0
0040cc39  a168004100           MOV EAX,[0x00410068]
0040cc3e  e8a9f6ffff           CALL 0x0040c2ec
0040cc43  33c0                 XOR EAX,EAX
0040cc45  5a                   POP EDX
0040cc46  59                   POP ECX
0040cc47  59                   POP ECX
0040cc48  648910               MOV dword ptr FS:[EAX],EDX
0040cc4b  68e7cc4000           PUSH 0x40cce7
0040cc50  803dfce7400000       CMP byte ptr [0x0040e7fc],0x0
0040cc57  740f                 JZ 0x0040cc68
0040cc59  b894fd4000           MOV EAX,0x40fd94
0040cc5e  e83571ffff           CALL 0x00403d98
0040cc63  e8ec59ffff           CALL 0x00402654
0040cc68  833d6800410000       CMP dword ptr [0x00410068],0x0
0040cc6f  740f                 JZ 0x0040cc80
0040cc71  ba0c000000           MOV EDX,0xc
0040cc76  a168004100           MOV EAX,[0x00410068]
0040cc7b  e870f2ffff           CALL 0x0040bef0
0040cc80  833d6400410000       CMP dword ptr [0x00410064],0x0
0040cc87  7410                 JZ 0x0040cc99
0040cc89  a164004100           MOV EAX,[0x00410064]
0040cc8e  e88967ffff           CALL 0x0040341c
0040cc93  50                   PUSH EAX
0040cc94  e89b7affff           CALL 0x00404734
0040cc99  833df4e7400000       CMP dword ptr [0x0040e7f4],0x0
0040cca0  740b                 JZ 0x0040ccad
0040cca2  a1f4e74000           MOV EAX,[0x0040e7f4]
0040cca7  50                   PUSH EAX
0040cca8  e8d77affff           CALL 0x00404784
0040ccad  833d84fd400000       CMP dword ptr [0x0040fd84],0x0
0040ccb4  7426                 JZ 0x0040ccdc
0040ccb6  a184fd4000           MOV EAX,[0x0040fd84]
0040ccbb  8b0d88fd4000         MOV ECX,dword ptr [0x0040fd88]
0040ccc1  ba8cb94000           MOV EDX,0x40b98c
0040ccc6  e8b968ffff           CALL 0x00403584
0040cccb  a184fd4000           MOV EAX,[0x0040fd84]
0040ccd0  e8d758ffff           CALL 0x004025ac
0040ccd5  33c0                 XOR EAX,EAX
0040ccd7  a384fd4000           MOV [0x0040fd84],EAX
0040ccdc  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040ccdd sig=undefined4 __register thunk_FUN_00402de0(void)
0040ccdd  e9fe60ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040cce2 entry=0040cce2 sig=undefined __register FUN_0040cce2(void)
0040cce2  e969ffffff           JMP 0x0040cc50

; ==== FUNCTION FUN_0040cce7 entry=0040cce7 sig=undefined __register FUN_0040cce7(void)
0040cce7  803df8e7400000       CMP byte ptr [0x0040e7f8],0x0
0040ccee  7405                 JZ 0x0040ccf5
0040ccf0  e863f1ffff           CALL 0x0040be58
0040ccf5  33c0                 XOR EAX,EAX
0040ccf7  5a                   POP EDX
0040ccf8  59                   POP ECX
0040ccf9  59                   POP ECX
0040ccfa  648910               MOV dword ptr FS:[EAX],EDX
0040ccfd  eb43                 JMP 0x0040cd42

; ==== FUNCTION thunk_FUN_00402cb0 entry=0040ccff sig=undefined4 __register thunk_FUN_00402cb0(void)
0040ccff  e9ac5fffff           JMP 0x00402cb0
; undefined 4 bytes at 0040cd04
0040cd08  addr 00404808
0040cd0c  addr 0040cd10

; ==== FUNCTION FUN_0040cd10 entry=0040cd10 sig=undefined __register FUN_0040cd10(int * param_1)
0040cd10  89c3                 MOV EBX,EAX
0040cd12  8bc3                 MOV EAX,EBX
0040cd14  ba58484000           MOV EDX,0x404858
0040cd19  e8325cffff           CALL 0x00402950
0040cd1e  84c0                 TEST AL,AL
0040cd20  7508                 JNZ 0x0040cd2a
0040cd22  8b4304               MOV EAX,dword ptr [EBX + 0x4]
0040cd25  e8c6f2ffff           CALL 0x0040bff0
0040cd2a  833df0e7400000       CMP dword ptr [0x0040e7f0],0x0
0040cd31  750a                 JNZ 0x0040cd3d
0040cd33  c705f0e7400001000000 MOV dword ptr [0x0040e7f0],0x1
0040cd3d  e8c661ffff           CALL 0x00402f08
0040cd42  a1f0e74000           MOV EAX,[0x0040e7f0]
0040cd47  e83872ffff           CALL 0x00403f84
0040cd4c  33c0                 XOR EAX,EAX
0040cd4e  5a                   POP EDX
0040cd4f  59                   POP ECX
0040cd50  59                   POP ECX
0040cd51  648910               MOV dword ptr FS:[EAX],EDX
0040cd54  6876cd4000           PUSH 0x40cd76
0040cd59  8d45c0               LEA EAX,[EBP + -0x40]
0040cd5c  ba02000000           MOV EDX,0x2
0040cd61  e83664ffff           CALL 0x0040319c
0040cd66  8d45f0               LEA EAX,[EBP + -0x10]
0040cd69  e80e64ffff           CALL 0x0040317c
0040cd6e  c3                   RET

; ==== FUNCTION thunk_FUN_00402de0 entry=0040cd6f sig=undefined4 __register thunk_FUN_00402de0(void)
0040cd6f  e96c60ffff           JMP 0x00402de0

; ==== FUNCTION FUN_0040cd74 entry=0040cd74 sig=undefined __register FUN_0040cd74(void)
0040cd74  ebe3                 JMP 0x0040cd59

; ==== FUNCTION FUN_0040cd76 entry=0040cd76 sig=undefined __register FUN_0040cd76(void)
0040cd76  5f                   POP EDI
0040cd77  5e                   POP ESI
0040cd78  5b                   POP EBX
0040cd79  e80272ffff           CALL 0x00403f80
0040cd7e  8be5                 MOV ESP,EBP
0040cd80  5d                   POP EBP
0040cd81  c3                   RET
; undefined 2 bytes at 0040cd82
DelphiMetadata_0040cd84:
0040cd84  db[21] 
; undefined 3 bytes at 0040cd99
DelphiMetadata_0040cd9c:
0040cd9c  db[15] 
; undefined 1 bytes at 0040cdab
DelphiMetadata_0040cdac:
0040cdac  db[13] 
; undefined 3 bytes at 0040cdb9
0040cdbc  ds "InnoSetupLdrWindow"
; undefined 1 bytes at 0040cdcf
0040cdd0  ds "STATIC"
; undefined 1 bytes at 0040cdd7
DelphiMetadata_0040cdd8:
0040cdd8  db[29] 
; undefined 11 bytes at 0040cdf5
0040d000  undefined1 00h
; undefined 3 bytes at 0040d001
0040d004  addr 00401fd4
0040d008  addr 0040215c
0040d00c  addr 004024d0
0040d010  undefined2 1332h
; undefined 2 bytes at 0040d012
0040d014  ds "Runtime error     at 00000000"
0040d032  ds "Error"
; undefined 68 bytes at 0040d038
0040d07c  undefined4 00000000h
0040d080  undefined4 00000002h
0040d084  undefined4 0000FF89h
; undefined 4 bytes at 0040d088
0040d08c  undefined4 0000FF8Ah
; undefined 204 bytes at 0040d090
0040d15c  ds "1.1.4"
0040d162  ds "unknown compression method"
0040d17d  ds "invalid window size"
0040d191  ds "incorrect header check"
0040d1a8  ds "need dictionary"
0040d1b8  ds "incorrect data check"
; undefined 491 bytes at 0040d1cd
0040d3b8  undefined4 00000009h
0040d3bc  undefined4 00000005h
; undefined 4352 bytes at 0040d3c0
0040e4c0  ds " inflate 1.1.4 Copyright 1995-2002 Mark Adler "
0040e4ef  ds "oversubscribed dynamic bit lengths tree"
0040e517  ds "incomplete dynamic bit lengths tree"
0040e53b  ds "oversubscribed literal/length tree"
0040e55e  ds "incomplete literal/length tree"
0040e57d  ds "oversubscribed distance tree"
0040e59a  ds "incomplete distance tree"
0040e5b3  ds "empty distance tree with lengths"
; undefined 76 bytes at 0040e5d4
0040e620  ds "invalid block type"
0040e633  ds "invalid stored block lengths"
0040e650  ds "too many length or distance symbols"
0040e674  ds "invalid bit length repeat"
; undefined 2 bytes at 0040e68e
0040e690  ds "invalid literal/length code"
0040e6ac  ds "invalid distance code"
; undefined 30 bytes at 0040e6c2
0040e6e0  undefined4 0000007Fh
; undefined 36 bytes at 0040e6e4
0040e708  ds "invalid distance code"
0040e71e  ds "invalid literal/length code"
; undefined 2 bytes at 0040e73a
0040e73c  ds "Inno Setup Setup Data (4.1.0)"
; undefined 34 bytes at 0040e75a
0040e77c  ds "Inno Setup Messages (4.0.0a)"
; undefined 47 bytes at 0040e799
0040e7c8  ds "0123456789ABCDEFGHIJKLMNOPQRSTUV"
; undefined 3 bytes at 0040e7e9
0040e7ec  undefined4 FFFFFFFFh
0040e7f0  undefined4 00000000h
0040e7f4  undefined4 00000000h
0040e7f8  undefined1 00h
; undefined 3 bytes at 0040e7f9
0040e7fc  undefined1 00h
; undefined 3 bytes at 0040e7fd
0040f000  undefined4 ??
0040f004  undefined4 ??
0040f008  undefined4 ??
0040f00c  undefined4 ??
; undefined 4 bytes at 0040f010
0040f014  undefined4 ??
; undefined 8 bytes at 0040f018
0040f020  undefined4 ??
0040f024  undefined4 ??
0040f028  undefined4 ??
0040f02c  undefined4 ??
0040f030  undefined1 ??
0040f031  undefined1 ??
0040f032  undefined1 ??
0040f033  undefined1 ??
; undefined 924 bytes at 0040f034
_tls_index:
0040f3d0  undefined4 ??
; undefined 48 bytes at 0040f3d4
0040f404  undefined4 ??
0040f408  undefined4 ??
0040f40c  undefined4 ??
0040f410  undefined4 ??
0040f414  undefined1 ??
0040f415  undefined1 ??
; undefined 2 bytes at 0040f416
0040f418  undefined4 ??
; undefined 24 bytes at 0040f41c
0040f434  undefined4 ??
0040f438  undefined4 ??
0040f43c  undefined4 ??
; undefined 12 bytes at 0040f440
0040f44c  undefined4 ??
; undefined 12 bytes at 0040f450
0040f45c  undefined4 ??
0040f460  undefined4 ??
; undefined 4 bytes at 0040f464
0040f468  undefined4 ??
0040f46c  undefined4 ??
0040f470  undefined4 ??
0040f474  undefined4 ??
0040f478  undefined4 ??
; undefined 12 bytes at 0040f47c
0040f488  undefined4 ??
0040f48c  undefined4 ??
0040f490  undefined4 ??
0040f494  undefined4 ??
0040f498  undefined1 ??
0040f499  undefined1 ??
0040f49a  undefined1 ??
0040f49b  undefined1 ??
0040f49c  undefined1 ??
; undefined 183 bytes at 0040f49d
0040f554  undefined4 ??
; undefined 32 bytes at 0040f558
0040f578  undefined1 ??
; undefined 3 bytes at 0040f579
0040f57c  undefined1 ??
; undefined 3 bytes at 0040f57d
0040f580  undefined4 ??
; undefined 1264 bytes at 0040f584
0040fa74  undefined4 ??
; undefined 4 bytes at 0040fa78
0040fa7c  undefined4 ??
; undefined 292 bytes at 0040fa80
0040fba4  undefined4 ??
0040fba8  undefined4 ??
; undefined 220 bytes at 0040fbac
0040fc88  undefined4 ??
0040fc8c  undefined4 ??
; undefined 120 bytes at 0040fc90
0040fd08  undefined4 ??
; undefined 114 bytes at 0040fd0c
0040fd7e  undefined1 ??
; undefined 5 bytes at 0040fd7f
0040fd84  undefined4 ??
0040fd88  undefined4 ??
0040fd8c  undefined4 ??
0040fd90  undefined4 ??
; undefined 664 bytes at 0040fd94
0041002c  undefined4 ??
00410030  undefined4 ??
00410034  undefined4 ??
; undefined 12 bytes at 00410038
00410044  undefined4 ??
00410048  undefined4 ??
0041004c  undefined4 ??
00410050  undefined4 ??
00410054  undefined4 ??
00410058  undefined4 ??
0041005c  undefined4 ??
00410060  undefined4 ??
00410064  undefined4 ??
00410068  undefined4 ??
; undefined 64 bytes at 0041006c
004100ac  undefined4 ??
; undefined 4 bytes at 004100b0
004100b4  undefined4 ??
004100b8  undefined1 ??
; undefined 3 bytes at 004100b9
00411000  ddw 0h
00411004  ddw 0h
00411008  ddw 0h
0041100c  ddw 11220h
00411010  ddw 11160h
00411014  ddw 0h
00411018  ddw 0h
0041101c  ddw 0h
00411020  ddw 1122Dh
00411024  ddw 110B4h
00411028  ddw 0h
0041102c  ddw 0h
00411030  ddw 0h
00411034  ddw 1123Ah
00411038  ddw 11148h
0041103c  ddw 0h
00411040  ddw 0h
00411044  ddw 0h
00411048  ddw 11247h
0041104c  ddw 11218h
00411050  ddw 0h
00411054  ddw 0h
00411058  ddw 0h
0041105c  ddw 11254h
00411060  ddw 11210h
00411064  ddw 0h
00411068  ddw 0h
0041106c  ddw 0h
00411070  ddw 11261h
00411074  ddw 11130h
00411078  ddw 0h
0041107c  ddw 0h
00411080  ddw 0h
00411084  ddw 1126Eh
00411088  ddw 111D4h
0041108c  ddw 0h
00411090  ddw 0h
00411094  ddw 0h
00411098  ddw 11279h
0041109c  ddw 11128h
; undefined 20 bytes at 004110a0
004110b4  addr 00011462
004110b8  addr 0001147a
004110bc  addr 00011490
004110c0  addr 000114a6
004110c4  addr 000114c2
004110c8  addr 000114d0
004110cc  addr 000114de
004110d0  addr 000114ea
004110d4  addr 000114f6
004110d8  addr 0001150c
004110dc  addr 0001151a
004110e0  addr 00011528
004110e4  addr 0001153e
004110e8  addr 00011550
004110ec  addr 0001155e
004110f0  addr 00011570
004110f4  addr 0001157c
004110f8  addr 0001158c
004110fc  addr 0001159a
00411100  addr 000115a6
00411104  addr 000115b0
00411108  addr 000115c0
0041110c  addr 000115ce
00411110  addr 000115dc
00411114  addr 000115ec
00411118  addr 000115fa
0041111c  addr 00011608
00411120  addr 00011616
; undefined 4 bytes at 00411124
00411128  addr 000117e8
; undefined 4 bytes at 0041112c
00411130  addr 000116aa
00411134  addr 000116c0
00411138  addr 000116d0
0041113c  addr 000116de
00411140  addr 000116ec
; undefined 4 bytes at 00411144
00411148  addr 00011624
0041114c  addr 00011636
00411150  addr 00011646
00411154  addr 00011654
00411158  addr 00011666
; undefined 4 bytes at 0041115c
00411160  addr 00011284
00411164  addr 00011292
00411168  addr 000112a2
0041116c  addr 000112aa
00411170  addr 000112b8
00411174  addr 000112c6
00411178  addr 000112d8
0041117c  addr 000112ee
00411180  addr 000112fe
00411184  addr 00011314
00411188  addr 00011324
0041118c  addr 0001133a
00411190  addr 0001134a
00411194  addr 0001135c
00411198  addr 00011370
0041119c  addr 00011380
004111a0  addr 0001138e
004111a4  addr 000113a0
004111a8  addr 000113b4
004111ac  addr 000113c8
004111b0  addr 000113e2
004111b4  addr 000113f6
004111b8  addr 00011408
004111bc  addr 00011414
004111c0  addr 00011424
004111c4  addr 00011432
004111c8  addr 00011442
004111cc  addr 00011454
; undefined 4 bytes at 004111d0
004111d4  addr 00011700
004111d8  addr 00011712
004111dc  addr 00011722
004111e0  addr 00011730
004111e4  addr 0001174c
004111e8  addr 0001175a
004111ec  addr 00011768
004111f0  addr 0001177a
004111f4  addr 0001178a
004111f8  addr 0001179c
004111fc  addr 000117ac
00411200  addr 000117be
00411204  addr 000117d0
00411208  addr 000117dc
; undefined 4 bytes at 0041120c
00411210  addr 00011696
; undefined 4 bytes at 00411214
00411218  addr 0001167e
; undefined 4 bytes at 0041121c
00411220  ds "KERNEL32.DLL"
0041122d  ds "KERNEL32.DLL"
0041123a  ds "advapi32.dll"
00411247  ds "advapi32.dll"
00411254  ds "comctl32.dll"
00411261  ds "oleaut32.dll"
0041126e  ds "user32.dll"
00411279  ds "user32.dll"
00411284  dw 0h
00411286  ds "VirtualQuery"
; undefined 1 bytes at 00411293
00411294  ds "VirtualProtect"
; undefined 1 bytes at 004112a3
004112a4  ds "Sleep"
004112aa  dw 0h
004112ac  ds "SetLastError"
; undefined 1 bytes at 004112b9
004112ba  ds "SetErrorMode"
; undefined 1 bytes at 004112c7
004112c8  ds "RemoveDirectoryA"
; undefined 1 bytes at 004112d9
004112da  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 004112ef
004112f0  ds "GetVersionExA"
004112fe  dw 0h
00411300  ds "GetUserDefaultLangID"
; undefined 1 bytes at 00411315
00411316  ds "GetSystemInfo"
00411324  dw 0h
00411326  ds "GetSystemDefaultLCID"
; undefined 1 bytes at 0041133b
0041133c  ds "GetProcAddress"
; undefined 1 bytes at 0041134b
0041134c  ds "GetModuleHandleA"
; undefined 1 bytes at 0041135d
0041135e  ds "GetModuleFileNameA"
; undefined 1 bytes at 00411371
00411372  ds "GetLocaleInfoA"
; undefined 1 bytes at 00411381
00411382  ds "GetLastError"
; undefined 1 bytes at 0041138f
00411390  ds "GetFullPathNameA"
; undefined 1 bytes at 004113a1
004113a2  ds "GetFileAttributesA"
; undefined 1 bytes at 004113b5
004113b6  ds "GetExitCodeProcess"
; undefined 1 bytes at 004113c9
004113ca  ds "GetEnvironmentVariableA"
004113e2  dw 0h
004113e4  ds "GetCurrentProcess"
004113f6  dw 0h
004113f8  ds "GetCommandLineA"
00411408  dw 0h
0041140a  ds "GetCPInfo"
00411414  dw 0h
00411416  ds "FormatMessageA"
; undefined 1 bytes at 00411425
00411426  ds "DeleteFileA"
00411432  dw 0h
00411434  ds "CreateProcessA"
; undefined 1 bytes at 00411443
00411444  ds "CreateDirectoryA"
; undefined 1 bytes at 00411455
00411456  ds "CloseHandle"
00411462  dw 0h
00411464  ds "DeleteCriticalSection"
0041147a  dw 0h
0041147c  ds "LeaveCriticalSection"
; undefined 1 bytes at 00411491
00411492  ds "EnterCriticalSection"
; undefined 1 bytes at 004114a7
004114a8  ds "InitializeCriticalSection"
004114c2  dw 0h
004114c4  ds "VirtualFree"
004114d0  dw 0h
004114d2  ds "VirtualAlloc"
; undefined 1 bytes at 004114df
004114e0  ds "LocalFree"
004114ea  dw 0h
004114ec  ds "LocalAlloc"
; undefined 1 bytes at 004114f7
004114f8  ds "WideCharToMultiByte"
0041150c  dw 0h
0041150e  ds "TlsSetValue"
0041151a  dw 0h
0041151c  ds "TlsGetValue"
00411528  dw 0h
0041152a  ds "MultiByteToWideChar"
0041153e  dw 0h
00411540  ds "GetModuleHandleA"
; undefined 1 bytes at 00411551
00411552  ds "GetLastError"
; undefined 1 bytes at 0041155f
00411560  ds "GetCommandLineA"
00411570  dw 0h
00411572  ds "WriteFile"
0041157c  dw 0h
0041157e  ds "SetFilePointer"
; undefined 1 bytes at 0041158d
0041158e  ds "SetEndOfFile"
; undefined 1 bytes at 0041159b
0041159c  ds "RtlUnwind"
004115a6  dw 0h
004115a8  ds "ReadFile"
; undefined 1 bytes at 004115b1
004115b2  ds "RaiseException"
; undefined 1 bytes at 004115c1
004115c2  ds "GetStdHandle"
; undefined 1 bytes at 004115cf
004115d0  ds "GetFileSize"
004115dc  dw 0h
004115de  ds "GetSystemTime"
004115ec  dw 0h
004115ee  ds "GetFileType"
004115fa  dw 0h
004115fc  ds "ExitProcess"
00411608  dw 0h
0041160a  ds "CreateFileA"
00411616  dw 0h
00411618  ds "CloseHandle"
00411624  dw 0h
00411626  ds "RegQueryValueExA"
; undefined 1 bytes at 00411637
00411638  ds "RegOpenKeyExA"
00411646  dw 0h
00411648  ds "RegCloseKey"
00411654  dw 0h
00411656  ds "OpenProcessToken"
; undefined 1 bytes at 00411667
00411668  ds "LookupPrivilegeValueA"
0041167e  dw 0h
00411680  ds "AdjustTokenPrivileges"
00411696  dw 0h
00411698  ds "InitCommonControls"
; undefined 1 bytes at 004116ab
004116ac  ds "VariantChangeTypeEx"
004116c0  dw 0h
004116c2  ds "VariantCopyInd"
; undefined 1 bytes at 004116d1
004116d2  ds "VariantClear"
; undefined 1 bytes at 004116df
004116e0  ds "SysStringLen"
; undefined 1 bytes at 004116ed
004116ee  ds "SysAllocStringLen"
00411700  dw 0h
00411702  ds "TranslateMessage"
; undefined 1 bytes at 00411713
00411714  ds "SetWindowLongA"
; undefined 1 bytes at 00411723
00411724  ds "PeekMessageA"
; undefined 1 bytes at 00411731
00411732  ds "MsgWaitForMultipleObjects"
0041174c  dw 0h
0041174e  ds "MessageBoxA"
0041175a  dw 0h
0041175c  ds "LoadStringA"
00411768  dw 0h
0041176a  ds "GetSystemMetrics"
; undefined 1 bytes at 0041177b
0041177c  ds "ExitWindowsEx"
0041178a  dw 0h
0041178c  ds "DispatchMessageA"
; undefined 1 bytes at 0041179d
0041179e  ds "DestroyWindow"
004117ac  dw 0h
004117ae  ds "CreateWindowExA"
004117be  dw 0h
004117c0  ds "CallWindowProcA"
004117d0  dw 0h
004117d2  ds "CharPrevA"
004117dc  dw 0h
004117de  ds "CharNextA"
004117e8  dw 0h
004117ea  ds "MessageBoxA"
; undefined 530 bytes at 004117f6
00413000  IMAGE_THUNK_DATA32 
; undefined 2760 bytes at 00413018
00415000  IMAGE_RESOURCE_DIRECTORY 
00415010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415038  IMAGE_RESOURCE_DIRECTORY 
00415048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415058  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415068  IMAGE_RESOURCE_DIRECTORY 
00415078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415080  IMAGE_RESOURCE_DATA_ENTRY 
00415090  IMAGE_RESOURCE_DIRECTORY 
004150a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004150a8  IMAGE_RESOURCE_DATA_ENTRY 
004150b8  IMAGE_RESOURCE_DIRECTORY 
004150c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004150d0  IMAGE_RESOURCE_DATA_ENTRY 
004150e0  IMAGE_RESOURCE_DIRECTORY 
004150f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004150f8  IMAGE_RESOURCE_DATA_ENTRY 
00415108  IMAGE_RESOURCE_DIRECTORY 
00415118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415140  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415148  IMAGE_RESOURCE_DIRECTORY 
00415158  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415160  IMAGE_RESOURCE_DATA_ENTRY 
00415170  IMAGE_RESOURCE_DIRECTORY 
00415180  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415188  IMAGE_RESOURCE_DATA_ENTRY 
00415198  IMAGE_RESOURCE_DIRECTORY 
004151a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004151b0  IMAGE_RESOURCE_DATA_ENTRY 
004151c0  IMAGE_RESOURCE_DIRECTORY 
004151d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004151d8  IMAGE_RESOURCE_DATA_ENTRY 
004151e8  IMAGE_RESOURCE_DIRECTORY 
004151f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415200  IMAGE_RESOURCE_DATA_ENTRY 
00415210  IMAGE_RESOURCE_DIRECTORY 
00415220  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415228  IMAGE_RESOURCE_DATA_ENTRY 
00415238  IMAGE_RESOURCE_DIRECTORY 
00415248  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415250  IMAGE_RESOURCE_DIRECTORY 
00415260  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415268  IMAGE_RESOURCE_DATA_ENTRY 
00415278  IMAGE_RESOURCE_DIRECTORY 
00415288  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00415290  IMAGE_RESOURCE_DIRECTORY 
004152a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004152a8  IMAGE_RESOURCE_DATA_ENTRY 
004152b8  IMAGE_RESOURCE_DIRECTORY 
004152c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004152d0  IMAGE_RESOURCE_DIRECTORY 
004152e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004152e8  IMAGE_RESOURCE_DATA_ENTRY 
004152f8  IMAGE_RESOURCE_DIR_STRING_U_16 
; undefined 2 bytes at 0041530a
Rsrc_Icon_1_413:
0041530c  IconRes <Icon-Image>
Rsrc_Icon_2_413:
00415434  IconRes <Icon-Image>
Rsrc_Icon_3_413:
0041599c  IconRes <Icon-Image>
Rsrc_Icon_4_413:
00415c84  IconRes <Icon-Image>
Rsrc_StringTable_ff9_0:
0041652c  p_unicode u"'%s' is not a valid integer value"
00416570  p_unicode u"'%s' is not a valid floating point value"
004165c2  p_unicode u"'%s' is not a valid date"
004165f4  p_unicode u"'%s' is not a valid time"
00416626  p_unicode u"'%s' is not a valid date and time"
0041666a  p_unicode u"Invalid argument to time encode"
004166aa  p_unicode u"Invalid argument to date encode"
004166ea  p_unicode u"Out of memory"
00416706  p_unicode u"I/O error %d"
00416720  p_unicode u"File not found"
0041673e  p_unicode u"Invalid filename"
00416760  p_unicode u"Too many open files"
00416788  p_unicode u"File access denied"
004167ae  p_unicode u"Read beyond end of file"
004167de  p_unicode u"Disk full"
004167f2  p_unicode u"Invalid numeric input"
; undefined 2 bytes at 0041681e
Rsrc_StringTable_ffa_0:
00416820  p_unicode u"Division by zero"
00416842  p_unicode u"Range check error"
00416866  p_unicode u"Integer overflow"
00416888  p_unicode u"Invalid floating point operation"
004168ca  p_unicode u"Floating point division by zero"
0041690a  p_unicode u"Floating point overflow"
0041693a  p_unicode u"Floating point underflow"
0041696c  p_unicode u"Invalid pointer operation"
004169a0  p_unicode u"Invalid class typecast"
004169ce  p_unicode u"Access violation at address %p. %s of address %p"
00416a30  p_unicode u"Stack overflow"
00416a4e  p_unicode u"Control-C hit"
00416a6a  p_unicode u"Privileged instruction"
00416a98  p_unicode u"Operation aborted"
00416abc  p_unicode u"Exception %s in module %s at %p.\n%s%s"
00416b08  p_unicode u"Application Error"
Rsrc_StringTable_ffb_0:
00416b2c  p_unicode u"Format '%s' invalid or incompatible with argument"
00416b90  p_unicode u"No argument for format '%s'"
00416bc8  p_unicode u"Invalid variant type conversion"
00416c08  p_unicode u"Invalid variant operation"
00416c3c  p_unicode u"Variant method calls not supported"
00416c82  p_unicode u"Read"
00416c8c  p_unicode u"Write"
00416c98  p_unicode u"Format result longer than 4096 characters"
00416cec  p_unicode u"Format string too long"
00416d1a  p_unicode u"Error creating variant array"
00416d54  p_unicode u"Variant is not an array"
00416d84  p_unicode u"Variant array index out of bounds"
00416dc8  p_unicode u"External exception %x"
00416df4  p_unicode u""
00416df6  p_unicode u""
00416df8  p_unicode u""
; undefined 2 bytes at 00416dfa
Rsrc_StringTable_ffd_0:
00416dfc  p_unicode u"Jan"
00416e04  p_unicode u"Feb"
00416e0c  p_unicode u"Mar"
00416e14  p_unicode u"Apr"
00416e1c  p_unicode u"May"
00416e24  p_unicode u"Jun"
00416e2c  p_unicode u"Jul"
00416e34  p_unicode u"Aug"
00416e3c  p_unicode u"Sep"
00416e44  p_unicode u"Oct"
00416e4c  p_unicode u"Nov"
00416e54  p_unicode u"Dec"
00416e5c  p_unicode u""
00416e5e  p_unicode u""
00416e60  p_unicode u""
00416e62  p_unicode u""
Rsrc_StringTable_ffe_0:
00416e64  p_unicode u"January"
00416e74  p_unicode u"February"
00416e86  p_unicode u"March"
00416e92  p_unicode u"April"
00416e9e  p_unicode u"May"
00416ea6  p_unicode u"June"
00416eb0  p_unicode u"July"
00416eba  p_unicode u"August"
00416ec8  p_unicode u"September"
00416edc  p_unicode u"October"
00416eec  p_unicode u"November"
00416efe  p_unicode u"December"
00416f10  p_unicode u""
00416f12  p_unicode u""
00416f14  p_unicode u""
00416f16  p_unicode u""
Rsrc_StringTable_fff_0:
00416f18  p_unicode u"Sun"
00416f20  p_unicode u"Mon"
00416f28  p_unicode u"Tue"
00416f30  p_unicode u"Wed"
00416f38  p_unicode u"Thu"
00416f40  p_unicode u"Fri"
00416f48  p_unicode u"Sat"
00416f50  p_unicode u"Sunday"
00416f5e  p_unicode u"Monday"
00416f6c  p_unicode u"Tuesday"
00416f7c  p_unicode u"Wednesday"
00416f90  p_unicode u"Thursday"
00416fa2  p_unicode u"Friday"
00416fb0  p_unicode u"Saturday"
00416fc2  p_unicode u""
00416fc4  p_unicode u""
; undefined 2 bytes at 00416fc6
Rsrc_GroupIcon_MAINICON_409:
00416fc8  GroupIconRes <GroupIcon-Resource>
; undefined 2 bytes at 00417006
Rsrc_Version_1_409:
00417008  VS_VERSION_INFO 
00417064  StringFileInfo 
0041706a  unicode u"StringFileInfo"
00417088  StringTable 
0041708e  unicode u"040904e4"
004170a0  StringInfo 
004170a6  unicode u"Comments"
004170b8  unicode u"This installation was built with Inno Setup: http://www.innosetup.com"
00417144  StringInfo 
0041714a  unicode u"CompanyName"
; undefined 2 bytes at 00417162
00417164  unicode u"Mattel Media                                                "
; undefined 2 bytes at 004171de
004171e0  StringInfo 
004171e6  unicode u"FileDescription"
; undefined 2 bytes at 00417206
00417208  unicode u"Barbie® Paardrijclub                                        "
; undefined 2 bytes at 00417282
00417284  StringInfo 
0041728a  unicode u"FileVersion"
; undefined 2 bytes at 004172a2
004172a4  unicode u"Barbie® Paardrijclub"
; undefined 2 bytes at 004172ce
004172d0  StringInfo 
004172d6  unicode u"InternalName"
004172f0  unicode u""
; undefined 2 bytes at 004172f2
004172f4  StringInfo 
004172fa  unicode u"OriginalFilename"
0041731c  unicode u""
; undefined 2 bytes at 0041731e
00417320  StringInfo 
00417326  unicode u"ProductName"
; undefined 2 bytes at 0041733e
00417340  unicode u""
; undefined 2 bytes at 00417342
00417344  StringInfo 
0041734a  unicode u"ProductVersion"
00417368  unicode u""
; undefined 2 bytes at 0041736a
0041736c  VarFileInfo 
00417372  unicode u"VarFileInfo"
; undefined 2 bytes at 0041738a
0041738c  Var 
00417392  unicode u"Translation"
; undefined 2 bytes at 004173aa
004173ac  ddw 4E40409h
Rsrc_Manifest_1_409:
004173b0  ds "<?xml version=\"1.0\" encoding=\"UTF-8\" standalone=\"yes\"?>\r\n<assembly xmlns=\"urn:schemas-microsoft-com:asm.v1\" manifestVersion=\"1.0\">\r\n<assemblyI...
; undefined 454 bytes at 0041763a
