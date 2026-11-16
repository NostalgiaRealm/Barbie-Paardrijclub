
/* ==== FUN_2001eced @ 2001eced ==== 
 * signature: undefined4 __fastcall FUN_2001eced(int param_1, int * param_2)
 * body: 2001eced-2001ecef
 */

undefined4 __fastcall FUN_2001eced(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int iStack_ac;
  int *piStack_a8;
  void *pvStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  int *piStack_98;
  int *piStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  piStack_cc = (int *)0x0;
  piStack_b0 = (int *)0x0;
  piStack_e0 = (int *)(param_1 + 0xc);
  piVar4 = (int *)((*(uint *)(param_1 + 4) & 1) + *(uint *)(param_1 + 4) + -4 + (int)piStack_e0);
  piVar6 = piStack_e0;
  do {
    if (piVar4 <= piVar6) {
LAB_2001ed6f:
      if (piStack_cc == (int *)0x0) {
        return 0;
      }
      iVar5 = 0;
      for (piVar6 = piStack_e0; piVar6 < piVar4;
          piVar6 = (int *)((int)piVar6 + (piVar6[1] & 1U) + piVar6[1] + 8)) {
        if ((*piVar6 == 0x5453494c) && (piVar6[2] == 0x6c707677)) {
          uVar3 = piVar6[1];
          for (piStack_dc = piVar6 + 3; piStack_dc < (int *)((int)piVar6 + uVar3 + (uVar3 & 1) + 8);
              piStack_dc = (int *)((int)piStack_dc + (piStack_dc[1] & 1U) + piStack_dc[1] + 8)) {
            if ((*piStack_dc == 0x5453494c) && (piStack_dc[2] == 0x65766177)) {
              uVar7 = 0;
              piVar2 = piStack_b0;
              if (piStack_cc[1] != 0) {
                do {
                  if ((undefined1 *)*piVar2 ==
                      (undefined1 *)((-0xc - (int)piVar6) + (int)piStack_dc)) {
                    *piVar2 = iVar5;
                  }
                  uVar7 = uVar7 + 1;
                  piVar2 = piVar2 + 1;
                } while (uVar7 < (uint)piStack_cc[1]);
              }
              iVar5 = iVar5 + 1;
            }
          }
        }
        piStack_48 = piVar4;
      }
      iStack_d4 = param_1;
      piStack_c8 = piStack_e0;
      piStack_bc = piStack_e0;
      piStack_94 = param_2;
      if (piStack_e0 < (int *)((*(uint *)(param_1 + 4) & 1) + *(uint *)(param_1 + 4) + param_1 + 8))
      {
        do {
          if ((*piStack_e0 == 0x5453494c) && (piStack_e0[2] == 0x6c707677)) {
            puStack_a0 = (uint *)(piStack_e0 + 1);
            piStack_d0 = piStack_e0 + 3;
            piStack_c0 = (int *)((int)piStack_e0 + *puStack_a0 + (*puStack_a0 & 1) + 8);
            if (piStack_d0 < piStack_c0) {
              do {
                if ((*piStack_d0 == 0x5453494c) && (piStack_d0[2] == 0x65766177)) {
                  puStack_9c = (uint *)(piStack_d0 + 1);
                  iStack_ac = 0;
                  iStack_b8 = 0;
                  piStack_b4 = (int *)0x0;
                  piStack_d8 = piStack_d0 + 3;
                  piStack_c4 = (int *)((int)piStack_d0 + *puStack_9c + (*puStack_9c & 1) + 8);
                  if (piStack_d8 < piStack_c4) {
                    do {
                      iVar5 = *piStack_d8;
                      if (iVar5 == 0x206d6370) {
                        *piStack_d8 = 0x20746d66;
                        iStack_b8 = (int)*(short *)((int)piStack_d8 + 0x16);
                      }
                      else if (iVar5 == 0x20746d66) {
                        *piStack_d8 = 0x6b6e756a;
                        piStack_b4 = (int *)(int)(short)piStack_d8[5];
                      }
                      else if (iVar5 == 0x74636166) {
                        *piStack_d8 = 0x6b6e756a;
                        iStack_ac = piStack_d8[2];
                      }
                      else if (iVar5 == 0x61746164) {
                        iVar5 = ((int)(iStack_b8 + (iStack_b8 >> 0x1f & 7U)) >> 3) * iStack_ac;
                        piVar6 = _AIL_mem_alloc_lock_4(iVar5 + 9);
                        piVar4 = piStack_d8;
                        if (piVar6 == (int *)0x0) {
                          return 0;
                        }
                        *piVar6 = DAT_20037888;
                        piStack_a8 = piStack_d8 + 2;
                        piVar6[1] = iVar5;
                        if (iStack_b8 == 0x10) {
                          piStack_90 = piStack_b4;
                          uStack_8c = 0;
                          uStack_88 = 0;
                          piStack_dc = piVar6 + 2;
                          FUN_20016db4((int *)&piStack_dc,(int *)&piStack_a8,iVar5,piStack_d8[1],
                                       (int *)&piStack_90);
                        }
                        else {
                          piStack_48 = piStack_b4;
                          uStack_44 = 0;
                          uStack_40 = 0;
                          piStack_98 = piVar6 + 2;
                          FUN_20017058((int *)&piStack_98,(int *)&piStack_a8,iVar5,piStack_d8[1],
                                       (int *)&piStack_48);
                        }
                        iVar5 = (piVar4[1] & 1U) + 8 + piVar4[1];
                        iVar1 = (piVar6[1] & 1U) + 8 + piVar6[1];
                        iVar8 = iVar1 - iVar5;
                        pvStack_a4 = (void *)((int)piStack_d8 + iVar5);
                        FID_conflict__memcpy
                                  ((void *)((int)piStack_d8 + iVar1),pvStack_a4,
                                   ((*(uint *)(iStack_d4 + 4) & 1) + *(uint *)(iStack_d4 + 4) + 8 +
                                   iStack_d4) - (int)pvStack_a4);
                        iVar5 = piVar6[1];
                        piVar4 = piVar6;
                        piVar2 = piStack_d8;
                        for (uVar3 = iVar5 + 8U >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
                          *piVar2 = *piVar4;
                          piVar4 = piVar4 + 1;
                          piVar2 = piVar2 + 1;
                        }
                        for (uVar3 = iVar5 + 8U & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                          *(char *)piVar2 = (char)*piVar4;
                          piVar4 = (int *)((int)piVar4 + 1);
                          piVar2 = (int *)((int)piVar2 + 1);
                        }
                        piStack_c4 = (int *)((int)piStack_c4 + iVar8);
                        *piStack_94 = *piStack_94 + iVar8;
                        piStack_c0 = (int *)((int)piStack_c0 + iVar8);
                        *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + iVar8;
                        *puStack_a0 = *puStack_a0 + iVar8;
                        *puStack_9c = *puStack_9c + iVar8;
                        _AIL_mem_free_lock_4(piVar6);
                      }
                      piStack_d8 = (int *)((int)piStack_d8 +
                                          (piStack_d8[1] & 1U) + piStack_d8[1] + 8);
                    } while (piStack_d8 < piStack_c4);
                  }
                }
                piStack_d0 = (int *)((int)piStack_d0 + (piStack_d0[1] & 1U) + piStack_d0[1] + 8);
              } while (piStack_d0 < piStack_c0);
            }
          }
          piStack_e0 = (int *)((int)piStack_e0 + (piStack_e0[1] & 1U) + piStack_e0[1] + 8);
        } while (piStack_e0 <
                 (int *)((*(uint *)(iStack_d4 + 4) & 1) + *(uint *)(iStack_d4 + 4) + iStack_d4 + 8))
        ;
      }
      uVar3 = *(uint *)(iStack_d4 + 4);
      iVar5 = 0;
      while (piStack_bc < (int *)((uVar3 & 1) + uVar3 + 8 + iStack_d4)) {
        if ((*piStack_c8 == 0x5453494c) && (piStack_c8[2] == 0x6c707677)) {
          uVar7 = piStack_c8[1];
          for (piVar4 = piStack_c8 + 3; piVar4 < (int *)((int)piStack_c8 + uVar7 + (uVar7 & 1) + 8);
              piVar4 = (int *)((int)piVar4 + (piVar4[1] & 1U) + piVar4[1] + 8)) {
            if ((*piVar4 == 0x5453494c) && (piVar4[2] == 0x65766177)) {
              uVar9 = 0;
              piVar6 = piStack_b0;
              if (piStack_cc[1] != 0) {
                do {
                  if (*piVar6 == iVar5) {
                    *piVar6 = (-0xc - (int)piStack_c8) + (int)piVar4;
                  }
                  uVar9 = uVar9 + 1;
                  piVar6 = piVar6 + 1;
                } while (uVar9 < (uint)piStack_cc[1]);
              }
              iVar5 = iVar5 + 1;
            }
          }
        }
        piStack_c8 = (int *)((int)piStack_c8 + (piStack_c8[1] & 1U) + piStack_c8[1] + 8);
        piStack_bc = piStack_c8;
      }
      return 1;
    }
    if (*piVar6 == 0x6c627470) {
      piStack_cc = piVar6 + 2;
      piStack_b0 = (int *)(*piStack_cc + (int)piStack_cc);
      goto LAB_2001ed6f;
    }
    piVar6 = (int *)((int)piVar6 + (piVar6[1] & 1U) + piVar6[1] + 8);
  } while( true );
}


