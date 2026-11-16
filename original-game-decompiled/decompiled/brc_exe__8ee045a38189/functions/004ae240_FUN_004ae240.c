
/* ==== FUN_004ae240 @ 004ae240 ==== 
 * signature: undefined4 __thiscall FUN_004ae240(void * this, undefined1 * param_1, short param_2, undefined2 param_3)
 * body: 004ae240-004ae74e
 */

undefined4 __thiscall FUN_004ae240(void *this,undefined1 *param_1,short param_2,undefined2 param_3)

{
  char cVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_EBP;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  longlong lVar14;
  char *in_stack_ffffff7c;
  short in_stack_ffffff80;
  short sVar15;
  char *in_stack_ffffff84;
  short in_stack_ffffff88;
  char *pcVar17;
  int *piVar18;
  short sVar19;
  undefined4 uVar20;
  int *piVar21;
  int *local_48;
  int iStack_44;
  char *local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  uint uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  short sStack_28;
  LPVOID pvStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  code *pcStack_8;
  undefined1 *puStack_4;
  int *piVar16;
  
  puStack_4 = (undefined1 *)0xffffffff;
  pcStack_8 = FUN_007eef68;
  puStack_c = ExceptionList;
  iVar7 = *(int *)(param_1 + 0x24);
  piVar11 = (int *)((int)this + 0x3c);
  bVar2 = false;
  piVar18 = (int *)*piVar11;
  uVar4 = 0;
  ExceptionList = &puStack_c;
  local_48 = piVar11;
  if (piVar18 != (int *)0x0) {
    pcVar17 = (char *)0x4ae290;
    ExceptionList = &puStack_c;
    iStack_44 = (**(code **)(*piVar18 + 0x24))();
    sVar19 = (short)piVar18;
    uVar4 = 0;
    if (iStack_44 != 0) {
      uVar20 = 0x3c;
      local_3c = &stack0xffffff90;
      FUN_004132a0(&stack0xffffff90,s_C__projects_omt_OMT_Classes_OS_S_00808620);
      in_stack_ffffff88 = 0xf;
      in_stack_ffffff84 = (char *)0x4ae2bd;
      puVar3 = FUN_00449b80(auStack_20,0xf,iStack_44,pcVar17,sVar19,uVar20);
      uStack_34 = *puVar3;
      uStack_30 = puVar3[1];
      puStack_4 = (undefined1 *)0x0;
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      FUN_00401ff0(&pcStack_2c,puVar3 + 2);
      pvStack_24 = (LPVOID)puVar3[4];
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      puStack_4 = (undefined1 *)0xffffffff;
      uVar4 = FUN_007dd9e0(pvStack_18);
    }
    if (((uint)local_40 & 1) == 0) {
      uVar4 = (**(code **)(*(int *)*piVar11 + 8))();
      *piVar11 = 0;
    }
    else {
      bVar2 = true;
    }
  }
  if (bVar2) {
    if (param_2 == 0) {
LAB_004ae378:
      ExceptionList = puStack_c;
      return uVar4 & 0xffff0000;
    }
    local_38 = CONCAT22(local_38._2_2_,param_3);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    local_3c = param_1;
    DVar5 = FUN_004aefc0((int *)((int)this + 0x10),(undefined4 *)&param_3,*(int *)((int)this + 0x10)
                         ,(int *)&local_3c);
  }
  else {
    if (*(int *)(iVar7 + 0x10) == 0) goto LAB_004ae378;
    iVar6 = FUN_0049eab0();
    piVar18 = *(int **)(iVar6 + 0x10);
    sVar19 = (short)*(undefined4 *)(iVar7 + 0x10);
    piVar21 = piVar11;
    iVar7 = (**(code **)(*piVar18 + 0x14))();
    if (iVar7 != 0) {
      uVar20 = 0x57;
      puStack_4 = &stack0xffffff84;
      FUN_004132a0(&stack0xffffff84,s_C__projects_omt_OMT_Classes_OS_S_00808620);
      in_stack_ffffff7c = (char *)0xf;
      puVar8 = FUN_00449b80(&pcStack_2c,0xf,iVar7,in_stack_ffffff84,in_stack_ffffff88,uVar20);
      in_stack_ffffff80 = (short)iVar7;
      local_40 = (char *)*puVar8;
      local_3c = (undefined1 *)puVar8[1];
      uStack_10 = 1;
      local_38 = 0;
      uStack_34 = uStack_34 & 0xffff0000;
      FUN_00401ff0(&local_38,puVar8 + 2);
      uStack_30 = puVar8[4];
      __CxxThrowException_8(&local_40,&DAT_007f98e8);
      uStack_10 = 0xffffffff;
      FUN_007dd9e0(pvStack_24);
    }
    puStack_4 = (undefined1 *)(int)*(short *)((int)this + 0x38);
    if ((puStack_4 != (undefined1 *)0x0) && (puStack_4 != (undefined1 *)0xff)) {
      __ftol();
    }
    iVar7 = (**(code **)(*(int *)*piVar11 + 0x3c))();
    piVar13 = this;
    if (iVar7 != 0) {
      uVar20 = 0x5a;
      puStack_c = &stack0xffffff7c;
      FUN_004132a0(&stack0xffffff7c,s_C__projects_omt_OMT_Classes_OS_S_00808620);
      puVar8 = FUN_00449b80(&uStack_34,0xf,iVar7,in_stack_ffffff7c,in_stack_ffffff80,uVar20);
      local_48 = (int *)*puVar8;
      pvStack_18 = (LPVOID)0x2;
      iStack_44 = puVar8[1];
      local_40 = (char *)0x0;
      local_3c = (undefined1 *)((uint)local_3c & 0xffff0000);
      puStack_c = (undefined1 *)CONCAT22((short)((uint)local_48 >> 0x10),*(short *)(puVar8 + 3));
      FUN_0045f020(&local_40,*(short *)(puVar8 + 3) + 1);
      pcVar17 = (char *)puVar8[2];
      if (pcVar17 == (char *)0x0) {
        pcVar17 = &DAT_008098d4;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar12 = pcVar17;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar12 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar17 = pcVar12;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar17 = pcVar12 + -uVar4;
      pcVar12 = local_40;
      for (uVar9 = uVar4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar17;
        pcVar17 = pcVar17 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar12 = *pcVar17;
        pcVar17 = pcVar17 + 1;
        pcVar12 = pcVar12 + 1;
      }
      local_3c = (undefined1 *)CONCAT22(local_3c._2_2_,puStack_c._0_2_);
      local_38 = puVar8[4];
      __CxxThrowException_8(&local_48,&DAT_007f98e8);
      pvStack_18 = (LPVOID)0xffffffff;
      piVar13 = piVar21;
      FUN_007dd9e0(pcStack_2c);
      piVar11 = unaff_EBP;
      piVar21 = piVar13;
    }
    if (piVar13[0xd] != 0) {
      piVar16 = (int *)*piVar11;
      pcVar17 = (char *)0x4ae532;
      iVar7 = (**(code **)(*piVar16 + 0x44))();
      sVar15 = (short)piVar16;
      if (iVar7 != 0) {
        uVar20 = 0x61;
        puStack_c = &stack0xffffff7c;
        FUN_004132a0(&stack0xffffff7c,s_C__projects_omt_OMT_Classes_OS_S_00808620);
        puVar8 = FUN_00449b80(&uStack_34,0xf,iVar7,pcVar17,sVar15,uVar20);
        local_48 = (int *)*puVar8;
        pvStack_18 = (LPVOID)0x3;
        iStack_44 = puVar8[1];
        local_40 = (char *)0x0;
        local_3c = (undefined1 *)((uint)local_3c & 0xffff0000);
        puStack_c = (undefined1 *)CONCAT22((short)((uint)local_48 >> 0x10),*(short *)(puVar8 + 3));
        FUN_0045f020(&local_40,*(short *)(puVar8 + 3) + 1);
        pcVar17 = (char *)puVar8[2];
        if (pcVar17 == (char *)0x0) {
          pcVar17 = &DAT_008098d4;
        }
        uVar4 = 0xffffffff;
        do {
          pcVar12 = pcVar17;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar12 = pcVar17 + 1;
          cVar1 = *pcVar17;
          pcVar17 = pcVar12;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        pcVar17 = pcVar12 + -uVar4;
        pcVar12 = local_40;
        for (uVar9 = uVar4 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar17;
          pcVar17 = pcVar17 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar12 = *pcVar17;
          pcVar17 = pcVar17 + 1;
          pcVar12 = pcVar12 + 1;
        }
        local_3c = (undefined1 *)CONCAT22(local_3c._2_2_,puStack_c._0_2_);
        local_38 = puVar8[4];
        __CxxThrowException_8(&local_48,&DAT_007f98e8);
        pvStack_18 = (LPVOID)0xffffffff;
        piVar13 = piVar21;
        FUN_007dd9e0(pcStack_2c);
        piVar11 = unaff_EBP;
      }
    }
    iVar7 = (**(code **)(*(int *)*piVar11 + 0x30))((int *)*piVar11);
    if (iVar7 != 0) {
      uVar20 = 0x66;
      FUN_004132a0(&stack0xffffff90,s_C__projects_omt_OMT_Classes_OS_S_00808620);
      puVar3 = FUN_00449b80(auStack_20,0xf,iVar7,(char *)piVar18,sVar19,uVar20);
      uStack_34 = *puVar3;
      puStack_4 = (undefined1 *)0x4;
      uStack_30 = puVar3[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      uVar4 = puVar3[3];
      FUN_0045f020(&pcStack_2c,(short)uVar4 + 1);
      pcVar17 = (char *)puVar3[2];
      if (pcVar17 == (char *)0x0) {
        pcVar17 = &DAT_008098d4;
      }
      uVar9 = 0xffffffff;
      do {
        pcVar12 = pcVar17;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar12 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar17 = pcVar12;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar17 = pcVar12 + -uVar9;
      pcVar12 = pcStack_2c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar17;
        pcVar17 = pcVar17 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar12 = *pcVar17;
        pcVar17 = pcVar17 + 1;
        pcVar12 = pcVar12 + 1;
      }
      pvStack_24 = (LPVOID)puVar3[4];
      sStack_28 = (short)uVar4;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      puStack_4 = (undefined1 *)0xffffffff;
      FUN_007dd9e0(pvStack_18);
      piVar13 = this;
    }
    piVar13[6] = (int)param_1;
    *(undefined2 *)(piVar13 + 0xc) = param_3;
    lVar14 = __ftol();
    piVar13[7] = (int)lVar14;
    if ((short)piVar13[0xb] == 0) {
      if (*(short *)((int)piVar13 + 0x2e) == 0) {
        DVar5 = GetTickCount();
        iVar7 = DVar5 + (piVar13[10] - piVar13[8]);
      }
      else {
        iVar7 = piVar13[9];
      }
      piVar13[9] = iVar7;
      *(undefined2 *)(piVar13 + 0xb) = 1;
    }
    piVar13[10] = 0;
    DVar5 = GetTickCount();
    piVar13[8] = DVar5;
    *(undefined2 *)(piVar13 + 0xb) = 0;
  }
  ExceptionList = puStack_c;
  return CONCAT22((short)(DVar5 >> 0x10),1);
}


