
/* ==== FUN_00493ed0 @ 00493ed0 ==== 
 * signature: undefined __thiscall FUN_00493ed0(void * this, int * param_1, int * param_2, int param_3, int param_4)
 * body: 00493ed0-00494164
 */

void __thiscall FUN_00493ed0(void *this,int *param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  BOOL BVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  DWORD DVar12;
  char *pcVar13;
  char *in_stack_ffffffa4;
  short in_stack_ffffffa8;
  short sVar14;
  int y1;
  undefined4 uVar15;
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
  pcStack_8 = FUN_007ee118;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)this;
  ExceptionList = &pvStack_c;
  (**(code **)(iVar2 + 0x40))();
  iVar3 = *param_1;
  (**(code **)(iVar3 + 0x40))();
  iVar4 = param_1[8];
  iVar5 = param_1[7];
  puVar6 = (undefined4 *)(**(code **)(iVar2 + 0x9c))();
  puVar7 = (undefined4 *)(**(code **)(iVar3 + 0x9c))();
  if (((HDC)*puVar6 == (HDC)0x0) || ((HDC)*puVar7 == (HDC)0x0)) {
    uVar15 = 0x70;
    FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_OS_S_008081d4);
    puVar6 = FUN_00449b80(auStack_20,0x10,0,in_stack_ffffffa4,in_stack_ffffffa8,uVar15);
    uStack_34 = *puVar6;
    uStack_4 = 2;
    uStack_30 = puVar6[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar14 = *(short *)(puVar6 + 3);
    FUN_0045f020(&pcStack_2c,sVar14 + 1);
    pcVar9 = (char *)puVar6[2];
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar13 = pcVar9;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar13 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar13;
    } while (cVar1 != '\0');
    uVar10 = ~uVar10;
    pcVar9 = pcVar13 + -uVar10;
    pcVar13 = pcStack_2c;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar13 = pcVar13 + 1;
    }
    uStack_24 = puVar6[4];
    sStack_28 = sVar14;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  else {
    if ((((puVar7[1] == 0) || (puVar6[1] == 0)) || (*(short *)(puVar7[1] + 0x12) != 1)) ||
       (DVar12 = 0x330008, *(ushort *)(puVar6[1] + 0x12) < 0x10)) {
      DVar12 = 0xcc0020;
    }
    y1 = param_2[1];
    pcVar9 = (char *)*param_2;
    BVar8 = BitBlt((HDC)*puVar7,param_3 - iVar5,param_4 - iVar4,param_2[2] - (int)pcVar9,
                   param_2[3] - y1,(HDC)*puVar6,(int)pcVar9,y1,DVar12);
    sVar14 = (short)y1;
    if (BVar8 == 0) {
      uVar15 = 0x6e;
      FUN_004132a0(&stack0xffffffa4,s_C__projects_omt_OMT_Classes_OS_S_008081d4);
      uStack_4 = 0xffffffff;
      DVar12 = GetLastError();
      puVar6 = FUN_00449b80(auStack_20,0xf,DVar12,pcVar9,sVar14,uVar15);
      uStack_34 = *puVar6;
      uStack_4 = 1;
      uStack_30 = puVar6[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar14 = *(short *)(puVar6 + 3);
      FUN_0045f020(&pcStack_2c,sVar14 + 1);
      pcVar9 = (char *)puVar6[2];
      if (pcVar9 == (char *)0x0) {
        pcVar9 = &DAT_008098d4;
      }
      uVar10 = 0xffffffff;
      do {
        pcVar13 = pcVar9;
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar13 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar13;
      } while (cVar1 != '\0');
      uVar10 = ~uVar10;
      pcVar9 = pcVar13 + -uVar10;
      pcVar13 = pcStack_2c;
      for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar13 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar13 = pcVar13 + 1;
      }
      uStack_24 = puVar6[4];
      sStack_28 = sVar14;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
  }
  (**(code **)(iVar2 + 0x44))();
  (**(code **)(iVar3 + 0x44))();
  ExceptionList = pvStack_c;
  return;
}


