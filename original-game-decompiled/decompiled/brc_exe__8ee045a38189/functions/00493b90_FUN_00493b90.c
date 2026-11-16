
/* ==== FUN_00493b90 @ 00493b90 ==== 
 * signature: undefined __thiscall FUN_00493b90(void * this, int * param_1, int param_2, int param_3)
 * body: 00493b90-00493ec2
 */

void __thiscall FUN_00493b90(void *this,int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  BOOL BVar10;
  uint uVar11;
  uint uVar12;
  DWORD DVar13;
  char *pcVar14;
  char *in_stack_ffffff9c;
  short in_stack_ffffffa0;
  short sVar15;
  undefined4 uVar16;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ee0f0;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)this;
  ExceptionList = &pvStack_c;
  (**(code **)(iVar2 + 0x40))();
  iVar3 = *param_1;
  (**(code **)(iVar3 + 0x40))();
  iVar4 = param_1[7];
  iVar5 = param_1[8];
  piVar6 = (int *)(**(code **)(iVar2 + 0x9c))();
  piVar7 = (int *)(**(code **)(iVar3 + 0x9c))();
  if ((*piVar6 == 0) || (*piVar7 == 0)) {
    uVar16 = 0x46;
    FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_OS_S_008081d4);
    puVar8 = FUN_00449b80(auStack_20,0x10,0,in_stack_ffffff9c,in_stack_ffffffa0,uVar16);
    uStack_34 = *puVar8;
    uStack_4 = 3;
    uStack_30 = puVar8[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar15 = *(short *)(puVar8 + 3);
    FUN_0045f020(&pcStack_2c,sVar15 + 1);
    pcVar9 = (char *)puVar8[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar11 = 0xffffffff;
    do {
      pcVar14 = pcVar9;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      pcVar14 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar14;
    } while (cVar1 != '\0');
    uVar11 = ~uVar11;
    pcVar9 = pcVar14 + -uVar11;
    pcVar14 = pcStack_2c;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *pcVar14 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar14 = pcVar14 + 1;
    }
    uStack_24 = puVar8[4];
    sStack_28 = sVar15;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
  }
  else {
    if (piVar6[1] == 0) {
      uVar16 = 0x31;
      FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_OS_S_008081d4);
      puVar8 = FUN_00449b80(auStack_20,0x10,0,in_stack_ffffff9c,in_stack_ffffffa0,uVar16);
      uStack_34 = *puVar8;
      uStack_30 = puVar8[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar15 = *(short *)(puVar8 + 3);
      uStack_4 = 0;
      FUN_0045f020(&pcStack_2c,sVar15 + 1);
      pcVar9 = (char *)puVar8[2];
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_008098d4;
      }
      uVar11 = 0xffffffff;
      do {
        pcVar14 = pcVar9;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        pcVar14 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar14;
      } while (cVar1 != '\0');
      uVar11 = ~uVar11;
      pcVar9 = pcVar14 + -uVar11;
      pcVar14 = pcStack_2c;
      for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pcVar14 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uStack_24 = puVar8[4];
      sStack_28 = sVar15;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    if ((((piVar7[1] == 0) || (piVar6[1] == 0)) || (*(short *)(piVar7[1] + 0x12) != 1)) ||
       (DVar13 = 0x330008, *(ushort *)(piVar6[1] + 0x12) < 0x10)) {
      DVar13 = 0xcc0020;
    }
    sVar15 = 0;
    pcVar9 = (char *)0x0;
    BVar10 = BitBlt((HDC)*piVar7,param_2 - iVar4,param_3 - iVar5,*(int *)(piVar6[1] + 4),
                    *(int *)(piVar6[1] + 8),(HDC)*piVar6,0,0,DVar13);
    if (BVar10 != 0) goto LAB_00493e9c;
    uVar16 = 0x43;
    FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_OS_S_008081d4);
    uStack_4 = 0xffffffff;
    DVar13 = GetLastError();
    puVar8 = FUN_00449b80(auStack_20,0xf,DVar13,pcVar9,sVar15,uVar16);
    uStack_34 = *puVar8;
    uStack_4 = 2;
    uStack_30 = puVar8[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar15 = *(short *)(puVar8 + 3);
    FUN_0045f020(&pcStack_2c,sVar15 + 1);
    pcVar9 = (char *)puVar8[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar11 = 0xffffffff;
    do {
      pcVar14 = pcVar9;
      if (uVar11 == 0) break;
      uVar11 = uVar11 - 1;
      pcVar14 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar14;
    } while (cVar1 != '\0');
    uVar11 = ~uVar11;
    pcVar9 = pcVar14 + -uVar11;
    pcVar14 = pcStack_2c;
    for (uVar12 = uVar11 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
      *pcVar14 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar14 = pcVar14 + 1;
    }
    uStack_24 = puVar8[4];
    sStack_28 = sVar15;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
  }
  uStack_4 = 0xffffffff;
  FUN_007dd9e0(pvStack_18);
LAB_00493e9c:
  (**(code **)(iVar2 + 0x44))();
  (**(code **)(iVar3 + 0x44))();
  ExceptionList = pvStack_c;
  return;
}


