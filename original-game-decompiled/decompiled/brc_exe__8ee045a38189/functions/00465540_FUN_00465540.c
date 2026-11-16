
/* ==== FUN_00465540 @ 00465540 ==== 
 * signature: int __thiscall FUN_00465540(void * this, uint param_1)
 * body: 00465540-0046567a
 */

int __thiscall FUN_00465540(void *this,uint param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *in_stack_ffffffac;
  short sVar9;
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
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ecad8;
  local_c = ExceptionList;
  if ((param_1 & 0x1000) == 0) {
    if (*(code **)((int)this + 0x1c) == (code *)0x0) {
      sVar9 = 0x5589;
      ExceptionList = &local_c;
      pcVar3 = (code *)FUN_00465680(this,param_1);
      if (pcVar3 == (code *)0x0) {
        if ((param_1 & 0x40) != 0) {
          sVar9 = 0x559d;
          pcVar3 = (code *)FUN_00465680(this,param_1 & 0xffffffbf);
        }
        if (pcVar3 == (code *)0x0) {
          ExceptionList = local_c;
          return 0;
        }
      }
      iVar2 = (*pcVar3)();
      if (iVar2 == 0) {
        uVar10 = 0x6c;
        FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_Grap_008078f4);
        puVar4 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffac,sVar9,uVar10);
        uStack_34 = *puVar4;
        uStack_4 = 0;
        uStack_30 = puVar4[1];
        pcStack_2c = (char *)0x0;
        sStack_28 = 0;
        sVar9 = *(short *)(puVar4 + 3);
        FUN_0045f020(&pcStack_2c,sVar9 + 1);
        pcVar5 = (char *)puVar4[2];
        if (pcVar5 == (char *)0x0) {
          pcVar5 = &DAT_008098d4;
        }
        uVar6 = 0xffffffff;
        do {
          pcVar8 = pcVar5;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar8 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar8;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar5 = pcVar8 + -uVar6;
        pcVar8 = pcStack_2c;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar8 = pcVar8 + 1;
        }
        uStack_24 = puVar4[4];
        sStack_28 = sVar9;
        __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
        uStack_4 = 0xffffffff;
        FUN_007dd9e0(pvStack_18);
      }
    }
    else {
      ExceptionList = &local_c;
      iVar2 = (**(code **)((int)this + 0x1c))();
    }
  }
  else {
    ExceptionList = &local_c;
    iVar2 = (**(code **)(*(int *)this + 0x18))();
  }
  ExceptionList = local_c;
  return iVar2;
}


