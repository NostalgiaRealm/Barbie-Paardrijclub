
/* ==== FUN_2bfa7a5a @ 2bfa7a5a ==== 
 * signature: undefined __fastcall FUN_2bfa7a5a(int * param_1)
 * body: 2bfa7a5a-2bfa7a6d
 */

void __fastcall FUN_2bfa7a5a(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x2bfa7a67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}


