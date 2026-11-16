
/* ==== ImportThunk_00404a84 @ 00404a84 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404a84(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 00404a84-00404a89
 * thunk to: KERNEL32.DLL::CreateFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2b8 */

HANDLE __stdcall
ImportThunk_00404a84
          (LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
          LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
          DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}


