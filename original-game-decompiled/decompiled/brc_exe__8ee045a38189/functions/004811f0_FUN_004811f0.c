
/* ==== FUN_004811f0 @ 004811f0 ==== 
 * signature: undefined __fastcall FUN_004811f0(int param_1)
 * body: 004811f0-00481313
 */

void __fastcall FUN_004811f0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  short sVar8;
  undefined4 uVar9;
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
  pcStack_8 = FUN_007edec8;
  local_c = ExceptionList;
  if ((*(int *)(param_1 + -0xc) != 0) && (*(short *)(param_1 + -8) == 0)) {
    sVar8 = (short)*(undefined4 *)(param_1 + -0x18);
    ExceptionList = &local_c;
    (**(code **)(*(int *)(*(int *)(param_1 + -0xc) + 0x10) + 0x1c))();
    pcVar7 = (char *)0x48124d;
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + -0xc) + 0x10) + 0x14))();
    if (iVar2 == 0) {
      uVar9 = 0;
      FUN_004132a0(&stack0xffffffac,&DAT_008098d4);
      puVar3 = FUN_00449b80(auStack_20,0x2b,0,pcVar7,sVar8,uVar9);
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


