
/* ==== FUN_2bfdca69 @ 2bfdca69 ==== 
 * signature: undefined __fastcall FUN_2bfdca69(int * param_1)
 * body: 2bfdca69-2bfdca7c
 */

void __fastcall FUN_2bfdca69(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfdca76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}


