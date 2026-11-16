
/* ==== ImportThunk_00404a34 @ 00404a34 ==== 
 * signature: LSTATUS __stdcall ImportThunk_00404a34(HKEY hKey, LPCSTR lpSubKey)
 * body: 00404a34-00404a39
 * thunk to: ADVAPI32.DLL::RegDeleteKeyA
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c4
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f1c4 */

LSTATUS __stdcall ImportThunk_00404a34(HKEY hKey,LPCSTR lpSubKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404a34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegDeleteKeyA(hKey,lpSubKey);
  return LVar1;
}


