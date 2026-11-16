
/* ==== FUN_54443230 @ 54443230 ==== 
 * signature: undefined __fastcall FUN_54443230(int * param_1)
 * body: 54443230-5444326a
 */

void __fastcall FUN_54443230(int *param_1)

{
  if (param_1[6] != 0) {
    if (param_1[7] != 0) {
      *(int *)(param_1[7] + 0x18) = param_1[6];
    }
    *(int *)param_1[6] = param_1[7];
    param_1[7] = 0;
    param_1[6] = 0;
  }
  if (param_1[0x21] != 0) {
    FUN_54442e10(param_1);
    return;
  }
  FUN_54442a70(param_1);
  return;
}


