
/* ==== ADVAPI32.DLL::OpenThreadToken @ 00405c18 ==== 
 * signature: BOOL __stdcall OpenThreadToken(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
 * body: 00405c18-00405c1d
 * thunk to: ADVAPI32.DLL::OpenThreadToken
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot0048021c
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot0048021c */

BOOL __stdcall
OpenThreadToken(HANDLE ThreadHandle,DWORD DesiredAccess,BOOL OpenAsSelf,PHANDLE TokenHandle)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenThreadToken(ThreadHandle,DesiredAccess,OpenAsSelf,TokenHandle);
  return BVar1;
}


