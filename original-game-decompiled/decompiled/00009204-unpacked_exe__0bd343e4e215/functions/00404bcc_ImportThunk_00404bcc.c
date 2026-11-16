
/* ==== ImportThunk_00404bcc @ 00404bcc ==== 
 * signature: BOOL __stdcall ImportThunk_00404bcc(LPCSTR lpPathName)
 * body: 00404bcc-00404bd1
 * thunk to: KERNEL32.DLL::SetCurrentDirectoryA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f214
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f214 */

BOOL __stdcall ImportThunk_00404bcc(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1;
}


