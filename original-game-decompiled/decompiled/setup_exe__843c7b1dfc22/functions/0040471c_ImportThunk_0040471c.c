
/* ==== ImportThunk_0040471c @ 0040471c ==== 
 * signature: LANGID __stdcall ImportThunk_0040471c(void)
 * body: 0040471c-00404721
 * thunk to: KERNEL32.DLL::GetUserDefaultLangID
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411180
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411180 */

LANGID __stdcall ImportThunk_0040471c(void)

{
  LANGID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040471c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetUserDefaultLangID();
  return LVar1;
}


