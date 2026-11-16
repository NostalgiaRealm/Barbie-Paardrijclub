
/* ==== FUN_700419f0 @ 700419f0 ==== 
 * signature: undefined4 __cdecl FUN_700419f0(int param_1, undefined4 * param_2, int * param_3)
 * body: 700419f0-70041ab8
 */

undefined4 __cdecl FUN_700419f0(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
     ((*(uint *)(*(int *)(param_1 + 0x34) + 4) & 0x1000) != 0)) {
    return 0x80004005;
  }
  if (param_2 != (undefined4 *)0x0) {
    for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x48)) {
      iVar2 = FUN_70041730(iVar1,param_2,1);
      param_2 = (undefined4 *)((int)param_2 + iVar2);
    }
    for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x50)) {
      if ((*(uint *)(iVar1 + 4) & 0x20) == 0) {
        iVar2 = FUN_70041730(iVar1,param_2,0);
        param_2 = (undefined4 *)((int)param_2 + iVar2);
      }
    }
    for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x50)) {
      iVar2 = FUN_70041950(iVar1,param_2);
      param_2 = (undefined4 *)((int)param_2 + iVar2);
    }
    return 0;
  }
  iVar1 = FUN_70041670(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x24),0);
  *param_3 = iVar1;
  iVar1 = FUN_70041670(*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x28),1);
  *param_3 = *param_3 + iVar1;
  return 0;
}


