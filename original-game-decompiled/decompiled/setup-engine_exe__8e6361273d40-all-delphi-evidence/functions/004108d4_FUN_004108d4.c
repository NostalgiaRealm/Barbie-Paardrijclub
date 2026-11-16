
/* ==== FUN_004108d4 @ 004108d4 ==== 
 * signature: undefined __register FUN_004108d4(int * param_1, int param_2)
 * body: 004108d4-00410912
 */

void FUN_004108d4(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x10))(param_1,param_2,1);
  FUN_00410d74(param_2,'\0');
  FUN_00410864((int)param_1,param_2);
  FUN_00410d34(param_2,0);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,*(undefined4 *)(param_2 + 8),0);
  return;
}


