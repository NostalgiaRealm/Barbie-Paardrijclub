
/* ==== FUN_baaa1b10 @ baaa1b10 ==== 
 * signature: undefined4 __cdecl FUN_baaa1b10(HANDLE param_1, int param_2)
 * body: baaa1b10-baaa1b6d
 */

undefined4 __cdecl FUN_baaa1b10(HANDLE param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(uint *)(param_2 + 4) & 3) == 0) {
    return 1;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(param_2 + 0xc) + iVar4;
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 != 0) {
        FUN_baaa1b70(param_1,iVar1,*(undefined4 *)(iVar2 + 8));
      }
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 8));
  }
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffc;
  return 1;
}


