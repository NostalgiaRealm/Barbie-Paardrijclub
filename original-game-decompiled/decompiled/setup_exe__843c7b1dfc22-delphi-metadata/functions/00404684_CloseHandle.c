
/* ==== KERNEL32.DLL::CloseHandle @ 00404684 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 00404684-00404689
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


