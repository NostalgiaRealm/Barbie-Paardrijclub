
/* ==== FUN_00483080 @ 00483080 ==== 
 * signature: undefined __thiscall FUN_00483080(void * this, uint param_1)
 * body: 00483080-004831d1
 */

void __thiscall FUN_00483080(void *this,uint param_1)

{
  char cVar1;
  void *this_00;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  SIZE_T SVar6;
  char *pcVar7;
  char *in_stack_ffffffb0;
  short sVar8;
  undefined4 uVar9;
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
  pcStack_8 = FUN_007ee023;
  pvStack_c = ExceptionList;
  uVar5 = (int)param_1 >> 0x1f;
  DAT_008253e8 = param_1;
  SVar6 = param_1 + (0x100 - (((param_1 ^ uVar5) - uVar5 & 0xff ^ uVar5) - uVar5));
  DAT_008253f0 = SVar6;
  ExceptionList = &pvStack_c;
  if (*(undefined4 **)((int)this + 0x3c) != (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)**(undefined4 **)((int)this + 0x3c))();
  }
  sVar8 = 0x30dd;
  this_00 = operator_new(0x10);
  uStack_4 = 0;
  if (this_00 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    sVar8 = 0x30f4;
    puVar2 = FUN_00494b70(this_00,SVar6);
  }
  uStack_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x3c) = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    uVar9 = 0x347;
    FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_Grap_0080818c);
    puVar2 = FUN_00449b80(auStack_20,1,0,in_stack_ffffffb0,sVar8,uVar9);
    uStack_34 = *puVar2;
    uStack_4 = 1;
    uStack_30 = puVar2[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar8 = *(short *)(puVar2 + 3);
    FUN_0045f020(&pcStack_2c,sVar8 + 1);
    pcVar3 = (char *)puVar2[2];
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_008098d4;
    }
    uVar5 = 0xffffffff;
    do {
      pcVar7 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar7 + -uVar5;
    pcVar7 = pcStack_2c;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uStack_24 = puVar2[4];
    sStack_28 = sVar8;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  ExceptionList = pvStack_c;
  return;
}


