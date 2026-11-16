
/* ==== FUN_0040bac0 @ 0040bac0 ==== 
 * signature: undefined __register FUN_0040bac0(undefined4 * param_1, int param_2)
 * body: 0040bac0-0040bb09
 */

void FUN_0040bac0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 < 0) || (0x7ffffff < param_2)) {
    (**(code **)*param_1)();
  }
  if ((int)param_1[3] < param_2) {
    FUN_0040ba8c(param_1,param_2);
  }
  iVar1 = param_1[2];
  if (iVar1 < param_2) {
    FUN_0040297c((undefined4 *)(param_1[1] + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  param_1[2] = param_2;
  return;
}


