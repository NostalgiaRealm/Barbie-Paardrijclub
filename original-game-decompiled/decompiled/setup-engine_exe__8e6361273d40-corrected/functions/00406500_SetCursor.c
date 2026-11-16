
/* ==== USER32.DLL::SetCursor @ 00406500 ==== 
 * signature: HCURSOR __stdcall SetCursor(HCURSOR hCursor)
 * body: 00406500-00406505
 * thunk to: USER32.DLL::SetCursor
 */

HCURSOR __stdcall SetCursor(HCURSOR hCursor)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetCursor(hCursor);
  return pHVar1;
}


