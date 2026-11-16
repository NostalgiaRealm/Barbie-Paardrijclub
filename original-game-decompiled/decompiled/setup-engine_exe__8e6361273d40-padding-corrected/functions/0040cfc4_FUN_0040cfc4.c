
/* ==== FUN_0040cfc4 @ 0040cfc4 ==== 
 * signature: undefined __register FUN_0040cfc4(int param_1, int param_2, int param_3)
 * body: 0040cfc4-0040d071
 */

void FUN_0040cfc4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_3;
  local_8 = param_2;
  do {
    iVar2 = local_8;
    iVar3 = local_c;
    FUN_00403518((int *)&local_10,
                 *(int *)(*(int *)(param_1 + 8) + ((uint)(local_8 + local_c) >> 1) * 8));
    do {
      while (iVar1 = FUN_00406efc(*(undefined **)(*(int *)(param_1 + 8) + iVar2 * 8),local_10),
            iVar1 < 0) {
        iVar2 = iVar2 + 1;
      }
      while (iVar1 = FUN_00406efc(*(undefined **)(*(int *)(param_1 + 8) + iVar3 * 8),local_10),
            0 < iVar1) {
        iVar3 = iVar3 + -1;
      }
      if (iVar2 <= iVar3) {
        FUN_0040cd74(param_1,iVar2,iVar3);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + -1;
      }
    } while (iVar2 <= iVar3);
    if (local_8 < iVar3) {
      FUN_0040cfc4(param_1,local_8,iVar3);
    }
    local_8 = iVar2;
  } while (iVar2 < local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040d079;
  pcStack_24 = (code *)0x40d071;
  FUN_00403484((int *)&local_10);
  return;
}


