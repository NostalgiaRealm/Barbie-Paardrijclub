
/* ==== FUN_baacf3f0 @ baacf3f0 ==== 
 * signature: undefined4 __cdecl FUN_baacf3f0(int * param_1)
 * body: baacf3f0-baacf796
 */

undefined4 __cdecl FUN_baacf3f0(int *param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  char cVar6;
  int iVar4;
  char *pcVar5;
  uint uVar7;
  char cVar8;
  uint uVar9;
  char cVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  puVar11 = (uint *)param_1[7];
  puVar12 = (uint *)param_1[3];
  local_1c = (uint)param_1[1] >> 2;
  local_18 = param_1[1] + local_1c * -4;
  cVar1 = (char)param_1[8];
  uVar7 = CONCAT22(CONCAT11(cVar1,cVar1),CONCAT11(cVar1,cVar1));
  if (local_1c == 0) {
    local_20 = 0;
    local_14 = 0;
  }
  else {
    local_14 = ((uint)((int)puVar12 + 3U) & 0xfffffffc) - (int)puVar12;
    local_20 = ((uint)((int)puVar11 + 3U) & 0xfffffffc) - (int)puVar11;
    if (local_18 < local_14) {
      local_18 = (local_18 - local_14) + 4;
      if (local_18 != 4) {
        local_1c = local_1c - 1;
      }
    }
    else {
      local_18 = local_18 - local_14;
    }
  }
  local_8 = puVar12;
  local_c = puVar11;
  if (local_14 == local_20) {
    local_10 = 0;
    uVar13 = local_20;
    if (param_1[2] != 0) {
      do {
        for (; uVar2 = local_1c, uVar13 != 0; uVar13 = uVar13 - 1) {
          if ((char)*puVar11 != cVar1) {
            *(char *)puVar12 = (char)*puVar11;
          }
          puVar12 = (uint *)((int)puVar12 + 1);
          puVar11 = (uint *)((int)puVar11 + 1);
        }
        for (; uVar13 = local_18, uVar2 != 0; uVar2 = uVar2 - 1) {
          uVar13 = *puVar11;
          if (uVar13 != uVar7) {
            cVar8 = (char)uVar13;
            cVar10 = (char)(uVar13 >> 8);
            cVar3 = (char)(uVar13 >> 0x10);
            cVar6 = (char)(uVar13 >> 0x18);
            if (cVar1 != cVar8) {
              if (((cVar1 != cVar10) && (cVar1 != cVar3)) && (cVar1 != cVar6)) {
                *puVar12 = uVar13;
                goto LAB_baacf523;
              }
              if (cVar1 != cVar8) {
                *(char *)puVar12 = cVar8;
              }
            }
            if (cVar1 != cVar10) {
              *(char *)((int)puVar12 + 1) = cVar10;
            }
            if (cVar1 != cVar3) {
              *(char *)((int)puVar12 + 2) = cVar3;
            }
            if (cVar1 != cVar6) {
              *(char *)((int)puVar12 + 3) = cVar6;
            }
          }
LAB_baacf523:
          puVar12 = puVar12 + 1;
          puVar11 = puVar11 + 1;
        }
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          if (cVar1 != (char)*puVar11) {
            *(char *)puVar12 = (char)*puVar11;
          }
          puVar12 = (uint *)((int)puVar12 + 1);
          puVar11 = (uint *)((int)puVar11 + 1);
        }
        puVar11 = (uint *)((int)local_c + param_1[4]);
        local_10 = local_10 + 1;
        puVar12 = (uint *)((int)local_8 + *param_1);
        uVar13 = local_20;
        local_8 = puVar12;
        local_c = puVar11;
        if ((uint)param_1[2] <= local_10) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    if (local_20 < local_14) {
      iVar4 = local_14 - local_20;
    }
    else {
      iVar4 = (local_14 - local_20) + 4;
    }
    local_10 = 0;
    uVar13 = local_14;
    if (param_1[2] != 0) {
      do {
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          if ((char)*puVar11 != cVar1) {
            *(char *)puVar12 = (char)*puVar11;
          }
          puVar12 = (uint *)((int)puVar12 + 1);
          puVar11 = (uint *)((int)puVar11 + 1);
        }
        uVar13 = *(uint *)((uint)puVar11 & 0xfffffffc);
        puVar11 = (uint *)((uint)puVar11 & 0xfffffffc) + 1;
        if (iVar4 == 1) {
          if (local_1c != 0) {
            local_20 = local_1c;
            do {
              uVar2 = *puVar11;
              puVar11 = puVar11 + 1;
              uVar9 = uVar2 << 0x18 | uVar13 >> 8;
              if (uVar7 != uVar9) {
                cVar3 = (char)(uVar13 >> 8);
                cVar6 = (char)(uVar13 >> 0x10);
                cVar8 = (char)(uVar13 >> 0x18);
                cVar10 = (char)uVar2;
                if (cVar1 != cVar3) {
                  if (((cVar1 != cVar6) && (cVar1 != cVar8)) && (cVar1 != cVar10)) {
                    *puVar12 = uVar9;
                    goto LAB_baacf65e;
                  }
                  if (cVar1 != cVar3) {
                    *(char *)puVar12 = cVar3;
                  }
                }
                if (cVar1 != cVar6) {
                  *(char *)((int)puVar12 + 1) = cVar6;
                }
                if (cVar1 != cVar8) {
                  *(char *)((int)puVar12 + 2) = cVar8;
                }
                if (cVar1 != cVar10) {
                  *(char *)((int)puVar12 + 3) = cVar10;
                }
              }
LAB_baacf65e:
              puVar12 = puVar12 + 1;
              local_20 = local_20 - 1;
              uVar13 = uVar2;
            } while (local_20 != 0);
          }
        }
        else if (iVar4 == 2) {
          if (local_1c != 0) {
            local_20 = local_1c;
            do {
              uVar2 = *puVar11;
              puVar11 = puVar11 + 1;
              uVar9 = uVar2 << 0x10 | uVar13 >> 0x10;
              if (uVar7 != uVar9) {
                cVar3 = (char)(uVar13 >> 0x10);
                cVar6 = (char)(uVar13 >> 0x18);
                cVar8 = (char)uVar2;
                cVar10 = (char)(uVar2 >> 8);
                if (cVar1 != cVar3) {
                  if (((cVar1 != cVar6) && (cVar1 != cVar8)) && (cVar1 != cVar10)) {
                    *puVar12 = uVar9;
                    goto LAB_baacf6c9;
                  }
                  if (cVar1 != cVar3) {
                    *(char *)puVar12 = cVar3;
                  }
                }
                if (cVar1 != cVar6) {
                  *(char *)((int)puVar12 + 1) = cVar6;
                }
                if (cVar1 != cVar8) {
                  *(char *)((int)puVar12 + 2) = cVar8;
                }
                if (cVar1 != cVar10) {
                  *(char *)((int)puVar12 + 3) = cVar10;
                }
              }
LAB_baacf6c9:
              puVar12 = puVar12 + 1;
              local_20 = local_20 - 1;
              uVar13 = uVar2;
            } while (local_20 != 0);
          }
        }
        else if ((iVar4 == 3) && (local_1c != 0)) {
          local_20 = local_1c;
          do {
            uVar2 = *puVar11;
            puVar11 = puVar11 + 1;
            uVar9 = uVar2 << 8 | uVar13 >> 0x18;
            if (uVar7 != uVar9) {
              cVar8 = (char)(uVar13 >> 0x18);
              cVar10 = (char)uVar2;
              cVar3 = (char)(uVar2 >> 8);
              cVar6 = (char)(uVar2 >> 0x10);
              if (cVar8 != cVar1) {
                if (((cVar10 != cVar1) && (cVar3 != cVar1)) && (cVar6 != cVar1)) {
                  *puVar12 = uVar9;
                  goto LAB_baacf72d;
                }
                if (cVar8 != cVar1) {
                  *(char *)puVar12 = cVar8;
                }
              }
              if (cVar10 != cVar1) {
                *(char *)((int)puVar12 + 1) = cVar10;
              }
              if (cVar3 != cVar1) {
                *(char *)((int)puVar12 + 2) = cVar3;
              }
              if (cVar6 != cVar1) {
                *(char *)((int)puVar12 + 3) = cVar6;
              }
            }
LAB_baacf72d:
            puVar12 = puVar12 + 1;
            local_20 = local_20 - 1;
            uVar13 = uVar2;
          } while (local_20 != 0);
        }
        pcVar5 = (char *)(iVar4 + -4 + (int)puVar11);
        for (uVar13 = local_18; uVar13 != 0; uVar13 = uVar13 - 1) {
          if (*pcVar5 != cVar1) {
            *(char *)puVar12 = *pcVar5;
          }
          puVar12 = (uint *)((int)puVar12 + 1);
          pcVar5 = pcVar5 + 1;
        }
        puVar11 = (uint *)((int)local_c + param_1[4]);
        local_10 = local_10 + 1;
        puVar12 = (uint *)((int)local_8 + *param_1);
        uVar13 = local_14;
        local_8 = puVar12;
        local_c = puVar11;
      } while (local_10 < (uint)param_1[2]);
    }
  }
  return 0;
}


