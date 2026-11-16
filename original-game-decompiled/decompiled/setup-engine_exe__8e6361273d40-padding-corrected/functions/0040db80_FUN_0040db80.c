
/* ==== FUN_0040db80 @ 0040db80 ==== 
 * signature: undefined __register FUN_0040db80(int param_1, undefined4 param_2, uint param_3)
 * body: 0040db80-0040dba2
 */

void FUN_0040db80(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  uVar1 = FUN_0040f0cc(param_1,param_2,param_3);
  if ((char)param_2 != (char)uVar1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    uVar2 = FUN_0040f1d0(param_1,extraout_EDX,extraout_ECX);
    FUN_0040db1c(uVar2,extraout_EDX_00);
  }
  return;
}


