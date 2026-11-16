
/* ==== FUN_0041830b @ 0041830b ==== 
 * signature: undefined __fastcall FUN_0041830b(int * param_1)
 * body: 0041830b-0041831e
 */

void __fastcall FUN_0041830b(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 0x60))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00418318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xac))();
  return;
}


