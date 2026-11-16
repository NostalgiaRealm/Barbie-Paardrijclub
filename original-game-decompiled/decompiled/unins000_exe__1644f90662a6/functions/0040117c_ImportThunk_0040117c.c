
/* ==== ImportThunk_0040117c @ 0040117c ==== 
 * signature: BOOL __stdcall ImportThunk_0040117c(HANDLE hObject)
 * body: 0040117c-00401181
 * thunk to: KERNEL32.DLL::CloseHandle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f180
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f180 */

BOOL __stdcall ImportThunk_0040117c(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040117c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


