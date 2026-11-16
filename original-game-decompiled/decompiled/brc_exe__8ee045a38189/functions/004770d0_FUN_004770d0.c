
/* ==== FUN_004770d0 @ 004770d0 ==== 
 * signature: undefined __thiscall FUN_004770d0(void * this, short param_1)
 * body: 004770d0-004772d8
 */

void __thiscall FUN_004770d0(void *this,short param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  char *pcVar12;
  char *in_stack_ffffff9c;
  short sVar13;
  undefined4 uVar14;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  short sStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  LPVOID pvStack_18;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ed858;
  local_c = ExceptionList;
  iVar2 = *(int *)((int)this + 0x9440);
  if (0x100 < param_1) {
    param_1 = 0x100;
  }
  iVar4 = (int)param_1;
  if (iVar4 != *(int *)(iVar2 + 0xc)) {
    iVar3 = *(int *)this;
    ExceptionList = &local_c;
    *(short *)((int)this + 0x9434) = param_1;
    (**(code **)(iVar3 + 4))();
    if (param_1 == 0) {
      FUN_007dd9e0(*(LPVOID *)(iVar2 + 8));
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      iVar5 = FUN_00476770();
      *(int *)((int)this + 0x944c) = iVar5;
    }
    sVar13 = 0x7166;
    pvVar6 = operator_new(iVar4 * 4);
    if (pvVar6 == (void *)0x0) {
      uVar14 = 0xdb;
      FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_OS_S_00807f90);
      puVar7 = FUN_00449b80(auStack_20,1,0,in_stack_ffffff9c,sVar13,uVar14);
      uStack_34 = *puVar7;
      uStack_4 = 0;
      uStack_30 = puVar7[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar13 = *(short *)(puVar7 + 3);
      FUN_0045f020(&pcStack_2c,sVar13 + 1);
      pcVar8 = (char *)puVar7[2];
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_008098d4;
      }
      uVar9 = 0xffffffff;
      do {
        pcVar12 = pcVar8;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar12 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar12;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar8 = pcVar12 + -uVar9;
      pcVar12 = pcStack_2c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar12 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar12 = pcVar12 + 1;
      }
      uStack_24 = puVar7[4];
      sStack_28 = sVar13;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
    sVar11 = 0;
    sVar13 = *(short *)(iVar2 + 0xc);
    if (0 < param_1) {
      uVar9 = 0;
      pcVar8 = (char *)((int)pvVar6 + 2);
      do {
        if (sVar11 < sVar13) {
          *(undefined4 *)(pcVar8 + -2) =
               *(undefined4 *)(pcVar8 + *(int *)(iVar2 + 8) + (-2 - (int)pvVar6));
        }
        else {
          uVar10 = (int)uVar9 >> 0x1f;
          cVar1 = -(((uVar9 ^ uVar10) - uVar10 & 1 ^ uVar10) != uVar10);
          pcVar8[-2] = cVar1;
          pcVar8[-1] = cVar1;
          *pcVar8 = cVar1;
        }
        pcVar8[1] = '\0';
        sVar11 = sVar11 + 1;
        uVar9 = uVar9 + 1;
        pcVar8 = pcVar8 + 4;
      } while (sVar11 < param_1);
    }
    FUN_007dd9e0(*(LPVOID *)(iVar2 + 8));
    *(void **)(iVar2 + 8) = pvVar6;
    *(int *)(iVar2 + 0xc) = iVar4;
    (**(code **)(iVar3 + 0x50))();
  }
  ExceptionList = local_c;
  return;
}


