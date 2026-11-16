
/* ==== FUN_0046979c @ 0046979c ==== 
 * signature: undefined __register FUN_0046979c(uint param_1, int param_2, uint param_3, int param_4)
 * body: 0046979c-00469802
 */

void FUN_0046979c(uint param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  
  FUN_0040ba8c((undefined4 *)(&DAT_0047f0c8)[param_1 & 0xff],param_2);
  if (-1 < param_2 + -1) {
    do {
      piVar1 = FUN_00406cec(param_3);
      FUN_00465ba4(*(undefined4 **)(param_4 + -4),piVar1,param_3,
                   *(int *)(&DAT_0047d024 + (param_1 & 0xff) * 4));
      FUN_0040b8b8((int *)(&DAT_0047f0c8)[param_1 & 0xff],piVar1);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


