
/* ==== KERNEL32.DLL::CloseHandle @ 0040117c ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 0040117c-00401181
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


