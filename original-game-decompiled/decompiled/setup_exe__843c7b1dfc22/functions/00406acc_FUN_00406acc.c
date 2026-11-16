
/* ==== FUN_00406acc @ 00406acc ==== 
 * signature: undefined1 __register FUN_00406acc(undefined * param_1, undefined * param_2, undefined4 param_3, uint * param_4)
 * body: 00406acc-00406ca0
 */

undefined1 FUN_00406acc(undefined *param_1,undefined *param_2,undefined4 param_3,uint *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined3 uVar7;
  undefined4 extraout_EDX_01;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_80;
  code *pcStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  code *pcStack_70;
  undefined1 *puStack_6c;
  uint local_60;
  undefined1 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  byte *local_4c;
  undefined4 local_48;
  uint local_44;
  char local_1d;
  byte *local_1c;
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  code *local_c;
  code *local_8;
  
  local_11 = 0;
  puStack_6c = (undefined1 *)0x406aeb;
  local_10 = param_3;
  local_c = (code *)param_2;
  local_8 = (code *)param_1;
  local_18 = FUN_00402594(0x10000);
  pcStack_70 = thunk_FUN_00402de0;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  puStack_78 = (undefined1 *)0x406b06;
  puStack_6c = &stack0xfffffffc;
  local_1c = (byte *)FUN_00402594(0x10000);
  pcStack_7c = thunk_FUN_00402de0;
  uStack_80 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_80;
  puStack_78 = &stack0xfffffffc;
  FUN_00406aa8(&local_58);
  uVar8 = 1;
  iVar2 = FUN_004075b8((int)&local_58,(char *)(DelphiData_00406cf1 + 3),0x38);
  uVar3 = FUN_00406a94(iVar2);
  if (uVar3 != 0) {
    local_5c = 0;
    local_60 = uVar3;
    uVar4 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiData_00406cf1 + 0x13,0,&local_60);
    FUN_00402e98(uVar4);
  }
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff6c;
  local_1d = '\0';
  do {
    if (local_54 == 0) {
      local_58 = local_18;
      local_50 = 0;
      if ((local_1d == '\0') && (local_54 = (*local_8)(local_18,0x10000,local_10), local_54 == 0)) {
        local_1d = '\x01';
      }
    }
    local_4c = local_1c;
    local_48 = 0x10000;
    local_44 = 0;
    iVar2 = FUN_004075e4(&local_58,0);
    uVar3 = FUN_00406a94(iVar2);
    uVar7 = (undefined3)((uint)extraout_EDX_00 >> 8);
    if (uVar3 == 0xfffffffd) {
      iVar2 = FUN_00405af0(0x4069e4,CONCAT31(uVar7,1),(undefined4 *)(DelphiData_00406cf1 + 0x3b));
      FUN_00402e98(iVar2);
    }
    else if (1 < uVar3) {
      local_5c = 0;
      local_60 = uVar3;
      uVar5 = FUN_00405b24(0x406a28,CONCAT31(uVar7,1),DelphiData_00406cf1 + 0x13,0,&local_60);
      FUN_00402e98(uVar5);
    }
    if (local_44 != 0) {
      uVar6 = (*local_c)(local_1c,local_44,local_10);
      if (uVar6 != local_44) {
        FUN_00402f38();
        FUN_00402f38();
        uStack_80 = 0x406c3d;
        FUN_00402f38();
        uVar1 = FUN_00406ce6();
        return uVar1;
      }
      uVar8 = FUN_00408560(uVar8,local_1c,local_44);
    }
  } while (uVar3 != 1);
  *param_4 = uVar8;
  *in_FS_OFFSET = uVar4;
  iVar2 = FUN_0040741c((int)&local_58);
  local_60 = FUN_00406a94(iVar2);
  uVar1 = 0;
  if (local_60 != 0) {
    local_5c = 0;
    uVar4 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                         DelphiData_00406cf1 + 0x13,0,&local_60);
    uVar1 = FUN_00402e98(uVar4);
  }
  return uVar1;
}


