
/* ==== FUN_004232b6 @ 004232b6 ==== 
 * signature: undefined __fastcall FUN_004232b6(int param_1)
 * body: 004232b6-004232c5
 */

void __fastcall FUN_004232b6(int param_1)

{
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004232c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x80) + 0x3c))();
    return;
  }
  return;
}


