
/* ==== ImportThunk_0040120c @ 0040120c ==== 
 * signature: LPVOID __stdcall ImportThunk_0040120c(DWORD dwTlsIndex)
 * body: 0040120c-00401211
 * thunk to: KERNEL32.DLL::TlsGetValue
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110dc
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110dc */

LPVOID __stdcall ImportThunk_0040120c(DWORD dwTlsIndex)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040120c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = TlsGetValue(dwTlsIndex);
  return pvVar1;
}


