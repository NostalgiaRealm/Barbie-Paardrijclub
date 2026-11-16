
/* ==== FUN_007dda2d @ 007dda2d ==== 
 * signature: undefined __stdcall FUN_007dda2d(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 007dda2d-007dda33
 */

void FUN_007dda2d(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x007dda32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


