
/* ==== ImportThunk_004047cc @ 004047cc ==== 
 * signature: BOOL __stdcall ImportThunk_004047cc(MSG * lpMsg)
 * body: 004047cc-004047d1
 * thunk to: USER32.DLL::TranslateMessage
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004111d4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004111d4 */

BOOL __stdcall ImportThunk_004047cc(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}


