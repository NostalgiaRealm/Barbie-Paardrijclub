
/* ==== KERNEL32.DLL::GetUserDefaultLangID @ 0040471c ==== 
 * signature: LANGID __stdcall GetUserDefaultLangID(void)
 * body: 0040471c-00404721
 * thunk to: KERNEL32.DLL::GetUserDefaultLangID
 */

LANGID __stdcall GetUserDefaultLangID(void)

{
  LANGID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040471c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetUserDefaultLangID();
  return LVar1;
}


