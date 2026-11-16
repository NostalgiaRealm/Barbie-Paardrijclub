
/* ==== USER32.DLL::WaitMessage @ 004065d0 ==== 
 * signature: BOOL __stdcall WaitMessage(void)
 * body: 004065d0-004065d5
 * thunk to: USER32.DLL::WaitMessage
 */

BOOL __stdcall WaitMessage(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}


