
/* ==== ImportThunk_00401214 @ 00401214 ==== 
 * signature: BOOL __stdcall ImportThunk_00401214(DWORD dwTlsIndex, LPVOID lpTlsValue)
 * body: 00401214-00401219
 * thunk to: KERNEL32.DLL::TlsSetValue
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot004110d8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot004110d8 */

BOOL __stdcall ImportThunk_00401214(DWORD dwTlsIndex,LPVOID lpTlsValue)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsSetValue(dwTlsIndex,lpTlsValue);
  return BVar1;
}


