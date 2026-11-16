
/* ==== USER32.DLL::WaitMessage @ 00404df4 ==== 
 * signature: BOOL __stdcall WaitMessage(void)
 * body: 00404df4-00404df9
 * thunk to: USER32.DLL::WaitMessage
 */

BOOL __stdcall WaitMessage(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}


