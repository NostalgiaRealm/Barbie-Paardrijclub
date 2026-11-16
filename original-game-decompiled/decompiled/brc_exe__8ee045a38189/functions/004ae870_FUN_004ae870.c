
/* ==== FUN_004ae870 @ 004ae870 ==== 
 * signature: undefined __fastcall FUN_004ae870(int param_1)
 * body: 004ae870-004aed66
 */

void __fastcall FUN_004ae870(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  longlong lVar10;
  char *in_stack_ffffff90;
  short in_stack_ffffff94;
  short sVar11;
  char *in_stack_ffffff98;
  short in_stack_ffffff9c;
  char *pcVar13;
  int *piVar14;
  short sVar15;
  undefined4 uVar16;
  char *local_40;
  uint local_3c;
  undefined1 *puStack_38;
  uint uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  undefined2 uStack_28;
  LPVOID pvStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  undefined4 uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  int *piVar12;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eefc8;
  local_c = ExceptionList;
  if ((*(short *)(param_1 + 0x30) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
    piVar14 = *(int **)(param_1 + 0x3c);
    puVar5 = (undefined4 *)(param_1 + 0x3c);
    local_40 = (char *)0x0;
    ExceptionList = &local_c;
    if (piVar14 != (int *)0x0) {
      pcVar13 = (char *)0x4ae8c0;
      ExceptionList = &local_c;
      iVar2 = (**(code **)(*piVar14 + 0x24))();
      sVar15 = (short)piVar14;
      if (iVar2 != 0) {
        uVar16 = 0x8f;
        puStack_38 = &stack0xffffffa4;
        FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_OS_S_00808620);
        in_stack_ffffff9c = 0xf;
        in_stack_ffffff98 = (char *)0x4ae8ea;
        puVar3 = FUN_00449b80(auStack_20,0xf,iVar2,pcVar13,sVar15,uVar16);
        uStack_34 = *puVar3;
        uStack_30 = puVar3[1];
        uStack_4 = 0;
        pcStack_2c = (char *)0x0;
        uStack_28 = 0;
        FUN_00401ff0(&pcStack_2c,puVar3 + 2);
        pvStack_24 = (LPVOID)puVar3[4];
        __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_18);
      }
      if ((local_3c & 1) == 0) {
        (**(code **)(*(int *)*puVar5 + 8))();
        *puVar5 = 0;
      }
      else {
        local_40 = (char *)0x1;
      }
    }
    if ((short)local_40 == 0) {
      iVar2 = FUN_0049eab0();
      piVar14 = *(int **)(iVar2 + 0x10);
      piVar12 = *(int **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*piVar12 + 8);
      *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(*piVar12 + 0xc);
      *(int *)(*(int *)(*piVar12 + 8) + 0x28) = *(int *)(*(int *)(*piVar12 + 8) + 0x28) + -1;
      piVar12 = (int *)**(undefined4 **)(param_1 + 0x10);
      *(int *)piVar12[1] = *piVar12;
      *(int *)(*piVar12 + 4) = piVar12[1];
      *piVar12 = (int)DAT_008614dc;
      iVar2 = *piVar14;
      DAT_008614dc = piVar12;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      sVar15 = (short)*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 0x24) + 0x10);
      iVar2 = (**(code **)(iVar2 + 0x14))();
      if (iVar2 != 0) {
        uVar16 = 0xa8;
        FUN_004132a0(&stack0xffffff98,s_C__projects_omt_OMT_Classes_OS_S_00808620);
        in_stack_ffffff90 = (char *)0xf;
        puVar4 = FUN_00449b80(&pcStack_2c,0xf,iVar2,in_stack_ffffff98,in_stack_ffffff9c,uVar16);
        in_stack_ffffff94 = (short)iVar2;
        local_40 = (char *)*puVar4;
        local_3c = puVar4[1];
        uStack_10 = 1;
        puStack_38 = (undefined1 *)0x0;
        uStack_34 = uStack_34 & 0xffff0000;
        FUN_00401ff0(&puStack_38,puVar4 + 2);
        uStack_30 = puVar4[4];
        __CxxThrowException_8(&local_40,&DAT_007f98e8);
        uStack_10 = 0xffffffff;
        FUN_007dd9e0(pvStack_24);
      }
      if ((*(short *)(param_1 + 0x38) != 0) && (*(short *)(param_1 + 0x38) != 0xff)) {
        __ftol();
      }
      iVar2 = (**(code **)(*(int *)*puVar5 + 0x3c))();
      if (iVar2 != 0) {
        uVar16 = 0xab;
        FUN_004132a0(&stack0xffffff90,s_C__projects_omt_OMT_Classes_OS_S_00808620);
        puVar5 = FUN_00449b80(&uStack_34,0xf,iVar2,in_stack_ffffff90,in_stack_ffffff94,uVar16);
        pvStack_18 = (LPVOID)0x2;
        local_40 = (char *)0x0;
        local_3c = local_3c & 0xffff0000;
        sVar11 = *(short *)(puVar5 + 3);
        FUN_0045f020(&local_40,sVar11 + 1);
        pcVar13 = (char *)puVar5[2];
        if (pcVar13 == (char *)0x0) {
          pcVar13 = &DAT_008098d4;
        }
        uVar7 = 0xffffffff;
        do {
          pcVar9 = pcVar13;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar9 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar9;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar13 = pcVar9 + -uVar7;
        pcVar9 = local_40;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar9 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar9 = pcVar9 + 1;
        }
        local_3c = CONCAT22(local_3c._2_2_,sVar11);
        puStack_38 = (undefined1 *)puVar5[4];
        __CxxThrowException_8(&stack0xffffffb8,&DAT_007f98e8);
        pvStack_18 = (LPVOID)0xffffffff;
        FUN_007dd9e0(pcStack_2c);
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        piVar12 = *(int **)(param_1 + 0x3c);
        pcVar13 = (char *)0x4aeb5f;
        iVar2 = (**(code **)(*piVar12 + 0x44))();
        sVar11 = (short)piVar12;
        if (iVar2 != 0) {
          uVar16 = 0xb0;
          FUN_004132a0(&stack0xffffff90,s_C__projects_omt_OMT_Classes_OS_S_00808620);
          puVar5 = FUN_00449b80(&uStack_34,0xf,iVar2,pcVar13,sVar11,uVar16);
          local_40 = (char *)0x0;
          local_3c = local_3c & 0xffff0000;
          sVar11 = *(short *)(puVar5 + 3);
          pvStack_18 = (LPVOID)0x3;
          FUN_0045f020(&local_40,sVar11 + 1);
          pcVar13 = (char *)puVar5[2];
          if (pcVar13 == (char *)0x0) {
            pcVar13 = &DAT_008098d4;
          }
          uVar7 = 0xffffffff;
          do {
            pcVar9 = pcVar13;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
            pcVar9 = pcVar13 + 1;
            cVar1 = *pcVar13;
            pcVar13 = pcVar9;
          } while (cVar1 != '\0');
          uVar7 = ~uVar7;
          pcVar13 = pcVar9 + -uVar7;
          pcVar9 = local_40;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar13;
            pcVar13 = pcVar13 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar9 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar9 = pcVar9 + 1;
          }
          local_3c = CONCAT22(local_3c._2_2_,sVar11);
          puStack_38 = (undefined1 *)puVar5[4];
          __CxxThrowException_8(&stack0xffffffb8,&DAT_007f98e8);
          pvStack_18 = (LPVOID)0xffffffff;
          FUN_007dd9e0(pcStack_2c);
        }
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x30))(*(int **)(param_1 + 0x3c));
      if (iVar2 != 0) {
        uVar16 = 0xb4;
        puStack_38 = &stack0xffffffa4;
        FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_OS_S_00808620);
        puVar3 = FUN_00449b80(auStack_20,0xf,iVar2,(char *)piVar14,sVar15,uVar16);
        uStack_34 = *puVar3;
        uStack_30 = puVar3[1];
        pcStack_2c = (char *)0x0;
        uStack_28 = 0;
        local_3c = CONCAT22((short)(uStack_34 >> 0x10),(short)puVar3[3]);
        uStack_4 = 4;
        FUN_0045f020(&pcStack_2c,(short)puVar3[3] + 1);
        pcVar13 = (char *)puVar3[2];
        if (pcVar13 == (char *)0x0) {
          pcVar13 = &DAT_008098d4;
        }
        uVar7 = 0xffffffff;
        do {
          pcVar9 = pcVar13;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar9 = pcVar13 + 1;
          cVar1 = *pcVar13;
          pcVar13 = pcVar9;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar13 = pcVar9 + -uVar7;
        pcVar9 = pcStack_2c;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar13;
          pcVar13 = pcVar13 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar9 = *pcVar13;
          pcVar13 = pcVar13 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uStack_28 = (undefined2)local_3c;
        pvStack_24 = (LPVOID)puVar3[4];
        __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_18);
      }
      lVar10 = __ftol();
      *(int *)(param_1 + 0x1c) = (int)lVar10;
      if (*(short *)(param_1 + 0x2c) == 0) {
        if (*(short *)(param_1 + 0x2e) == 0) {
          DVar6 = GetTickCount();
          iVar2 = DVar6 + (*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
        }
        else {
          iVar2 = *(int *)(param_1 + 0x24);
        }
        *(int *)(param_1 + 0x24) = iVar2;
        *(undefined2 *)(param_1 + 0x2c) = 1;
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      DVar6 = GetTickCount();
      *(DWORD *)(param_1 + 0x20) = DVar6;
      *(undefined2 *)(param_1 + 0x2c) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}


