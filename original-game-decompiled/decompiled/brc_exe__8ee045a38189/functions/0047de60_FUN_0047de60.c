
/* ==== FUN_0047de60 @ 0047de60 ==== 
 * signature: undefined __thiscall FUN_0047de60(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0047de60-0047dff8
 */

void __thiscall FUN_0047de60(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *in_stack_ffffff9c;
  short in_stack_ffffffa0;
  undefined4 uVar11;
  char *local_38;
  short sStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  LPVOID pvStack_24;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007edda8;
  pvStack_c = ExceptionList;
  piVar1 = (int *)((int)this + 0x10);
  iVar5 = *piVar1;
  ExceptionList = &pvStack_c;
  local_38 = this;
  (**(code **)(iVar5 + 0x30))();
  iVar5 = (**(code **)(iVar5 + 0x34))();
  if (iVar5 == 0) {
    (**(code **)(*piVar1 + 0x1c))();
    iVar5 = *piVar1;
    uVar11 = (**(code **)(iVar5 + 0x30))(param_2);
    (**(code **)(iVar5 + 0x34))(uVar11);
  }
  else {
    iVar5 = *(int *)(iVar5 + 0xc);
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) != 0) {
        uVar11 = 0x66;
        FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_Data_00808154);
        puVar6 = FUN_00449b80(auStack_2c,0x22,0,in_stack_ffffff9c,in_stack_ffffffa0,uVar11);
        local_38 = (char *)0x0;
        sStack_34 = 0;
        sVar3 = *(short *)(puVar6 + 3);
        uStack_10 = 0;
        FUN_0045f020(&local_38,sVar3 + 1);
        pcVar7 = (char *)puVar6[2];
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_008098d4;
        }
        uVar8 = 0xffffffff;
        do {
          pcVar10 = pcVar7;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pcVar10 = pcVar7 + 1;
          cVar2 = *pcVar7;
          pcVar7 = pcVar10;
        } while (cVar2 != '\0');
        uVar8 = ~uVar8;
        pcVar7 = pcVar10 + -uVar8;
        pcVar10 = local_38;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar10 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar10 = pcVar10 + 1;
        }
        uStack_30 = puVar6[4];
        sStack_34 = sVar3;
        __CxxThrowException_8(&stack0xffffffc0,&DAT_007f98e8);
        uStack_10 = 0xffffffff;
        FUN_007dd9e0(pvStack_24);
      }
      *(undefined2 *)(iVar5 + 8) = 0;
      if (iVar5 != 0) {
        (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5))();
      }
    }
  }
  pcVar4 = pcStack_8;
  *(int *)(pcStack_8 + 0x14) = *(int *)(pcStack_8 + 0x14) + 1;
  (**(code **)(*(int *)pcStack_8 + 0xc))();
  *(undefined2 *)(pcVar4 + 8) = 1;
  *(int *)(pcVar4 + 0x14) = *(int *)(pcVar4 + 0x14) + -1;
  ExceptionList = pvStack_24;
  return;
}


