
/* ==== FUN_0044168c @ 0044168c ==== 
 * signature: undefined __register FUN_0044168c(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0044168c-00441851
 */

void FUN_0044168c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  char cVar6;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  char *local_20;
  char local_19;
  int *local_18;
  int *local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_20 = (char *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x4416bc;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403518((int *)&local_20,*(int *)(param_2 + 0x18));
  puStack_3c = (undefined1 *)0x4416c4;
  iVar1 = FUN_004035f8((int)local_20);
  if (1 < iVar1) {
    local_19 = *local_20;
    puStack_3c = (undefined1 *)0x4416ea;
    FUN_0040383c((int *)&local_20,1,1);
    if (*local_20 == '\0') {
      puStack_3c = (undefined1 *)0x441701;
      piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 1);
    }
    else {
      puStack_3c = (undefined1 *)0x441716;
      piVar2 = (int *)FUN_00444d98(param_4,*(int *)(param_4 + 0xc) - 2);
    }
    if (((piVar2 != (int *)0x0) && (*(char *)(*piVar2 + 0xc) == '\x19')) && (piVar2[1] != 0)) {
      local_18 = (int *)piVar2[1];
      puStack_3c = (undefined1 *)0x44173f;
      iVar1 = FUN_004035f8((int)local_20);
      uVar4 = *(int *)(param_4 + 0xc) - iVar1;
      uVar5 = uVar4 - 1;
      if (*local_20 == '\0') {
        uVar5 = uVar4;
      }
      puStack_3c = (undefined1 *)0x44175d;
      local_10 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)param_4 >> 8),1),extraout_ECX);
      puStack_3c = (undefined1 *)0x441768;
      iVar1 = FUN_004035f8((int)local_20);
      if (1 < iVar1) {
        iVar1 = iVar1 + -1;
        do {
          puStack_3c = (undefined1 *)0x44177a;
          FUN_00431134(local_10,0);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      puStack_3c = (undefined1 *)0x441785;
      iVar1 = FUN_004035f8((int)local_20);
      if (1 < iVar1) {
        do {
          puStack_3c = (undefined1 *)0x441796;
          piVar2 = (int *)FUN_00444d98(param_4,uVar5);
          puStack_3c = (undefined1 *)0x4417aa;
          piVar2 = FUN_00441610(piVar2,local_20[iVar1 + -1] != '\0');
          puStack_3c = (undefined1 *)0x4417b9;
          FUN_0043123c(local_10,iVar1 - 2,piVar2);
          uVar5 = uVar5 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 1);
      }
      if (*local_20 == '\0') {
        local_14 = (int *)0x0;
      }
      else {
        puStack_3c = (undefined1 *)0x4417d3;
        piVar2 = (int *)FUN_00444d98(param_4,uVar5 + 1);
        puStack_3c = (undefined1 *)0x4417da;
        local_14 = FUN_00441610(piVar2,1);
      }
      pcStack_40 = thunk_FUN_00402ef4;
      uStack_44 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_44;
      piVar2 = local_14;
      if (*(int *)(local_c + 0xc) == 0) {
        puStack_3c = &stack0xfffffffc;
        FUN_0044065c(local_8,(int)local_18,*(int *)(local_c + 8),local_14,local_10,local_19);
      }
      else {
        iVar1 = local_10;
        puStack_3c = &stack0xfffffffc;
        cVar6 = local_19;
        iVar3 = FUN_004414b8(*(int *)(local_c + 8),local_18);
        FUN_0044065c(local_8,(int)local_18,iVar3,piVar2,iVar1,cVar6);
      }
      *in_FS_OFFSET = piVar2;
      FUN_004418d4();
      return;
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00441901;
  pcStack_34 = (code *)0x4418f9;
  FUN_00403484((int *)&local_20);
  return;
}


