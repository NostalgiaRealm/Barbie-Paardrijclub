
/* ==== FUN_004aed70 @ 004aed70 ==== 
 * signature: undefined __thiscall FUN_004aed70(void * this, short param_1)
 * body: 004aed70-004aeea8
 */

void __thiscall FUN_004aed70(void *this,short param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  short sVar8;
  undefined4 uVar10;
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
  int *piVar9;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eefe8;
  local_c = ExceptionList;
  piVar9 = *(int **)((int)this + 0x3c);
  ExceptionList = &local_c;
  *(short *)((int)this + 0x38) = param_1;
  if (piVar9 != (int *)0x0) {
    if ((param_1 != 0) && (param_1 != 0xff)) {
      __ftol();
    }
    pcVar7 = (char *)0x4aeddc;
    iVar2 = (**(code **)(*piVar9 + 0x3c))();
    sVar8 = (short)piVar9;
    if (iVar2 != 0) {
      uVar10 = 0xc3;
      FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_OS_S_00808620);
      puVar3 = FUN_00449b80(auStack_20,0xf,iVar2,pcVar7,sVar8,uVar10);
      uStack_34 = *puVar3;
      uStack_4 = 0;
      uStack_30 = puVar3[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar8 = *(short *)(puVar3 + 3);
      FUN_0045f020(&pcStack_2c,sVar8 + 1);
      pcVar7 = (char *)puVar3[2];
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_008098d4;
      }
      uVar4 = 0xffffffff;
      do {
        pcVar6 = pcVar7;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = pcVar7 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar7 = pcVar6 + -uVar4;
      pcVar6 = pcStack_2c;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar6 = pcVar6 + 1;
      }
      uStack_24 = puVar3[4];
      sStack_28 = sVar8;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
  }
  ExceptionList = local_c;
  return;
}


