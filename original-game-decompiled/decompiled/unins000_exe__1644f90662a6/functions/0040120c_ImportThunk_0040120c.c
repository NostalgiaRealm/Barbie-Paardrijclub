
/* ==== ImportThunk_0040120c @ 0040120c ==== 
 * signature: BOOL __stdcall ImportThunk_0040120c(DWORD dwTlsIndex, LPVOID lpTlsValue)
 * body: 0040120c-00401211
 * thunk to: KERNEL32.DLL::TlsSetValue
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f13c
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f13c */

BOOL __stdcall ImportThunk_0040120c(DWORD dwTlsIndex,LPVOID lpTlsValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040120c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsSetValue(dwTlsIndex,lpTlsValue);
  return BVar1;
}


