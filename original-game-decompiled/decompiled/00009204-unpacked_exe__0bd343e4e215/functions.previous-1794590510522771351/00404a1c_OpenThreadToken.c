
/* ==== ADVAPI32.DLL::OpenThreadToken @ 00404a1c ==== 
 * signature: BOOL __stdcall OpenThreadToken(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
 * body: 00404a1c-00404a21
 * thunk to: ADVAPI32.DLL::OpenThreadToken
 */

BOOL __stdcall
OpenThreadToken(HANDLE ThreadHandle,DWORD DesiredAccess,BOOL OpenAsSelf,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenThreadToken(ThreadHandle,DesiredAccess,OpenAsSelf,TokenHandle);
  return BVar1;
}


