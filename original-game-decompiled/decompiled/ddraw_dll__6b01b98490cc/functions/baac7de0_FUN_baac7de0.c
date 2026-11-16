
/* ==== FUN_baac7de0 @ baac7de0 ==== 
 * signature: undefined4 __stdcall FUN_baac7de0(int * param_1)
 * body: baac7de0-baac7e28
 */

undefined4 FUN_baac7de0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = *(int *)(*param_1 + 0x180);
  iVar1 = MapLS(param_1[1]);
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_1[2] = -0x7ff8fff2;
    return 1;
  }
  uVar2 = thunk_FUN_baac89d6();
  UnMapLS(param_1[1]);
  return uVar2;
}


