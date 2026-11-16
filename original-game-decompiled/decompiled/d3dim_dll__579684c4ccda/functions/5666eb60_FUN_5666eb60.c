
/* ==== FUN_5666eb60 @ 5666eb60 ==== 
 * signature: undefined1 * __cdecl FUN_5666eb60(int * param_1, uint param_2)
 * body: 5666eb60-5666fc94
 */

undefined1 * __cdecl FUN_5666eb60(int *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  ushort *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint local_14;
  
  iVar2 = *(int *)((int)param_1 + 0x972);
  iVar14 = *(int *)param_1[0x153];
  if (iVar2 == 0) {
    FUN_5666e6a0(*(int *)(iVar14 + 0x28),-1);
    iVar2 = *(int *)(iVar14 + 0x2c);
  }
  else {
    piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
    if (piVar16 != (int *)0x0) {
      piVar16 = (int *)*piVar16;
      iVar12 = 0;
      piVar11 = piVar16;
      if (0 < piVar16[0x11]) {
        do {
          piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
          iVar10 = piVar3[1];
          iVar4 = *(int *)(*(int *)(*piVar3 + 8) + 4);
          *(int *)(iVar10 + 0x20) = *(int *)(iVar10 + 0x20) + -1;
          if ((*(uint *)(iVar10 + 4) & 2) == 0) {
            piVar3 = (int *)(iVar4 + 0x428);
            *piVar3 = *piVar3 + -1;
          }
          iVar12 = iVar12 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar12 < piVar16[0x11]);
      }
    }
    piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
    iVar12 = *(int *)(*(int *)(*piVar16 + 8) + 4);
    iVar10 = piVar16[1];
    piVar16 = (int *)(iVar10 + 0x20);
    *piVar16 = *piVar16 + -1;
    if ((*(uint *)(iVar10 + 4) & 2) == 0) {
      piVar16 = (int *)(iVar12 + 0x428);
      *piVar16 = *piVar16 + -1;
    }
    iVar2 = *(int *)(iVar2 + 0x2c);
  }
  if (iVar2 != 0) {
    FUN_5666e6a0(iVar2,-1);
  }
  if (*(int *)((int)param_1 + 0x996) == 1) {
    *(undefined4 *)((int)param_1 + 0x996) = 2;
    DAT_56686978 = 0;
    uVar7 = *(uint *)((int)param_1 + 0x9d2);
    if (uVar7 < *(uint *)((int)param_1 + 0x9d6)) {
      iVar2 = *(int *)((int)param_1 + 0x99a);
      if (((iVar2 != 1) && (iVar2 != 2)) || (*(uint *)((int)param_1 + 0x9c6) <= uVar7 * 2)) {
        puVar8 = (undefined1 *)
                 FUN_56675550((int)param_1,iVar2,*(float **)((int)param_1 + 0x9c2),
                              *(int *)((int)param_1 + 0x9c6));
        if (puVar8 == (undefined1 *)0x0) {
          if (*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) != 0) {
            FUN_5666fcb0((int)param_1,1);
            return (undefined1 *)0x0;
          }
          if (*(int *)((int)param_1 + 0x99a) == 3) {
            piVar16 = *(int **)((int)param_1 + 0x9c2);
          }
          else {
            piVar16 = (int *)param_1[0x285];
          }
          puVar8 = FUN_56675800(param_1,*(int *)((int)param_1 + 0x99e),
                                *(int *)((int)param_1 + 0x99a),piVar16,
                                *(uint *)((int)param_1 + 0x9c6),*(ushort **)((int)param_1 + 0x9ce),
                                *(uint *)((int)param_1 + 0x9d2),param_2,
                                *(uint *)((int)param_1 + 0x9da));
          FUN_5666fcb0((int)param_1,1);
          return puVar8;
        }
        iVar2 = *(int *)((int)param_1 + 0x972);
        if (iVar2 == 0) {
          iVar2 = *(int *)param_1[0x153];
          FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
          iVar2 = *(int *)(iVar2 + 0x2c);
          if (iVar2 != 0) {
            FUN_5666e6a0(iVar2,1);
          }
        }
        else {
          piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
          if (piVar16 != (int *)0x0) {
            piVar16 = (int *)*piVar16;
            iVar14 = 0;
            piVar11 = piVar16;
            if (0 < piVar16[0x11]) {
              do {
                iVar14 = iVar14 + 1;
                FUN_5666e6a0(*(int *)(*piVar11 + 0x30),1);
                piVar11 = piVar11 + 1;
              } while (iVar14 < piVar16[0x11]);
            }
          }
          FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
          if (*(int *)(iVar2 + 0x2c) != 0) {
            FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
            return puVar8;
          }
        }
        return puVar8;
      }
      iVar2 = *(int *)((int)param_1 + 0x9c2);
      puVar5 = *(undefined4 **)((int)param_1 + 0x9ba);
      switch(*(undefined4 *)((int)param_1 + 0x99e)) {
      case 2:
        local_14 = 0;
        if (uVar7 != 0) {
          do {
            uVar7 = *(uint *)((int)param_1 + 0x9ca) >> 1;
            uVar9 = *(uint *)((int)param_1 + 0x9d2) >> 1;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            if (uVar7 != 0) {
              iVar12 = uVar7 * 2;
              puVar13 = puVar5;
              do {
                uVar1 = *puVar15;
                puVar15 = puVar15 + 1;
                puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
                puVar18 = puVar13;
                for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *puVar18 = *puVar17;
                  puVar17 = puVar17 + 1;
                  puVar18 = puVar18 + 1;
                }
                iVar12 = iVar12 + -1;
                puVar13 = puVar13 + 8;
              } while (iVar12 != 0);
            }
            uVar9 = uVar7 * 2;
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar9);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
                iVar14 = piVar16[1];
                iVar12 = *(int *)(*(int *)(*piVar16 + 8) + 4);
                *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 1;
                if ((*(uint *)(iVar14 + 4) & 2) == 0) {
                  piVar16 = (int *)(iVar12 + 0x428);
                  *piVar16 = *piVar16 + 1;
                }
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar9,
                                      uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
                iVar14 = piVar16[1];
                iVar12 = *(int *)(*(int *)(*piVar16 + 8) + 4);
                *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 1;
                if ((*(uint *)(iVar14 + 4) & 2) == 0) {
                  piVar16 = (int *)(iVar12 + 0x428);
                  *piVar16 = *piVar16 + 1;
                }
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar9;
          } while (local_14 < *(uint *)((int)param_1 + 0x9d2));
        }
        break;
      case 3:
        local_14 = 0;
        if (uVar7 != 1) {
          do {
            uVar7 = *(int *)((int)param_1 + 0x9ca) - 1;
            uVar9 = *(int *)((int)param_1 + 0x9d2) - 1;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            uVar6 = uVar7 + 1;
            puVar13 = puVar5;
            for (uVar9 = uVar6; uVar9 != 0; uVar9 = uVar9 - 1) {
              uVar1 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
              puVar18 = puVar13;
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar6);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
                iVar14 = *(int *)(*(int *)(*piVar16 + 8) + 4);
                iVar12 = piVar16[1];
                piVar16 = (int *)(iVar12 + 0x20);
                *piVar16 = *piVar16 + 1;
                if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                  piVar16 = (int *)(iVar14 + 0x428);
                  *piVar16 = *piVar16 + 1;
                }
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar6,
                                      uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                piVar16 = *(int **)(*(int *)(iVar2 + 0x28) + 4);
                iVar14 = piVar16[1];
                iVar12 = *(int *)(*(int *)(*piVar16 + 8) + 4);
                *(int *)(iVar14 + 0x20) = *(int *)(iVar14 + 0x20) + 1;
                if ((*(uint *)(iVar14 + 4) & 2) == 0) {
                  piVar16 = (int *)(iVar12 + 0x428);
                  *piVar16 = *piVar16 + 1;
                }
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)((int)param_1 + 0x9d2) - 1U);
        }
        break;
      case 4:
        local_14 = 0;
        if (uVar7 != 0) {
          do {
            uVar7 = *(uint *)((int)param_1 + 0x9ca) / 3;
            uVar9 = *(uint *)((int)param_1 + 0x9d2) / 3;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            uVar9 = uVar7 * 3;
            puVar13 = puVar5;
            for (uVar6 = uVar9; uVar6 != 0; uVar6 = uVar6 - 1) {
              uVar1 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
              puVar18 = puVar13;
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar9);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar9,
                                      uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar9;
          } while (local_14 < *(uint *)((int)param_1 + 0x9d2));
        }
        break;
      case 5:
        local_14 = 0;
        if (uVar7 != 2) {
          do {
            uVar7 = *(int *)((int)param_1 + 0x9ca) - 2;
            uVar9 = *(int *)((int)param_1 + 0x9d2) - 2;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            uVar6 = uVar7 + 2;
            puVar13 = puVar5;
            for (uVar9 = uVar6; uVar9 != 0; uVar9 = uVar9 - 1) {
              uVar1 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
              puVar18 = puVar13;
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
              puVar13 = puVar13 + 8;
            }
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar6);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar6,
                                      uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)((int)param_1 + 0x9d2) - 2U);
        }
        break;
      case 6:
        puVar13 = (undefined4 *)(iVar2 + (uint)**(ushort **)((int)param_1 + 0x9ce) * 0x20);
        puVar17 = puVar5;
        for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar17 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar17 = puVar17 + 1;
        }
        local_14 = 1;
        if (1 < *(int *)((int)param_1 + 0x9d2) - 1U) {
          do {
            uVar7 = *(int *)((int)param_1 + 0x9ca) - 2;
            uVar9 = *(int *)((int)param_1 + 0x9d2) - 2;
            if (uVar9 <= uVar7) {
              uVar7 = uVar9;
            }
            puVar15 = (ushort *)(*(int *)((int)param_1 + 0x9ce) + local_14 * 2);
            puVar13 = puVar5;
            for (iVar12 = uVar7 + 1; iVar12 != 0; iVar12 = iVar12 + -1) {
              puVar13 = puVar13 + 8;
              uVar1 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = (undefined4 *)(iVar2 + (uint)uVar1 * 0x20);
              puVar18 = puVar13;
              for (iVar10 = 8; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar18 = *puVar17;
                puVar17 = puVar17 + 1;
                puVar18 = puVar18 + 1;
              }
            }
            puVar8 = (undefined1 *)
                     FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                                  *(float **)((int)param_1 + 0x9ba),uVar7 + 2);
            if (puVar8 != (undefined1 *)0x0) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      piVar3 = *(int **)(*(int *)(*piVar11 + 0x30) + 4);
                      iVar12 = piVar3[1];
                      iVar10 = *(int *)(*(int *)(*piVar3 + 8) + 4);
                      *(int *)(iVar12 + 0x20) = *(int *)(iVar12 + 0x20) + 1;
                      if ((*(uint *)(iVar12 + 4) & 2) == 0) {
                        piVar3 = (int *)(iVar10 + 0x428);
                        *piVar3 = *piVar3 + 1;
                      }
                      iVar14 = iVar14 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            if ((*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) == 0) &&
               (puVar8 = FUN_56674ee0(param_1,*(int *)((int)param_1 + 0x99e),
                                      *(int *)((int)param_1 + 0x99a),(int *)param_1[0x285],uVar7 + 2
                                      ,uVar7,*(uint *)((int)param_1 + 0x9da)),
               puVar8 != (undefined1 *)0x0)) {
              iVar2 = *(int *)((int)param_1 + 0x972);
              if (iVar2 == 0) {
                iVar2 = *(int *)param_1[0x153];
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                iVar2 = *(int *)(iVar2 + 0x2c);
                if (iVar2 != 0) {
                  FUN_5666e6a0(iVar2,1);
                }
              }
              else {
                piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
                if (piVar16 != (int *)0x0) {
                  piVar16 = (int *)*piVar16;
                  iVar14 = 0;
                  piVar11 = piVar16;
                  if (0 < piVar16[0x11]) {
                    do {
                      iVar14 = iVar14 + 1;
                      FUN_5666e6a0(*(int *)(*piVar11 + 0x30),1);
                      piVar11 = piVar11 + 1;
                    } while (iVar14 < piVar16[0x11]);
                  }
                }
                FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
                  return puVar8;
                }
              }
              return puVar8;
            }
            local_14 = local_14 + uVar7;
          } while (local_14 < *(int *)((int)param_1 + 0x9d2) - 1U);
        }
      }
      iVar2 = *(int *)((int)param_1 + 0x972);
      if (iVar2 == 0) {
        iVar2 = *(int *)param_1[0x153];
        FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
        iVar2 = *(int *)(iVar2 + 0x2c);
        if (iVar2 != 0) {
          FUN_5666e6a0(iVar2,1);
        }
      }
      else {
        piVar16 = (int *)**(int **)(*(int *)((int)param_1 + 0x96a) + 0x94);
        if (piVar16 != (int *)0x0) {
          piVar16 = (int *)*piVar16;
          iVar14 = 0;
          piVar11 = piVar16;
          if (0 < piVar16[0x11]) {
            do {
              iVar14 = iVar14 + 1;
              FUN_5666e6a0(*(int *)(*piVar11 + 0x30),1);
              piVar11 = piVar11 + 1;
            } while (iVar14 < piVar16[0x11]);
          }
        }
        FUN_5666e6a0(*(int *)(iVar2 + 0x28),1);
        if (*(int *)(iVar2 + 0x2c) != 0) {
          FUN_5666e6a0(*(int *)(iVar2 + 0x2c),1);
          return (undefined1 *)0x0;
        }
      }
      return (undefined1 *)0x0;
    }
    puVar8 = (undefined1 *)
             FUN_56675550((int)param_1,*(int *)((int)param_1 + 0x99a),
                          *(float **)((int)param_1 + 0x9c2),*(int *)((int)param_1 + 0x9c6));
    if (puVar8 != (undefined1 *)0x0) {
      FUN_5666fcb0((int)param_1,1);
      return puVar8;
    }
    if (*(int *)(*(int *)(iVar14 + 0x5c) + 0x1e0) != 0) {
      DAT_56686978 = 1;
      FUN_5666fcb0((int)param_1,1);
      return (undefined1 *)0x0;
    }
  }
  if (DAT_56686978 != 0) {
    FUN_5666fcb0((int)param_1,1);
    return (undefined1 *)0x0;
  }
  if (*(int *)((int)param_1 + 0x99a) == 3) {
    piVar16 = *(int **)((int)param_1 + 0x9c2);
  }
  else {
    piVar16 = (int *)param_1[0x285];
  }
  puVar8 = FUN_56675800(param_1,*(int *)((int)param_1 + 0x99e),*(int *)((int)param_1 + 0x99a),
                        piVar16,*(uint *)((int)param_1 + 0x9c6),*(ushort **)((int)param_1 + 0x9ce),
                        *(uint *)((int)param_1 + 0x9d2),param_2,*(uint *)((int)param_1 + 0x9da));
  FUN_5666fcb0((int)param_1,1);
  return puVar8;
}


