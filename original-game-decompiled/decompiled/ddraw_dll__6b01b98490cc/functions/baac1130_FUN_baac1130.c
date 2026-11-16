
/* ==== FUN_baac1130 @ baac1130 ==== 
 * signature: int __cdecl FUN_baac1130(int param_1)
 * body: baac1130-baac1180
 */

int __cdecl FUN_baac1130(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  iVar3 = param_1;
  do {
    iVar2 = FUN_baac6100(*(int **)(iVar3 + 4),&local_4);
    if (iVar2 != 0) {
      return iVar2;
    }
    puVar1 = (uint *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4);
    *puVar1 = *puVar1 | 0x80;
    iVar3 = FUN_baaa1070(iVar3);
  } while ((iVar3 != 0) && (*(int *)(iVar3 + 4) != *(int *)(param_1 + 4)));
  return 0;
}


