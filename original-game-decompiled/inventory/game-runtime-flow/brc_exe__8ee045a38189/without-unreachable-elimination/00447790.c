/* Supplemental reconstructed pseudocode for FUN_00447790 at 00447790.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00447790, 00448236]]
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_00447790(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  short sStack_164;
  short sStack_154;
  undefined4 uVar11;
  undefined1 local_1c [8];
  LPVOID local_14;
  undefined2 local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007eb8c0;
  local_c = ExceptionList;
  piVar7 = (int *)0x0;
  if (*(int *)(param_1 + 0xa8) == 0) {
    local_14 = (LPVOID)0x0;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    iVar3 = FUN_0044d080(*(void **)(param_1 + 0x90),s_debug_omt_00806c18,(int *)&local_14);
    if (iVar3 != 0) {
      FUN_0044d2f0(*(void **)(param_1 + 0x90),s_debug_omt_00806c18,0,0);
      *(undefined4 *)(param_1 + 0xa4) = 1;
      FUN_00469e50(local_1c,0);
      FUN_00469e70(local_1c,0);
      FUN_00469ea0(local_1c,0);
      FUN_0044da70(DAT_0080a36c,0x43616e76,s_Lucida_Console_10_00806c04);
      puVar4 = operator_new(0x314);
      local_4._0_1_ = 1;
      if (puVar4 != (undefined4 *)0x0) {
        piVar7 = (int *)FUN_004692e0(puVar4);
      }
      iVar3 = *piVar7;
      local_4 = (uint)local_4._1_3_ << 8;
      (**(code **)(iVar3 + 8))();
      (**(code **)(iVar3 + 0xc))();
      *(undefined2 *)(piVar7 + 0x43) = 1;
      *(undefined2 *)((int)piVar7 + 0x30e) = 4;
      *(undefined2 *)(piVar7 + 0xc4) = 1;
      (**(code **)(iVar3 + 0x14))();
      *(int **)(param_1 + 0xa8) = piVar7;
      uVar11 = 0;
      puVar4 = operator_new(0xe4);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_0047b6c0(puVar4);
      }
      *(undefined4 **)(param_1 + 0xb4) = puVar4;
      *(undefined2 *)((int)puVar4 + 0xde) = 1;
      *(undefined2 *)(puVar4 + 0x1f) = 1;
      iVar3 = *(int *)(param_1 + 0xb4);
      *(undefined2 *)(iVar3 + 0xe0) = 0;
      *(undefined2 *)(iVar3 + 0xe2) = 0;
      *(undefined2 *)(iVar3 + 0x7c) = 1;
      iVar3 = *(int *)(param_1 + 0xb4);
      *(undefined4 *)(iVar3 + 0xd8) = uVar11;
      *(undefined2 *)(iVar3 + 0xdc) = 0;
      sVar2 = *(short *)(*(int *)(param_1 + 0xa8) + 10);
      iVar3 = *(int *)(param_1 + 0xb4);
      *(undefined2 *)(iVar3 + 200) = 0x280;
      *(short *)(iVar3 + 0xca) = sVar2 + 6;
      *(undefined2 *)(iVar3 + 0x7c) = 1;
      (**(code **)(**(int **)(param_1 + 0xb4) + 0x58))();
      (**(code **)(**(int **)(param_1 + 0xb4) + 4))();
      puVar4 = operator_new(0xd4);
      if (puVar4 == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = FUN_0047b300(puVar4);
      }
      iVar3 = *piVar7;
      *(int **)(param_1 + 0xac) = piVar7;
      piVar7[0x33] = *(int *)(param_1 + 0xa8);
      (**(code **)(iVar3 + 0x94))();
      *(undefined2 *)(piVar7 + 0x1f) = 1;
      iVar3 = -1;
      pcVar10 = (char *)0x0;
      pcVar8 = &DAT_008098d4;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      sStack_154 = ~(ushort)iVar3 - 1;
      FUN_0045f020(&stack0xfffffe94,~(ushort)iVar3);
      uVar5 = 0xffffffff;
      pcVar8 = &DAT_008098d4;
      do {
        pcVar9 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar9 + -uVar5;
      pcVar9 = pcVar10;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
                    /* WARNING: Ignoring partial resolution of indirect */
      FUN_00449cc0(*(void **)(param_1 + 0xac),pcVar10,sStack_154);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x58))();
      (**(code **)(**(int **)(param_1 + 0xac) + 4))();
      puVar4 = operator_new(0xd4);
      if (puVar4 == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = FUN_0047b300(puVar4);
      }
      iVar3 = *piVar7;
      *(int **)(param_1 + 0xb0) = piVar7;
      piVar7[0x33] = *(int *)(param_1 + 0xa8);
      (**(code **)(iVar3 + 0x94))();
      *(undefined2 *)(piVar7 + 0x1f) = 1;
      iVar3 = -1;
      pcVar10 = (char *)0x0;
      pcVar8 = &DAT_008098d4;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      sStack_164 = ~(ushort)iVar3 - 1;
      FUN_0045f020(&stack0xfffffe84,~(ushort)iVar3);
      uVar5 = 0xffffffff;
      pcVar8 = &DAT_008098d4;
      do {
        pcVar9 = pcVar8;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar8 = pcVar9 + -uVar5;
      pcVar9 = pcVar10;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00449cc0(*(void **)(param_1 + 0xb0),pcVar10,sStack_164);
      (**(code **)(**(int **)(param_1 + 0xb0) + 0x58))();
      (**(code **)(**(int **)(param_1 + 0xb0) + 4))(0x42c80000,0x40a00000);
    }
    local_4 = 0xffffffff;
    FUN_007dd9e0(local_14);
  }
  ExceptionList = local_c;
  return;
}

