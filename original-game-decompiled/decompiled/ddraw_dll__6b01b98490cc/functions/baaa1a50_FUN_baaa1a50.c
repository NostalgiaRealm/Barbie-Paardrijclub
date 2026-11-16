
/* ==== FUN_baaa1a50 @ baaa1a50 ==== 
 * signature: undefined4 __cdecl FUN_baaa1a50(HANDLE param_1, int param_2)
 * body: baaa1a50-baaa1ab3
 */

undefined4 __cdecl FUN_baaa1a50(HANDLE param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if ((*(uint *)(param_2 + 4) & 2) != 0) {
    return 0;
  }
  uVar3 = 0;
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(param_2 + 0xc) + iVar4;
      iVar2 = *(int *)(iVar1 + 4);
      if (iVar2 != 0) {
        iVar2 = FUN_baaa1ac0(param_1,iVar2,*(undefined4 *)(iVar1 + 8));
        if (iVar2 == 0) {
          uVar3 = 0x80004005;
        }
      }
      iVar4 = iVar4 + 0xc;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 8));
  }
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffe | 2;
  return uVar3;
}


