
/* ==== FUN_004767dc @ 004767dc ==== 
 * signature: undefined __register FUN_004767dc(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004767dc-004768f8
 */

void FUN_004767dc(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_18c;
  code *pcStack_188;
  code *pcStack_184;
  undefined4 uStack_180;
  code *pcStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  code *pcStack_170;
  code *pcStack_16c;
  char *local_15c;
  undefined4 local_158 [83];
  uint local_c;
  undefined1 local_5;
  
  pcStack_16c = (code *)&stack0xfffffffc;
  local_15c = (char *)0x0;
  pcStack_170 = thunk_FUN_004030e8;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  local_c = *(int *)(param_4 + 0xc) - 1;
  bVar3 = local_c == 0;
  local_5 = 1;
  puStack_178 = (undefined1 *)0x47681b;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00476953 + 9));
  if (bVar3) {
    puStack_178 = (undefined1 *)0x476829;
    uVar1 = FUN_00444d78(param_4,local_c - 1);
    puStack_178 = (undefined1 *)0x47682e;
    iVar2 = FUN_0040299c(uVar1);
    puStack_178 = (undefined1 *)0x47683b;
    FUN_00445008(param_4,local_c,iVar2);
  }
  else {
    puStack_178 = (undefined1 *)0x47684d;
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_00476953 + 0x19));
    if (bVar3) {
      puStack_178 = (undefined1 *)0x476865;
      FUN_00444dd4(param_4,local_c - 1,(int *)&local_15c);
      puStack_178 = (undefined1 *)0x476876;
      FUN_00404cb9(local_158,local_15c);
      pcStack_17c = thunk_FUN_00402ef4;
      uStack_180 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_180;
      DAT_0047e033 = 0x40;
      pcStack_184 = (code *)0x47689b;
      puStack_178 = &stack0xfffffffc;
      FUN_004052e5(local_158,1);
      pcStack_184 = (code *)0x4768a0;
      FUN_00402710();
      pcStack_188 = thunk_FUN_004030e8;
      uStack_18c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_18c;
      pcStack_184 = (code *)&stack0xfffffffc;
      FUN_00404ed8(local_158);
      iVar2 = FUN_00402710();
      FUN_00445008(param_4,local_c - 2,iVar2);
      FUN_00444ec4(param_4,local_c,CONCAT31((int3)((uint)extraout_ECX >> 8),1));
      *in_FS_OFFSET = uStack_18c;
      pcStack_184 = FUN_00476900;
      pcStack_188 = (code *)0x4768f3;
      FUN_00404e24((undefined *)local_158);
      pcStack_188 = (code *)0x4768f8;
      FUN_00402710();
      return;
    }
    local_5 = 0;
  }
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_00476947;
  pcStack_170 = (code *)0x47693f;
  FUN_00403484((int *)&local_15c);
  return;
}


