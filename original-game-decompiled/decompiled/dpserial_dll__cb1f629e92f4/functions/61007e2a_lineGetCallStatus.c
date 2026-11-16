
/* ==== TAPI32.DLL::lineGetCallStatus @ 61007e2a ==== 
 * signature: LONG __stdcall lineGetCallStatus(HCALL hCall, LPLINECALLSTATUS lpCallStatus)
 * body: 61007e2a-61007e2f
 * thunk to: TAPI32.DLL::lineGetCallStatus
 */

LONG lineGetCallStatus(HCALL hCall,LPLINECALLSTATUS lpCallStatus)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetCallStatus(hCall,lpCallStatus);
  return LVar1;
}


