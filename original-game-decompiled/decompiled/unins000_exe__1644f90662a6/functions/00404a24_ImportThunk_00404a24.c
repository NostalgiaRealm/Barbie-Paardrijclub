
/* ==== ImportThunk_00404a24 @ 00404a24 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a24(HKEY hKey)
 * body: 00404a24-00404a29
 * thunk to: ADVAPI32.DLL::RegCloseKey
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1cc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1cc */

LSTATUS __stdcall ImportThunk_00404a24(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}


