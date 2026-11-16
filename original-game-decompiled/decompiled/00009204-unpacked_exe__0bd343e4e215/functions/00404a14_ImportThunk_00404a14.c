
/* ==== ImportThunk_00404a14 @ 00404a14 ==== 
 * signature: BOOL __stdcall ImportThunk_00404a14(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
 * body: 00404a14-00404a19
 * thunk to: ADVAPI32.DLL::OpenProcessToken
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d4 */

BOOL __stdcall ImportThunk_00404a14(HANDLE ProcessHandle,DWORD DesiredAccess,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenProcessToken(ProcessHandle,DesiredAccess,TokenHandle);
  return BVar1;
}


