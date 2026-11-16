
/* ==== ImportThunk_00404a74 @ 00404a74 ==== 
 * signature: BOOL __stdcall ImportThunk_00404a74(HANDLE hObject)
 * body: 00404a74-00404a79
 * thunk to: KERNEL32.DLL::CloseHandle
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2c0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2c0 */

BOOL __stdcall ImportThunk_00404a74(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


