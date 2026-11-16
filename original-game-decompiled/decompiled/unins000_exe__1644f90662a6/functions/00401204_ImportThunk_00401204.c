
/* ==== ImportThunk_00401204 @ 00401204 ==== 
 * signature: LPVOID __stdcall ImportThunk_00401204(DWORD dwTlsIndex)
 * body: 00401204-00401209
 * thunk to: KERNEL32.DLL::TlsGetValue
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f140
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f140 */

LPVOID __stdcall ImportThunk_00401204(DWORD dwTlsIndex)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = TlsGetValue(dwTlsIndex);
  return pvVar1;
}


