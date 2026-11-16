
/* ==== FUN_00476390 @ 00476390 ==== 
 * signature: undefined __register FUN_00476390(undefined4 param_1, int param_2, undefined4 param_3, int param_4)
 * body: 00476390-004764cd;004764d5-004766a2
 */

void FUN_00476390(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined **ppuVar2;
  char cVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  bool bVar8;
  byte *pbVar9;
  undefined *puVar10;
  char *pcVar11;
  undefined4 uStack_60;
  undefined **ppuStack_5c;
  char **ppcVar12;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  int local_3c;
  int local_38;
  undefined *local_34;
  int local_30;
  undefined *local_2c;
  char *local_28;
  int *local_24;
  int *local_20;
  uint local_1c [3];
  uint local_10 [2];
  undefined1 local_5;
  
  pcStack_4c = (code *)&stack0xfffffffc;
  local_28 = (char *)0x0;
  local_2c = (undefined *)0x0;
  local_38 = 0;
  local_3c = 0;
  pcStack_50 = thunk_FUN_004030e8;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  iVar1 = *(int *)(param_4 + 0xc);
  uVar7 = iVar1 - 1;
  bVar8 = uVar7 == 0;
  local_5 = 1;
  FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004766b6 + 10));
  if (bVar8) {
    puVar4 = (undefined4 *)FUN_0040b954(DAT_0047f0c8,DAT_0047d060);
    FUN_004450dc(param_4,uVar7,(undefined4 *)*puVar4);
  }
  else {
    FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004766b6 + 0x22));
    if (bVar8) {
      if (DAT_0047ee8c != 0) {
        local_20 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                                       extraout_ECX);
        local_24 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                       extraout_ECX_00);
        ppuStack_5c = (undefined **)thunk_FUN_004030e8;
        uStack_60 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_60;
        FUN_0045d838(DAT_0047ee8c,local_20,'\0');
        FUN_0045d9a8(DAT_0047ee8c,local_24,'\0');
        FUN_00444dd4(param_4,iVar1 - 3,(int *)&local_28);
        puVar10 = (undefined *)0x0;
        pbVar9 = (byte *)0x0;
        pcVar11 = local_28;
        FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_2c);
        cVar3 = FUN_00466340(local_20,local_24,local_2c,pbVar9,puVar10,pcVar11);
        if (cVar3 == '\0') {
          FUN_00445008(param_4,uVar7,0);
        }
        else {
          FUN_00445008(param_4,uVar7,1);
        }
        *in_FS_OFFSET = pbVar9;
        TObject_Free(local_20);
        TObject_Free(local_24);
        return;
      }
      FUN_00445008(param_4,uVar7,2);
    }
    else {
      FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004766b6 + 0x3e));
      if (bVar8) {
        FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_2c);
        FUN_00467f7c((int)local_2c,(int *)&local_28);
        FUN_004450dc(param_4,uVar7,(undefined4 *)local_28);
      }
      else {
        FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004766b6 + 0x56));
        if (bVar8) {
          ppcVar12 = &local_28;
          ppuStack_5c = (undefined **)0x476542;
          FUN_00444dd4(param_4,iVar1 - 3,(int *)&local_2c);
          local_34 = local_2c;
          ppuStack_5c = (undefined **)0x476557;
          FUN_00444dd4(param_4,iVar1 - 4,&local_38);
          local_30 = local_38;
          ppuStack_5c = &local_34;
          uStack_60 = 0x47656e;
          FUN_00444dd4(param_4,iVar1 - 2,&local_3c);
          ppuVar2 = ppuStack_5c;
          ppuStack_5c = (undefined **)0x47657c;
          FUN_00467f9c(local_3c,(int)ppuVar2,1,(int *)ppcVar12);
          ppuStack_5c = (undefined **)0x476588;
          FUN_004450dc(param_4,uVar7,(undefined4 *)local_28);
        }
        else {
          puVar5 = FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004766b6 + 0x72)
                               );
          if (bVar8) {
            bVar8 = FUN_0046b198(puVar5,extraout_EDX_01,extraout_ECX_01);
            FUN_00444ec4(param_4,uVar7,CONCAT31(extraout_var,bVar8));
          }
          else {
            FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004766b6 + 0x8a));
            if (bVar8) {
              ppcVar12 = &local_28;
              ppuStack_5c = (undefined **)0x4765d0;
              ppuStack_5c = (undefined **)FUN_00444d78(param_4,iVar1 - 3);
              uStack_60 = 0x4765db;
              bVar8 = FUN_00444d4c(param_4,iVar1 - 2);
              ppuVar2 = ppuStack_5c;
              ppuStack_5c = (undefined **)0x4765e3;
              FUN_0046828c(CONCAT31(extraout_var_00,bVar8),ppuVar2,0,(int *)ppcVar12);
              FUN_004450dc(param_4,uVar7,(undefined4 *)local_28);
            }
            else {
              FUN_00403708(*(uint **)(param_2 + 0x10),(uint *)(DelphiKnownData_004766b6 + 0xa2));
              if (bVar8) {
                FUN_00444dd4(param_4,iVar1 - 2,(int *)&local_28);
                cVar3 = FUN_00476298(local_28,local_10);
                if (cVar3 == '\0') {
                  FUN_00445008(param_4,uVar7,4);
                }
                else {
                  FUN_00444dd4(param_4,iVar1 - 3,(int *)&local_28);
                  cVar3 = FUN_00476298(local_28,local_1c);
                  if (cVar3 == '\0') {
                    FUN_00445008(param_4,uVar7,4);
                  }
                  else {
                    uVar6 = FUN_004682d4(local_10,local_1c);
                    FUN_00445008(param_4,uVar7,uVar6 & 0xff);
                  }
                }
              }
              else {
                local_5 = 0;
              }
            }
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_004766aa;
  pcStack_50 = (code *)0x476695;
  FUN_004034a4(&local_3c,2);
  pcStack_50 = (code *)0x4766a2;
  FUN_004034a4((int *)&local_2c,2);
  return;
}


