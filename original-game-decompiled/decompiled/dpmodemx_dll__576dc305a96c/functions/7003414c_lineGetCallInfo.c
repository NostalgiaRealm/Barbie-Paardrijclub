
/* ==== TAPI32.DLL::lineGetCallInfo @ 7003414c ==== 
 * signature: LONG __stdcall lineGetCallInfo(HCALL hCall, LPLINECALLINFO lpCallInfo)
 * body: 7003414c-70034151
 * thunk to: TAPI32.DLL::lineGetCallInfo
 */

LONG lineGetCallInfo(HCALL hCall,LPLINECALLINFO lpCallInfo)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x7003414c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetCallInfo(hCall,lpCallInfo);
  return LVar1;
}


