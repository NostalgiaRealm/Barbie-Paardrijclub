
/* ==== FUN_0045ed70 @ 0045ed70 ==== 
 * signature: undefined __fastcall FUN_0045ed70(int * param_1)
 * body: 0045ed70-0045ee83
 */

void __fastcall FUN_0045ed70(int *param_1)

{
  char cVar1;
  int iVar2;
  LPCSTR lpFileName;
  BOOL BVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *in_stack_ffffffac;
  short sVar10;
  undefined4 uVar11;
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
  pcStack_8 = FUN_007ec6e0;
  pvStack_c = ExceptionList;
  iVar2 = param_1[4];
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0x28))();
  lpFileName = *(LPCSTR *)(iVar2 + 8);
  if (lpFileName == (LPCSTR)0x0) {
    lpFileName = &DAT_008098d4;
  }
  sVar10 = -0x1257;
  BVar3 = DeleteFileA(lpFileName);
  if (BVar3 == 0) {
    uVar11 = 0xa7;
    FUN_004132a0(&stack0xffffffac,s_C__projects_omt_OMT_Classes_OS_S_008077c4);
    uStack_4 = 0xffffffff;
    DVar4 = GetLastError();
    puVar5 = FUN_00449b80(auStack_20,0xf,DVar4,in_stack_ffffffac,sVar10,uVar11);
    uStack_34 = *puVar5;
    uStack_4 = 1;
    uStack_30 = puVar5[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar10 = *(short *)(puVar5 + 3);
    FUN_0045f020(&pcStack_2c,sVar10 + 1);
    pcVar6 = (char *)puVar5[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_008098d4;
    }
    uVar7 = 0xffffffff;
    do {
      pcVar9 = pcVar6;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar9 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar9;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar6 = pcVar9 + -uVar7;
    pcVar9 = pcStack_2c;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    uStack_24 = puVar5[4];
    sStack_28 = sVar10;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  ExceptionList = pvStack_c;
  return;
}


