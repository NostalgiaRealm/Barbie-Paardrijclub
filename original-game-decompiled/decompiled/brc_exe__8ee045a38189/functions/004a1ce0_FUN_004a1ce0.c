
/* ==== FUN_004a1ce0 @ 004a1ce0 ==== 
 * signature: int __fastcall FUN_004a1ce0(int param_1)
 * body: 004a1ce0-004a1e42
 */

int __fastcall FUN_004a1ce0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  BOOL BVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  short sVar12;
  HWND hWnd;
  tagRECT tStack_44;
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
  pcStack_8 = FUN_007eea60;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(int *)(param_1 + 0x40) == 0) {
    ExceptionList = &pvStack_c;
    piVar2 = FUN_0046c780();
    uVar3 = (**(code **)(*piVar2 + 0x3c))();
    *(undefined4 *)(param_1 + 0x40) = uVar3;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x40) + 0x28))();
    ExceptionList = pvStack_c;
    return iVar4;
  }
  hWnd = *(HWND *)(*(int *)(param_1 + 0x3c) + 0x10);
  if (hWnd == (HWND)0x0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  pcVar11 = (char *)0x4a1d5e;
  BVar5 = GetClientRect(hWnd,&tStack_44);
  sVar12 = (short)hWnd;
  if (BVar5 == 0) {
    uVar3 = 0xc0;
    FUN_004132a0(&stack0xffffff9c,s_C__projects_omt_OMT_Classes_OS_S_00808514);
    uStack_4 = 0xffffffff;
    DVar6 = GetLastError();
    puVar7 = FUN_00449b80(auStack_20,0xf,DVar6,pcVar11,sVar12,uVar3);
    uStack_34 = *puVar7;
    uStack_4 = 1;
    uStack_30 = puVar7[1];
    pcStack_2c = (char *)0x0;
    sStack_28 = 0;
    sVar12 = *(short *)(puVar7 + 3);
    FUN_0045f020(&pcStack_2c,sVar12 + 1);
    pcVar11 = (char *)puVar7[2];
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    uVar8 = 0xffffffff;
    do {
      pcVar10 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar10 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar10;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar10 + -uVar8;
    pcVar10 = pcStack_2c;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uStack_24 = puVar7[4];
    sStack_28 = sVar12;
    __CxxThrowException_8(&uStack_34,&DAT_007f98e8);
    uStack_4 = 0xffffffff;
    FUN_007dd9e0(pvStack_18);
  }
  ExceptionList = pvStack_c;
  return tStack_44.right - tStack_44.left;
}


