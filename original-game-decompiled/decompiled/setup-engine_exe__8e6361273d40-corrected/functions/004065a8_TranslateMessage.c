
/* ==== USER32.DLL::TranslateMessage @ 004065a8 ==== 
 * signature: BOOL __stdcall TranslateMessage(MSG * lpMsg)
 * body: 004065a8-004065ad
 * thunk to: USER32.DLL::TranslateMessage
 */

BOOL __stdcall TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}


