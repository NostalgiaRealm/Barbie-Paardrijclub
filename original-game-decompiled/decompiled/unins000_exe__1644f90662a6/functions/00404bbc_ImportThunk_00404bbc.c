
/* ==== ImportThunk_00404bbc @ 00404bbc ==== 
 * signature: HANDLE __stdcall ImportThunk_00404bbc(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId)
 * body: 00404bbc-00404bc1
 * thunk to: KERNEL32.DLL::OpenProcess
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f21c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f21c */

HANDLE __stdcall ImportThunk_00404bbc(DWORD dwDesiredAccess,BOOL bInheritHandle,DWORD dwProcessId)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = OpenProcess(dwDesiredAccess,bInheritHandle,dwProcessId);
  return pvVar1;
}


