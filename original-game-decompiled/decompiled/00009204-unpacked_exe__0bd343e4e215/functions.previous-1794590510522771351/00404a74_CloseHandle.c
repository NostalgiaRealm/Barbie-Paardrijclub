
/* ==== KERNEL32.DLL::CloseHandle @ 00404a74 ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 00404a74-00404a79
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


