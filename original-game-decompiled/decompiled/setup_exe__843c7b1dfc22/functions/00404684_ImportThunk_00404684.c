
/* ==== ImportThunk_00404684 @ 00404684 ==== 
 * signature: BOOL __stdcall ImportThunk_00404684(HANDLE hObject)
 * body: 00404684-00404689
 * thunk to: KERNEL32.DLL::CloseHandle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111cc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111cc */

BOOL __stdcall ImportThunk_00404684(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


