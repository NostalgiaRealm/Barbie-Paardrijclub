
/* ==== FUN_54443250 @ 54443250 ==== 
 * signature: undefined __fastcall FUN_54443250(int * param_1)
 * body: 54443250-5444328a
 */

void __fastcall FUN_54443250(int *param_1)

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
    FUN_54442e30(param_1);
    return;
  }
  FUN_54442a90(param_1);
  return;
}


