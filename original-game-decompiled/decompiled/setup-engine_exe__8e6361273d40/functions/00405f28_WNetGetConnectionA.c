
/* ==== MPR.DLL::WNetGetConnectionA @ 00405f28 ==== 
 * signature: DWORD __stdcall WNetGetConnectionA(LPCSTR lpLocalName, LPSTR lpRemoteName, LPDWORD lpnLength)
 * body: 00405f28-00405f2d
 * thunk to: MPR.DLL::WNetGetConnectionA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot004803a0
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot004803a0 */

DWORD __stdcall WNetGetConnectionA(LPCSTR lpLocalName,LPSTR lpRemoteName,LPDWORD lpnLength)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WNetGetConnectionA(lpLocalName,lpRemoteName,lpnLength);
  return DVar1;
}


