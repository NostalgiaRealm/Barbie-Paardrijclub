
/* ==== FUN_0047a840 @ 0047a840 ==== 
 * signature: undefined __fastcall FUN_0047a840(int param_1)
 * body: 0047a840-0047a855
 */

void __fastcall FUN_0047a840(int param_1)

{
  if (*(int *)(param_1 + 0xa0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0047a852. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xa8) + 4))();
    return;
  }
  return;
}


