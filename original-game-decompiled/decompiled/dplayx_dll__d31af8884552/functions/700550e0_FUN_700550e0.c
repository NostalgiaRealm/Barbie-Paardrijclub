
/* ==== FUN_700550e0 @ 700550e0 ==== 
 * signature: undefined4 __cdecl FUN_700550e0(int param_1, undefined4 * param_2, uint param_3, uint param_4)
 * body: 700550e0-70055225
 */

undefined4 __cdecl FUN_700550e0(int param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0xc) & 0x200) != 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x34);
  if ((((iVar2 != 0) && ((*(uint *)(iVar2 + 4) & 0x100) != 0)) &&
      ((*(int *)(param_1 + 0x1c) == 0 || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)))) &&
     (*(int *)(param_1 + 100) != 0)) {
    *(undefined4 *)((int)param_2 + iVar1 + 8) = *(undefined4 *)(*(int *)(param_1 + 100) + 8);
    FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),*(uint *)(param_1 + 100),param_2,param_3,param_4);
    FUN_700526a0(param_1,(int *)(*(int *)(param_1 + 0x40) + (int)param_2),
                 param_3 - *(int *)(param_1 + 0x40));
    return 0;
  }
  if (((param_1 != 0) && (iVar2 != 0)) && ((*(uint *)(iVar2 + 4) & 0x1000) != 0)) {
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 == 0) || ((*(uint *)(iVar2 + 4) & 2) == 0)) {
      if (*(int *)(param_1 + 100) != 0) {
        *(undefined4 *)((int)param_2 + iVar1 + 8) = *(undefined4 *)(*(int *)(param_1 + 100) + 8);
        FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),*(uint *)(param_1 + 100),param_2,param_3,
                     param_4);
      }
    }
    else {
      iVar1 = *(int *)((int)param_2 + iVar1 + 0xc);
      if (((*(int *)(iVar2 + 8) == iVar1) || (iVar1 == 1)) && (*(int *)(param_1 + 0x68) != 0)) {
        FUN_70055780(param_1,iVar2,*(int *)(param_1 + 0x68),param_4,param_2,param_3,0);
      }
    }
    FUN_700526a0(param_1,(int *)(*(int *)(param_1 + 0x40) + (int)param_2),
                 param_3 - *(int *)(param_1 + 0x40));
    return 0;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_70055780(param_1,*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x68),param_4,param_2,param_3,0
                );
  }
  return 0;
}


