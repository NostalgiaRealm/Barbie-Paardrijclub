
/* ==== FUN_baab1d49 @ baab1d49 ==== 
 * signature: int __stdcall FUN_baab1d49(void)
 * body: baab1d49-baab20cc
 */

int FUN_baab1d49(void)

{
  uint uVar1;
  uint *puVar2;
  LPCRITICAL_SECTION in_EAX;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int unaff_EBP;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  EnterCriticalSection(in_EAX);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar3 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
  *(int *)(unaff_EBP + -0x30) = iVar3;
  *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(iVar3 + 4);
  if ((*(uint *)(unaff_EBP + 0x1c) & 0xfffffffe) == 0) {
    if (*(int *)(*(int *)(unaff_EBP + -0x2c) + 0x464) == 0) {
      iVar3 = *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x3f8);
      if ((iVar3 == 0) || (iVar3 == *(int *)(unaff_EBP + -0x30))) {
        if (((*(byte *)(*(int *)(unaff_EBP + -0x30) + 0x48) & 1) != 0) ||
           (((byte)DAT_baadab3c & 1) != 0)) {
          *(undefined4 *)(unaff_EBP + 0x1c) = 0;
        }
        iVar3 = FUN_baac8b60(*(int *)(*(int *)(unaff_EBP + -0x2c) + 0x40c) * 0x28);
        *(int *)(unaff_EBP + -0x20) = iVar3;
        if (iVar3 == 0) {
          LeaveCriticalSection(DAT_baadab68);
          iVar3 = -0x7ff8fff2;
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        }
        else {
          iVar3 = 0;
          *(undefined4 *)(unaff_EBP + -0x24) = 0;
          if (0 < *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x40c)) {
            *(undefined4 *)(unaff_EBP + -0x38) = *(undefined4 *)(unaff_EBP + -0x20);
            *(undefined4 *)(unaff_EBP + -0x48) = 0;
            do {
              piVar7 = (int *)(*(int *)(*(int *)(unaff_EBP + -0x2c) + 0x410) +
                              *(int *)(unaff_EBP + -0x48));
              *(int **)(unaff_EBP + -0x1c) = piVar7;
              piVar7 = FUN_baab16a0(piVar7,*(int *)(unaff_EBP + -0x30));
              *(int **)(unaff_EBP + -0x1c) = piVar7;
              piVar7 = *(int **)(unaff_EBP + -0x1c);
              if (((((*piVar7 == *(int *)(unaff_EBP + 0xc)) &&
                    (piVar7[1] == *(int *)(unaff_EBP + 0x10))) &&
                   (piVar7[3] == *(int *)(unaff_EBP + 0x14))) &&
                  (uVar6 = *(ushort *)(piVar7 + 4), (uVar6 & 4) == 0)) &&
                 ((((*(byte *)(unaff_EBP + 0x1c) & 1) == 0 || ((uVar6 & 2) == 0)) ||
                  ((uVar6 & 8) != 0)))) {
                puVar4 = *(undefined4 **)(unaff_EBP + -0x1c);
                puVar10 = *(undefined4 **)(unaff_EBP + -0x38);
                for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar10 = *puVar4;
                  puVar4 = puVar4 + 1;
                  puVar10 = puVar10 + 1;
                }
                *(int *)(*(int *)(unaff_EBP + -0x38) + 0x24) = iVar3;
                *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + 0x28;
                *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
              }
              *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x48) + 0x24;
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x40c));
          }
          if (*(int *)(unaff_EBP + -0x24) == 0) {
            FUN_baac8b80(*(LPVOID *)(unaff_EBP + -0x20));
            LeaveCriticalSection(DAT_baadab68);
            iVar3 = -0x7789ff88;
            *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          }
          else {
            for (iVar3 = 0; iVar3 < *(int *)(unaff_EBP + -0x24); iVar3 = iVar3 + 1) {
            }
            iVar3 = 0;
            if (0 < *(int *)(unaff_EBP + -0x24)) {
              *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x20);
              *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x24) + -1;
              do {
                iVar8 = *(int *)(unaff_EBP + -0x50);
                *(int *)(unaff_EBP + -0x44) = iVar8;
                if (iVar3 < iVar8) {
                  puVar4 = (undefined4 *)(*(int *)(unaff_EBP + -0x20) + iVar8 * 0x28);
                  *(int *)(unaff_EBP + -0x4c) = *(int *)(unaff_EBP + -0x34) + 0x12;
                  do {
                    if (*(ushort *)((int)puVar4 + 0x12) < **(ushort **)(unaff_EBP + -0x4c)) {
                      puVar10 = *(undefined4 **)(unaff_EBP + -0x34);
                      puVar11 = (undefined4 *)(unaff_EBP + -0x9c);
                      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *puVar11 = *puVar10;
                        puVar10 = puVar10 + 1;
                        puVar11 = puVar11 + 1;
                      }
                      puVar10 = puVar4;
                      puVar11 = *(undefined4 **)(unaff_EBP + -0x34);
                      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *puVar11 = *puVar10;
                        puVar10 = puVar10 + 1;
                        puVar11 = puVar11 + 1;
                      }
                      puVar10 = (undefined4 *)(unaff_EBP + -0x9c);
                      puVar11 = puVar4;
                      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *puVar11 = *puVar10;
                        puVar10 = puVar10 + 1;
                        puVar11 = puVar11 + 1;
                      }
                    }
                    puVar4 = puVar4 + -10;
                    iVar8 = iVar8 + -1;
                    *(int *)(unaff_EBP + -0x44) = iVar8;
                  } while (iVar3 < iVar8);
                }
                *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 0x28;
                iVar3 = iVar3 + 1;
              } while (iVar3 < *(int *)(unaff_EBP + -0x24));
            }
            for (iVar3 = 0; iVar3 < *(int *)(unaff_EBP + -0x24); iVar3 = iVar3 + 1) {
            }
            uVar12 = 0xffffffff;
            uVar1 = *(uint *)(unaff_EBP + 0x18);
            if (uVar1 == 0) {
              uVar12 = *(uint *)(*(int *)(unaff_EBP + -0x20) + 0x24);
            }
            else {
              iVar3 = 0;
              if (0 < *(int *)(unaff_EBP + -0x24)) {
                puVar5 = (ushort *)(*(int *)(unaff_EBP + -0x20) + 0x12);
                do {
                  if (*puVar5 == uVar1) {
                    uVar12 = *(uint *)(*(int *)(unaff_EBP + -0x20) + 0x24 + iVar3 * 0x28);
                    break;
                  }
                  puVar5 = puVar5 + 0x14;
                  iVar3 = iVar3 + 1;
                } while (iVar3 < *(int *)(unaff_EBP + -0x24));
              }
            }
            if (uVar12 == 0xffffffff) {
              FUN_baac8b80(*(LPVOID *)(unaff_EBP + -0x20));
              LeaveCriticalSection(DAT_baadab68);
              iVar3 = -0x7789ff88;
              *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
            }
            else {
              FUN_baac8b80(*(LPVOID *)(unaff_EBP + -0x20));
              iVar3 = uVar12 * 0x24 + *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x410);
              *(int *)(unaff_EBP + -0x1c) = iVar3;
              uVar6 = *(ushort *)(iVar3 + 0x10) & 2;
              if ((uVar6 == 0) || ((*(byte *)(*(int *)(unaff_EBP + -0x30) + 0xc) & 0x40) != 0)) {
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
                if (uVar6 == 0) {
                  puVar2 = *(uint **)(unaff_EBP + -0x1c);
                  iVar3 = FUN_baab14e0(*(undefined4 *)(unaff_EBP + -0x2c),*puVar2,puVar2[1],
                                       *(ushort *)((int)puVar2 + 0x12));
                  if (iVar3 == 0) {
                    iVar3 = -0x7789ff88;
                    goto LAB_baab20ee;
                  }
                }
                iVar3 = FUN_baab17d0(*(int *)(unaff_EBP + -0x30),uVar12,0,(uint)(uVar1 != 0));
                LeaveCriticalSection(DAT_baadab68);
              }
              else {
                LeaveCriticalSection(DAT_baadab68);
                iVar3 = -0x7789ff88;
                *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
              }
            }
          }
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        iVar3 = -0x7789ff1f;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      iVar3 = -0x7789fe52;
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    iVar3 = -0x7ff8ffa9;
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
LAB_baab20ee:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return iVar3;
}


