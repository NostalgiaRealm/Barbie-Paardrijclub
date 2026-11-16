
/* ==== ImportThunk_00404a1c @ 00404a1c ==== 
 * signature: BOOL __stdcall ImportThunk_00404a1c(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
 * body: 00404a1c-00404a21
 * thunk to: ADVAPI32.DLL::OpenThreadToken
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1d0 */

BOOL __stdcall
ImportThunk_00404a1c(HANDLE ThreadHandle,DWORD DesiredAccess,BOOL OpenAsSelf,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenThreadToken(ThreadHandle,DesiredAccess,OpenAsSelf,TokenHandle);
  return BVar1;
}


