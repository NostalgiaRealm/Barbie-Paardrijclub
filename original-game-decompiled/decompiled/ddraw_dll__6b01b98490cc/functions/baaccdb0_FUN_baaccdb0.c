
/* ==== FUN_baaccdb0 @ baaccdb0 ==== 
 * signature: ulonglong __cdecl FUN_baaccdb0(int * param_1)
 * body: baaccdb0-baacce16
 */

ulonglong __cdecl FUN_baaccdb0(int *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  ulonglong uVar2;
  
  if ((((*(uint *)(*(int *)(param_1[0xc] + 0x18) + 0x20) & 0x4000) == 0) &&
      ((*(uint *)(*(int *)(param_1[0xc] + 4) + 0x20) & 0x4000) == 0)) && (7 < (uint)param_1[1])) {
    uVar2 = FUN_baad0f77(param_1,*param_1,(ulonglong *)param_1[3],*param_1,(ulonglong *)param_1[7],
                         param_1[4],(uint)param_1[1] >> 2,param_1[2],param_1[8],param_1[0xd]);
    return uVar2 & 0xffffffff00000000;
  }
  uVar1 = FUN_baacd170(param_1);
  return CONCAT44(extraout_EDX,uVar1);
}


