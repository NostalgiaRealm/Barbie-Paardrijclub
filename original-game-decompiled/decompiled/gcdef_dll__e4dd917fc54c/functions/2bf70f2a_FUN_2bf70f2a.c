
/* ==== FUN_2bf70f2a @ 2bf70f2a ==== 
 * signature: undefined __fastcall FUN_2bf70f2a(int * param_1)
 * body: 2bf70f2a-2bf70f3d
 */

void __fastcall FUN_2bf70f2a(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bf70f37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}


