
/* ==== ImportThunk_00401184 @ 00401184 ==== 
 * signature: HANDLE __stdcall ImportThunk_00401184(LPCSTR lpFileName, DWORD dwDesiredAccess, DWORD dwShareMode, LPSECURITY_ATTRIBUTES lpSecurityAttributes, DWORD dwCreationDisposition, DWORD dwFlagsAndAttributes, HANDLE hTemplateFile)
 * body: 00401184-00401189
 * thunk to: KERNEL32.DLL::CreateFileA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0041111c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0041111c */

HANDLE __stdcall
ImportThunk_00401184
          (LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
          LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
          DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}


