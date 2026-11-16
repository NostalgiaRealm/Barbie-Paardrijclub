
/* ==== FUN_00410889 @ 00410889 ==== 
 * signature: undefined __register FUN_00410889(int * param_1, int param_2)
 * body: 00410889-0041088b
 */

void FUN_00410889(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,0,*(undefined4 *)(param_2 + 8));
  FUN_00410838((int)param_1,param_2,extraout_ECX);
  FUN_00410d74(param_2,'\x01');
  if ((*(byte *)(param_1 + 7) & 0x10) != 0) {
    FUN_00410d34(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2,0);
  return;
}


