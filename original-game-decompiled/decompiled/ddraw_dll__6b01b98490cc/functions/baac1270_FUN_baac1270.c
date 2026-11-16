
/* ==== FUN_baac1270 @ baac1270 ==== 
 * signature: undefined __cdecl FUN_baac1270(int param_1, uint * param_2)
 * body: baac1270-baac1312
 */

void __cdecl FUN_baac1270(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint local_4;
  
  if (*(int *)(*(int *)((*(int **)(param_1 + 4))[1] + -4) + 0x24) == 0) {
    return;
  }
  local_4 = 0;
  FUN_baac6550(*(int **)(param_1 + 4),&local_4);
  if ((local_4 & 4) != 0) {
    if (((local_4 & 1) == 0) || ((*param_2 & 0x200000) != 0)) {
      if (((local_4 & 2) == 0) || ((*param_2 & 0x200000) == 0)) goto LAB_baac12db;
      uVar1 = *param_2 & 0xffdfffff;
    }
    else {
      uVar1 = *param_2 | 0x200000;
    }
    *param_2 = uVar1;
  }
LAB_baac12db:
  iVar2 = FUN_baac1190(param_1);
  if (((((local_4 & 8) != 0) && (iVar2 != 0)) && ((*(uint *)(iVar2 + 0x58) & 1) != 0)) &&
     ((*(uint *)(iVar2 + 0xa4) & 2) == 0)) {
    FUN_baac1210(param_1);
  }
  return;
}


