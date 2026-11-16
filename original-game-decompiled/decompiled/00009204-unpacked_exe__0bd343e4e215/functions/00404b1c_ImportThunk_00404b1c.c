
/* ==== ImportThunk_00404b1c @ 00404b1c ==== 
 * signature: int __stdcall ImportThunk_00404b1c(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
 * body: 00404b1c-00404b21
 * thunk to: KERNEL32.DLL::GetLocaleInfoA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f26c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f26c */

int __stdcall ImportThunk_00404b1c(LCID Locale,LCTYPE LCType,LPSTR lpLCData,int cchData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetLocaleInfoA(Locale,LCType,lpLCData,cchData);
  return iVar1;
}


