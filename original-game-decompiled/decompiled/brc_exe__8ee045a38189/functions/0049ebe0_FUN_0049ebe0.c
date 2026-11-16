
/* ==== FUN_0049ebe0 @ 0049ebe0 ==== 
 * signature: int __thiscall FUN_0049ebe0(void * this, int param_1)
 * body: 0049ebe0-0049edd5
 */

int __thiscall FUN_0049ebe0(void *this,int param_1)

{
  int *this_00;
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *in_stack_ffffff98;
  short sVar10;
  int *in_stack_ffffff9c;
  int *piVar11;
  undefined4 uVar12;
  int iStack_4c;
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
  pcStack_8 = FUN_007ee678;
  pvStack_c = ExceptionList;
  iVar8 = *(int *)this;
  ExceptionList = &pvStack_c;
  uVar3 = (**(code **)(iVar8 + 0x10))();
  this_00 = (int *)((int)this + 4);
  iStack_4c = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  if (param_1 != iStack_4c) {
    if (iStack_4c < param_1) {
      iStack_4c = param_1 - iStack_4c;
      while ((iStack_4c != 0 &&
             ((iStack_4c = iStack_4c + -1, uVar3 == 0xffffffff ||
              ((uint)(*(int *)((int)this + 8) - *this_00 >> 2) < uVar3))))) {
        param_1 = (**(code **)(iVar8 + 0x24))();
        sVar10 = (short)in_stack_ffffff9c;
        if (param_1 == 0) {
          uVar12 = 0x4c;
          FUN_004132a0(&stack0xffffff98,s_C__projects_omt_OMT_Classes_Soun_008083f8);
          puVar4 = FUN_00449b80(auStack_20,1,0,in_stack_ffffff98,sVar10,uVar12);
          uStack_34 = *puVar4;
          uStack_4 = 0;
          uStack_30 = puVar4[1];
          pcStack_2c = (char *)0x0;
          sStack_28 = 0;
          sVar10 = *(short *)(puVar4 + 3);
          FUN_0045f020(&pcStack_2c,sVar10 + 1);
          pcVar5 = (char *)puVar4[2];
          if (pcVar5 == (char *)0x0) {
            pcVar5 = &DAT_008098d4;
          }
          uVar6 = 0xffffffff;
          do {
            pcVar9 = pcVar5;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar9 = pcVar5 + 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar9;
          } while (cVar1 != '\0');
          uVar6 = ~uVar6;
          pcVar5 = pcVar9 + -uVar6;
          pcVar9 = pcStack_2c;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar9 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            pcVar9 = pcVar9 + 1;
          }
          uStack_24 = puVar4[4];
          in_stack_ffffff98 = (char *)0x49ed0c;
          sStack_28 = sVar10;
          __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
          uStack_4 = 0xffffffff;
          in_stack_ffffff9c = (int *)0x49ed1e;
          FUN_007dd9e0(pvStack_18);
        }
        piVar11 = *(int **)((int)this + 8);
        if (piVar11 == *(int **)((int)this + 0xc)) {
          in_stack_ffffff98 = (char *)0x49ed56;
          FUN_0049d660(this_00,piVar11,&param_1);
          in_stack_ffffff9c = piVar11;
        }
        else {
          if (piVar11 != (int *)0x0) {
            *piVar11 = param_1;
          }
          *(int *)((int)this + 8) = *(int *)((int)this + 8) + 4;
        }
      }
    }
    else {
      for (iStack_4c = iStack_4c - param_1; iStack_4c != 0; iStack_4c = iStack_4c + -1) {
        puVar4 = *(undefined4 **)((int)this + 8);
        puVar2 = (undefined4 *)puVar4[-1];
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)();
        }
        puVar2 = *(undefined4 **)((int)this + 8);
        if (puVar4 != puVar2) {
          iVar8 = (int)(puVar4 + -1) - (int)puVar4;
          do {
            *(undefined4 *)((int)puVar4 + iVar8) = *puVar4;
            puVar4 = puVar4 + 1;
          } while (puVar4 != puVar2);
        }
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
      }
    }
    param_1 = *(int *)((int)this + 8) - *this_00 >> 2;
  }
  ExceptionList = pvStack_c;
  return param_1;
}


