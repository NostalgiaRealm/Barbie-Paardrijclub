
/* ==== FUN_004a5350 @ 004a5350 ==== 
 * signature: undefined __thiscall FUN_004a5350(void * this, uint param_1, uint param_2)
 * body: 004a5350-004a57a5
 */

void __thiscall FUN_004a5350(void *this,uint param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  char *pcVar9;
  bool bVar10;
  char *pcVar11;
  short sVar12;
  uint *puVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined1 *local_14c;
  void *local_148;
  LPVOID local_144;
  int *local_140;
  int *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  char *local_130;
  short local_12c;
  undefined4 local_128;
  undefined1 *local_124;
  undefined1 local_120 [8];
  LPVOID local_118;
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  uVar6 = param_1;
  pcStack_8 = FUN_007eec31;
  local_c = ExceptionList;
  local_144 = (LPVOID)0x0;
  local_140 = (int *)0x0;
  local_13c = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  local_148 = this;
  do {
    puVar13 = &param_1;
    pcVar11 = (char *)0x4a53a3;
    FUN_004a52f0((int *)puVar13,(char *)local_10c);
    sVar12 = (short)puVar13;
    pbVar8 = &DAT_008085d4;
    pbVar3 = local_10c;
    do {
      bVar2 = *pbVar3;
      bVar10 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_004a53d3:
        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004a53d8;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar3[1];
      bVar10 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_004a53d3;
      pbVar3 = pbVar3 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    iVar4 = 0;
LAB_004a53d8:
    if (iVar4 == 0) {
      puVar13 = &param_1;
      pcVar11 = (char *)0x4a53f2;
      FUN_004a57b0(local_148,(int *)puVar13,(char *)local_10c);
      sVar12 = (short)puVar13;
    }
    else {
      pcVar9 = s_POLYLINE_008085c8;
      pbVar3 = local_10c;
      do {
        bVar2 = *pbVar3;
        bVar10 = bVar2 < (byte)*pcVar9;
        if (bVar2 != *pcVar9) {
LAB_004a5424:
          iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004a5429;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar3[1];
        bVar10 = bVar2 < (byte)pcVar9[1];
        if (bVar2 != pcVar9[1]) goto LAB_004a5424;
        pbVar3 = pbVar3 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar2 != 0);
      iVar4 = 0;
LAB_004a5429:
      if (iVar4 == 0) {
        local_14c = (undefined1 *)
                    (*(int *)((int)local_148 + 0x28) - *(int *)((int)local_148 + 0x24) >> 4);
        if (local_140 == local_13c) {
          pcVar11 = (char *)0x4a5471;
          piVar14 = local_140;
          FUN_004aaa50(&local_144,local_140,&local_14c);
          sVar12 = (short)piVar14;
        }
        else {
          if (local_140 != (int *)0x0) {
            *local_140 = (int)local_14c;
          }
          local_140 = local_140 + 1;
        }
      }
      else {
        pbVar8 = &DAT_008085c0;
        pbVar3 = local_10c;
        do {
          bVar2 = *pbVar3;
          bVar10 = bVar2 < *pbVar8;
          if (bVar2 != *pbVar8) {
LAB_004a54a3:
            iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_004a54a8;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar3[1];
          bVar10 = bVar2 < pbVar8[1];
          if (bVar2 != pbVar8[1]) goto LAB_004a54a3;
          pbVar3 = pbVar3 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar2 != 0);
        iVar4 = 0;
LAB_004a54a8:
        if (iVar4 == 0) {
          puVar13 = &param_1;
          pcVar11 = (char *)0x4a54c2;
          FUN_004a5ab0(local_148,(int *)puVar13,(char *)local_10c);
          sVar12 = (short)puVar13;
        }
        else {
          pbVar8 = &DAT_008085bc;
          pbVar3 = local_10c;
          do {
            bVar2 = *pbVar3;
            bVar10 = bVar2 < *pbVar8;
            if (bVar2 != *pbVar8) {
LAB_004a54f1:
              iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_004a54f6;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar3[1];
            bVar10 = bVar2 < pbVar8[1];
            if (bVar2 != pbVar8[1]) goto LAB_004a54f1;
            pbVar3 = pbVar3 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar2 != 0);
          iVar4 = 0;
LAB_004a54f6:
          if (iVar4 == 0) {
            DAT_00829474 = 0;
            local_14c = (undefined1 *)0x0;
            param_1 = uVar6;
            do {
              do {
                puVar13 = &param_1;
                pcVar11 = (char *)0x4a55b7;
                FUN_004a52f0((int *)puVar13,(char *)local_10c);
                sVar12 = (short)puVar13;
                pbVar8 = &DAT_008085c0;
                pbVar3 = local_10c;
                do {
                  bVar2 = *pbVar3;
                  bVar10 = bVar2 < *pbVar8;
                  if (bVar2 != *pbVar8) {
LAB_004a55eb:
                    iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_004a55f0;
                  }
                  if (bVar2 == 0) break;
                  bVar2 = pbVar3[1];
                  bVar10 = bVar2 < pbVar8[1];
                  if (bVar2 != pbVar8[1]) goto LAB_004a55eb;
                  pbVar3 = pbVar3 + 2;
                  pbVar8 = pbVar8 + 2;
                } while (bVar2 != 0);
                iVar4 = 0;
LAB_004a55f0:
                if (iVar4 == 0) {
                  puVar13 = &param_1;
                  pcVar11 = (char *)0x4a560a;
                  FUN_004a5ca0(local_148,(int *)puVar13,(char *)local_10c);
                  sVar12 = (short)puVar13;
                }
                else {
                  pcVar9 = s_POLYLINE_008085c8;
                  pbVar3 = local_10c;
                  do {
                    bVar2 = *pbVar3;
                    bVar10 = bVar2 < (byte)*pcVar9;
                    if (bVar2 != *pcVar9) {
LAB_004a5640:
                      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_004a5645;
                    }
                    if (bVar2 == 0) break;
                    bVar2 = pbVar3[1];
                    bVar10 = bVar2 < (byte)pcVar9[1];
                    if (bVar2 != pcVar9[1]) goto LAB_004a5640;
                    pbVar3 = pbVar3 + 2;
                    pcVar9 = pcVar9 + 2;
                  } while (bVar2 != 0);
                  iVar4 = 0;
LAB_004a5645:
                  if (iVar4 == 0) {
                    DAT_00829474 = *(undefined4 *)((int)local_144 + (int)local_14c);
                    local_14c = local_14c + 4;
                  }
                  else {
                    pbVar8 = &DAT_008085bc;
                    pbVar3 = local_10c;
                    do {
                      bVar2 = *pbVar3;
                      bVar10 = bVar2 < *pbVar8;
                      if (bVar2 != *pbVar8) {
LAB_004a5696:
                        iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                        goto LAB_004a569b;
                      }
                      if (bVar2 == 0) break;
                      bVar2 = pbVar3[1];
                      bVar10 = bVar2 < pbVar8[1];
                      if (bVar2 != pbVar8[1]) goto LAB_004a5696;
                      pbVar3 = pbVar3 + 2;
                      pbVar8 = pbVar8 + 2;
                    } while (bVar2 != 0);
                    iVar4 = 0;
LAB_004a569b:
                    if (iVar4 == 0) {
                      local_4 = 0xffffffff;
                      FUN_007dd9e0(local_144);
                      ExceptionList = local_c;
                      return;
                    }
                  }
                }
              } while (param_1 < param_2);
              uVar15 = 0x3b2;
              local_124 = &stack0xfffffe98;
              FUN_004132a0(&stack0xfffffe98,s_zDC__projects_omt_OMT_Classes_An_00808576 + 2);
              puVar5 = FUN_00449b80(local_120,0x25,0,pcVar11,sVar12,uVar15);
              local_138 = *puVar5;
              local_4._0_1_ = 2;
              local_134 = puVar5[1];
              local_130 = (char *)0x0;
              local_12c = 0;
              sVar12 = *(short *)(puVar5 + 3);
              FUN_0045f020(&local_130,sVar12 + 1);
              pcVar11 = (char *)puVar5[2];
              if (pcVar11 == (char *)0x0) {
                pcVar11 = &DAT_008098d4;
              }
              uVar6 = 0xffffffff;
              do {
                pcVar9 = pcVar11;
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                pcVar9 = pcVar11 + 1;
                cVar1 = *pcVar11;
                pcVar11 = pcVar9;
              } while (cVar1 != '\0');
              uVar6 = ~uVar6;
              pcVar11 = pcVar9 + -uVar6;
              pcVar9 = local_130;
              for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined4 *)pcVar9 = *(undefined4 *)pcVar11;
                pcVar11 = pcVar11 + 4;
                pcVar9 = pcVar9 + 4;
              }
              for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *pcVar9 = *pcVar11;
                pcVar11 = pcVar11 + 1;
                pcVar9 = pcVar9 + 1;
              }
              local_128 = puVar5[4];
              local_12c = sVar12;
              __CxxThrowException_8(&local_138,&DAT_007f98e8);
              local_4 = (uint)local_4._1_3_ << 8;
              FUN_007dd9e0(local_118);
            } while( true );
          }
        }
      }
    }
    if (param_2 <= param_1) {
      uVar15 = 0x3a3;
      local_14c = &stack0xfffffe98;
      FUN_004132a0(&stack0xfffffe98,s_zDC__projects_omt_OMT_Classes_An_00808576 + 2);
      puVar5 = FUN_00449b80(local_120,0x25,0,pcVar11,sVar12,uVar15);
      local_138 = *puVar5;
      local_134 = puVar5[1];
      local_4._0_1_ = 1;
      local_130 = (char *)0x0;
      local_12c = 0;
      FUN_00401ff0(&local_130,puVar5 + 2);
      local_128 = puVar5[4];
      __CxxThrowException_8(&local_138,&DAT_007f98e8);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_007dd9e0(local_118);
    }
  } while( true );
}


