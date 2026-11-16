
/* ==== FUN_baab5750 @ baab5750 ==== 
 * signature: undefined4 __cdecl FUN_baab5750(int * param_1, int param_2)
 * body: baab5750-baab57f4
 */

undefined4 __cdecl FUN_baab5750(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = param_1[1];
  uVar5 = 0;
  uVar3 = param_1[8];
  iVar4 = *(int *)(*(int *)(*param_1 + 8) + 4);
  if ((((uVar3 & 0x200) == 0) || ((uVar3 & 0x800) == 0)) || ((param_1[7] & 0x40000000U) == 0)) {
    FUN_baac88d9((short)param_2);
    if ((param_1[8] & 0x40000U) == 0) {
      uVar5 = InternalUnlock(param_1,0,0x40);
    }
  }
  else {
    if (((uVar3 & 0x40000) == 0) &&
       (piVar1 = (int *)(iVar2 + 0x20), *piVar1 = *piVar1 + -1, (*(uint *)(iVar2 + 4) & 2) == 0)) {
      piVar1 = (int *)(iVar4 + 0x428);
      *piVar1 = *piVar1 + -1;
    }
    param_1[7] = param_1[7] & 0xbfffffff;
  }
  param_1[7] = param_1[7] & 0xffffff7f;
  FUN_baab6d40(param_2,(int)param_1);
  if ((param_1[8] & 0x40000U) != 0) {
    param_1[0x11] = 0;
  }
  return uVar5;
}


