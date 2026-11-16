
/* ==== FUN_baac10d0 @ baac10d0 ==== 
 * signature: undefined __cdecl FUN_baac10d0(int param_1)
 * body: baac10d0-baac1120
 */

void __cdecl FUN_baac10d0(int param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = param_1;
  do {
    if ((*(uint *)((*(int **)(iVar2 + 4))[1] + 4) & 0x80) != 0) {
      FUN_baac6010(*(int **)(iVar2 + 4),0);
      puVar1 = (uint *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4);
      *puVar1 = *puVar1 & 0xffffff7f;
    }
    iVar2 = FUN_baaa1070(iVar2);
  } while ((iVar2 != 0) && (*(int *)(param_1 + 4) != *(int *)(iVar2 + 4)));
  return;
}


