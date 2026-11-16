
/* ==== FUN_566696e0 @ 566696e0 ==== 
 * signature: undefined __cdecl FUN_566696e0(undefined4 * param_1)
 * body: 566696e0-56669757
 */

void __cdecl FUN_566696e0(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1[4] != 0) && (iVar1 = *(int *)(param_1[4] + 0x54c), iVar1 != 0)) {
    (**(code **)(iVar1 + 0x1fc))(*(undefined4 *)(iVar1 + 0x200),0x3f,param_1[6],0);
  }
  if (param_1[3] != 0) {
    *(undefined4 *)(param_1[3] + 8) = param_1[2];
  }
  *(undefined4 *)param_1[2] = param_1[3];
  param_1[3] = 0;
  param_1[2] = 0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = *param_1;
  }
  *(undefined4 *)*param_1 = param_1[1];
  param_1[1] = 0;
  *param_1 = 0;
  FUN_5666d3a0((int)param_1);
  return;
}


