
/* ==== FUN_2001b3f0 @ 2001b3f0 ==== 
 * signature: undefined __fastcall FUN_2001b3f0(int param_1, int param_2)
 * body: 2001b3f0-2001b79e
 */

void __fastcall FUN_2001b3f0(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  
  piVar2 = FUN_2001c1b0(DAT_200370e4);
  if (piVar2 != (int *)0x0) {
    piVar7 = (int *)(param_2 + 0xc);
    piVar2[6] = *(int *)(param_1 + 0x14);
    bVar1 = FUN_2001b3d0((uint)piVar7,param_2);
    iVar4 = CONCAT31(extraout_var,bVar1);
    piVar6 = piVar7;
    while (iVar4 != 0) {
      if (*piVar6 == 0x68736e69) {
        piVar2[7] = piVar6[2];
        piVar2[8] = piVar6[3];
        piVar2[9] = piVar6[4];
      }
      piVar6 = (int *)((int)piVar6 + (piVar6[1] & 1U) + piVar6[1] + 8);
      bVar1 = FUN_2001b3d0((uint)piVar6,param_2);
      iVar4 = CONCAT31(extraout_var_00,bVar1);
    }
    puVar3 = _AIL_mem_alloc_lock_4(piVar2[7] << 6);
    piVar2[0xd] = (int)puVar3;
    piVar6 = DAT_200370e4;
    if (puVar3 == (undefined4 *)0x0) {
      _AIL_lock_0();
      if ((LPCVOID)piVar2[0xd] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar2[0xd]);
        piVar2[0xd] = 0;
      }
      if ((LPCVOID)piVar2[10] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar2[10]);
        piVar2[10] = 0;
      }
      if (piVar2[2] != 0) {
        *(int *)(piVar2[2] + 0xc) = piVar2[3];
      }
      if (piVar2[3] != 0) {
        *(int *)(piVar2[3] + 8) = piVar2[2];
      }
      piVar2[5] = -1;
      if (*piVar2 != 0) {
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = *piVar2;
      }
      if ((int *)piVar6[1] == piVar2) {
        piVar6[1] = *piVar2;
      }
      if ((int *)piVar6[piVar2[4] + 3] == piVar2) {
        piVar6[piVar2[4] + 3] = piVar2[2];
      }
      *piVar2 = piVar6[2];
      piVar2[1] = 0;
      if (piVar6[2] != 0) {
        *(int **)(piVar6[2] + 4) = piVar2;
      }
      piVar6[2] = (int)piVar2;
      _AIL_unlock_0();
      return;
    }
    for (iVar4 = (piVar2[7] & 0x3ffffffU) << 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    if ((piVar2[8] & 0x80000000U) == 0) {
      piVar2[0xb] = 1;
    }
    else {
      piVar2[0xb] = piVar2[7];
    }
    puVar3 = _AIL_mem_alloc_lock_4(piVar2[0xb] * 0x74);
    piVar2[10] = (int)puVar3;
    piVar6 = DAT_200370e4;
    if (puVar3 == (undefined4 *)0x0) {
      _AIL_lock_0();
      if ((LPCVOID)piVar2[0xd] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar2[0xd]);
        piVar2[0xd] = 0;
      }
      if ((LPCVOID)piVar2[10] != (LPCVOID)0x0) {
        _AIL_mem_free_lock_4((LPCVOID)piVar2[10]);
        piVar2[10] = 0;
      }
      if (piVar2[2] != 0) {
        *(int *)(piVar2[2] + 0xc) = piVar2[3];
      }
      if (piVar2[3] != 0) {
        *(int *)(piVar2[3] + 8) = piVar2[2];
      }
      piVar2[5] = -1;
      if (*piVar2 != 0) {
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = *piVar2;
      }
      if ((int *)piVar6[1] == piVar2) {
        piVar6[1] = *piVar2;
      }
      if ((int *)piVar6[piVar2[4] + 3] == piVar2) {
        piVar6[piVar2[4] + 3] = piVar2[2];
      }
      *piVar2 = piVar6[2];
      piVar2[1] = 0;
      if (piVar6[2] != 0) {
        *(int **)(piVar6[2] + 4) = piVar2;
      }
      piVar6[2] = (int)piVar2;
      _AIL_unlock_0();
      return;
    }
    for (uVar5 = piVar2[0xb] * 0x1d & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    uVar5 = 0;
    bVar1 = FUN_2001b3d0((uint)piVar7,param_2);
    iVar4 = CONCAT31(extraout_var_01,bVar1);
    while (iVar4 != 0) {
      if (*piVar7 == 0x5453494c) {
        if (piVar7[2] == 0x6e67726c) {
          piVar6 = piVar7 + 3;
          bVar1 = FUN_2001b3d0((uint)piVar6,(int)piVar7);
          iVar4 = CONCAT31(extraout_var_02,bVar1);
          while ((iVar4 != 0 && (uVar5 < (uint)piVar2[7]))) {
            uVar8 = uVar5;
            if ((*piVar6 == 0x5453494c) && (piVar6[2] == 0x206e6772)) {
              uVar8 = uVar5 + 1;
              FUN_2001b8a0((int)piVar2,uVar5,(int)piVar6);
            }
            piVar6 = (int *)((int)piVar6 + (piVar6[1] & 1U) + piVar6[1] + 8);
            bVar1 = FUN_2001b3d0((uint)piVar6,(int)piVar7);
            iVar4 = CONCAT31(extraout_var_03,bVar1);
            uVar5 = uVar8;
          }
        }
        else if (piVar7[2] == 0x7472616c) {
          piVar6 = piVar7 + 3;
          bVar1 = FUN_2001b3d0((uint)piVar6,(int)piVar7);
          iVar4 = CONCAT31(extraout_var_04,bVar1);
          while (iVar4 != 0) {
            if (*piVar6 == 0x31747261) {
              FUN_2001b7a0((int)piVar2,0,(int)piVar6);
              break;
            }
            piVar6 = (int *)((int)piVar6 + (piVar6[1] & 1U) + piVar6[1] + 8);
            bVar1 = FUN_2001b3d0((uint)piVar6,(int)piVar7);
            iVar4 = CONCAT31(extraout_var_05,bVar1);
          }
        }
      }
      piVar7 = (int *)((int)piVar7 + (piVar7[1] & 1U) + piVar7[1] + 8);
      bVar1 = FUN_2001b3d0((uint)piVar7,param_2);
      iVar4 = CONCAT31(extraout_var_06,bVar1);
    }
  }
  return;
}


