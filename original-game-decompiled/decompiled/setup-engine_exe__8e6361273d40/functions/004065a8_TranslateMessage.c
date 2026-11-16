
/* ==== USER32.DLL::TranslateMessage @ 004065a8 ==== 
 * signature: BOOL __stdcall TranslateMessage(MSG * lpMsg)
 * body: 004065a8-004065ad
 * thunk to: USER32.DLL::TranslateMessage
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004804dc
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004804dc */

BOOL __stdcall TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}


