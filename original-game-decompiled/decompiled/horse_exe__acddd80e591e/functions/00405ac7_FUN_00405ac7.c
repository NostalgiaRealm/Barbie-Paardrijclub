
/* ==== FUN_00405ac7 @ 00405ac7 ==== 
 * signature: undefined __stdcall FUN_00405ac7(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 00405ac7-00405acd
 */

void FUN_00405ac7(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00405acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


