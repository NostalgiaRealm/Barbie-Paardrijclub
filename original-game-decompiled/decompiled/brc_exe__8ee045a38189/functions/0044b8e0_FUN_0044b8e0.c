
/* ==== FUN_0044b8e0 @ 0044b8e0 ==== 
 * signature: byte * __fastcall FUN_0044b8e0(void * param_1)
 * body: 0044b8e0-0044bd20
 */

byte * __fastcall FUN_0044b8e0(void *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  short sVar15;
  byte *pbVar16;
  undefined4 uVar17;
  LPVOID local_54;
  undefined1 *local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *pvStack_14;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ebb98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = FUN_0046c780();
  local_4c = (byte *)0x0;
  local_48 = (byte *)0x0;
  local_44 = (byte *)0x0;
  local_40 = (byte *)0x0;
  local_3c = (byte *)0x0;
  local_38 = (byte *)0x0;
  pbVar16 = (byte *)0x0;
  pcVar14 = s_BackPageSysMem_00806e48;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  FUN_0044cad0(param_1,s_BackPageSysMem_00806e48,0,&local_54);
  sVar15 = (short)pbVar16;
  if (piVar2[10] == 0) {
    uVar17 = 0;
    local_50 = &stack0xffffff88;
    FUN_004132a0(&stack0xffffff88,&DAT_008098d4);
    puVar3 = FUN_00449b80(local_20,0x28,0,pcVar14,sVar15,uVar17);
    local_34 = *puVar3;
    local_30 = puVar3[1];
    local_4._0_1_ = 2;
    FUN_00401f80(&local_2c,puVar3 + 2);
    local_24 = puVar3[4];
    pcVar14 = (char *)0x44b99e;
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4._0_1_ = 1;
    pbVar16 = (byte *)0x44b9ad;
    FUN_007dd9e0(local_18);
  }
  sVar15 = (short)pbVar16;
  piVar9 = *(int **)piVar2[9];
  pbVar5 = local_48;
  if (piVar9 != (int *)piVar2[9]) {
    do {
      puVar3 = (undefined4 *)piVar9[5];
      if (puVar3 != (undefined4 *)piVar9[6]) {
        do {
          if (pbVar5 == local_44) {
            pcVar14 = (char *)0x44b9f4;
            FUN_0044fc00(&local_4c,(undefined4 *)pbVar5,puVar3);
            pbVar16 = pbVar5;
          }
          else {
            pbVar4 = (byte *)0x0;
            if (pbVar5 != (byte *)0x0) {
              puVar10 = puVar3;
              for (iVar6 = 8; pbVar4 = local_48, iVar6 != 0; iVar6 = iVar6 + -1) {
                *(undefined4 *)pbVar5 = *puVar10;
                puVar10 = puVar10 + 1;
                pbVar5 = pbVar5 + 4;
              }
            }
            local_48 = pbVar4 + 0x20;
          }
          puVar3 = puVar3 + 8;
          pbVar5 = local_48;
        } while (puVar3 != (undefined4 *)piVar9[6]);
      }
      sVar15 = (short)pbVar16;
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)piVar2[9]);
  }
  if (((int)pbVar5 - (int)local_4c & 0xffffffe0U) == 0) {
    uVar17 = 0;
    local_50 = &stack0xffffff88;
    FUN_004132a0(&stack0xffffff88,&DAT_008098d4);
    puVar3 = FUN_00449b80(local_20,0x28,0,pcVar14,sVar15,uVar17);
    local_34 = *puVar3;
    local_30 = puVar3[1];
    local_4._0_1_ = 3;
    local_2c = (char *)0x0;
    local_28 = 0;
    FUN_00401ff0(&local_2c,puVar3 + 2);
    local_24 = puVar3[4];
    __CxxThrowException_8(&local_34,&DAT_007f98e8);
    local_4._0_1_ = 1;
    FUN_007dd9e0(local_18);
    pbVar5 = local_48;
  }
  pbVar16 = local_4c;
  if (((int)pbVar5 - (int)local_4c & 0xffffffe0U) == 0x20) {
    if (*(short *)(local_4c + 6) != 8) {
      FUN_0044b200(param_1,1,0x2030);
    }
    iVar6 = *piVar2;
  }
  else {
    pbVar4 = local_3c;
    if (local_4c != pbVar5) {
      do {
        if (((*(short *)(pbVar16 + 2) == 0x280) && (*(short *)(pbVar16 + 4) == 0x1e0)) &&
           (iVar6 = 8, *(short *)(pbVar16 + 6) == 8)) {
          if (pbVar4 == local_38) {
            FUN_0044fc00(&local_40,(undefined4 *)pbVar4,(undefined4 *)pbVar16);
            pbVar5 = local_48;
            pbVar4 = local_3c;
          }
          else {
            pbVar11 = pbVar16;
            pbVar12 = (byte *)0x0;
            if (pbVar4 != (byte *)0x0) {
              for (; pbVar5 = local_48, pbVar12 = local_3c, iVar6 != 0; iVar6 = iVar6 + -1) {
                *(undefined4 *)pbVar4 = *(undefined4 *)pbVar11;
                pbVar11 = pbVar11 + 4;
                pbVar4 = pbVar4 + 4;
              }
            }
            local_3c = pbVar12 + 0x20;
            pbVar4 = local_3c;
          }
        }
        pbVar16 = pbVar16 + 0x20;
      } while (pbVar16 != pbVar5);
    }
    uVar7 = (int)pbVar4 - (int)local_40 & 0xffffffe0;
    pbVar16 = local_40;
    if (uVar7 == 0x20) {
      iVar6 = *piVar2;
    }
    else {
      for (; pbVar16 != pbVar4; pbVar16 = pbVar16 + 0x20) {
        if ((*pbVar16 & 2) != 0) {
          iVar6 = *piVar2;
          goto LAB_0044bbe0;
        }
      }
      pbVar16 = local_4c;
      if (uVar7 == 0) {
        for (; pbVar4 = local_4c, pbVar16 != pbVar5; pbVar16 = pbVar16 + 0x20) {
          if (((0x27f < *(short *)(pbVar16 + 2)) && (0x1df < *(short *)(pbVar16 + 4))) &&
             (*(short *)(pbVar16 + 6) == 8)) goto LAB_0044bbd8;
        }
        while (pbVar16 = pbVar4, pbVar16 != pbVar5) {
          if (((0x27f < *(short *)(pbVar16 + 2)) && (0x1df < *(short *)(pbVar16 + 4))) &&
             (7 < *(short *)(pbVar16 + 6))) {
            if (*(short *)(pbVar16 + 6) != 8) {
              FUN_0044b200(param_1,1,0x2030);
            }
LAB_0044bbd8:
            iVar6 = *piVar2;
            goto LAB_0044bbe0;
          }
          pbVar4 = pbVar16 + 0x20;
        }
        sVar15 = 2;
        pcVar14 = (char *)0x44bc2f;
        FUN_0044b200(param_1,2,0x2030);
        uVar17 = 0;
        local_50 = &stack0xffffff88;
        FUN_004132a0(&stack0xffffff88,&DAT_008098d4);
        puVar3 = FUN_00449b80(local_20,0x28,0,pcVar14,sVar15,uVar17);
        local_34 = *puVar3;
        local_4._0_1_ = 4;
        local_30 = puVar3[1];
        local_2c = (char *)0x0;
        local_28 = 0;
        sVar15 = *(short *)(puVar3 + 3);
        FUN_0045f020(&local_2c,sVar15 + 1);
        pcVar14 = (char *)puVar3[2];
        if (pcVar14 == (char *)0x0) {
          pcVar14 = &DAT_008098d4;
        }
        uVar7 = 0xffffffff;
        do {
          pcVar13 = pcVar14;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar13 = pcVar14 + 1;
          cVar1 = *pcVar14;
          pcVar14 = pcVar13;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar14 = pcVar13 + -uVar7;
        pcVar13 = local_2c;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar14;
          pcVar14 = pcVar14 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar13 = *pcVar14;
          pcVar14 = pcVar14 + 1;
          pcVar13 = pcVar13 + 1;
        }
        local_24 = puVar3[4];
        local_28 = sVar15;
        __CxxThrowException_8(&local_34,&DAT_007f98e8);
        local_4._0_1_ = 1;
        FUN_007dd9e0(local_18);
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_007dd9e0(local_40);
        local_4 = 0xffffffff;
        FUN_007dd9e0(local_4c);
        ExceptionList = local_c;
        return (byte *)0x0;
      }
      iVar6 = *piVar2;
      pbVar16 = local_40;
    }
  }
LAB_0044bbe0:
  (**(code **)(iVar6 + 0x18))();
  local_c = (void *)((uint)local_c & 0xffffff00);
  FUN_007dd9e0(local_48);
  local_c = (void *)0xffffffff;
  FUN_007dd9e0(local_54);
  ExceptionList = pvStack_14;
  return pbVar16;
}


