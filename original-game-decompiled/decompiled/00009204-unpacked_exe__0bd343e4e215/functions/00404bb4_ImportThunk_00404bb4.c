
/* ==== ImportThunk_00404bb4 @ 00404bb4 ==== 
 * signature: HANDLE __stdcall ImportThunk_00404bb4(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCSTR lpName)
 * body: 00404bb4-00404bb9
 * thunk to: KERNEL32.DLL::OpenMutexA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f220
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f220 */

HANDLE __stdcall ImportThunk_00404bb4(DWORD dwDesiredAccess,BOOL bInheritHandle,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = OpenMutexA(dwDesiredAccess,bInheritHandle,lpName);
  return pvVar1;
}


