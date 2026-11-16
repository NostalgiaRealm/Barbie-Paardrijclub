
/* ==== ImportThunk_0040466c @ 0040466c ==== 
 * signature: LSTATUS __stdcall ImportThunk_0040466c(HKEY hKey)
 * body: 0040466c-00404671
 * thunk to: ADVAPI32.DLL::RegCloseKey
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot00411150
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot00411150 */

LSTATUS __stdcall ImportThunk_0040466c(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040466c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}


