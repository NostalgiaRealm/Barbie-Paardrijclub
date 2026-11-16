
/* ==== FUN_0046d9b0 @ 0046d9b0 ==== 
 * signature: undefined __fastcall FUN_0046d9b0(int * param_1)
 * body: 0046d9b0-0046d9c3
 */

void __fastcall FUN_0046d9b0(int *param_1)

{
  if (param_1[6] != 0) {
    param_1[6] = 1;
                    /* WARNING: Could not recover jumptable at 0x0046d9c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x44))();
    return;
  }
  return;
}


