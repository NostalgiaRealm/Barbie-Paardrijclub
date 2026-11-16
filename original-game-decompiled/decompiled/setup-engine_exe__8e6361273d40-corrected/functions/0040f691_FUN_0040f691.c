
/* ==== FUN_0040f691 @ 0040f691 ==== 
 * signature: undefined __register FUN_0040f691(int param_1, int * param_2, undefined4 param_3)
 * body: 0040f691-0040f693
 */

void FUN_0040f691(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  *(byte *)(param_2 + 7) = *(byte *)(param_2 + 7) | 4;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = FUN_0040f644((char *)param_2[2],param_2,param_3,(int)&stack0xfffffffc);
    *(int *)(param_1 + 0x1c) = iVar1;
  }
  (**(code **)(*param_2 + 0x20))(param_2,param_1);
  *(byte *)(param_2 + 7) = *(byte *)(param_2 + 7) & 0xfb;
  return;
}


