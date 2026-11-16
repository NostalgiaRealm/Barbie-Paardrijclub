
/* ==== USER32.DLL::GetCursor @ 004062c8 ==== 
 * signature: HCURSOR __stdcall GetCursor(void)
 * body: 004062c8-004062cd
 * thunk to: USER32.DLL::GetCursor
 */

HCURSOR __stdcall GetCursor(void)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetCursor();
  return pHVar1;
}


