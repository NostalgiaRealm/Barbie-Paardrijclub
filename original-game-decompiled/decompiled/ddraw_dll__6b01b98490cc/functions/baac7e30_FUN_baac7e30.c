
/* ==== FUN_baac7e30 @ baac7e30 ==== 
 * signature: undefined4 __stdcall FUN_baac7e30(int * param_1)
 * body: baac7e30-baac7e78
 */

undefined4 FUN_baac7e30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *param_1 = *(int *)(*param_1 + 0x180);
  iVar1 = MapLS(param_1[1]);
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_1[5] = -0x7ff8fff2;
    return 1;
  }
  piVar3 = param_1;
  uVar2 = FUN_baac882e();
  UnMapLS(param_1[1],piVar3);
  return uVar2;
}


