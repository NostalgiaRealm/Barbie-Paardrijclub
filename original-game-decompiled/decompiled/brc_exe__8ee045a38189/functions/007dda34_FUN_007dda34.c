
/* ==== FUN_007dda34 @ 007dda34 ==== 
 * signature: undefined __stdcall FUN_007dda34(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 007dda34-007dda3a
 */

void FUN_007dda34(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x007dda39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


