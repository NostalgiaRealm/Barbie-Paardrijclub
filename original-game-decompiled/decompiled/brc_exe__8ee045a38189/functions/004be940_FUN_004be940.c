
/* ==== FUN_004be940 @ 004be940 ==== 
 * signature: undefined __thiscall FUN_004be940(void * this, int param_1)
 * body: 004be940-004bff94
 */

void __thiscall FUN_004be940(void *this,int param_1)

{
  undefined1 *puVar1;
  float fVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  ushort *puVar10;
  longlong lVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  uint uStack_10;
  int iStack_c;
  float fStack_8;
  undefined2 uVar15;
  
  sVar4 = DAT_00808004;
  piVar6 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x14))();
  bVar3 = false;
  if (piVar6 == (int *)0x0) {
    return;
  }
  if (piVar6[0xc] != 1) {
    return;
  }
  puVar1 = (undefined1 *)piVar6[0x14];
  if (*(short *)((int)this + 0x4c) == 0) {
    if (*(int *)((int)this + 0x48) == 1) {
      if (*(short *)(param_1 + 0x1a) != 0) {
        uStack_10 = (int)(short)(*(short *)(param_1 + 0x1a) + -1) + 1;
        puVar10 = (ushort *)(*(int *)(param_1 + 0xc) + 0x10);
        do {
          if (*(float *)((int)this + 0x40) <= *(float *)(puVar10 + -4)) {
            if (*(float *)(puVar10 + -4) <= *(float *)((int)this + 0x44)) {
              lVar11 = __ftol();
            }
            else {
              lVar11 = 0x100;
            }
          }
          else {
            lVar11 = 0;
          }
          iVar8 = (int)lVar11;
          iStack_c = 0x100 - iVar8;
          *puVar10 = (ushort)(iVar8 * (uint)*(ushort *)((int)this + 0x34) +
                              iStack_c * (uint)*puVar10 >> 8);
          puVar10[1] = (ushort)(iStack_c * (uint)puVar10[1] +
                                iVar8 * (uint)*(ushort *)((int)this + 0x36) >> 8);
          puVar10[2] = (ushort)(iStack_c * (uint)puVar10[2] +
                                iVar8 * (uint)*(ushort *)((int)this + 0x38) >> 8);
          puVar10[3] = (ushort)(iStack_c * (uint)puVar10[3] >> 8);
          puVar10[5] = (ushort)(iStack_c * (uint)puVar10[5] >> 8);
          puVar10[4] = (ushort)(iStack_c * (uint)puVar10[4] >> 8);
          uStack_10 = uStack_10 - 1;
          puVar10 = puVar10 + 0x16;
        } while (uStack_10 != 0);
      }
    }
    else if (*(int *)((int)this + 0x48) == 2) {
      if (*(short *)((int)this + 0x22) == 2) {
        fVar2 = *(float *)(*(int *)(param_1 + 0xc) + 8);
        if (*(float *)((int)this + 0x40) <= fVar2) {
          if (fVar2 <= *(float *)((int)this + 0x44)) {
            lVar11 = __ftol();
            iStack_c = (int)lVar11;
          }
          else {
            iStack_c = 0x100;
          }
        }
        else {
          iStack_c = 0;
        }
        if ((short)iStack_c != 0) {
          uStack_10 = (uint)*(byte *)((int)this + 0x35);
          puStack_18 = (undefined1 *)(uint)*(byte *)((int)this + 0x37);
          puStack_14 = (undefined1 *)(uint)*(byte *)((int)this + 0x39);
          bVar3 = true;
        }
      }
      else {
        fVar2 = *(float *)(*(int *)(param_1 + 0xc) + 8);
        if (*(float *)((int)this + 0x40) <= fVar2) {
          if (fVar2 <= *(float *)((int)this + 0x44)) {
            lVar11 = __ftol();
            sVar5 = (short)lVar11;
          }
          else {
            sVar5 = 0x1f;
          }
        }
        else {
          sVar5 = 0;
        }
        if (sVar5 != 0) {
          bVar3 = true;
          iVar8 = (short)(0x1f - sVar5) * 0x20;
          puStack_14 = &DAT_0081d360 + ((uint)(*(ushort *)((int)this + 0x36) >> 0xb) + iVar8) * 0x20
          ;
          puVar9 = &DAT_0081d360 + ((uint)(*(ushort *)((int)this + 0x34) >> 0xb) + iVar8) * 0x20;
          puStack_18 = &DAT_0081d360 + ((uint)(*(ushort *)((int)this + 0x38) >> 0xb) + iVar8) * 0x20
          ;
          goto LAB_004bec05;
        }
      }
    }
  }
  puVar9 = puVar1;
LAB_004bec05:
  fStack_8 = *(float *)(param_1 + 0x14);
  if (fStack_8 < 1.0) {
    if (0.01 < fStack_8) {
      if ((fStack_8 < 0.45) || (iVar8 = 1, 0.55 < fStack_8)) {
        iVar8 = 2;
      }
    }
    else {
      iVar8 = 0;
    }
    sVar5 = *(short *)((int)this + 0x22);
    puVar7 = puVar1;
    if (-1 < sVar5) {
      if (sVar5 < 2) {
        if (iVar8 == 2) {
          lVar11 = __ftol();
          puVar7 = &DAT_00819358 + (int)lVar11 * -0x400;
        }
      }
      else if ((sVar5 == 2) && (iVar8 == 2)) {
        lVar11 = __ftol();
        fStack_8 = (float)lVar11;
      }
    }
    sVar5 = *(short *)((int)this + 0x22);
    if (sVar5 == 0) {
      uVar12 = SUB41(puVar1,0);
      if ((*(byte *)((int)this + 0x54) & 1) != 0) {
        if (puVar1 != (undefined1 *)0xffffffff) {
          if (iVar8 == 0) {
            if (!bVar3) {
              FUN_00564d90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           uVar12);
              return;
            }
            FUN_0056be90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar12
                         ,puVar9,puStack_14,puStack_18);
            return;
          }
          if (iVar8 != 1) {
            if (!bVar3) {
              FUN_00584d00(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           uVar12,puVar7);
              return;
            }
            FUN_0058e010(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar12
                         ,puVar7,puVar9,puStack_14,puStack_18);
            return;
          }
          if (!bVar3) {
            FUN_00573c40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar12
                        );
            return;
          }
          FUN_0057c400(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar12,
                       puVar9,puStack_14,puStack_18);
          return;
        }
        if (iVar8 == 0) {
          if (!bVar3) {
            FUN_00536700(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6);
            return;
          }
          FUN_0053d470(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar9,
                       puStack_14,puStack_18);
          return;
        }
        if (iVar8 != 1) {
          if (!bVar3) {
            FUN_00555300(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar7
                        );
            return;
          }
          FUN_0055ddc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar7,
                       puVar9,puStack_14,puStack_18);
          return;
        }
        if (!bVar3) {
          FUN_00544e50(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6);
          return;
        }
        FUN_0054d290(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar9,
                     puStack_14,puStack_18);
        return;
      }
      if (puVar1 == (undefined1 *)0xffffffff) {
        if (iVar8 == 0) {
          if (!bVar3) {
            FUN_004cb1a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50));
            return;
          }
          FUN_004d2fc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                       DAT_008614ec,*(int *)((int)this + 0x50),puVar9,puStack_14,puStack_18);
          return;
        }
        if (iVar8 != 1) {
          if (!bVar3) {
            FUN_004ee3a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar7);
            return;
          }
          FUN_004f8230(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                       DAT_008614ec,*(int *)((int)this + 0x50),puVar7,puVar9,puStack_14,puStack_18);
          return;
        }
        if (!bVar3) {
          FUN_004db950(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                       DAT_008614ec,*(int *)((int)this + 0x50));
          return;
        }
        FUN_004e50d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                     DAT_008614ec,*(int *)((int)this + 0x50),puVar9,puStack_14,puStack_18);
        return;
      }
      if (iVar8 == 0) {
        if (!bVar3) {
          FUN_005000e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar12);
          return;
        }
        FUN_00508460(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar12,puVar9,puStack_14,puStack_18);
        return;
      }
      if (iVar8 == 1) {
        if (!bVar3) {
          FUN_00511570(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                       DAT_008614ec,*(int *)((int)this + 0x50),uVar12);
          return;
        }
        FUN_0051b270(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar12,puVar9,puStack_14,puStack_18);
        return;
      }
      if (!bVar3) {
        FUN_00524f40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                     DAT_008614ec,*(int *)((int)this + 0x50),uVar12,puVar7);
        return;
      }
      FUN_0052f720(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,DAT_008614ec
                   ,*(int *)((int)this + 0x50),uVar12,puVar7,puVar9,puStack_14,puStack_18);
    }
    else {
      if (sVar5 == 1) {
        uVar13 = SUB42(puVar1,0);
        if (sVar4 != 0) {
          if ((*(byte *)((int)this + 0x54) & 1) == 0) {
            if (puVar1 != (undefined1 *)0xffffffff) {
              if (iVar8 == 0) {
                if (!bVar3) {
                  FUN_005c5a70(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar13);
                  return;
                }
                FUN_005cd600(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar13,puVar9,puStack_14,
                             puStack_18);
                return;
              }
              if (iVar8 != 1) {
                if (!bVar3) {
                  FUN_005e68b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                               DAT_008614ec,*(int *)((int)this + 0x50),uVar13,puVar7);
                  return;
                }
                FUN_005f04c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar13,puVar7,puVar9,puStack_14
                             ,puStack_18);
                return;
              }
              if (!bVar3) {
                FUN_005d51a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar13);
                return;
              }
              FUN_005dd8b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar13,puVar9,puStack_14,
                           puStack_18);
              return;
            }
            if (iVar8 == 0) {
              if (!bVar3) {
                FUN_005954f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50));
                return;
              }
              FUN_0059cab0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar9,puStack_14,puStack_18);
              return;
            }
            if (iVar8 != 1) {
              if (!bVar3) {
                FUN_005b4eb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar7);
                return;
              }
              FUN_005be3b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar7,puVar9,puStack_14,
                           puStack_18);
              return;
            }
            if (!bVar3) {
              FUN_005a4160(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50));
              return;
            }
            FUN_005ac530(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar9,puStack_14,puStack_18);
            return;
          }
          if (puVar1 != (undefined1 *)0xffffffff) {
            if (iVar8 == 0) {
              if (!bVar3) {
                FUN_00621020(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             uVar13);
                return;
              }
              FUN_00627800(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           uVar13,puVar9,puStack_14,puStack_18);
              return;
            }
            if (iVar8 != 1) {
              if (!bVar3) {
                FUN_0063d200(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             uVar13,puVar7);
                return;
              }
              FUN_00645b90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           uVar13,puVar7,puVar9,puStack_14,puStack_18);
              return;
            }
            if (!bVar3) {
              FUN_0062e0d0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           uVar13);
              return;
            }
            FUN_00635530(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar13
                         ,puVar9,puStack_14,puStack_18);
            return;
          }
          if (iVar8 == 0) {
            if (!bVar3) {
              FUN_005f6c90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6);
              return;
            }
            FUN_005fd260(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar9
                         ,puStack_14,puStack_18);
            return;
          }
          if (iVar8 != 1) {
            if (!bVar3) {
              FUN_00612480(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           puVar7);
              return;
            }
            FUN_0061a930(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar7
                         ,puVar9,puStack_14,puStack_18);
            return;
          }
          if (!bVar3) {
            FUN_00603870(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6);
            return;
          }
          FUN_0060ab60(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar9,
                       puStack_14,puStack_18);
          return;
        }
        if ((*(byte *)((int)this + 0x54) & 1) == 0) {
          if (puVar1 != (undefined1 *)0xffffffff) {
            if (iVar8 == 0) {
              if (!bVar3) {
                FUN_0067d280(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar13);
                return;
              }
              FUN_00684e10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar13,puVar9,puStack_14,
                           puStack_18);
              return;
            }
            if (iVar8 != 1) {
              if (!bVar3) {
                FUN_0069e0c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50),uVar13,puVar7);
                return;
              }
              FUN_006a7cd0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar13,puVar7,puVar9,puStack_14,
                           puStack_18);
              return;
            }
            if (!bVar3) {
              FUN_0068c9b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar13);
              return;
            }
            FUN_006950c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar13,puVar9,puStack_14,puStack_18
                        );
            return;
          }
          if (iVar8 == 0) {
            if (!bVar3) {
              FUN_0064cd00(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50));
              return;
            }
            FUN_006542c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar9,puStack_14,puStack_18);
            return;
          }
          if (iVar8 != 1) {
            if (!bVar3) {
              FUN_0066c6c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar7);
              return;
            }
            FUN_00675bc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar7,puVar9,puStack_14,puStack_18
                        );
            return;
          }
          if (!bVar3) {
            FUN_0065b970(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50));
            return;
          }
          FUN_00663d40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                       DAT_008614ec,*(int *)((int)this + 0x50),puVar9,puStack_14,puStack_18);
          return;
        }
        if (puVar1 != (undefined1 *)0xffffffff) {
          if (iVar8 == 0) {
            if (!bVar3) {
              FUN_006d8830(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           uVar13);
              return;
            }
            FUN_006df010(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar13
                         ,puVar9,puStack_14,puStack_18);
            return;
          }
          if (iVar8 != 1) {
            if (!bVar3) {
              FUN_006f4a10(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           uVar13,puVar7);
              return;
            }
            FUN_006fd3a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar13
                         ,puVar7,puVar9,puStack_14,puStack_18);
            return;
          }
          if (!bVar3) {
            FUN_006e58e0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar13
                        );
            return;
          }
          FUN_006ecd40(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar13,
                       puVar9,puStack_14,puStack_18);
          return;
        }
        if (iVar8 == 0) {
          if (!bVar3) {
            FUN_006ae4a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6);
            return;
          }
          FUN_006b4a70(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar9,
                       puStack_14,puStack_18);
          return;
        }
        if (iVar8 != 1) {
          if (!bVar3) {
            FUN_006c9c90(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar7
                        );
            return;
          }
          FUN_006d2140(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar7,
                       puVar9,puStack_14,puStack_18);
          return;
        }
        if (!bVar3) {
          FUN_006bb080(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6);
          return;
        }
        FUN_006c2370(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar9,
                     puStack_14,puStack_18);
        return;
      }
      if (sVar5 == 2) {
        uVar13 = SUB42(puStack_18,0);
        uVar14 = SUB42(puStack_14,0);
        uVar15 = SUB42(fStack_8,0);
        if ((*(byte *)((int)this + 0x54) & 1) == 0) {
          if (puVar1 != (undefined1 *)0xffffffff) {
            if (iVar8 == 0) {
              if (!bVar3) {
                FUN_0073f590(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar1);
                return;
              }
              FUN_00749320(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar1,(undefined2)iStack_c,
                           (undefined2)uStack_10,uVar13,uVar14);
              return;
            }
            if (iVar8 != 1) {
              if (!bVar3) {
                FUN_00767970(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                             DAT_008614ec,*(int *)((int)this + 0x50),puVar1,uVar15);
                return;
              }
              FUN_00773f70(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar1,uVar15,
                           (undefined2)iStack_c,(undefined2)uStack_10,uVar13,uVar14);
              return;
            }
            if (!bVar3) {
              FUN_00752410(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),puVar1);
              return;
            }
            FUN_0075d7a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50),puVar1,(undefined2)iStack_c,
                         (undefined2)uStack_10,uVar13,uVar14);
            return;
          }
          if (iVar8 == 0) {
            if (!bVar3) {
              FUN_00704c30(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50));
              return;
            }
            FUN_0070e130(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50),(undefined2)iStack_c,
                         (undefined2)uStack_10,uVar13,uVar14);
            return;
          }
          if (iVar8 != 1) {
            if (!bVar3) {
              FUN_0072b730(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           DAT_008614ec,*(int *)((int)this + 0x50),uVar15);
              return;
            }
            FUN_00737460(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50),uVar15,(undefined2)iStack_c,
                         (undefined2)uStack_10,uVar13,uVar14);
            return;
          }
          if (!bVar3) {
            FUN_00716cb0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                         DAT_008614ec,*(int *)((int)this + 0x50));
            return;
          }
          FUN_00721970(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                       DAT_008614ec,*(int *)((int)this + 0x50),(undefined2)iStack_c,
                       (undefined2)uStack_10,uVar13,uVar14);
          return;
        }
        if (puVar1 != (undefined1 *)0xffffffff) {
          if (iVar8 == 0) {
            if (!bVar3) {
              FUN_007acea0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           puVar1);
              return;
            }
            FUN_007b5620(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar1
                         ,(undefined2)iStack_c,(undefined2)uStack_10,uVar13,uVar14);
            return;
          }
          if (iVar8 != 1) {
            if (!bVar3) {
              FUN_007d01f0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                           puVar1,uVar15);
              return;
            }
            FUN_007dadc0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar1
                         ,uVar15,(undefined2)iStack_c,(undefined2)uStack_10,uVar13,uVar14);
            return;
          }
          if (!bVar3) {
            FUN_007bd3b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar1
                        );
            return;
          }
          FUN_007c73b0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,puVar1,
                       (undefined2)iStack_c,(undefined2)uStack_10,uVar13,uVar14);
          return;
        }
        if (iVar8 == 0) {
          if (!bVar3) {
            FUN_0077b4a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6);
            return;
          }
          FUN_007830a0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                       (undefined2)iStack_c,(undefined2)uStack_10,uVar13,uVar14);
          return;
        }
        if (iVar8 != 1) {
          if (!bVar3) {
            FUN_0079c220(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar15
                        );
            return;
          }
          FUN_007a5d20(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,uVar15,
                       (undefined2)iStack_c,(undefined2)uStack_10,uVar13,uVar14);
          return;
        }
        if (!bVar3) {
          FUN_0078a830(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6);
          return;
        }
        FUN_007939c0(*(int *)((int)this + 0x14),*(int *)((int)this + 0x18),param_1,piVar6,
                     (undefined2)iStack_c,(undefined2)uStack_10,uVar13,uVar14);
        return;
      }
    }
  }
  return;
}


