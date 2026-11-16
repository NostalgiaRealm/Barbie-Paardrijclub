
/* ==== TAPI32.DLL::lineAnswer @ 61007e06 ==== 
 * signature: LONG __stdcall lineAnswer(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 61007e06-61007e0b
 * thunk to: TAPI32.DLL::lineAnswer
 */

LONG lineAnswer(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineAnswer(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}


