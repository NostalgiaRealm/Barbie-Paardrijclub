
/* ==== ImportThunk_00404664 @ 00404664 ==== 
 * signature: BOOL __stdcall ImportThunk_00404664(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
 * body: 00404664-00404669
 * thunk to: ADVAPI32.DLL::OpenProcessToken
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411154
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411154 */

BOOL __stdcall ImportThunk_00404664(HANDLE ProcessHandle,DWORD DesiredAccess,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenProcessToken(ProcessHandle,DesiredAccess,TokenHandle);
  return BVar1;
}


