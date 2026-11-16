
/* ==== FUN_0047e000 @ 0047e000 ==== 
 * signature: int * __thiscall FUN_0047e000(void * this, int param_1, int param_2)
 * body: 0047e000-0047e17a
 */

int * __thiscall FUN_0047e000(void *this,int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_ESI;
  char *pcVar8;
  char *pcVar9;
  char *in_stack_ffffff88;
  short sVar10;
  undefined4 uVar11;
  int iStack_54;
  int iStack_50;
  LPVOID pvStack_38;
  void *pvStack_20;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eddc8;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)((int)this + 0x10);
  iStack_50 = param_2;
  iStack_54 = param_1;
  ExceptionList = &pvStack_c;
  (**(code **)(iVar2 + 0x30))();
  iVar2 = (**(code **)(iVar2 + 0x34))();
  if (iVar2 == 0) {
    (**(code **)(*(int *)((int)this + 0x10) + 0x1c))();
    iVar2 = *(int *)((int)this + 0x10);
    (**(code **)(iVar2 + 0x30))();
    (**(code **)(iVar2 + 0x34))();
    sVar10 = -0x1f8f;
    pcVar4 = (code *)FUN_0047eb40(param_1);
    piVar3 = (int *)(*pcVar4)();
    if (piVar3 == (int *)0x0) {
      uVar11 = 0x89;
      FUN_004132a0(&stack0xffffff88,s_C__projects_omt_OMT_Classes_Data_00808154);
      piVar5 = FUN_00449b80(&stack0xffffffc0,1,0,in_stack_ffffff88,sVar10,uVar11);
      iStack_54 = *piVar5;
      iStack_50 = piVar5[1];
      FUN_0045f020(&stack0xffffffb4,(short)piVar5[3] + 1);
      pcVar8 = (char *)piVar5[2];
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_008098d4;
      }
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = (char *)0x0;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      __CxxThrowException_8(&iStack_54,&DAT_007f98e8);
      FUN_007dd9e0(pvStack_38);
    }
    piVar3[5] = piVar3[5] + 1;
    (**(code **)(*piVar3 + 0xc))();
    FUN_0047f140();
    piVar3[5] = piVar3[5] + -1;
  }
  else {
    piVar3 = (int *)(**(code **)(*unaff_ESI + 0x4c))();
  }
  ExceptionList = pvStack_20;
  return piVar3;
}


