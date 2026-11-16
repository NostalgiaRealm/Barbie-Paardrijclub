
/* ==== FUN_00405ac0 @ 00405ac0 ==== 
 * signature: undefined __stdcall FUN_00405ac0(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00405ac0-00405ac6
 */

void FUN_00405ac0(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00405ac5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


