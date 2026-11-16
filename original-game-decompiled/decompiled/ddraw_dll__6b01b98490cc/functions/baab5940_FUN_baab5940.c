
/* ==== FUN_baab5940 @ baab5940 ==== 
 * signature: int __cdecl FUN_baab5940(int * param_1, int * param_2)
 * body: baab5940-baab5abc
 */

int __cdecl FUN_baab5940(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_74;
  int local_70;
  undefined4 local_6c [9];
  uint local_48;
  
  iVar3 = param_1[1];
  iVar4 = *(int *)(*param_1 + 8);
  local_70 = *(int *)(iVar4 + 4);
  *param_2 = 0;
  iVar2 = InternalLock(param_1,&local_74,(RECT *)0x0,0x41);
  if (iVar2 == 0) {
    local_6c[0] = 0x6c;
    FUN_baab07d0(param_1,local_6c);
    local_48 = local_74;
    iVar3 = FUN_baac86f8((short)*(undefined4 *)(iVar4 + 0x24));
    *param_2 = iVar3;
    if (*param_2 != 0) {
      iVar4 = FUN_baab6d00(*param_2,param_1);
      if (iVar4 < 0) {
        FUN_baac88d9((short)*param_2);
        InternalUnlock(param_1,0,0x40);
        *param_2 = 0;
      }
      else {
        param_1[7] = param_1[7] | 0x80;
        if ((param_1[8] & 0x40000U) != 0) {
          InternalUnlock(param_1,0,0x40);
        }
      }
      goto LAB_baab5aa0;
    }
    InternalUnlock(param_1,0,0x40);
  }
  else if ((((param_1[8] & 0x200U) != 0) && ((param_1[8] & 0x800U) != 0)) && (iVar2 != 0)) {
    iVar4 = *(int *)(iVar4 + 0x24);
    *param_2 = iVar4;
    if (iVar4 != 0) {
      iVar4 = FUN_baab6d00(iVar4,param_1);
      if (iVar4 < 0) {
        *param_2 = 0;
      }
      else {
        param_1[7] = param_1[7] | 0x40000080;
        if (((param_1[8] & 0x40000U) == 0) &&
           (piVar1 = (int *)(iVar3 + 0x20), *piVar1 = *piVar1 + 1, (*(uint *)(iVar3 + 4) & 2) == 0))
        {
          *(int *)(local_70 + 0x428) = *(int *)(local_70 + 0x428) + 1;
        }
      }
      goto LAB_baab5aa0;
    }
  }
  iVar4 = -0x7789fdb7;
LAB_baab5aa0:
  if ((-1 < iVar4) && ((param_1[8] & 0x40000U) != 0)) {
    param_1[0x11] = *param_2;
  }
  return iVar4;
}


