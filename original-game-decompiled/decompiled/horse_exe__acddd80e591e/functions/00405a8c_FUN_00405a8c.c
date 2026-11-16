
/* ==== FUN_00405a8c @ 00405a8c ==== 
 * signature: undefined __stdcall FUN_00405a8c(undefined * UNRECOVERED_JUMPTABLE)
 * body: 00405a8c-00405ab8
 */

void FUN_00405a8c(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x00405ab7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


