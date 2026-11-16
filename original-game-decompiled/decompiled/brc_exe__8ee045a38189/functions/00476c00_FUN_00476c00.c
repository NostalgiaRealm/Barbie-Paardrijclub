
/* ==== FUN_00476c00 @ 00476c00 ==== 
 * signature: int * __thiscall FUN_00476c00(void * this, int * param_1)
 * body: 00476c00-00476e65
 */

int * __thiscall FUN_00476c00(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  char *pcVar12;
  char *in_stack_ffffff9c;
  short sVar13;
  undefined4 uVar14;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  short local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  LPVOID local_18;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed838;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)((int)this + 0x9440);
  iVar4 = param_1[0x250f];
  puVar3 = *(undefined4 **)(param_1[0x2510] + 8);
  ExceptionList = &pvStack_c;
  FUN_0045f020((void *)((int)this + 0x9438),(short)iVar4 + 1);
  pcVar5 = (char *)param_1[0x250e];
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_008098d4;
  }
  uVar8 = 0xffffffff;
  do {
    pcVar12 = pcVar5;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pcVar12 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar12;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = pcVar12 + -uVar8;
  pcVar12 = *(char **)((int)this + 0x9438);
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar12 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
  }
  *(short *)((int)this + 0x943c) = (short)iVar4;
  *(int *)((int)this + 0x944c) = param_1[0x2513];
  if (puVar3 == (undefined4 *)0x0) {
    (**(code **)(*(int *)this + 0x20))();
  }
  else {
    iVar4 = *(int *)(param_1[0x2510] + 0xc);
    FUN_007dd9e0(*(LPVOID *)(iVar2 + 8));
    uVar8 = iVar4 * 4;
    sVar13 = 0x6cdf;
    pvVar6 = operator_new(uVar8);
    *(void **)(iVar2 + 8) = pvVar6;
    if (pvVar6 == (void *)0x0) {
      uVar14 = 0x69;
      FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_OS_S_00807f90);
      puVar7 = FUN_00449b80(local_20,1,0,in_stack_ffffff9c,sVar13,uVar14);
      local_34 = *puVar7;
      local_30 = puVar7[1];
      local_2c = (char *)0x0;
      local_28 = 0;
      sVar13 = *(short *)(puVar7 + 3);
      local_4 = 0;
      FUN_0045f020(&local_2c,sVar13 + 1);
      pcVar5 = (char *)puVar7[2];
      if (pcVar5 == (char *)0x0) {
        pcVar5 = &DAT_008098d4;
      }
      uVar9 = 0xffffffff;
      do {
        pcVar12 = pcVar5;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar12 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar12;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar5 = pcVar12 + -uVar9;
      pcVar12 = local_2c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar12 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar12 = pcVar12 + 1;
      }
      local_24 = puVar7[4];
      local_28 = sVar13;
      __CxxThrowException_8(&local_34,&DAT_007f98e8);
      local_4 = 0xffffffff;
      FUN_007dd9e0(local_18);
    }
    FUN_0045ddf0(puVar3,*(undefined4 **)(iVar2 + 8),uVar8);
    *(int *)(iVar2 + 0xc) = iVar4;
    if (param_1 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = param_1 + 0xc;
    }
    *(undefined2 *)((int)this + 0x9436) = *(undefined2 *)((int)piVar11 + 0x9406);
    *(short *)((int)this + 0x9434) = (short)piVar11[0x2501];
    FUN_0045ddf0(piVar11 + 0x2401,(undefined4 *)((int)this + 0x9034),0x400);
    if (*(short *)((int)this + 0x9436) == 0) {
      FUN_0045ddf0(piVar11 + 1,(undefined4 *)((int)this + 0x34),0x1000);
      FUN_0045ddf0(piVar11 + 0x401,(undefined4 *)((int)this + 0x1034),0x8000);
    }
    (**(code **)(*param_1 + 0x48))();
  }
  ExceptionList = pvStack_10;
  return this;
}


