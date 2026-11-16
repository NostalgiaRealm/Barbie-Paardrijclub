
/* ==== ADVAPI32.DLL::GetUserNameA @ 00405c00 ==== 
 * signature: BOOL __stdcall GetUserNameA(LPSTR lpBuffer, LPDWORD pcbBuffer)
 * body: 00405c00-00405c05
 * thunk to: ADVAPI32.DLL::GetUserNameA
 * note: Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk through original PE IAT slot00480228
 */

/* Independently verified entry; input bytes unchanged. Evidence: Exact FF25 native import thunk
   through original PE IAT slot00480228 */

BOOL __stdcall GetUserNameA(LPSTR lpBuffer,LPDWORD pcbBuffer)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetUserNameA(lpBuffer,pcbBuffer);
  return BVar1;
}


