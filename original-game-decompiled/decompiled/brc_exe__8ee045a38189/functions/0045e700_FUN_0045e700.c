
/* ==== FUN_0045e700 @ 0045e700 ==== 
 * signature: undefined __fastcall FUN_0045e700(int * param_1)
 * body: 0045e700-0045e819
 */

void __fastcall FUN_0045e700(int *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 *puStack00000004;
  char *in_stack_ffffffb0;
  short in_stack_ffffffb4;
  undefined4 uVar11;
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
  pcStack_8 = FUN_007ec640;
  local_c = ExceptionList;
  iVar3 = param_1[4];
  if ((short)param_1[2] != 0) {
    ExceptionList = &local_c;
    (**(code **)(*param_1 + 0xc))();
    BVar4 = SetEndOfFile(*(HANDLE *)(iVar3 + 0x10));
    if (BVar4 == 0) {
      uVar11 = 0x42;
      puStack00000004 = &stack0xffffffb0;
      FUN_004132a0(&stack0xffffffb0,s_C__projects_omt_OMT_Classes_OS_S_008077c4);
      uStack_4 = 0xffffffff;
      DVar5 = GetLastError();
      puVar6 = FUN_00449b80(auStack_20,0xf,DVar5,in_stack_ffffffb0,in_stack_ffffffb4,uVar11);
      uStack_34 = *puVar6;
      uStack_4 = 1;
      uStack_30 = puVar6[1];
      pcStack_2c = (char *)0x0;
      sStack_28 = 0;
      sVar2 = *(short *)(puVar6 + 3);
      FUN_0045f020(&pcStack_2c,sVar2 + 1);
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
        cVar1 = *pcVar7;
        pcVar7 = pcVar10;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar7 = pcVar10 + -uVar8;
      pcVar10 = pcStack_2c;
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
      uStack_24 = puVar6[4];
      sStack_28 = sVar2;
      __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
      uStack_4 = 0xffffffff;
      FUN_007dd9e0(pvStack_18);
    }
  }
  ExceptionList = local_c;
  return;
}


