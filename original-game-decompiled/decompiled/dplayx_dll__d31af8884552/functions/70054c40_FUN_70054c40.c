
/* ==== FUN_70054c40 @ 70054c40 ==== 
 * signature: undefined4 __cdecl FUN_70054c40(int param_1, int * param_2, int * param_3)
 * body: 70054c40-70054d54
 */

undefined4 __cdecl FUN_70054c40(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    if (((param_1 == 0) || (*(int *)(param_1 + 0x34) == 0)) ||
       ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x1000) == 0)) {
      iVar1 = FUN_70054a50(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x24),0);
      *param_3 = iVar1;
      iVar1 = FUN_70054a50(*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x28),1);
      *param_3 = *param_3 + iVar1;
    }
    else {
      iVar1 = FUN_70054a50(*(int *)(param_1 + 0x1c),1,1);
      *param_3 = iVar1;
      if (*(int *)(param_1 + 0x6c) != 0) {
        iVar1 = FUN_70054a50(*(int *)(param_1 + 0x6c),1,1);
        *param_3 = *param_3 + iVar1;
        return 0;
      }
    }
    return 0;
  }
  if (((param_1 != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
     ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x1000) != 0)) {
    iVar1 = FUN_70054aa0(*(int *)(param_1 + 0x1c),param_2,1);
    if (*(int *)(param_1 + 0x6c) != 0) {
      FUN_70054aa0(*(int *)(param_1 + 0x6c),(int *)((int)param_2 + iVar1),1);
    }
    return 0;
  }
  for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x48)) {
    iVar2 = FUN_70054aa0(iVar1,param_2,1);
    param_2 = (int *)((int)param_2 + iVar2);
  }
  for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x50)) {
    if ((*(uint *)(iVar1 + 4) & 0x20) == 0) {
      iVar2 = FUN_70054aa0(iVar1,param_2,0);
      param_2 = (int *)((int)param_2 + iVar2);
    }
  }
  return 0;
}


