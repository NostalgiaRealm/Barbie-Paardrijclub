
/* ==== FUN_70001e40 @ 70001e40 ==== 
 * signature: int __stdcall FUN_70001e40(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 70001e40-70001e7d
 */

int FUN_70001e40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_70007aa0(0x14,param_5);
  if (-1 < iVar2) {
    puVar1 = (undefined4 *)*param_5;
    *puVar1 = param_1;
    puVar1[1] = param_2;
    iVar2 = *param_1;
    puVar1[2] = param_3;
    puVar1[4] = param_4;
    (**(code **)(iVar2 + 4))(param_1);
    iVar2 = 0;
  }
  return iVar2;
}


