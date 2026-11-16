
/* ==== FUN_004b80a0 @ 004b80a0 ==== 
 * signature: undefined __thiscall FUN_004b80a0(void * this, int param_1)
 * body: 004b80a0-004be580
 */

void __thiscall FUN_004b80a0(void *this,int param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined2 uVar13;
  ushort *puVar14;
  bool bVar15;
  longlong lVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 uVar20;
  undefined1 uVar22;
  undefined2 uVar23;
  undefined2 uVar25;
  ushort uStack_34;
  ushort uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int iStack_c;
  int iStack_8;
  undefined2 uVar19;
  undefined2 uVar21;
  undefined2 uVar24;
  
  sVar6 = DAT_00808004;
  piVar9 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x14))();
  bVar5 = false;
  if (piVar9 == (int *)0x0) {
    return;
  }
  if (piVar9[0xc] != 1) {
    return;
  }
  puVar2 = (undefined1 *)piVar9[0x14];
  if (*(short *)((int)this + 0x4c) == 0) {
    if (*(int *)((int)this + 0x48) == 1) {
      puVar14 = (ushort *)(*(int *)(param_1 + 0xc) + 0x10);
      sVar7 = 0;
      do {
        if (*(float *)((int)this + 0x40) <= *(float *)(puVar14 + -4)) {
          if (*(float *)(puVar14 + -4) <= *(float *)((int)this + 0x44)) {
            lVar16 = __ftol();
            iVar10 = (int)lVar16;
          }
          else {
            iVar10 = 0x100;
          }
        }
        else {
          iVar10 = 0;
        }
        iStack_c = 0x100 - iVar10;
        *puVar14 = (ushort)(iVar10 * (uint)*(ushort *)((int)this + 0x34) + iStack_c * (uint)*puVar14
                           >> 8);
        puVar14[1] = (ushort)(iVar10 * (uint)*(ushort *)((int)this + 0x36) +
                              iStack_c * (uint)puVar14[1] >> 8);
        uVar8 = (short)iVar10 * *(short *)((int)this + 0x38);
        puStack_18 = (undefined1 *)CONCAT22(puStack_18._2_2_,uVar8);
        puVar14[2] = (ushort)((uint)uVar8 + iStack_c * (uint)puVar14[2] >> 8);
        puVar14[3] = (ushort)(iStack_c * (uint)puVar14[3] >> 8);
        puVar14[5] = (ushort)(iStack_c * (uint)puVar14[5] >> 8);
        puVar14[4] = (ushort)(iStack_c * (uint)puVar14[4] >> 8);
        bVar15 = sVar7 != 0;
        puVar14 = puVar14 + 0x16;
        sVar7 = sVar7 + -1;
      } while (bVar15);
    }
    else if (*(int *)((int)this + 0x48) == 2) {
      if (*(short *)((int)this + 0x22) == 2) {
        fVar3 = *(float *)(*(int *)(param_1 + 0xc) + 8);
        if (*(float *)((int)this + 0x40) <= fVar3) {
          if (fVar3 <= *(float *)((int)this + 0x44)) {
            lVar16 = __ftol();
            iStack_c = (int)lVar16;
          }
          else {
            iStack_c = 0x100;
          }
        }
        else {
          iStack_c = 0;
        }
        if ((short)iStack_c != 0) {
          puStack_2c = (undefined1 *)(uint)*(byte *)((int)this + 0x35);
          puStack_28 = (undefined1 *)(uint)*(byte *)((int)this + 0x37);
          puStack_24 = (undefined1 *)(uint)*(byte *)((int)this + 0x39);
          bVar5 = true;
        }
      }
      else {
        fVar3 = *(float *)(*(int *)(param_1 + 0xc) + 8);
        if (*(float *)((int)this + 0x40) <= fVar3) {
          if (fVar3 <= *(float *)((int)this + 0x44)) {
            lVar16 = __ftol();
            sVar7 = (short)lVar16;
          }
          else {
            sVar7 = 0x1f;
          }
        }
        else {
          sVar7 = 0;
        }
        if (sVar7 != 0) {
          bVar5 = true;
          iVar10 = (short)(0x1f - sVar7) * 0x20;
          puStack_24 = &DAT_0081d360 +
                       ((uint)(*(ushort *)((int)this + 0x34) >> 0xb) + iVar10) * 0x20;
          puStack_28 = &DAT_0081d360 +
                       ((uint)(*(ushort *)((int)this + 0x36) >> 0xb) + iVar10) * 0x20;
          puStack_2c = &DAT_0081d360 +
                       ((uint)(*(ushort *)((int)this + 0x38) >> 0xb) + iVar10) * 0x20;
        }
      }
    }
  }
  fVar3 = *(float *)(param_1 + 0x14);
  if (1.0 <= fVar3) {
    return;
  }
  if (0.01 < fVar3) {
    if ((fVar3 < 0.45) || (iStack_8 = 1, 0.55 < fVar3)) {
      iStack_8 = 2;
    }
  }
  else {
    iStack_8 = 0;
  }
  iVar10 = *(int *)(param_1 + 0xc);
  uVar8 = *(ushort *)(iVar10 + 0x10);
  if (((uVar8 != 0xffff) || (*(short *)(iVar10 + 0x12) != -1)) ||
     (bVar15 = false, *(short *)(iVar10 + 0x14) != -1)) {
    bVar15 = true;
  }
  uVar1 = *(ushort *)(iVar10 + 0x16);
  if (((uVar1 != 0) || (*(short *)(iVar10 + 0x18) != 0)) ||
     (bVar4 = false, *(short *)(iVar10 + 0x1a) != 0)) {
    bVar4 = true;
  }
  sVar7 = *(short *)((int)this + 0x22);
  puVar12 = puVar2;
  puVar11 = puVar2;
  if (-1 < sVar7) {
    if (sVar7 < 2) {
      if (bVar15) {
        puStack_18 = &DAT_00818f58 + (uint)(uVar8 >> 0xb) * 0x20;
        puStack_1c = &DAT_00818f58 + (uint)(*(ushort *)(iVar10 + 0x12) >> 0xb) * 0x20;
        puStack_20 = &DAT_00818f58 + (uint)(*(ushort *)(iVar10 + 0x14) >> 0xb) * 0x20;
      }
      if (bVar4) {
        uStack_30 = uVar1 >> 0xb;
        uStack_34 = *(ushort *)(iVar10 + 0x18) >> 0xb;
        puVar11 = (undefined1 *)(uint)(*(ushort *)(iVar10 + 0x1a) >> 0xb);
      }
      if (iStack_8 == 2) {
        lVar16 = __ftol();
        puVar12 = &DAT_00819358 + (int)lVar16 * -0x400;
      }
    }
    else if (sVar7 == 2) {
      if (bVar15) {
        puStack_20 = (undefined1 *)(uint)(byte)(uVar8 >> 8);
        puStack_1c = (undefined1 *)(uint)*(byte *)(iVar10 + 0x13);
        puStack_18 = (undefined1 *)(uint)*(byte *)(iVar10 + 0x15);
      }
      if (bVar4) {
        uStack_34 = (ushort)*(byte *)(iVar10 + 0x19);
        uStack_30 = uVar1 >> 8;
        puVar11 = (undefined1 *)(uint)*(byte *)(iVar10 + 0x1b);
      }
      uVar13 = SUB42(puVar11,0);
      if (iStack_8 == 2) {
        lVar16 = __ftol();
        puVar11 = (undefined1 *)lVar16;
        goto LAB_004b8548;
      }
    }
  }
  uVar13 = SUB42(puVar11,0);
  puVar11 = puVar2;
LAB_004b8548:
  sVar7 = *(short *)((int)this + 0x22);
  if (sVar7 == 0) {
    uVar22 = SUB41(puVar2,0);
    if ((*(byte *)((int)this + 0x54) & 1) != 0) {
      if (puVar2 != (undefined1 *)0xffffffff) {
        if (iStack_8 == 0) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_00569390(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar22,puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_0056a6b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar22,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,
                           puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_00566ca0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar22,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_00567dd0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                         ,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_00562690(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar22,puStack_18,puStack_1c,puStack_20);
              return;
            }
            FUN_005637c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                         ,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_005607e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                        );
            return;
          }
          FUN_00561300(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22,
                       uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 != 1) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_0058a750(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar22,puStack_18,puStack_1c,puStack_20,puVar12,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_0058bff0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar22,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,
                           puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_005873f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar22,puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_00588a20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                         ,uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_00581990(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar22,puStack_18,puStack_1c,puStack_20,puVar12);
              return;
            }
            FUN_00582fc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                         ,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puVar12);
            return;
          }
          if (!bVar4) {
            FUN_0057ebb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                         ,puVar12);
            return;
          }
          FUN_00580070(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22,
                       uStack_30,uStack_34,uVar13,puVar12);
          return;
        }
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_00579070(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar22,puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c)
              ;
              return;
            }
            FUN_0057a820(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                         ,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puStack_24,
                         puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_005760a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                         ,puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_00577670(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22,
                       uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_00570d40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22
                         ,puStack_18,puStack_1c,puStack_20);
            return;
          }
          FUN_00572310(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_0056e1b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22);
          return;
        }
        FUN_0056f5b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar22,
                     uStack_30,uStack_34,uVar13);
        return;
      }
      if (iStack_8 == 0) {
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_0053aae0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_0053bcf0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puStack_24,
                         puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_00538660(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_00539690(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_00534220(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20);
            return;
          }
          FUN_00535250(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_00532500(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9);
          return;
        }
        FUN_00532fb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13);
        return;
      }
      if (iStack_8 != 1) {
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_0055a8e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20,puVar12,puStack_24,puStack_28,puStack_2c
                          );
              return;
            }
            FUN_0055bfb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puVar12,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_00557950(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puVar12,puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_00558ef0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_005523d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,puVar12);
            return;
          }
          FUN_005538c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puVar12);
          return;
        }
        if (!bVar4) {
          FUN_0054f990(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar12)
          ;
          return;
        }
        FUN_00550ce0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13,puVar12);
        return;
      }
      if (bVar5) {
        if (bVar15) {
          if (!bVar4) {
            FUN_00549f50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_0054b6d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puStack_24,
                       puStack_28,puStack_2c);
          return;
        }
        if (!bVar4) {
          FUN_00547160(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_24,puStack_28,puStack_2c);
          return;
        }
        FUN_005486b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
        return;
      }
      if (bVar15) {
        if (!bVar4) {
          FUN_005420c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20);
          return;
        }
        FUN_00543610(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puStack_18
                     ,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
        return;
      }
      if (!bVar4) {
        FUN_0053f650(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9);
        return;
      }
      FUN_005409c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                   uStack_34,uVar13);
      return;
    }
    if (puVar2 == (undefined1 *)0xffffffff) {
      if (iStack_8 == 0) {
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_004cff70(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_004d1490(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                         uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_004cd4c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_004ce820(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,puStack_24
                       ,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_004c8720(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20);
            return;
          }
          FUN_004c9a80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                       uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_004c62d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50));
          return;
        }
        FUN_004c71c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13);
        return;
      }
      if (iStack_8 != 1) {
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_004f43a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_004f5ec0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                         uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_004f0bb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar12,puStack_24,puStack_28,
                         puStack_2c);
            return;
          }
          FUN_004f2460(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,puVar12,
                       puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_004eab90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                         puVar12);
            return;
          }
          FUN_004ec3e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                       uStack_30,uStack_34,uVar13,puVar12);
          return;
        }
        if (!bVar4) {
          FUN_004e78d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),puVar12);
          return;
        }
        FUN_004e9030(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,puVar12);
        return;
      }
      if (bVar5) {
        if (bVar15) {
          if (!bVar4) {
            FUN_004e1480(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_004e2f90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                       uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (!bVar4) {
          FUN_004ddec0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),puStack_24,puStack_28,puStack_2c);
          return;
        }
        FUN_004df740(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,puStack_24,
                     puStack_28,puStack_2c);
        return;
      }
      if (bVar15) {
        if (!bVar4) {
          FUN_004d8440(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20);
          return;
        }
        FUN_004d9cb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                     uStack_30,uStack_34,uVar13);
        return;
      }
      if (!bVar4) {
        FUN_004d5280(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50));
        return;
      }
      FUN_004d6a20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,DAT_008614ec
                   ,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13);
      return;
    }
    if (iStack_8 == 0) {
      if (bVar5) {
        if (bVar15) {
          if (!bVar4) {
            FUN_00505190(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,
                         puStack_20,puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_005068c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,
                       puStack_20,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (!bVar4) {
          FUN_005022d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_24,puStack_28,
                       puStack_2c);
          return;
        }
        FUN_005037a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22,uStack_30,uStack_34,uVar13,
                     puStack_24,puStack_28,puStack_2c);
        return;
      }
      if (bVar15) {
        if (!bVar4) {
          FUN_004fd2c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,
                       puStack_20);
          return;
        }
        FUN_004fe790(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,puStack_20
                     ,uStack_30,uStack_34,uVar13);
        return;
      }
      if (!bVar4) {
        FUN_004fad70(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22);
        return;
      }
      FUN_004fbbf0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,DAT_008614ec
                   ,*(int *)((int)this + 0x50),uVar22,uStack_30,uStack_34,uVar13);
      return;
    }
    if (iStack_8 == 1) {
      if (bVar5) {
        if (bVar15) {
          if (!bVar4) {
            FUN_00517550(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,
                         puStack_20,puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_00519190(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,
                       puStack_20,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (!bVar4) {
          FUN_00513c60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_24,puStack_28,
                       puStack_2c);
          return;
        }
        FUN_00515690(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22,uStack_30,uStack_34,uVar13,
                     puStack_24,puStack_28,puStack_2c);
        return;
      }
      if (bVar15) {
        if (!bVar4) {
          FUN_0050dd70(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,
                       puStack_20);
          return;
        }
        FUN_0050f7a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,puStack_20
                     ,uStack_30,uStack_34,uVar13);
        return;
      }
      if (!bVar4) {
        FUN_0050aa30(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22);
        return;
      }
      FUN_0050c2a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,DAT_008614ec
                   ,*(int *)((int)this + 0x50),uVar22,uStack_30,uStack_34,uVar13);
      return;
    }
    if (!bVar5) {
      if (bVar15) {
        if (!bVar4) {
          FUN_00521290(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,
                       puStack_20,puVar12);
          return;
        }
        FUN_00522d10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,puStack_20
                     ,uStack_30,uStack_34,uVar13,puVar12);
        return;
      }
      if (!bVar4) {
        FUN_0051dd90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puVar12);
        return;
      }
      FUN_0051f610(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,DAT_008614ec
                   ,*(int *)((int)this + 0x50),uVar22,uStack_30,uStack_34,uVar13,puVar12);
      return;
    }
    if (!bVar15) {
      if (!bVar4) {
        FUN_005278c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar22,puVar12,puStack_24,puStack_28,
                     puStack_2c);
        return;
      }
      FUN_00529300(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,DAT_008614ec
                   ,*(int *)((int)this + 0x50),uVar22,uStack_30,uStack_34,uVar13,puVar12,puStack_24,
                   puStack_28,puStack_2c);
      return;
    }
    if (!bVar4) {
      FUN_0052b450(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,DAT_008614ec
                   ,*(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,puStack_20,puVar12,
                   puStack_24,puStack_28,puStack_2c);
      return;
    }
    FUN_0052d1d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,DAT_008614ec,
                 *(int *)((int)this + 0x50),uVar22,puStack_18,puStack_1c,puStack_20,uStack_30,
                 uStack_34,uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
  }
  else {
    if (sVar7 == 1) {
      uVar17 = SUB42(puVar2,0);
      if (sVar6 != 0) {
        if ((*(byte *)((int)this + 0x54) & 1) == 0) {
          if (puVar2 != (undefined1 *)0xffffffff) {
            if (iStack_8 == 0) {
              if (bVar5) {
                if (bVar15) {
                  if (!bVar4) {
                    FUN_005ca5c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,
                                 piVar9,DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,
                                 puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c);
                    return;
                  }
                  FUN_005cbb80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                               puStack_20,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,
                               puStack_2c);
                  return;
                }
                if (!bVar4) {
                  FUN_005c7a00(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_24,puStack_28,
                               puStack_2c);
                  return;
                }
                FUN_005c8d10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,
                             uVar13,puStack_24,puStack_28,puStack_2c);
                return;
              }
              if (bVar15) {
                if (!bVar4) {
                  FUN_005c3020(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                               puStack_20);
                  return;
                }
                FUN_005c4330(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20,uStack_30,uStack_34,uVar13);
                return;
              }
              if (!bVar4) {
                FUN_005c0d10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17);
                return;
              }
              FUN_005c1c00(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13
                          );
              return;
            }
            if (iStack_8 != 1) {
              if (bVar5) {
                if (bVar15) {
                  if (!bVar4) {
                    FUN_005ec700(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,
                                 piVar9,DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,
                                 puStack_1c,puStack_20,puVar12,puStack_24,puStack_28,puStack_2c);
                    return;
                  }
                  FUN_005ee220(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                               puStack_20,uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,
                               puStack_2c);
                  return;
                }
                if (!bVar4) {
                  FUN_005e8fc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puVar12,puStack_24,
                               puStack_28,puStack_2c);
                  return;
                }
                FUN_005ea810(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,
                             uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
                return;
              }
              if (bVar15) {
                if (!bVar4) {
                  FUN_005e3100(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                               puStack_20,puVar12);
                  return;
                }
                FUN_005e4990(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20,uStack_30,uStack_34,uVar13,puVar12);
                return;
              }
              if (!bVar4) {
                FUN_005dff20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puVar12);
                return;
              }
              FUN_005e1570(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13
                           ,puVar12);
              return;
            }
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_005da330(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                               puStack_20,puStack_24,puStack_28,puStack_2c);
                  return;
                }
                FUN_005dbaa0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c)
                ;
                return;
              }
              if (!bVar4) {
                FUN_005d7410(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_005d8930(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13
                           ,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_005d21a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20);
                return;
              }
              FUN_005d36f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                           puStack_20,uStack_30,uStack_34,uVar13);
              return;
            }
            if (!bVar4) {
              FUN_005cf980(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17);
              return;
            }
            FUN_005d0a00(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13);
            return;
          }
          if (iStack_8 == 0) {
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_00599be0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                               puStack_20,puStack_24,puStack_28,puStack_2c);
                  return;
                }
                FUN_0059b0a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                             puStack_20,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c)
                ;
                return;
              }
              if (!bVar4) {
                FUN_00597350(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_005985b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,
                           puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_00592c80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                             puStack_20);
                return;
              }
              FUN_00593ee0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           uStack_30,uStack_34,uVar13);
              return;
            }
            if (!bVar4) {
              FUN_00590b40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50));
              return;
            }
            FUN_005919a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13);
            return;
          }
          if (iStack_8 != 1) {
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_005ba7d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                               puStack_20,puVar12,puStack_24,puStack_28,puStack_2c);
                  return;
                }
                FUN_005bc260(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                             puStack_20,uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              if (!bVar4) {
                FUN_005b7340(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar12,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_005b8af0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,
                           puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_005b1910(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                             puStack_20,puVar12);
                return;
              }
              FUN_005b3100(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           uStack_30,uStack_34,uVar13,puVar12);
              return;
            }
            if (!bVar4) {
              FUN_005ae900(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar12);
              return;
            }
            FUN_005afee0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,puVar12)
            ;
            return;
          }
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_005a9150(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                             puStack_20,puStack_24,puStack_28,puStack_2c);
                return;
              }
              FUN_005aa8b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_005a6270(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_24,puStack_28,puStack_2c)
              ;
              return;
            }
            FUN_005a7830(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_005a1290(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20)
              ;
              return;
            }
            FUN_005a2850(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                         uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_0059ebe0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50));
            return;
          }
          FUN_0059fbd0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13);
          return;
        }
        if (puVar2 != (undefined1 *)0xffffffff) {
          if (iStack_8 == 0) {
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_00625090(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               uVar17,puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,
                               puStack_2c);
                  return;
                }
                FUN_00626250(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,
                             puStack_24,puStack_28,puStack_2c);
                return;
              }
              if (!bVar4) {
                FUN_00622d20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puStack_24,puStack_28,puStack_2c);
                return;
              }
              FUN_00623cd0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_0061ece0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puStack_18,puStack_1c,puStack_20);
                return;
              }
              FUN_0061fc90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
              return;
            }
            if (!bVar4) {
              FUN_0061d0e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17);
              return;
            }
            FUN_0061dc80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,uStack_30,uStack_34,uVar13);
            return;
          }
          if (iStack_8 != 1) {
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_00642600(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               uVar17,puStack_18,puStack_1c,puStack_20,puVar12,puStack_24,puStack_28
                               ,puStack_2c);
                  return;
                }
                FUN_00643cc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,
                             puVar12,puStack_24,puStack_28,puStack_2c);
                return;
              }
              if (!bVar4) {
                FUN_0063f610(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puVar12,puStack_24,puStack_28,puStack_2c);
                return;
              }
              FUN_00640af0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,
                           puStack_2c);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_0063a330(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puStack_18,puStack_1c,puStack_20,puVar12);
                return;
              }
              FUN_0063b810(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,
                           puVar12);
              return;
            }
            if (!bVar4) {
              FUN_006378c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puVar12);
              return;
            }
            FUN_00638bc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,uStack_30,uStack_34,uVar13,puVar12);
            return;
          }
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_00632820(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_00633c00(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,
                           puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_006300d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_00631260(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_0062b980(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20);
              return;
            }
            FUN_0062cb10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_006298c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                        );
            return;
          }
          FUN_0062a600(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17,
                       uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 == 0) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_005fab80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c);
                return;
              }
              FUN_005fbcc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puStack_24,
                           puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_005f8950(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_005f9880(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_005f4b10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20);
              return;
            }
            FUN_005f5a40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_005f3020(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9);
            return;
          }
          FUN_005f3b40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 != 1) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_006175c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             puStack_18,puStack_1c,puStack_20,puVar12,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_00618c00(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puVar12,
                           puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_00614850(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_00615c80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_0060f640(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20,puVar12);
              return;
            }
            FUN_00610ab0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puVar12);
            return;
          }
          if (!bVar4) {
            FUN_0060ce30(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puVar12);
            return;
          }
          FUN_0060e030(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13,puVar12);
          return;
        }
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_00607e60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_00609320(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puStack_24,
                         puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_006057a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_006068f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_006011c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20);
            return;
          }
          FUN_00602340(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_005ff270(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9);
          return;
        }
        FUN_005fff30(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13);
        return;
      }
      if ((*(byte *)((int)this + 0x54) & 1) == 0) {
        if (puVar2 != (undefined1 *)0xffffffff) {
          if (iStack_8 == 0) {
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_00681dd0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                               puStack_20,puStack_24,puStack_28,puStack_2c);
                  return;
                }
                FUN_00683390(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c)
                ;
                return;
              }
              if (!bVar4) {
                FUN_0067f210(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_00680520(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13
                           ,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_0067a830(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20);
                return;
              }
              FUN_0067bb40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                           puStack_20,uStack_30,uStack_34,uVar13);
              return;
            }
            if (!bVar4) {
              FUN_00678520(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17);
              return;
            }
            FUN_00679410(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13);
            return;
          }
          if (iStack_8 != 1) {
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_006a3f10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                               puStack_20,puVar12,puStack_24,puStack_28,puStack_2c);
                  return;
                }
                FUN_006a5a30(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20,uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              if (!bVar4) {
                FUN_006a07d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puVar12,puStack_24,
                             puStack_28,puStack_2c);
                return;
              }
              FUN_006a2020(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13
                           ,puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_0069a910(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20,puVar12);
                return;
              }
              FUN_0069c1a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                           puStack_20,uStack_30,uStack_34,uVar13,puVar12);
              return;
            }
            if (!bVar4) {
              FUN_00697730(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puVar12);
              return;
            }
            FUN_00698d80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13,
                         puVar12);
            return;
          }
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_00691b40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                             puStack_20,puStack_24,puStack_28,puStack_2c);
                return;
              }
              FUN_006932b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                           puStack_20,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_0068ec20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_24,puStack_28,
                           puStack_2c);
              return;
            }
            FUN_00690140(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_006899b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                           puStack_20);
              return;
            }
            FUN_0068af00(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar17,puStack_18,puStack_1c,
                         puStack_20,uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_00687190(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar17);
            return;
          }
          FUN_00688210(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 == 0) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_006513f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                             puStack_20,puStack_24,puStack_28,puStack_2c);
                return;
              }
              FUN_006528b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_0064eb60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_24,puStack_28,puStack_2c)
              ;
              return;
            }
            FUN_0064fdc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_0064a490(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20)
              ;
              return;
            }
            FUN_0064b6f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                         uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_00648350(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50));
            return;
          }
          FUN_006491b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 != 1) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_00671fe0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,
                             puStack_20,puVar12,puStack_24,puStack_28,puStack_2c);
                return;
              }
              FUN_00673a70(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_0066eb50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar12,puStack_24,puStack_28,
                           puStack_2c);
              return;
            }
            FUN_00670300(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,puVar12,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_00669120(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           puVar12);
              return;
            }
            FUN_0066a910(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                         uStack_30,uStack_34,uVar13,puVar12);
            return;
          }
          if (!bVar4) {
            FUN_00666110(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar12);
            return;
          }
          FUN_006676f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,puVar12);
          return;
        }
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_00660960(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                           puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_006620c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                         uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_0065da80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_0065f040(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,puStack_24
                       ,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_00658aa0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20);
            return;
          }
          FUN_0065a060(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),puStack_18,puStack_1c,puStack_20,
                       uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_006563f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50));
          return;
        }
        FUN_006573e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13);
        return;
      }
      if (puVar2 != (undefined1 *)0xffffffff) {
        if (iStack_8 == 0) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_006dc8a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_006dda60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,
                           puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_006da530(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_006db4e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_006d64f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20);
              return;
            }
            FUN_006d74a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_006d48f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                        );
            return;
          }
          FUN_006d5490(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17,
                       uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 != 1) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_006f9e10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             uVar17,puStack_18,puStack_1c,puStack_20,puVar12,puStack_24,puStack_28,
                             puStack_2c);
                return;
              }
              FUN_006fb4d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,
                           puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            if (!bVar4) {
              FUN_006f6e20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puVar12,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_006f8300(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_006f1b40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20,puVar12);
              return;
            }
            FUN_006f3020(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puVar12);
            return;
          }
          if (!bVar4) {
            FUN_006ef0d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,puVar12);
            return;
          }
          FUN_006f03d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17,
                       uStack_30,uStack_34,uVar13,puVar12);
          return;
        }
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_006ea030(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar17,puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c)
              ;
              return;
            }
            FUN_006eb410(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puStack_24,
                         puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_006e78e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_006e8a70(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17,
                       uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_006e3190(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,puStack_18,puStack_1c,puStack_20);
            return;
          }
          FUN_006e4320(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_006e10d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17);
          return;
        }
        FUN_006e1e10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17,
                     uStack_30,uStack_34,uVar13);
        return;
      }
      if (iStack_8 == 0) {
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_006b2390(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c);
              return;
            }
            FUN_006b34d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puStack_24,
                         puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_006b0160(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_006b1090(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_006ac320(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20);
            return;
          }
          FUN_006ad250(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_006aa830(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9);
          return;
        }
        FUN_006ab350(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13);
        return;
      }
      if (iStack_8 != 1) {
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_006cedd0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puStack_18,puStack_1c,puStack_20,puVar12,puStack_24,puStack_28,puStack_2c
                          );
              return;
            }
            FUN_006d0410(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puVar12,
                         puStack_24,puStack_28,puStack_2c);
            return;
          }
          if (!bVar4) {
            FUN_006cc060(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puVar12,puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_006cd490(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13,puVar12,puStack_24,puStack_28,puStack_2c);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_006c6e50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,puVar12);
            return;
          }
          FUN_006c82c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puVar12);
          return;
        }
        if (!bVar4) {
          FUN_006c4640(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar12)
          ;
          return;
        }
        FUN_006c5840(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13,puVar12);
        return;
      }
      if (bVar5) {
        if (bVar15) {
          if (!bVar4) {
            FUN_006bf670(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         puStack_18,puStack_1c,puStack_20,puStack_24,puStack_28,puStack_2c);
            return;
          }
          FUN_006c0b30(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13,puStack_24,
                       puStack_28,puStack_2c);
          return;
        }
        if (!bVar4) {
          FUN_006bcfb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_24,puStack_28,puStack_2c);
          return;
        }
        FUN_006be100(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13,puStack_24,puStack_28,puStack_2c);
        return;
      }
      if (bVar15) {
        if (!bVar4) {
          FUN_006b89d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       puStack_18,puStack_1c,puStack_20);
          return;
        }
        FUN_006b9b50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puStack_18
                     ,puStack_1c,puStack_20,uStack_30,uStack_34,uVar13);
        return;
      }
      if (!bVar4) {
        FUN_006b6a80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9);
        return;
      }
      FUN_006b7740(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                   uStack_34,uVar13);
      return;
    }
    if (sVar7 == 2) {
      uVar18 = (undefined2)iStack_c;
      uVar20 = SUB42(puStack_2c,0);
      uVar23 = SUB42(puStack_28,0);
      uVar25 = SUB42(puStack_24,0);
      uVar19 = SUB42(puStack_20,0);
      uVar21 = SUB42(puStack_1c,0);
      uVar24 = SUB42(puStack_18,0);
      uVar17 = SUB42(puVar11,0);
      if ((*(byte *)((int)this + 0x54) & 1) == 0) {
        if (puVar2 != (undefined1 *)0xffffffff) {
          if (iStack_8 == 0) {
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_007450f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                               uVar18,uVar20,uVar23,uVar25);
                  return;
                }
                FUN_00747090(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                             uStack_30,uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
                return;
              }
              if (!bVar4) {
                FUN_007416e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar18,uVar20,uVar23,
                             uVar25);
                return;
              }
              FUN_007431b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uStack_30,uStack_34,uVar13
                           ,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_0073c650(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24);
                return;
              }
              FUN_0073dc50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                           uStack_30,uStack_34,uVar13);
              return;
            }
            if (!bVar4) {
              FUN_0073a2a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2);
              return;
            }
            FUN_0073b1a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uStack_30,uStack_34,uVar13);
            return;
          }
          if (iStack_8 != 1) {
            if (bVar5) {
              if (bVar15) {
                if (!bVar4) {
                  FUN_0076ebc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                               DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                               uVar17,uVar18,uVar20,uVar23,uVar25);
                  return;
                }
                FUN_00771320(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                             uStack_30,uStack_34,uVar13,uVar17,uVar18,uVar20,uVar23,uVar25);
                return;
              }
              if (!bVar4) {
                FUN_0076a390(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar17,uVar18,uVar20,
                             uVar23,uVar25);
                return;
              }
              FUN_0076c540(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uStack_30,uStack_34,uVar13
                           ,uVar17,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            if (bVar15) {
              if (!bVar4) {
                FUN_00763a60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                             uVar17);
                return;
              }
              FUN_007658a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                           uStack_30,uStack_34,uVar13,uVar17);
              return;
            }
            if (!bVar4) {
              FUN_00760390(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar17);
              return;
            }
            FUN_00761c50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uStack_30,uStack_34,uVar13,
                         uVar17);
            return;
          }
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_00758dc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                             uVar18,uVar20,uVar23,uVar25);
                return;
              }
              FUN_0075b230(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                           uStack_30,uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            if (!bVar4) {
              FUN_00754c30(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar18,uVar20,uVar23,
                           uVar25);
              return;
            }
            FUN_00756c40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uStack_30,uStack_34,uVar13,
                         uVar18,uVar20,uVar23,uVar25);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_0074ebe0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24);
              return;
            }
            FUN_007505d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uVar19,uVar21,uVar24,
                         uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_0074bc80(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar2);
            return;
          }
          FUN_0074d210(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),puVar2,uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 == 0) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_0070a2b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uVar18,
                             uVar20,uVar23,uVar25);
                return;
              }
              FUN_0070c070(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uStack_30,
                           uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            if (!bVar4) {
              FUN_00706c60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar18,uVar20,uVar23,uVar25);
              return;
            }
            FUN_00708570(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,uVar18,
                         uVar20,uVar23,uVar25);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_00701ea0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24);
              return;
            }
            FUN_007033f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uStack_30,
                         uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_006ffb60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50));
            return;
          }
          FUN_007009c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 != 1) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_00732470(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uVar17,
                             uVar18,uVar20,uVar23,uVar25);
                return;
              }
              FUN_00734a20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uStack_30,
                           uStack_34,uVar13,uVar17,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            if (!bVar4) {
              FUN_0072ded0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar17,uVar18,uVar20,uVar23,
                           uVar25);
              return;
            }
            FUN_0072ff20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,uVar17,
                         uVar18,uVar20,uVar23,uVar25);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_00727850(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uVar17);
              return;
            }
            FUN_00729610(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uStack_30,
                         uStack_34,uVar13,uVar17);
            return;
          }
          if (!bVar4) {
            FUN_00724370(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar17);
            return;
          }
          FUN_00725ba0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,uVar17);
          return;
        }
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_0071d300(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uVar18,
                           uVar20,uVar23,uVar25);
              return;
            }
            FUN_0071f560(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uStack_30,
                         uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
            return;
          }
          if (!bVar4) {
            FUN_00719270(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar18,uVar20,uVar23,uVar25);
            return;
          }
          FUN_0071b0c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13,uVar18,
                       uVar20,uVar23,uVar25);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_00713640(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24);
            return;
          }
          FUN_00715080(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar19,uVar21,uVar24,uStack_30,
                       uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_007108b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       DAT_008614ec,*(int *)((int)this + 0x50));
          return;
        }
        FUN_00711d90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                     DAT_008614ec,*(int *)((int)this + 0x50),uStack_30,uStack_34,uVar13);
        return;
      }
      if (puVar2 != (undefined1 *)0xffffffff) {
        if (iStack_8 == 0) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_007b1ca0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             puVar2,uVar19,uVar21,uVar24,uVar18,uVar20,uVar23,uVar25);
                return;
              }
              FUN_007b38f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puVar2,uVar19,uVar21,uVar24,uStack_30,uStack_34,uVar13,uVar18,uVar20,
                           uVar23,uVar25);
              return;
            }
            if (!bVar4) {
              FUN_007aed40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puVar2,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            FUN_007b03b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                         ,uStack_30,uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_007aa640(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puVar2,uVar19,uVar21,uVar24);
              return;
            }
            FUN_007ab8b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                         ,uVar19,uVar21,uVar24,uStack_30,uStack_34,uVar13);
            return;
          }
          if (!bVar4) {
            FUN_007a8920(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                        );
            return;
          }
          FUN_007a94b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2,
                       uStack_30,uStack_34,uVar13);
          return;
        }
        if (iStack_8 != 1) {
          if (bVar5) {
            if (bVar15) {
              if (!bVar4) {
                FUN_007d6660(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                             puVar2,uVar19,uVar21,uVar24,uVar17,uVar18,uVar20,uVar23,uVar25);
                return;
              }
              FUN_007d89d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puVar2,uVar19,uVar21,uVar24,uStack_30,uStack_34,uVar13,uVar17,uVar18,
                           uVar20,uVar23,uVar25);
              return;
            }
            if (!bVar4) {
              FUN_007d2750(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puVar2,uVar17,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            FUN_007d4580(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                         ,uStack_30,uStack_34,uVar13,uVar17,uVar18,uVar20,uVar23,uVar25);
            return;
          }
          if (bVar15) {
            if (!bVar4) {
              FUN_007ccaa0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puVar2,uVar19,uVar21,uVar24,uVar17);
              return;
            }
            FUN_007ce4a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                         ,uVar19,uVar21,uVar24,uStack_30,uStack_34,uVar13,uVar17);
            return;
          }
          if (!bVar4) {
            FUN_007c9d20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                         ,uVar17);
            return;
          }
          FUN_007cb1f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2,
                       uStack_30,uStack_34,uVar13,uVar17);
          return;
        }
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_007c30a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           puVar2,uVar19,uVar21,uVar24,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            FUN_007c51a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                         ,uVar19,uVar21,uVar24,uStack_30,uStack_34,uVar13,uVar18,uVar20,uVar23,
                         uVar25);
            return;
          }
          if (!bVar4) {
            FUN_007bf7e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                         ,uVar18,uVar20,uVar23,uVar25);
            return;
          }
          FUN_007c1270(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2,
                       uStack_30,uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_007ba430(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2
                         ,uVar19,uVar21,uVar24);
            return;
          }
          FUN_007bbad0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2,
                       uVar19,uVar21,uVar24,uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_007b7ca0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2);
          return;
        }
        FUN_007b8e30(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,puVar2,
                     uStack_30,uStack_34,uVar13);
        return;
      }
      if (iStack_8 == 0) {
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_0077fdc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar19,uVar21,uVar24,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            FUN_00781670(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19
                         ,uVar21,uVar24,uStack_30,uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
            return;
          }
          if (!bVar4) {
            FUN_0077d320(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar18
                         ,uVar20,uVar23,uVar25);
            return;
          }
          FUN_0077e6b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_00778eb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19
                         ,uVar21,uVar24);
            return;
          }
          FUN_0077a020(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19,
                       uVar21,uVar24,uStack_30,uStack_34,uVar13);
          return;
        }
        if (!bVar4) {
          FUN_00777220(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9);
          return;
        }
        FUN_00777d50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13);
        return;
      }
      if (iStack_8 != 1) {
        if (bVar5) {
          if (bVar15) {
            if (!bVar4) {
              FUN_007a1ee0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                           uVar19,uVar21,uVar24,uVar17,uVar18,uVar20,uVar23,uVar25);
              return;
            }
            FUN_007a3d90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19
                         ,uVar21,uVar24,uStack_30,uStack_34,uVar13,uVar17,uVar18,uVar20,uVar23,
                         uVar25);
            return;
          }
          if (!bVar4) {
            FUN_0079e7a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17
                         ,uVar18,uVar20,uVar23,uVar25);
            return;
          }
          FUN_007a01c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,
                       uStack_30,uStack_34,uVar13,uVar17,uVar18,uVar20,uVar23,uVar25);
          return;
        }
        if (bVar15) {
          if (!bVar4) {
            FUN_00798ee0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19
                         ,uVar21,uVar24,uVar17);
            return;
          }
          FUN_0079a660(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19,
                       uVar21,uVar24,uStack_30,uStack_34,uVar13,uVar17);
          return;
        }
        if (!bVar4) {
          FUN_00796350(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar17);
          return;
        }
        FUN_007976b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13,uVar17);
        return;
      }
      if (bVar5) {
        if (bVar15) {
          if (!bVar4) {
            FUN_0078fea0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19
                         ,uVar21,uVar24,uVar18,uVar20,uVar23,uVar25);
            return;
          }
          FUN_00791b50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19,
                       uVar21,uVar24,uStack_30,uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
          return;
        }
        if (!bVar4) {
          FUN_0078cb60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar18,
                       uVar20,uVar23,uVar25);
          return;
        }
        FUN_0078e2a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                     uStack_34,uVar13,uVar18,uVar20,uVar23,uVar25);
        return;
      }
      if (bVar15) {
        if (!bVar4) {
          FUN_00787a60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19,
                       uVar21,uVar24);
          return;
        }
        FUN_00788ff0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uVar19,
                     uVar21,uVar24,uStack_30,uStack_34,uVar13);
        return;
      }
      if (!bVar4) {
        FUN_00785410(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9);
        return;
      }
      FUN_007864f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar9,uStack_30,
                   uStack_34,uVar13);
      return;
    }
  }
  return;
}


