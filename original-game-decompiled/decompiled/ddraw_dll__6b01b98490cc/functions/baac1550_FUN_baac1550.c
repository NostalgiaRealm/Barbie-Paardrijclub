
/* ==== FUN_baac1550 @ baac1550 ==== 
 * signature: undefined4 __cdecl FUN_baac1550(int param_1, int param_2)
 * body: baac1550-baac15c3
 */

undefined4 __cdecl FUN_baac1550(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  for (iVar1 = *(int *)(*(int *)(*(int *)(**(int **)(param_1 + 4) + 8) + 4) + 0x5c0); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + 8)) {
    iVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x8c);
    if ((iVar2 != 0) && (iVar3 = iVar2, (*(uint *)(*(int *)(iVar1 + 4) + 0x58) & 1) == 0)) {
      do {
        if (iVar3 == param_1) {
          FUN_baac1520(*(int **)(iVar1 + 4),param_2);
        }
        iVar3 = FUN_baaa1070(iVar3);
      } while ((iVar3 != 0) && (*(int *)(iVar3 + 4) != *(int *)(iVar2 + 4)));
    }
  }
  return 0;
}


