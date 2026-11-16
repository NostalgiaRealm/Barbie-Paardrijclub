/* Supplemental reconstructed pseudocode for FUN_004a93e0 at 004a93e0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[004a93e0, 004a9af9]]
 */

void __fastcall FUN_004a93e0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int **ppiVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  ushort uVar9;
  int iVar10;
  undefined4 *puVar11;
  LPVOID *ppvVar12;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  int *local_88;
  int *local_84;
  int *local_80;
  undefined4 *local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  LPVOID local_6c [2];
  LPVOID local_64 [2];
  int *local_5c [4];
  int *local_4c [4];
  int *local_3c [4];
  undefined4 local_2c [4];
  undefined4 local_1c [4];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eed18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a8fe0(local_4c,&local_8b,0);
  local_4 = 0;
  FUN_004a8fe0(local_3c,&local_8a,0);
  local_4._0_1_ = 1;
  FUN_004a9b60(local_5c,&local_89,0);
  iVar10 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 0x40);
  local_4 = CONCAT31(local_4._1_3_,2);
  piVar6 = (int *)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 4);
  local_78 = piVar6;
  if (iVar10 != iVar4) {
    do {
      local_7c = (undefined4 *)CONCAT22((short)((uint)iVar4 >> 0x10),*(undefined2 *)(iVar10 + 0x1c))
      ;
      uVar9 = 0;
      if (0 < *(short *)(iVar10 + 0x18)) {
        do {
          if ((short)local_7c == 0) {
            local_80 = *(int **)(iVar10 + 8 + (uint)uVar9 * 4);
            FUN_004a9df0(local_3c,&local_70);
            ppvVar12 = local_64;
            ppiVar3 = local_3c;
            piVar2 = local_70;
          }
          else {
            local_80 = *(int **)(iVar10 + 8 + (uint)uVar9 * 4);
            FUN_004a9df0(local_4c,&local_74);
            ppvVar12 = local_6c;
            ppiVar3 = local_4c;
            piVar2 = local_74;
          }
          FUN_004ab080(ppiVar3,ppvVar12,(int)piVar2,(int *)&local_80);
          uVar9 = uVar9 + 1;
        } while ((short)uVar9 < *(short *)(iVar10 + 0x18));
      }
      iVar4 = *(int *)(param_1 + 0x40);
      iVar10 = iVar10 + 0x60;
    } while (iVar10 != iVar4);
  }
  FUN_004a9df0(local_3c,&local_70);
  local_88 = local_70;
  piVar2 = local_78;
  if (local_70 != local_3c[0]) {
    do {
      iVar10 = FUN_004abb60(local_4c,local_88 + 4);
      if (iVar10 != 0) {
        local_70 = (int *)0x0;
        piVar2 = (int *)FUN_00463b80(local_64,local_88 + 4,&local_70);
        piVar2 = (int *)FUN_004a9e00(local_5c,local_6c,piVar2);
        *(int **)(*piVar2 + 0x14) = piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
      }
      FUN_004a9270((int *)&local_88);
      piVar2 = piVar6;
    } while (local_88 != local_3c[0]);
  }
  local_78 = piVar2;
  if (piVar6 == (int *)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 4)) {
    local_4._0_1_ = 1;
    FUN_004a9ce0((int *)local_5c);
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_004a9160((int *)local_3c);
    local_4 = 0xffffffff;
    FUN_004a9160((int *)local_4c);
    ExceptionList = local_c;
    return;
  }
  piVar2 = *(int **)(param_1 + 0x28);
  piVar6 = (int *)((int)piVar6 - ((int)piVar2 - *(int *)(param_1 + 0x24) >> 4));
  local_70 = piVar6;
  if (piVar6 != (int *)0x0) {
    if ((int *)(*(int *)(param_1 + 0x2c) - (int)piVar2 >> 4) < piVar6) {
      local_74 = (int *)((int)piVar2 - *(int *)(param_1 + 0x24) >> 4);
      ppiVar3 = &local_70;
      if (piVar6 <= local_74) {
        ppiVar3 = &local_74;
      }
      local_70 = (int *)((((int)piVar2 - *(int *)(param_1 + 0x24) >> 4) + (int)*ppiVar3) * 0x10);
      local_7c = operator_new((uint)local_70);
      FUN_004aa9b0(*(undefined4 **)(param_1 + 0x24),piVar2,local_7c);
      puVar11 = local_7c + ((int)piVar2 - *(int *)(param_1 + 0x24) >> 4) * 4;
      local_80 = piVar6;
      do {
        FUN_004aa990(puVar11,local_2c);
        puVar1 = local_7c;
        local_80 = (int *)((int)local_80 + -1);
        puVar11 = puVar11 + 4;
      } while (local_80 != (int *)0x0);
      FUN_004aa9b0(piVar2,*(undefined4 **)(param_1 + 0x28),
                   local_7c + (((int)piVar2 - *(int *)(param_1 + 0x24) >> 4) + (int)piVar6) * 4);
      local_64[0] = *(LPVOID *)(param_1 + 0x24);
      FUN_007dd9e0(local_64[0]);
      iVar10 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x2c) = (int)puVar1 + (int)local_70;
      *(undefined4 **)(param_1 + 0x24) = puVar1;
      *(undefined4 **)(param_1 + 0x28) =
           puVar1 + ((*(int *)(param_1 + 0x28) - iVar10 >> 4) + (int)piVar6) * 4;
    }
    else {
      if (true) {
        local_80 = (int *)((int)piVar6 * 0x10);
        FUN_004aa9b0(piVar2,piVar2,(int *)((int)local_80 + (int)piVar2));
        local_70 = *(int **)(param_1 + 0x28);
        piVar8 = piVar2;
        if (piVar2 != local_70) {
          do {
            piVar7 = piVar8 + 4;
            FUN_004a38b0(piVar8,local_2c);
            piVar8 = piVar7;
          } while (piVar7 != local_70);
        }
        puVar11 = *(undefined4 **)(param_1 + 0x28);
        for (iVar10 = (int)piVar6 - ((int)*(undefined4 **)(param_1 + 0x28) - (int)piVar2 >> 4);
            iVar10 != 0; iVar10 = iVar10 + -1) {
          FUN_004aa990(puVar11,local_2c);
          puVar11 = puVar11 + 4;
        }
      }
      else {
        local_80 = (int *)((int)piVar6 * 0x10);
        FUN_004aa9b0(piVar2 + (int)piVar6 * -4,piVar2,piVar2);
        FUN_004ac1c0((int)piVar2,(int)(*(undefined4 **)(param_1 + 0x28) + (int)piVar6 * -4),
                     *(undefined4 **)(param_1 + 0x28));
        piVar8 = piVar2;
        if (piVar2 != piVar2 + (int)piVar6 * 4) {
          do {
            piVar7 = piVar8 + 4;
            FUN_004a38b0(piVar8,local_2c);
            piVar8 = piVar7;
          } while (piVar7 != piVar2 + (int)piVar6 * 4);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + (int)local_80;
          goto LAB_004a9798;
        }
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + (int)local_80;
    }
  }
LAB_004a9798:
  piVar6 = *(int **)(param_1 + 0x34);
  piVar2 = (int *)((int)local_78 - ((int)piVar6 - *(int *)(param_1 + 0x30) >> 4));
  local_70 = piVar2;
  if (piVar2 != (int *)0x0) {
    if ((int *)(*(int *)(param_1 + 0x38) - (int)piVar6 >> 4) < piVar2) {
      local_74 = (int *)((int)piVar6 - *(int *)(param_1 + 0x30) >> 4);
      ppiVar3 = &local_70;
      if (piVar2 <= local_74) {
        ppiVar3 = &local_74;
      }
      local_70 = (int *)((((int)piVar6 - *(int *)(param_1 + 0x30) >> 4) + (int)*ppiVar3) * 0x10);
      local_7c = operator_new((uint)local_70);
      FUN_004aa9b0(*(undefined4 **)(param_1 + 0x30),piVar6,local_7c);
      puVar11 = local_7c + ((int)piVar6 - *(int *)(param_1 + 0x30) >> 4) * 4;
      local_78 = piVar2;
      do {
        FUN_004aa990(puVar11,local_1c);
        puVar1 = local_7c;
        local_78 = (int *)((int)local_78 + -1);
        puVar11 = puVar11 + 4;
      } while (local_78 != (int *)0x0);
      FUN_004aa9b0(piVar6,*(undefined4 **)(param_1 + 0x34),
                   local_7c + (((int)piVar6 - *(int *)(param_1 + 0x30) >> 4) + (int)piVar2) * 4);
      local_64[0] = *(LPVOID *)(param_1 + 0x30);
      FUN_007dd9e0(local_64[0]);
      iVar10 = *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x38) = (int)puVar1 + (int)local_70;
      *(undefined4 **)(param_1 + 0x30) = puVar1;
      *(undefined4 **)(param_1 + 0x34) =
           puVar1 + ((*(int *)(param_1 + 0x34) - iVar10 >> 4) + (int)piVar2) * 4;
    }
    else {
      if (true) {
        local_78 = (int *)((int)piVar2 * 0x10);
        FUN_004aa9b0(piVar6,piVar6,(int *)((int)local_78 + (int)piVar6));
        local_70 = *(int **)(param_1 + 0x34);
        piVar8 = piVar6;
        if (piVar6 != local_70) {
          do {
            piVar7 = piVar8 + 4;
            FUN_004a38b0(piVar8,local_1c);
            piVar8 = piVar7;
          } while (piVar7 != local_70);
        }
        puVar11 = *(undefined4 **)(param_1 + 0x34);
        for (iVar10 = (int)piVar2 - ((int)*(undefined4 **)(param_1 + 0x34) - (int)piVar6 >> 4);
            iVar10 != 0; iVar10 = iVar10 + -1) {
          FUN_004aa990(puVar11,local_1c);
          puVar11 = puVar11 + 4;
        }
      }
      else {
        local_78 = (int *)((int)piVar2 * 0x10);
        FUN_004aa9b0(piVar6 + (int)piVar2 * -4,piVar6,piVar6);
        FUN_004ac1c0((int)piVar6,(int)(*(undefined4 **)(param_1 + 0x34) + (int)piVar2 * -4),
                     *(undefined4 **)(param_1 + 0x34));
        piVar8 = piVar6;
        if (piVar6 != piVar6 + (int)piVar2 * 4) {
          do {
            piVar7 = piVar8 + 4;
            FUN_004a38b0(piVar8,local_1c);
            piVar8 = piVar7;
          } while (piVar7 != piVar6 + (int)piVar2 * 4);
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (int)local_78;
          goto LAB_004a997f;
        }
      }
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + (int)local_78;
    }
  }
LAB_004a997f:
  FUN_004a9df0(local_5c,&local_84);
  if (local_84 != local_5c[0]) {
    do {
      iVar10 = *(int *)(param_1 + 0x24);
      iVar4 = local_84[4] * 0x10;
      iVar5 = local_84[5] * 0x10;
      *(undefined4 *)(iVar5 + iVar10) = *(undefined4 *)(iVar10 + iVar4);
      *(undefined4 *)(iVar5 + 4 + iVar10) = *(undefined4 *)(iVar10 + 4 + iVar4);
      *(undefined4 *)(iVar5 + 8 + iVar10) = *(undefined4 *)(iVar10 + 8 + iVar4);
      iVar10 = *(int *)(param_1 + 0x30);
      *(undefined4 *)(iVar10 + iVar5) = *(undefined4 *)(iVar10 + iVar4);
      *(undefined4 *)(iVar10 + 4 + iVar5) = *(undefined4 *)(iVar10 + 4 + iVar4);
      *(undefined4 *)(iVar10 + 8 + iVar5) = *(undefined4 *)(iVar10 + 8 + iVar4);
      FUN_004a9b00((int *)&local_84);
    } while (local_84 != local_5c[0]);
  }
  iVar10 = *(int *)(param_1 + 0x3c);
  if (iVar10 != *(int *)(param_1 + 0x40)) {
    do {
      if ((*(short *)(iVar10 + 0x1c) != 0) && (uVar9 = 0, 0 < *(short *)(iVar10 + 0x18))) {
        do {
          local_70 = *(int **)(iVar10 + 8 + (uint)uVar9 * 4);
          FUN_004ac070(local_5c,(int *)&local_74,(int *)&local_70);
          if (local_74 != local_5c[0]) {
            *(int *)(iVar10 + 8 + (uint)uVar9 * 4) = local_74[5];
          }
          uVar9 = uVar9 + 1;
        } while ((short)uVar9 < *(short *)(iVar10 + 0x18));
      }
      iVar10 = iVar10 + 0x60;
    } while (iVar10 != *(int *)(param_1 + 0x40));
  }
  local_4._0_1_ = 1;
  FUN_004a9ce0((int *)local_5c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004a9160((int *)local_3c);
  local_4 = 0xffffffff;
  FUN_004ab680(local_4c,(int *)local_4c[0][2],local_4c[0]);
  local_4c[0][3] = (int)DAT_00829490;
  DAT_0082948c = DAT_0082948c + -1;
  DAT_00829490 = local_4c[0];
  if (DAT_0082948c == 0) {
    *(int **)(DAT_00829494 + 0xc) = local_4c[0];
    DAT_00829490 = (int *)DAT_00829494;
    DAT_00829494 = 0;
    FUN_004ab040();
    DAT_00829490 = (int *)0x0;
    DAT_00829484 = 0;
    DAT_00829480 = 0;
  }
  ExceptionList = local_c;
  return;
}

