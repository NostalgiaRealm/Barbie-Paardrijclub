
/* ==== FUN_baaa1960 @ baaa1960 ==== 
 * signature: undefined4 __cdecl FUN_baaa1960(HANDLE param_1, int param_2)
 * body: baaa1960-baaa19d0
 */

undefined4 __cdecl FUN_baaa1960(HANDLE param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(uint *)(param_2 + 4) & 1) != 0) {
    return 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_2 + 0xc) + iVar4);
      if (puVar1[1] != 0) {
        iVar2 = FUN_baaa19e0(param_1,puVar1[1],puVar1[2],(void *)*puVar1);
        if (iVar2 == 0) {
          FUN_baaa1850(param_1,(undefined4 *)(*(int *)(param_2 + 0xc) + iVar4));
        }
      }
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 8));
  }
  *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xfffffffd | 1;
  return 0;
}


