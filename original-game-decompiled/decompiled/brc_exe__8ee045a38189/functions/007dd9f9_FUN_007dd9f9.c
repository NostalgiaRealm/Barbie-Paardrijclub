
/* ==== FUN_007dd9f9 @ 007dd9f9 ==== 
 * signature: undefined __stdcall FUN_007dd9f9(undefined * UNRECOVERED_JUMPTABLE)
 * body: 007dd9f9-007dda25
 */

void FUN_007dd9f9(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x007dda24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


