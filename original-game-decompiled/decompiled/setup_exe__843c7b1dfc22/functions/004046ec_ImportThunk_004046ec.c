
/* ==== ImportThunk_004046ec @ 004046ec ==== 
 * signature: int __stdcall ImportThunk_004046ec(LCID Locale, LCTYPE LCType, LPSTR lpLCData, int cchData)
 * body: 004046ec-004046f1
 * thunk to: KERNEL32.DLL::GetLocaleInfoA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411198
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411198 */

int __stdcall ImportThunk_004046ec(LCID Locale,LCTYPE LCType,LPSTR lpLCData,int cchData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004046ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetLocaleInfoA(Locale,LCType,lpLCData,cchData);
  return iVar1;
}


