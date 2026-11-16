
/* ==== ImportThunk_00404de4 @ 00404de4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404de4(MSG * lpMsg)
 * body: 00404de4-00404de9
 * thunk to: USER32.DLL::TranslateMessage
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f300
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f300 */

BOOL __stdcall ImportThunk_00404de4(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404de4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}


