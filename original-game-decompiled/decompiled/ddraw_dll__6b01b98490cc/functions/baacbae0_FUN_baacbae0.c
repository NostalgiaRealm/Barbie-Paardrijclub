
/* ==== FUN_baacbae0 @ baacbae0 ==== 
 * signature: undefined4 __stdcall FUN_baacbae0(int param_1)
 * body: baacbae0-baacbb4f
 */

undefined4 FUN_baacbae0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    if (*(int *)(*(int *)(iVar1 + 4) + 0x14) != 0) {
      DVar3 = GetCurrentProcessId();
      if (DVar3 == *(DWORD *)(iVar1 + 0x18)) {
        if ((DAT_baadcb74 == 0) && (DAT_baadcb78 == 0x24a)) {
          FUN_baac9140(*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x14));
          return 1;
        }
        LocalFree(*(HLOCAL *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x14));
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


