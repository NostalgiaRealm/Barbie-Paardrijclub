
/* ==== FUN_baab1d20 @ baab1d20 ==== 
 * signature: undefined4 __stdcall FUN_baab1d20(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6)
 * body: baab1d20-baab1d48
 */

int FUN_baab1d20(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *unaff_FS_OFFSET;
  int aiStack_a0 [19];
  int iStack_54;
  ushort *puStack_50;
  int iStack_4c;
  int iStack_48;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_baad8378;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffff54;
  piStack_24 = (int *)0x0;
  EnterCriticalSection(DAT_baadab68);
  uStack_8 = 0;
  iStack_34 = *(int *)(param_1 + 4);
  iStack_30 = *(int *)(iStack_34 + 4);
  if ((param_6 & 0xfffffffe) == 0) {
    if (*(int *)(iStack_30 + 0x464) == 0) {
      if ((*(int *)(iStack_30 + 0x3f8) == 0) || (*(int *)(iStack_30 + 0x3f8) == iStack_34)) {
        if (((*(byte *)(iStack_34 + 0x48) & 1) != 0) || (((byte)DAT_baadab3c & 1) != 0)) {
          param_6 = 0;
        }
        piStack_24 = (int *)FUN_baac8b60(*(int *)(iStack_30 + 0x40c) * 0x28);
        if (piStack_24 == (int *)0x0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar1 = -0x7ff8fff2;
        }
        else {
          iVar1 = 0;
          iStack_28 = 0;
          if (0 < *(int *)(iStack_30 + 0x40c)) {
            iStack_4c = 0;
            piStack_3c = piStack_24;
            do {
              puStack_20 = (uint *)(*(int *)(iStack_30 + 0x410) + iStack_4c);
              puStack_20 = (uint *)FUN_baab16a0((int *)puStack_20,iStack_34);
              if (((((*puStack_20 == param_2) && (puStack_20[1] == param_3)) &&
                   (puStack_20[3] == param_4)) &&
                  (uVar4 = *(ushort *)(puStack_20 + 4), (uVar4 & 4) == 0)) &&
                 ((((param_6 & 1) == 0 || ((uVar4 & 2) == 0)) || ((uVar4 & 8) != 0)))) {
                piVar2 = (int *)puStack_20;
                piVar7 = piStack_3c;
                for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *piVar7 = *piVar2;
                  piVar2 = piVar2 + 1;
                  piVar7 = piVar7 + 1;
                }
                piStack_3c[9] = iVar1;
                piStack_3c = piStack_3c + 10;
                iStack_28 = iStack_28 + 1;
              }
              iStack_4c = iStack_4c + 0x24;
              iVar1 = iVar1 + 1;
            } while (iVar1 < *(int *)(iStack_30 + 0x40c));
          }
          if (iStack_28 == 0) {
            FUN_baac8b80(piStack_24);
            LeaveCriticalSection(DAT_baadab68);
            iVar1 = -0x7789ff88;
          }
          else {
            for (iVar1 = 0; iVar1 < iStack_28; iVar1 = iVar1 + 1) {
            }
            iVar1 = 0;
            if (0 < iStack_28) {
              piStack_38 = piStack_24;
              iStack_54 = iStack_28 + -1;
              do {
                iStack_48 = iStack_54;
                if (iVar1 < iStack_54) {
                  piVar2 = piStack_24 + iStack_54 * 10;
                  puStack_50 = (ushort *)((int)piStack_38 + 0x12);
                  iVar5 = iStack_54;
                  do {
                    if (*(ushort *)((int)piVar2 + 0x12) < *puStack_50) {
                      piVar7 = piStack_38;
                      piVar8 = aiStack_a0;
                      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
                        *piVar8 = *piVar7;
                        piVar7 = piVar7 + 1;
                        piVar8 = piVar8 + 1;
                      }
                      piVar7 = piVar2;
                      piVar8 = piStack_38;
                      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
                        *piVar8 = *piVar7;
                        piVar7 = piVar7 + 1;
                        piVar8 = piVar8 + 1;
                      }
                      piVar7 = aiStack_a0;
                      piVar8 = piVar2;
                      for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
                        *piVar8 = *piVar7;
                        piVar7 = piVar7 + 1;
                        piVar8 = piVar8 + 1;
                      }
                    }
                    piVar2 = piVar2 + -10;
                    iVar5 = iVar5 + -1;
                    iStack_48 = iVar5;
                  } while (iVar1 < iVar5);
                }
                piStack_38 = piStack_38 + 10;
                iVar1 = iVar1 + 1;
              } while (iVar1 < iStack_28);
            }
            for (iVar1 = 0; iVar1 < iStack_28; iVar1 = iVar1 + 1) {
            }
            uVar9 = 0xffffffff;
            if (param_5 == 0) {
              uVar9 = piStack_24[9];
            }
            else {
              iVar1 = 0;
              if (0 < iStack_28) {
                puVar3 = (ushort *)((int)piStack_24 + 0x12);
                do {
                  if (*puVar3 == param_5) {
                    uVar9 = piStack_24[iVar1 * 10 + 9];
                    break;
                  }
                  puVar3 = puVar3 + 0x14;
                  iVar1 = iVar1 + 1;
                } while (iVar1 < iStack_28);
              }
            }
            if (uVar9 == 0xffffffff) {
              FUN_baac8b80(piStack_24);
              LeaveCriticalSection(DAT_baadab68);
              iVar1 = -0x7789ff88;
            }
            else {
              FUN_baac8b80(piStack_24);
              puStack_20 = (uint *)(uVar9 * 0x24 + *(int *)(iStack_30 + 0x410));
              uVar4 = (ushort)puStack_20[4] & 2;
              if ((uVar4 == 0) || ((*(byte *)(iStack_34 + 0xc) & 0x40) != 0)) {
                uStack_8 = 0xffffffff;
                if ((uVar4 == 0) &&
                   (iVar1 = FUN_baab14e0(iStack_30,*puStack_20,puStack_20[1],
                                         *(ushort *)((int)puStack_20 + 0x12)), iVar1 == 0)) {
                  iVar1 = -0x7789ff88;
                }
                else {
                  iVar1 = FUN_baab17d0(iStack_34,uVar9,0,(uint)(param_5 != 0));
                  LeaveCriticalSection(DAT_baadab68);
                }
              }
              else {
                LeaveCriticalSection(DAT_baadab68);
                iVar1 = -0x7789ff88;
              }
            }
          }
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar1 = -0x7789ff1f;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar1 = -0x7789fe52;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar1 = -0x7ff8ffa9;
  }
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}


