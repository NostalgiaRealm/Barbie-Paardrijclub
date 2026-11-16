
/* ==== FUN_0047a839 @ 0047a839 ==== 
 * signature: undefined __fastcall FUN_0047a839(int param_1)
 * body: 0047a839-0047a83f
 */

void __fastcall FUN_0047a839(int param_1)

{
  if (*(int *)(param_1 + 0xa0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0047a852. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xa8) + 4))();
    return;
  }
  return;
}


