
/* ==== FUN_2001fbed @ 2001fbed ==== 
 * signature: undefined4 __stdcall FUN_2001fbed(uint * param_1, int * param_2, undefined4 * param_3, int * param_4, uint param_5)
 * body: 2001fbed-2001fbef
 */

undefined4 FUN_2001fbed(uint *param_1,int *param_2,undefined4 *param_3,int *param_4,uint param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint **ppuVar10;
  int *piVar11;
  uint **ppuVar12;
  uint uVar13;
  uint *puVar14;
  uint **ppuVar15;
  uint **ppuVar16;
  int *piVar17;
  undefined4 *puVar18;
  bool bVar19;
  uint *puStack_b8c;
  int *piStack_b88;
  int *piStack_b84;
  int *piStack_b80;
  int *piStack_b7c;
  int *piStack_b78;
  uint uStack_b74;
  int *piStack_b70;
  undefined4 *puStack_b6c;
  uint *puStack_b68;
  undefined4 *puStack_b64;
  uint **ppuStack_b60;
  uint *puStack_b5c;
  undefined4 *puStack_b58;
  uint **ppuStack_b54;
  uint *puStack_b50;
  uint *puStack_b4c;
  uint *puStack_b48;
  uint *puStack_b44;
  uint auStack_b40 [16];
  char acStack_b00 [128];
  char acStack_a80 [128];
  uint auStack_a00 [128];
  uint auStack_800 [128];
  int aiStack_600 [128];
  uint auStack_400 [128];
  uint auStack_200 [128];
  
  if ((param_1 != (uint *)0x0) && (param_2 != (int *)0x0)) {
    if ((param_2[2] != 0x20534c44) && (param_2[2] != 0x20534c4d)) {
      _AIL_set_error_4(s_Not_a_DLS_file__2003790c);
      uVar5 = FUN_2002064d();
      return uVar5;
    }
    piStack_b88 = _AIL_mem_alloc_lock_4(param_2[1]);
    if (piStack_b88 != (int *)0x0) {
      puVar14 = auStack_b40;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      pcVar6 = acStack_b00;
      for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
        pcVar6[0] = '\0';
        pcVar6[1] = '\0';
        pcVar6[2] = '\0';
        pcVar6[3] = '\0';
        pcVar6 = pcVar6 + 4;
      }
      puStack_b6c = _AIL_mem_alloc_lock_4(0x8000);
      if (puStack_b6c != (undefined4 *)0x0) {
        puVar18 = puStack_b6c;
        for (iVar7 = 0x1000; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
        }
        pcVar6 = acStack_a80;
        for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
          pcVar6[0] = '\0';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pcVar6 = pcVar6 + 4;
        }
        puStack_b58 = puStack_b6c + 0x1000;
        puVar18 = puStack_b58;
        for (iVar7 = 0x1000; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
        }
        puVar14 = auStack_a00;
        for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        puVar14 = auStack_800;
        for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        puVar14 = auStack_400;
        for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        puVar14 = auStack_200;
        for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        piVar17 = aiStack_600;
        for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar17 = 0;
          piVar17 = piVar17 + 1;
        }
        if ((param_5 & 1) == 0) {
          ppuStack_b60 = &puStack_b44;
          puStack_b44 = param_1;
          uStack_b74 = 1;
        }
        else {
          uStack_b74 = *param_1;
          ppuStack_b60 = (uint **)(param_1 + 1);
        }
        ppuStack_b60 = ppuStack_b60 + uStack_b74;
        while( true ) {
          ppuStack_b60 = ppuStack_b60 + -1;
          bVar19 = uStack_b74 == 0;
          uStack_b74 = uStack_b74 - 1;
          if (bVar19) break;
          puStack_b68 = *ppuStack_b60;
          iVar7 = FUN_2000b3f0((char *)puStack_b68,&DAT_2003791c,4);
          if ((iVar7 != 0) ||
             (iVar7 = FUN_2000b3f0((char *)(puStack_b68 + 2),&DAT_20037924,4), iVar7 != 0)) {
            _AIL_set_error_4(s_Not_an_XMI_file__2003792c);
            uVar5 = FUN_2002064d();
            return uVar5;
          }
          piStack_b70 = (int *)0x0;
          uVar9 = param_2[1];
          piVar17 = param_2;
          piVar11 = piStack_b88;
          for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *piVar11 = *piVar17;
            piVar17 = piVar17 + 1;
            piVar11 = piVar11 + 1;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(char *)piVar11 = (char)*piVar17;
            piVar17 = (int *)((int)piVar17 + 1);
            piVar11 = (int *)((int)piVar11 + 1);
          }
          while (pcVar6 = FUN_200108e0((char *)puStack_b68,(int)piStack_b70), pcVar6 != (char *)0x0)
          {
            puVar14 = (uint *)(pcVar6 + 0xc);
            iVar7 = FUN_200107f0(*(uint *)(pcVar6 + 4));
            puStack_b50 = (uint *)((int)puVar14 + iVar7 + -4);
            if (puVar14 < puStack_b50) {
              do {
                iVar7 = FUN_2000b3f0((char *)puVar14,&DAT_20037940,4);
                if (iVar7 == 0) {
                  puStack_b8c = puVar14 + 2;
                  bVar19 = false;
                  do {
                    bVar1 = (byte)*puStack_b8c;
                    uVar9 = (uint)bVar1;
                    if (bVar1 < 0x80) {
                      puStack_b8c = (uint *)((int)puStack_b8c + 1);
                    }
                    else if ((uVar9 == 0xf0) || (uVar9 == 0xf7)) {
                      puStack_b8c = (uint *)((int)puStack_b8c + 1);
                      uVar9 = FUN_200107c0(&puStack_b8c);
LAB_2001fffc:
                      puStack_b8c = (uint *)((int)puStack_b8c + uVar9);
                    }
                    else if (uVar9 == 0xff) {
                      bVar1 = *(byte *)((int)puStack_b8c + 1);
                      puStack_b8c = (uint *)((int)puStack_b8c + 2);
                      uVar9 = FUN_200107c0(&puStack_b8c);
                      if (bVar1 != 0x2f) goto LAB_2001fffc;
                      bVar19 = true;
                    }
                    else {
                      uVar8 = bVar1 & 0xf0;
                      uVar9 = uVar9 & 0xf;
                      if (uVar8 == 0x90) {
                        if (uVar9 == 9) {
                          acStack_a80[*(byte *)((int)puStack_b8c + 1)] = '\x01';
                        }
                        else {
                          iVar7 = (uint)*(byte *)((int)puStack_b8c + 1) + aiStack_600[uVar9];
                          if (iVar7 < 0) {
                            iVar7 = 0;
                          }
                          if (0x7f < iVar7) {
                            iVar7 = 0x7f;
                          }
                          *(undefined1 *)(auStack_b40[uVar9] * 0x80 + iVar7 + (int)puStack_b6c) = 1;
                        }
                        uVar13 = auStack_800[uVar9];
                        uVar3 = auStack_a00[uVar9];
                        acStack_b00[auStack_b40[uVar9]] = '\x01';
                        *(undefined1 *)(uVar13 * 0x80 + uVar3 + (int)puStack_b58) = 1;
                      }
                      else if (uVar8 == 0xb0) {
                        switch(*(byte *)((int)puStack_b8c + 1)) {
                        case 0:
                          auStack_800[uVar9] = (uint)*(byte *)((int)puStack_b8c + 2);
                          break;
                        case 6:
                          if ((auStack_400[uVar9] == 2) && (auStack_200[uVar9] == 0)) {
                            aiStack_600[uVar9] = *(byte *)((int)puStack_b8c + 2) - 0x40;
                          }
                          break;
                        case 0x20:
                          auStack_a00[uVar9] = (uint)*(byte *)((int)puStack_b8c + 2);
                          break;
                        case 100:
                          auStack_400[uVar9] = (uint)*(byte *)((int)puStack_b8c + 2);
                          break;
                        case 0x65:
                          auStack_200[uVar9] = (uint)*(byte *)((int)puStack_b8c + 2);
                          break;
                        case 0x72:
                          bVar1 = *(byte *)((int)puStack_b8c + 2);
                          auStack_800[uVar9] = 0;
                          auStack_a00[uVar9] = (uint)bVar1;
                        }
                      }
                      else if (uVar8 == 0xc0) {
                        auStack_b40[uVar9] = (uint)*(byte *)((int)puStack_b8c + 1);
                      }
                      iVar7 = FUN_20010820(uVar8);
                      puStack_b8c = (uint *)((int)puStack_b8c + iVar7);
                      if (uVar8 == 0x90) {
                        FUN_200107c0(&puStack_b8c);
                      }
                    }
                  } while (!bVar19);
                }
                iVar7 = FUN_200107f0(puVar14[1]);
                puVar14 = (uint *)((int)puVar14 + iVar7 + 8);
              } while (puVar14 < puStack_b50);
            }
            piStack_b70 = (int *)((int)piStack_b70 + 1);
          }
        }
        piStack_b70 = (int *)0x0;
        piVar17 = (int *)((piStack_b88[1] & 1U) + piStack_b88[1] + 8 + (int)piStack_b88);
        piStack_b78 = piStack_b88 + 3;
        for (piVar11 = piStack_b78; piVar4 = piStack_b78, piVar11 < piVar17;
            piVar11 = (int *)((int)piVar11 + (piVar11[1] & 1U) + piVar11[1] + 8)) {
          if (*piVar11 == 0x686c6f63) {
            piStack_b70 = piVar11 + 2;
          }
        }
        for (; piVar4 < piVar17; piVar4 = (int *)((int)piVar4 + (piVar4[1] & 1U) + piVar4[1] + 8)) {
          if (*piVar4 == 0x6c627470) {
            piStack_b80 = piVar4 + 2;
            puStack_b5c = (uint *)(piVar4[2] + (int)piStack_b80);
            break;
          }
        }
        puStack_b64 = _AIL_mem_alloc_lock_4(piStack_b80[1]);
        if (puStack_b64 != (undefined4 *)0x0) {
          uVar9 = piStack_b80[1];
          puVar18 = puStack_b64;
          for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar18 = 0;
            puVar18 = puVar18 + 1;
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar18 = 0;
            puVar18 = (undefined4 *)((int)puVar18 + 1);
          }
          piStack_b7c = piStack_b78;
          if (piStack_b78 < (int *)((int)piStack_b88 + (piStack_b88[1] & 1U) + piStack_b88[1] + 8))
          {
            do {
              if (((*piStack_b7c == 0x5453494c) && (piStack_b7c[2] == 0x736e696c)) &&
                 (piStack_b84 = piStack_b7c + 3,
                 piStack_b84 <
                 (int *)((int)piStack_b7c + piStack_b7c[1] + (piStack_b7c[1] & 1U) + 8))) {
                do {
                  if ((*piStack_b84 == 0x5453494c) && (piStack_b84[2] == 0x20736e69)) {
                    bVar19 = false;
                    uStack_b74 = 0;
                    ppuVar16 = (uint **)((piStack_b84[1] & 1U) + piStack_b84[1] + 8 +
                                        (int)piStack_b84);
                    ppuVar10 = (uint **)(piStack_b84 + 3);
                    for (ppuVar15 = ppuVar10; ppuVar15 < ppuVar16;
                        ppuVar15 = (uint **)((int)ppuVar15 +
                                            (int)ppuVar15[1] + ((uint)ppuVar15[1] & 1) + 8)) {
                      if (*ppuVar15 == (uint *)0x68736e69) {
                        puStack_b50 = ppuVar15[2];
                        puStack_b4c = ppuVar15[3];
                        puStack_b48 = ppuVar15[4];
                        uStack_b74 = (uint)(((uint)puStack_b4c & 0x80000000) != 0);
                        if (acStack_b00[(int)ppuVar15[4]] == '\0') {
                          bVar19 = true;
                        }
                        if (*(char *)(((uint)puStack_b4c & 0x3fff) + (int)puStack_b58) == '\0') {
                          bVar19 = true;
                        }
                      }
                      ppuStack_b60 = ppuVar10;
                    }
                    if (!bVar19) {
                      if (ppuVar10 < ppuVar16) {
                        do {
                          if (((*ppuVar10 == (uint *)0x5453494c) &&
                              (ppuVar10[2] == (uint *)0x6e67726c)) &&
                             (ppuVar16 = ppuVar10 + 3,
                             ppuVar16 <
                             (uint **)((int)ppuVar10 +
                                      (int)ppuVar10[1] + ((uint)ppuVar10[1] & 1) + 8))) {
                            do {
                              if ((*ppuVar16 == (uint *)0x5453494c) &&
                                 (ppuVar16[2] == (uint *)0x206e6772)) {
                                puStack_b8c = (uint *)0x0;
                                ppuStack_b54 = (uint **)((int)ppuVar16 +
                                                        (int)ppuVar16[1] +
                                                        ((uint)ppuVar16[1] & 1) + 8);
                                ppuVar15 = ppuVar16 + 3;
                                for (ppuVar12 = ppuVar15; ppuVar12 < ppuStack_b54;
                                    ppuVar12 = (uint **)((int)ppuVar12 +
                                                        (int)ppuVar12[1] +
                                                        ((uint)ppuVar12[1] & 1) + 8)) {
                                  if (*ppuVar12 == (uint *)0x686e6772) {
                                    puVar14 = (uint *)(uint)*(ushort *)(ppuVar12 + 2);
                                    puStack_b68 = (uint *)(uint)*(ushort *)((int)ppuVar12 + 10);
                                    if (puVar14 <= puStack_b68) {
                                      do {
                                        if (uStack_b74 == 0) {
                                          cVar2 = *(char *)((int)(puVar14 + (int)puStack_b48 * 0x20)
                                                           + (int)puStack_b6c);
                                        }
                                        else {
                                          cVar2 = acStack_a80[(int)puVar14];
                                        }
                                        if (cVar2 != '\0') {
                                          puStack_b8c = (uint *)0x1;
                                          break;
                                        }
                                        puVar14 = (uint *)((int)puVar14 + 1);
                                      } while ((int)puVar14 <= (int)puStack_b68);
                                    }
                                  }
                                }
                                if ((puStack_b8c != (uint *)0x0) && (ppuVar15 < ppuStack_b54)) {
                                  do {
                                    if (*ppuVar15 == (uint *)0x6b6e6c77) {
                                      *(undefined1 *)((int)ppuVar15[4] + (int)puStack_b64) = 1;
                                    }
                                    ppuVar15 = (uint **)((int)ppuVar15 +
                                                        (int)ppuVar15[1] +
                                                        ((uint)ppuVar15[1] & 1) + 8);
                                  } while (ppuVar15 <
                                           (uint **)((int)ppuVar16 +
                                                    (int)ppuVar16[1] + ((uint)ppuVar16[1] & 1) + 8))
                                  ;
                                }
                              }
                              ppuVar16 = (uint **)((int)ppuVar16 +
                                                  (int)ppuVar16[1] + ((uint)ppuVar16[1] & 1) + 8);
                            } while (ppuVar16 <
                                     (uint **)((int)ppuVar10 +
                                              (int)ppuVar10[1] + ((uint)ppuVar10[1] & 1) + 8));
                          }
                          ppuVar10 = (uint **)((int)ppuVar10 +
                                              (int)ppuVar10[1] + ((uint)ppuVar10[1] & 1) + 8);
                        } while (ppuVar10 <
                                 (uint **)((int)piStack_b84 +
                                          (piStack_b84[1] & 1U) + piStack_b84[1] + 8));
                      }
                      goto LAB_200203f9;
                    }
                    FUN_2001f420(piStack_b84,piStack_b88);
                    if (piStack_b70 != (int *)0x0) {
                      *piStack_b70 = *piStack_b70 + -1;
                    }
                  }
                  else {
LAB_200203f9:
                    piStack_b84 = (int *)((int)piStack_b84 +
                                         (piStack_b84[1] & 1U) + piStack_b84[1] + 8);
                  }
                } while (piStack_b84 <
                         (int *)((int)piStack_b7c + piStack_b7c[1] + (piStack_b7c[1] & 1U) + 8));
              }
              piStack_b7c = (int *)((int)piStack_b7c + (piStack_b7c[1] & 1U) + piStack_b7c[1] + 8);
            } while (piStack_b7c <
                     (int *)((int)piStack_b88 + (piStack_b88[1] & 1U) + piStack_b88[1] + 8));
          }
          piVar17 = piStack_b78;
          do {
            if ((int *)((piStack_b88[1] & 1U) + piStack_b88[1] + 8 + (int)piStack_b88) <= piVar17) {
LAB_200204b5:
              uVar9 = 0;
              if (piStack_b80[1] != 0) {
                do {
                  if (*(char *)((int)puStack_b64 + uVar9) == '\0') {
                    puStack_b5c[uVar9] = 0;
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar9 < (uint)piStack_b80[1]);
              }
              piVar17 = piStack_b78;
              if (piStack_b78 <
                  (int *)((int)piStack_b88 + (piStack_b88[1] & 1U) + piStack_b88[1] + 8)) {
                do {
                  if (((*piVar17 == 0x5453494c) && (piVar17[2] == 0x6c707677)) &&
                     (piVar11 = piVar17 + 3,
                     piVar11 < (int *)((int)piVar17 + piVar17[1] + (piVar17[1] & 1U) + 8))) {
                    do {
                      if ((*piVar11 == 0x5453494c) && (piVar11[2] == 0x65766177)) {
                        uVar13 = 0;
                        uVar9 = (-0xc - (int)piVar17) + (int)piVar11;
                        uVar8 = piStack_b80[1];
                        puVar14 = puStack_b5c;
                        if (uVar8 != 0) {
                          do {
                            if (*puVar14 == uVar9) break;
                            uVar13 = uVar13 + 1;
                            puVar14 = puVar14 + 1;
                          } while (uVar13 < uVar8);
                          if (uVar8 != uVar13) goto LAB_200205b0;
                        }
                        uVar8 = 0;
                        iVar7 = FUN_2001f420(piVar11,piStack_b88);
                        if (piStack_b80[1] != 0) {
                          do {
                            if ((*(char *)(uVar8 + (int)puStack_b64) != '\0') &&
                               (uVar9 < puStack_b5c[uVar8])) {
                              puStack_b5c[uVar8] = puStack_b5c[uVar8] - iVar7;
                            }
                            uVar8 = uVar8 + 1;
                          } while (uVar8 < (uint)piStack_b80[1]);
                        }
                      }
                      else {
LAB_200205b0:
                        piVar11 = (int *)((int)piVar11 + (piVar11[1] & 1U) + piVar11[1] + 8);
                      }
                    } while (piVar11 < (int *)((int)piVar17 + piVar17[1] + (piVar17[1] & 1U) + 8));
                  }
                  piVar17 = (int *)((int)piVar17 + (piVar17[1] & 1U) + piVar17[1] + 8);
                } while (piVar17 < (int *)((int)piStack_b88 +
                                          (piStack_b88[1] & 1U) + piStack_b88[1] + 8));
              }
              _AIL_mem_free_lock_4(puStack_b6c);
              _AIL_mem_free_lock_4(puStack_b64);
              if (param_4 != (int *)0x0) {
                *param_4 = piStack_b88[1];
              }
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = piStack_b88;
                return 1;
              }
              _AIL_mem_free_lock_4(piStack_b88);
              return 1;
            }
            if (*piVar17 == 0x6c627470) {
              piStack_b80 = piVar17 + 2;
              puStack_b5c = (uint *)(piVar17[2] + (int)piStack_b80);
              goto LAB_200204b5;
            }
            piVar17 = (int *)((int)piVar17 + (piVar17[1] & 1U) + piVar17[1] + 8);
          } while( true );
        }
        _AIL_mem_free_lock_4(puStack_b6c);
      }
      _AIL_mem_free_lock_4(piStack_b88);
      uVar5 = FUN_2002064d();
      return uVar5;
    }
  }
  return 0;
}


