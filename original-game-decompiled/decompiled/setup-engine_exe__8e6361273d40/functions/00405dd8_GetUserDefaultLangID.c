
/* ==== KERNEL32.DLL::GetUserDefaultLangID @ 00405dd8 ==== 
 * signature: LANGID __stdcall GetUserDefaultLangID(void)
 * body: 00405dd8-00405ddd
 * thunk to: KERNEL32.DLL::GetUserDefaultLangID
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004802dc
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004802dc */

LANGID __stdcall GetUserDefaultLangID(void)

{
  LANGID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetUserDefaultLangID();
  return LVar1;
}


