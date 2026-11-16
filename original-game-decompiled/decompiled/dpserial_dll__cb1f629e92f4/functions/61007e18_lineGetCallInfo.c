
/* ==== TAPI32.DLL::lineGetCallInfo @ 61007e18 ==== 
 * signature: LONG __stdcall lineGetCallInfo(HCALL hCall, LPLINECALLINFO lpCallInfo)
 * body: 61007e18-61007e1d
 * thunk to: TAPI32.DLL::lineGetCallInfo
 */

LONG lineGetCallInfo(HCALL hCall,LPLINECALLINFO lpCallInfo)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetCallInfo(hCall,lpCallInfo);
  return LVar1;
}


