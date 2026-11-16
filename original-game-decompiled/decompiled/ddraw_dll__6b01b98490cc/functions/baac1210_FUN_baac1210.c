
/* ==== FUN_baac1210 @ baac1210 ==== 
 * signature: undefined __cdecl FUN_baac1210(int param_1)
 * body: baac1210-baac126a
 */

void __cdecl FUN_baac1210(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_baac1190(param_1);
  if ((iVar3 != 0) &&
     (uVar1 = *(uint *)(iVar3 + 0xa4), *(uint *)(iVar3 + 0xa4) = uVar1 | 2, (uVar1 & 1) != 0)) {
    for (iVar2 = *(int *)(*(int *)(*(int *)(**(int **)(param_1 + 4) + 8) + 4) + 0x5c0); iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 8)) {
      if (iVar3 == *(int *)(iVar2 + 4)) {
        FUN_baac4760(iVar2,(int *)(*(int *)(iVar2 + 4) + 0x4c));
      }
    }
  }
  return;
}


