
/* ==== FUN_0040e4a8 @ 0040e4a8 ==== 
 * signature: undefined __register FUN_0040e4a8(int param_1, undefined4 param_2, uint param_3)
 * body: 0040e4a8-0040e4e6
 */

void FUN_0040e4a8(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_14 [4];
  
  uVar1 = FUN_0040f0cc(param_1,param_2,param_3);
  if ((char)uVar1 == '\x05') {
    FUN_0040de44(param_1,local_14,10);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0040e59c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


