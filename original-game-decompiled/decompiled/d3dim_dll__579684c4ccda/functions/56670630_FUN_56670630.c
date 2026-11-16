
/* ==== FUN_56670630 @ 56670630 ==== 
 * signature: int __cdecl FUN_56670630(int param_1, uint param_2)
 * body: 56670630-5667158b
 */

int __cdecl FUN_56670630(int param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint local_14;
  
  iVar8 = *(int *)(param_1 + 0x972);
  iVar16 = *(int *)(param_1 + 0x96a);
  if (iVar8 == 0) {
    iVar8 = **(int **)(param_1 + 0x54c);
    FUN_5666e6a0(*(int *)(iVar8 + 0x28),-1);
    iVar8 = *(int *)(iVar8 + 0x2c);
  }
  else {
    if ((int *)**(int **)(iVar16 + 0x94) != (int *)0x0) {
      piVar2 = *(int **)**(int **)(iVar16 + 0x94);
      iVar15 = 0;
      piVar9 = piVar2;
      if (0 < piVar2[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
          iVar11 = piVar3[1];
          iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + -1;
          if ((*(uint *)(iVar11 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar4 + 0x428);
            *piVar3 = *piVar3 + -1;
          }
          iVar15 = iVar15 + 1;
          piVar9 = piVar9 + 1;
        } while (iVar15 < piVar2[0x11]);
      }
    }
    piVar2 = *(int **)(*(int *)(iVar8 + 0x28) + 4);
    iVar15 = piVar2[1];
    iVar11 = *(int *)(*(int *)(*piVar2 + 8) + 4);
    *(int *)(iVar15 + 0x20) = *(int *)(iVar15 + 0x20) + -1;
    if ((*(uint *)(iVar15 + 4) & 2) == 0) {
      piVar2 = (int *)(iVar11 + 0x428);
      *piVar2 = *piVar2 + -1;
    }
    iVar8 = *(int *)(iVar8 + 0x2c);
  }
  if (iVar8 != 0) {
    FUN_5666e6a0(iVar8,-1);
  }
  if (*(int *)(param_1 + 0x996) == 1) {
    *(undefined4 *)(param_1 + 0x996) = 2;
    DAT_5668697c = 0;
    uVar7 = *(uint *)(param_1 + 0x9d2);
    if (uVar7 < *(uint *)(param_1 + 0x9d6)) {
      iVar8 = *(int *)(param_1 + 0x99a);
      if (((iVar8 != 1) && (iVar8 != 2)) || (*(uint *)(param_1 + 0x9c6) <= uVar7 * 2)) {
        iVar8 = FUN_56666410(param_1,iVar8,*(float **)(param_1 + 0x9c2),*(uint *)(param_1 + 0x9c6));
        if (iVar8 != 0) {
          FUN_5666fcb0(param_1,1);
          return iVar8;
        }
        if (*(int *)(iVar16 + 0x16c) != 0) {
          FUN_5666fcb0(param_1,1);
          return 0;
        }
        iVar8 = FUN_56667200(param_1,*(int *)(param_1 + 0x99a),*(undefined4 *)(param_1 + 0x99e),
                             *(ushort **)(param_1 + 0x9ce),param_2);
        FUN_5666fcb0(param_1,1);
        return iVar8;
      }
      iVar8 = *(int *)(param_1 + 0x9c2);
      puVar5 = *(undefined4 **)(param_1 + 0x9ba);
      switch(*(undefined4 *)(param_1 + 0x99e)) {
      case 2:
        local_14 = 0;
        if (uVar7 != 0) {
          do {
            uVar7 = *(uint *)(param_1 + 0x9d2) >> 1;
            uVar10 = *(uint *)(param_1 + 0x9ca) >> 1;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            if (uVar7 != 0) {
              iVar15 = uVar7 * 2;
              puVar13 = puVar5;
              do {
                uVar1 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
                puVar17 = puVar13;
                for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *puVar17 = *puVar14;
                  puVar14 = puVar14 + 1;
                  puVar17 = puVar17 + 1;
                }
                iVar15 = iVar15 + -1;
                puVar13 = puVar13 + 8;
              } while (iVar15 != 0);
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar7 * 2);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                piVar2 = *(int **)(*(int *)(iVar8 + 0x28) + 4);
                iVar16 = piVar2[1];
                iVar11 = *(int *)(*(int *)(*piVar2 + 8) + 4);
                *(int *)(iVar16 + 0x20) = *(int *)(iVar16 + 0x20) + 1;
                if ((*(uint *)(iVar16 + 4) & 2) == 0) {
                  piVar2 = (int *)(iVar11 + 0x428);
                  *piVar2 = *piVar2 + 1;
                }
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar7 * 2;
          } while (local_14 < *(uint *)(param_1 + 0x9d2));
        }
        break;
      case 3:
        local_14 = 0;
        if (uVar7 != 1) {
          do {
            uVar7 = *(int *)(param_1 + 0x9ca) - 1;
            uVar10 = *(int *)(param_1 + 0x9d2) - 1;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            puVar13 = puVar5;
            for (uVar10 = uVar7 + 1; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
              puVar17 = puVar13;
              for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar17 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar17 = puVar17 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar7 + 1);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)(param_1 + 0x9d2) - 1U);
        }
        break;
      case 4:
        local_14 = 0;
        if (uVar7 != 0) {
          do {
            uVar7 = *(uint *)(param_1 + 0x9ca) / 3;
            uVar10 = *(uint *)(param_1 + 0x9d2) / 3;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            uVar10 = uVar7 * 3;
            puVar13 = puVar5;
            for (uVar6 = uVar10; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
              puVar17 = puVar13;
              for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar17 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar17 = puVar17 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar10);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar10;
          } while (local_14 < *(uint *)(param_1 + 0x9d2));
        }
        break;
      case 5:
        local_14 = 0;
        if (uVar7 != 2) {
          do {
            uVar7 = *(int *)(param_1 + 0x9ca) - 2;
            uVar10 = *(int *)(param_1 + 0x9d2) - 2;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            puVar13 = puVar5;
            for (uVar10 = uVar7 + 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
              puVar17 = puVar13;
              for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar17 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar17 = puVar17 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar7 + 2);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar9 + 0x30) + 4);
                      iVar11 = piVar3[1];
                      iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar11 + 0x20) = *(int *)(iVar11 + 0x20) + 1;
                      if ((*(uint *)(iVar11 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar4 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar16 = iVar16 + 1;
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      iVar16 = iVar16 + 1;
                      FUN_5666e6a0(*(int *)(*piVar9 + 0x30),1);
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)(param_1 + 0x9d2) - 2U);
        }
        break;
      case 6:
        puVar13 = (undefined4 *)(iVar8 + (uint)**(ushort **)(param_1 + 0x9ce) * 0x20);
        puVar14 = puVar5;
        for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
          *puVar14 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar14 = puVar14 + 1;
        }
        local_14 = 1;
        if (1 < *(int *)(param_1 + 0x9d2) - 1U) {
          do {
            uVar7 = *(int *)(param_1 + 0x9ca) - 2;
            uVar10 = *(int *)(param_1 + 0x9d2) - 2;
            if (uVar10 <= uVar7) {
              uVar7 = uVar10;
            }
            puVar12 = (ushort *)(*(int *)(param_1 + 0x9ce) + local_14 * 2);
            puVar13 = puVar5;
            for (iVar15 = uVar7 + 1; iVar15 != 0; iVar15 = iVar15 + -1) {
              puVar13 = puVar13 + 8;
              uVar1 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar14 = (undefined4 *)(iVar8 + (uint)uVar1 * 0x20);
              puVar17 = puVar13;
              for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
                *puVar17 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar17 = puVar17 + 1;
              }
            }
            iVar15 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9ba),
                                  uVar7 + 2);
            if (iVar15 != 0) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      iVar16 = iVar16 + 1;
                      FUN_5666e6a0(*(int *)(*piVar9 + 0x30),1);
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            if ((*(int *)(iVar16 + 0x16c) == 0) &&
               (iVar15 = FUN_56666890(param_1,*(int *)(param_1 + 0x99a),
                                      *(undefined4 *)(param_1 + 0x99e),uVar7), iVar15 != 0)) {
              iVar8 = *(int *)(param_1 + 0x972);
              if (iVar8 == 0) {
                iVar8 = **(int **)(param_1 + 0x54c);
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                iVar8 = *(int *)(iVar8 + 0x2c);
                if (iVar8 != 0) {
                  FUN_5666e6a0(iVar8,1);
                }
              }
              else {
                piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
                if (piVar2 != (int *)0x0) {
                  piVar2 = (int *)*piVar2;
                  iVar16 = 0;
                  piVar9 = piVar2;
                  if (0 < piVar2[0x11]) {
                    do {
                      iVar16 = iVar16 + 1;
                      FUN_5666e6a0(*(int *)(*piVar9 + 0x30),1);
                      piVar9 = piVar9 + 1;
                    } while (iVar16 < piVar2[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
                if (*(int *)(iVar8 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
                  return iVar15;
                }
              }
              return iVar15;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)(param_1 + 0x9d2) - 1U);
        }
      }
      iVar8 = *(int *)(param_1 + 0x972);
      if (iVar8 == 0) {
        iVar8 = **(int **)(param_1 + 0x54c);
        FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
        iVar8 = *(int *)(iVar8 + 0x2c);
        if (iVar8 != 0) {
          FUN_5666e6a0(iVar8,1);
        }
      }
      else {
        piVar2 = (int *)**(int **)(*(int *)(param_1 + 0x96a) + 0x94);
        if (piVar2 != (int *)0x0) {
          piVar2 = (int *)*piVar2;
          iVar16 = 0;
          piVar9 = piVar2;
          if (0 < piVar2[0x11]) {
            do {
              iVar16 = iVar16 + 1;
              FUN_5666e6a0(*(int *)(*piVar9 + 0x30),1);
              piVar9 = piVar9 + 1;
            } while (iVar16 < piVar2[0x11]);
          }
        }
        FUN_5666e6a0(*(int *)(iVar8 + 0x28),1);
        if (*(int *)(iVar8 + 0x2c) != 0) {
          FUN_5666e6a0(*(int *)(iVar8 + 0x2c),1);
          return 0;
        }
      }
      return 0;
    }
    iVar8 = FUN_56666410(param_1,*(int *)(param_1 + 0x99a),*(float **)(param_1 + 0x9c2),
                         *(uint *)(param_1 + 0x9c6));
    if (iVar8 != 0) {
      FUN_5666fcb0(param_1,1);
      return iVar8;
    }
    if (*(int *)(iVar16 + 0x16c) != 0) {
      DAT_5668697c = 1;
      FUN_5666fcb0(param_1,1);
      return 0;
    }
  }
  if (DAT_5668697c != 0) {
    FUN_5666fcb0(param_1,1);
    return 0;
  }
  iVar8 = FUN_56667200(param_1,*(int *)(param_1 + 0x99a),*(undefined4 *)(param_1 + 0x99e),
                       *(ushort **)(param_1 + 0x9ce),param_2);
  FUN_5666fcb0(param_1,1);
  return iVar8;
}


