
/* ==== TAPI32.DLL::lineAnswer @ 70034140 ==== 
 * signature: LONG __stdcall lineAnswer(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 70034140-70034145
 * thunk to: TAPI32.DLL::lineAnswer
 */

LONG lineAnswer(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x70034140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineAnswer(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}


