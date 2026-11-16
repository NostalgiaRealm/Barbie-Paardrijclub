
/* ==== USER32.DLL::TranslateMessage @ 004047cc ==== 
 * signature: BOOL __stdcall TranslateMessage(MSG * lpMsg)
 * body: 004047cc-004047d1
 * thunk to: USER32.DLL::TranslateMessage
 */

BOOL __stdcall TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004047cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}


