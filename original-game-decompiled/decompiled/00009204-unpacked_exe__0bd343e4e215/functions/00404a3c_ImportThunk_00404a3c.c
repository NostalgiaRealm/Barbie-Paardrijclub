
/* ==== ImportThunk_00404a3c @ 00404a3c ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a3c(HKEY hKey, LPCSTR lpValueName)
 * body: 00404a3c-00404a41
 * thunk to: ADVAPI32.DLL::RegDeleteValueA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c0
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c0 */

LSTATUS __stdcall ImportThunk_00404a3c(HKEY hKey,LPCSTR lpValueName)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteValueA(hKey,lpValueName);
  return LVar1;
}


