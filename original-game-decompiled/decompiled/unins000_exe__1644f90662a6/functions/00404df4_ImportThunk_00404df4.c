
/* ==== ImportThunk_00404df4 @ 00404df4 ==== 
 * signature: BOOL __stdcall ImportThunk_00404df4(void)
 * body: 00404df4-00404df9
 * thunk to: USER32.DLL::WaitMessage
 * note: Name source: Exact FF25 indirect jump through original PE IAT slot0040f2f8
 */

/* Name source: Exact FF25 indirect jump through original PE IAT slot0040f2f8 */

BOOL __stdcall ImportThunk_00404df4(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WaitMessage();
  return BVar1;
}


