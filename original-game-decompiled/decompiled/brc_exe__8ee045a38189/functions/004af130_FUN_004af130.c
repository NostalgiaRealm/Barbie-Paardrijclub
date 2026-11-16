
/* ==== FUN_004af130 @ 004af130 ==== 
 * signature: undefined __thiscall FUN_004af130(void * this, undefined2 * param_1, undefined4 param_2, int * param_3)
 * body: 004af130-004af4a1
 */

void __thiscall FUN_004af130(void *this,undefined2 *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *in_stack_ffffff58;
  short in_stack_ffffff5c;
  char *in_stack_ffffff78;
  short in_stack_ffffff7c;
  undefined4 uVar10;
  short sVar11;
  char *pcVar12;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  uint local_4c;
  LPVOID pvStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  short sStack_3c;
  undefined4 uStack_38;
  char acStack_34 [4];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  int *piStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_c;
  code *pcStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  pcStack_8 = FUN_007ef058;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  local_4c = FUN_0049eab0();
  piVar5 = *(int **)(local_4c + 0x10);
  (**(code **)(*(int *)this + 8))();
  if (param_1 != (undefined2 *)0x0) {
    piStack_24 = (int *)((int)this + 0x14);
    *(undefined2 *)piStack_24 = *param_1;
    *(undefined2 *)((int)this + 0x16) = param_1[1];
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 4);
    *(undefined2 *)((int)this + 0x20) = param_1[6];
    *(undefined2 *)((int)this + 0x22) = param_1[7];
    sVar11 = (short)this + 0x10;
    pcVar6 = acStack_34;
    iVar2 = *piVar5;
    *(undefined2 *)((int)this + 0x24) = 0;
    acStack_34[0] = '\x14';
    acStack_34[1] = '\0';
    acStack_34[2] = '\0';
    acStack_34[3] = '\0';
    uStack_30 = 0xe2;
    piStack_2c = param_3;
    puStack_28 = (undefined4 *)0x0;
    iVar2 = (**(code **)(iVar2 + 0xc))();
    if (iVar2 != 0) {
      uVar10 = 0x43;
      puStack_c = &stack0xffffff78;
      FUN_004132a0(&stack0xffffff78,s_C__projects_omt_OMT_Classes_OS_S_00808674);
      puVar3 = FUN_00449b80(&uStack_30,0xf,iVar2,in_stack_ffffff78,in_stack_ffffff7c,uVar10);
      uStack_58 = *puVar3;
      uStack_14 = 0;
      uStack_54 = puVar3[1];
      pcStack_50 = (char *)0x0;
      local_4c = local_4c & 0xffff0000;
      puStack_c = (undefined1 *)CONCAT22((short)((uint)uStack_58 >> 0x10),*(short *)(puVar3 + 3));
      FUN_0045f020(&pcStack_50,*(short *)(puVar3 + 3) + 1);
      pcVar4 = (char *)puVar3[2];
      if (pcVar4 == (char *)0x0) {
        pcVar4 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar12 = pcVar4;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar12 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar12;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar4 = pcVar12 + -uVar7;
      pcVar12 = pcStack_50;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar12 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar12 = pcVar12 + 1;
      }
      local_4c = CONCAT22(local_4c._2_2_,puStack_c._0_2_);
      pvStack_48 = (LPVOID)puVar3[4];
      __CxxThrowException_8(&uStack_58,&DAT_007f98e8);
      uStack_14 = 0xffffffff;
      FUN_007dd9e0(puStack_28);
      param_3 = piStack_4;
    }
    puVar3 = (undefined4 *)&stack0xffffff9c;
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x2c))();
    if (iVar2 != 0) {
      uVar10 = 0x49;
      piStack_2c = (int *)&stack0xffffff58;
      FUN_004132a0(&stack0xffffff58,s_C__projects_omt_OMT_Classes_OS_S_00808674);
      piVar5 = FUN_00449b80(&pcStack_50,0xf,iVar2,in_stack_ffffff58,in_stack_ffffff5c,uVar10);
      pcVar6 = (char *)*piVar5;
      sVar11 = (short)piVar5[1];
      pcVar12 = (char *)0x0;
      piStack_2c = (int *)CONCAT22((short)((uint)pcVar6 >> 0x10),(short)piVar5[3]);
      acStack_34[0] = '\x01';
      acStack_34[1] = '\0';
      acStack_34[2] = '\0';
      acStack_34[3] = '\0';
      FUN_0045f020(&stack0xffffff90,(short)piVar5[3] + 1);
      pcVar4 = (char *)piVar5[2];
      if (pcVar4 == (char *)0x0) {
        pcVar4 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar9 = pcVar4;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar9 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar9;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar4 = pcVar9 + -uVar7;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar12 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar12 = pcVar12 + 1;
      }
      __CxxThrowException_8(&stack0xffffff88,&DAT_007f98e8);
      acStack_34[0] = -1;
      acStack_34[1] = -1;
      acStack_34[2] = -1;
      acStack_34[3] = -1;
      FUN_007dd9e0(pvStack_48);
      param_3 = piStack_24;
    }
    FUN_0045ddf0(puStack_28,puVar3,(uint)param_3);
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x4c))(*(int **)((int)this + 0x10),puVar3);
    if (iVar2 != 0) {
      uVar10 = 0x50;
      FUN_004132a0(&stack0xffffff88,s_C__projects_omt_OMT_Classes_OS_S_00808674);
      puVar3 = FUN_00449b80(auStack_20,0xf,iVar2,pcVar6,sVar11,uVar10);
      pvStack_48 = (LPVOID)*puVar3;
      uStack_44 = puVar3[1];
      pcStack_40 = (char *)0x0;
      sStack_3c = 0;
      sVar11 = *(short *)(puVar3 + 3);
      piStack_4 = (int *)0x2;
      FUN_0045f020(&pcStack_40,sVar11 + 1);
      pcVar6 = (char *)puVar3[2];
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_008098d4;
      }
      uVar7 = 0xffffffff;
      do {
        pcVar4 = pcVar6;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar4 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar4;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar6 = pcVar4 + -uVar7;
      pcVar4 = pcStack_40;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar4 = pcVar4 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar4 = pcVar4 + 1;
      }
      uStack_38 = puVar3[4];
      sStack_3c = sVar11;
      __CxxThrowException_8(&pvStack_48,&DAT_007f98e8);
      piStack_4 = (int *)0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    if (*(short *)(local_4c + 0x18) != 0) {
      FUN_007dd9e0(*(LPVOID *)((int)this + 8));
      *(undefined4 *)((int)this + 8) = 0;
    }
  }
  ExceptionList = puStack_c;
  return;
}


