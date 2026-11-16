
/* ==== FUN_2001ecf0 @ 2001ecf0 ==== 
 * signature: undefined4 __fastcall FUN_2001ecf0(int param_1, int * param_2)
 * body: 2001ecf0-2001f2d9
 */

undefined4 __fastcall FUN_2001ecf0(int param_1,int *param_2)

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
  int *local_e0;
  int *local_dc;
  int *local_d8;
  int local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  int *local_bc;
  int local_b8;
  int *local_b4;
  int *local_b0;
  int local_ac;
  int *local_a8;
  void *local_a4;
  uint *local_a0;
  uint *local_9c;
  int *local_98;
  int *local_94;
  int *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  local_cc = (int *)0x0;
  local_b0 = (int *)0x0;
  local_e0 = (int *)(param_1 + 0xc);
  piVar4 = (int *)((*(uint *)(param_1 + 4) & 1) + *(uint *)(param_1 + 4) + -4 + (int)local_e0);
  piVar6 = local_e0;
  do {
    if (piVar4 <= piVar6) {
LAB_2001ed6f:
      if (local_cc == (int *)0x0) {
        return 0;
      }
      iVar5 = 0;
      for (piVar6 = local_e0; piVar6 < piVar4;
          piVar6 = (int *)((int)piVar6 + (piVar6[1] & 1U) + piVar6[1] + 8)) {
        if ((*piVar6 == 0x5453494c) && (piVar6[2] == 0x6c707677)) {
          uVar3 = piVar6[1];
          for (local_dc = piVar6 + 3; local_dc < (int *)((int)piVar6 + uVar3 + (uVar3 & 1) + 8);
              local_dc = (int *)((int)local_dc + (local_dc[1] & 1U) + local_dc[1] + 8)) {
            if ((*local_dc == 0x5453494c) && (local_dc[2] == 0x65766177)) {
              uVar7 = 0;
              piVar2 = local_b0;
              if (local_cc[1] != 0) {
                do {
                  if ((undefined1 *)*piVar2 == (undefined1 *)((-0xc - (int)piVar6) + (int)local_dc))
                  {
                    *piVar2 = iVar5;
                  }
                  uVar7 = uVar7 + 1;
                  piVar2 = piVar2 + 1;
                } while (uVar7 < (uint)local_cc[1]);
              }
              iVar5 = iVar5 + 1;
            }
          }
        }
        local_48 = piVar4;
      }
      local_d4 = param_1;
      local_c8 = local_e0;
      local_bc = local_e0;
      local_94 = param_2;
      if (local_e0 < (int *)((*(uint *)(param_1 + 4) & 1) + *(uint *)(param_1 + 4) + param_1 + 8)) {
        do {
          if ((*local_e0 == 0x5453494c) && (local_e0[2] == 0x6c707677)) {
            local_a0 = (uint *)(local_e0 + 1);
            local_d0 = local_e0 + 3;
            local_c0 = (int *)((int)local_e0 + *local_a0 + (*local_a0 & 1) + 8);
            if (local_d0 < local_c0) {
              do {
                if ((*local_d0 == 0x5453494c) && (local_d0[2] == 0x65766177)) {
                  local_9c = (uint *)(local_d0 + 1);
                  local_ac = 0;
                  local_b8 = 0;
                  local_b4 = (int *)0x0;
                  local_d8 = local_d0 + 3;
                  local_c4 = (int *)((int)local_d0 + *local_9c + (*local_9c & 1) + 8);
                  if (local_d8 < local_c4) {
                    do {
                      iVar5 = *local_d8;
                      if (iVar5 == 0x206d6370) {
                        *local_d8 = 0x20746d66;
                        local_b8 = (int)*(short *)((int)local_d8 + 0x16);
                      }
                      else if (iVar5 == 0x20746d66) {
                        *local_d8 = 0x6b6e756a;
                        local_b4 = (int *)(int)(short)local_d8[5];
                      }
                      else if (iVar5 == 0x74636166) {
                        *local_d8 = 0x6b6e756a;
                        local_ac = local_d8[2];
                      }
                      else if (iVar5 == 0x61746164) {
                        iVar5 = ((int)(local_b8 + (local_b8 >> 0x1f & 7U)) >> 3) * local_ac;
                        piVar6 = _AIL_mem_alloc_lock_4(iVar5 + 9);
                        piVar4 = local_d8;
                        if (piVar6 == (int *)0x0) {
                          return 0;
                        }
                        *piVar6 = DAT_20037888;
                        local_a8 = local_d8 + 2;
                        piVar6[1] = iVar5;
                        if (local_b8 == 0x10) {
                          local_90 = local_b4;
                          local_8c = 0;
                          local_88 = 0;
                          local_dc = piVar6 + 2;
                          FUN_20016db4((int *)&local_dc,(int *)&local_a8,iVar5,local_d8[1],
                                       (int *)&local_90);
                        }
                        else {
                          local_48 = local_b4;
                          local_44 = 0;
                          local_40 = 0;
                          local_98 = piVar6 + 2;
                          FUN_20017058((int *)&local_98,(int *)&local_a8,iVar5,local_d8[1],
                                       (int *)&local_48);
                        }
                        iVar5 = (piVar4[1] & 1U) + 8 + piVar4[1];
                        iVar1 = (piVar6[1] & 1U) + 8 + piVar6[1];
                        iVar8 = iVar1 - iVar5;
                        local_a4 = (void *)((int)local_d8 + iVar5);
                        FID_conflict__memcpy
                                  ((void *)((int)local_d8 + iVar1),local_a4,
                                   ((*(uint *)(local_d4 + 4) & 1) + *(uint *)(local_d4 + 4) + 8 +
                                   local_d4) - (int)local_a4);
                        iVar5 = piVar6[1];
                        piVar4 = piVar6;
                        piVar2 = local_d8;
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
                        local_c4 = (int *)((int)local_c4 + iVar8);
                        *local_94 = *local_94 + iVar8;
                        local_c0 = (int *)((int)local_c0 + iVar8);
                        *(int *)(local_d4 + 4) = *(int *)(local_d4 + 4) + iVar8;
                        *local_a0 = *local_a0 + iVar8;
                        *local_9c = *local_9c + iVar8;
                        _AIL_mem_free_lock_4(piVar6);
                      }
                      local_d8 = (int *)((int)local_d8 + (local_d8[1] & 1U) + local_d8[1] + 8);
                    } while (local_d8 < local_c4);
                  }
                }
                local_d0 = (int *)((int)local_d0 + (local_d0[1] & 1U) + local_d0[1] + 8);
              } while (local_d0 < local_c0);
            }
          }
          local_e0 = (int *)((int)local_e0 + (local_e0[1] & 1U) + local_e0[1] + 8);
        } while (local_e0 <
                 (int *)((*(uint *)(local_d4 + 4) & 1) + *(uint *)(local_d4 + 4) + local_d4 + 8));
      }
      uVar3 = *(uint *)(local_d4 + 4);
      iVar5 = 0;
      while (local_bc < (int *)((uVar3 & 1) + uVar3 + 8 + local_d4)) {
        if ((*local_c8 == 0x5453494c) && (local_c8[2] == 0x6c707677)) {
          uVar7 = local_c8[1];
          for (piVar4 = local_c8 + 3; piVar4 < (int *)((int)local_c8 + uVar7 + (uVar7 & 1) + 8);
              piVar4 = (int *)((int)piVar4 + (piVar4[1] & 1U) + piVar4[1] + 8)) {
            if ((*piVar4 == 0x5453494c) && (piVar4[2] == 0x65766177)) {
              uVar9 = 0;
              piVar6 = local_b0;
              if (local_cc[1] != 0) {
                do {
                  if (*piVar6 == iVar5) {
                    *piVar6 = (-0xc - (int)local_c8) + (int)piVar4;
                  }
                  uVar9 = uVar9 + 1;
                  piVar6 = piVar6 + 1;
                } while (uVar9 < (uint)local_cc[1]);
              }
              iVar5 = iVar5 + 1;
            }
          }
        }
        local_c8 = (int *)((int)local_c8 + (local_c8[1] & 1U) + local_c8[1] + 8);
        local_bc = local_c8;
      }
      return 1;
    }
    if (*piVar6 == 0x6c627470) {
      local_cc = piVar6 + 2;
      local_b0 = (int *)(*local_cc + (int)local_cc);
      goto LAB_2001ed6f;
    }
    piVar6 = (int *)((int)piVar6 + (piVar6[1] & 1U) + piVar6[1] + 8);
  } while( true );
}


