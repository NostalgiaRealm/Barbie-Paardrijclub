
/* ==== FUN_0044471c @ 0044471c ==== 
 * signature: undefined __register FUN_0044471c(undefined4 param_1, int param_2, undefined4 param_3, char param_4, int param_5)
 * body: 0044471c-00444854
 */

void FUN_0044471c(undefined4 param_1,int param_2,undefined4 param_3,char param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  char *local_1c;
  int *local_18;
  int *local_14;
  undefined1 local_d;
  int local_c;
  undefined4 local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_1c = (char *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x44474f;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403518((int *)&local_1c,*(int *)(param_2 + 0x18));
  puStack_38 = (undefined1 *)0x444757;
  iVar1 = FUN_004035f8((int)local_1c);
  if (iVar1 == 0) {
    local_d = 0;
    FUN_0044485c();
    return;
  }
  puStack_38 = (undefined1 *)0x44476c;
  iVar1 = FUN_004035f8((int)local_1c);
  uVar3 = *(int *)(param_5 + 0xc) - iVar1;
  if (*local_1c == '\0') {
    uVar3 = uVar3 + 1;
  }
  puStack_38 = (undefined1 *)0x444786;
  local_14 = (int *)FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  puStack_38 = (undefined1 *)0x444791;
  iVar1 = FUN_004035f8((int)local_1c);
  if (1 < iVar1) {
    iVar1 = iVar1 + -1;
    do {
      puStack_38 = (undefined1 *)0x4447a3;
      FUN_00431134((int)local_14,0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  puStack_38 = (undefined1 *)0x4447ae;
  iVar1 = FUN_004035f8((int)local_1c);
  if (1 < iVar1) {
    do {
      puStack_38 = (undefined1 *)0x4447be;
      piVar2 = (int *)FUN_00444d98(param_5,uVar3);
      puStack_38 = (undefined1 *)0x4447ce;
      piVar2 = FUN_00441610(piVar2,local_1c[iVar1 + -1] != '\0');
      puStack_38 = (undefined1 *)0x4447dd;
      FUN_0043123c((int)local_14,iVar1 - 2,piVar2);
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 1);
  }
  if (*local_1c == '\0') {
    local_18 = (int *)0x0;
  }
  else {
    puStack_38 = (undefined1 *)0x4447f5;
    piVar2 = (int *)FUN_00444d98(param_5,uVar3);
    puStack_38 = (undefined1 *)0x4447fc;
    local_18 = FUN_00441610(piVar2,1);
  }
  pcStack_3c = thunk_FUN_004030e8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  piVar2 = local_18;
  puStack_38 = &stack0xfffffffc;
  local_d = FUN_0044065c(local_8,*(int *)(local_c + 0xc),*(int *)(local_c + 8),local_18,
                         (int)local_14,param_4);
  *in_FS_OFFSET = piVar2;
  FUN_00441650((int)local_18);
  FUN_00441660(local_14);
  return;
}


