
/* ==== TAPI32.DLL::lineAccept @ 61007e0c ==== 
 * signature: LONG __stdcall lineAccept(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 61007e0c-61007e11
 * thunk to: TAPI32.DLL::lineAccept
 */

LONG lineAccept(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineAccept(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}


