
/* ==== FUN_70008290 @ 70008290 ==== 
 * signature: int __stdcall FUN_70008290(undefined4 * param_1, undefined4 * param_2)
 * body: 70008290-700082d4
 */

int FUN_70008290(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_70007aa0(param_2[1] << 2,param_1);
  if (-1 < iVar2) {
    RtlMoveMemory(*param_1,*param_2,param_2[1] << 2);
    uVar1 = param_2[2];
    param_1[1] = param_2[1];
    param_1[2] = uVar1;
  }
  return iVar2;
}


