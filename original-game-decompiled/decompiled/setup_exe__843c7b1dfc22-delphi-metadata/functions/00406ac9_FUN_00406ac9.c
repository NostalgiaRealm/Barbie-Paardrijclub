
/* ==== FUN_00406ac9 @ 00406ac9 ==== 
 * signature: undefined __register FUN_00406ac9(undefined * param_1, undefined * param_2, undefined4 param_3, uint * param_4)
 * body: 00406ac9-00406acb
 */

void FUN_00406ac9(undefined *param_1,undefined *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined3 uVar6;
  undefined4 extraout_EDX_01;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_80;
  code *pcStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  code *pcStack_70;
  undefined1 *puStack_6c;
  uint uStack_60;
  undefined1 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  byte *pbStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  char cStack_1d;
  byte *pbStack_1c;
  int iStack_18;
  undefined1 uStack_11;
  undefined4 uStack_10;
  code *pcStack_c;
  code *pcStack_8;
  
  uStack_11 = 0;
  puStack_6c = (undefined1 *)0x406aeb;
  uStack_10 = param_3;
  pcStack_c = (code *)param_2;
  pcStack_8 = (code *)param_1;
  iStack_18 = FUN_00402594(0x10000);
  pcStack_70 = thunk_FUN_00402de0;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  puStack_78 = (undefined1 *)0x406b06;
  puStack_6c = &stack0xfffffffc;
  pbStack_1c = (byte *)FUN_00402594(0x10000);
  pcStack_7c = thunk_FUN_00402de0;
  uStack_80 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_80;
  puStack_78 = &stack0xfffffffc;
  FUN_00406aa8(&iStack_58);
  uVar7 = 1;
  iVar1 = FUN_004075b8((int)&iStack_58,"1.1.3",0x38);
  uVar2 = FUN_00406a94(iVar1);
  if (uVar2 != 0) {
    uStack_5c = 0;
    uStack_60 = uVar2;
    uVar3 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         DelphiMetadata_00406cfc + 8,0,&uStack_60);
    FUN_00402e98(uVar3);
  }
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff6c;
  cStack_1d = '\0';
  do {
    if (iStack_54 == 0) {
      iStack_58 = iStack_18;
      uStack_50 = 0;
      if ((cStack_1d == '\0') &&
         (iStack_54 = (*pcStack_8)(iStack_18,0x10000,uStack_10), iStack_54 == 0)) {
        cStack_1d = '\x01';
      }
    }
    pbStack_4c = pbStack_1c;
    uStack_48 = 0x10000;
    uStack_44 = 0;
    iVar1 = FUN_004075e4(&iStack_58,0);
    uVar2 = FUN_00406a94(iVar1);
    uVar6 = (undefined3)((uint)extraout_EDX_00 >> 8);
    if (uVar2 == 0xfffffffd) {
      iVar1 = FUN_00405af0(0x4069e4,CONCAT31(uVar6,1),(undefined4 *)(DelphiMetadata_00406d24 + 8));
      FUN_00402e98(iVar1);
    }
    else if (1 < uVar2) {
      uStack_5c = 0;
      uStack_60 = uVar2;
      uVar4 = FUN_00405b24(0x406a28,CONCAT31(uVar6,1),DelphiMetadata_00406cfc + 8,0,&uStack_60);
      FUN_00402e98(uVar4);
    }
    if (uStack_44 != 0) {
      uVar5 = (*pcStack_c)(pbStack_1c,uStack_44,uStack_10);
      if (uVar5 != uStack_44) {
        FUN_00402f38();
        FUN_00402f38();
        uStack_80 = 0x406c3d;
        FUN_00402f38();
        FUN_00406ce6();
        return;
      }
      uVar7 = FUN_00408560(uVar7,pbStack_1c,uStack_44);
    }
  } while (uVar2 != 1);
  *param_4 = uVar7;
  *in_FS_OFFSET = uVar3;
  iVar1 = FUN_0040741c((int)&iStack_58);
  uStack_60 = FUN_00406a94(iVar1);
  if (uStack_60 != 0) {
    uStack_5c = 0;
    uVar3 = FUN_00405b24(0x406a28,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                         DelphiMetadata_00406cfc + 8,0,&uStack_60);
    FUN_00402e98(uVar3);
  }
  return;
}


