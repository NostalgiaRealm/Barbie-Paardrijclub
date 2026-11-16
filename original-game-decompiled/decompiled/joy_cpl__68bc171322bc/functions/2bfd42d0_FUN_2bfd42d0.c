
/* ==== FUN_2bfd42d0 @ 2bfd42d0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd42d0(HWND param_1)
 * body: 2bfd42d0-2bfd42db
 */

undefined4 FUN_2bfd42d0(HWND param_1)

{
  int *piVar1;
  ushort uVar2;
  short extraout_AX;
  LRESULT LVar3;
  undefined4 *puVar4;
  short *psVar5;
  ulong uVar6;
  HWND pHVar7;
  uint uVar8;
  BOOL BVar9;
  byte bStack_5;
  
  LVar3 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  puVar4 = (undefined4 *)FUN_2bfdeb43(0x18);
  *puVar4 = 0x18;
  bStack_5 = (byte)LVar3;
  while (bStack_5 != 0) {
    bStack_5 = bStack_5 - 1;
    uVar2 = (ushort)bStack_5;
    psVar5 = (short *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(uint)uVar2);
    piVar1 = *(int **)(psVar5 + 0xc);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,puVar4);
      if (psVar5[1] != *(short *)(puVar4 + 1)) {
        psVar5[1] = *(short *)(puVar4 + 1);
        FUN_2bfd7260();
        LoadStringA(DAT_2bfe80a4,(-(uint)((puVar4[1] & 1) == 0) & 2) + 0x41f,&stack0xffffffe4,0x20);
        SetItem(&DAT_2bfe8060,(uint)uVar2,1,1,&stack0xffffffe4,0,0,0,0);
      }
      FUN_2bfd4c90(param_1,*psVar5,uVar2);
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar4);
  }
  LVar3 = SendMessageA(DAT_2bfe807c,0x100c,0xffffffff,2);
  extraout_AX = (short)LVar3;
  DAT_2bfe62c8 = extraout_AX;
  if (extraout_AX == -1) {
    pHVar7 = GetDlgItem(param_1,0x404);
    BVar9 = IsWindowEnabled(pHVar7);
    if (BVar9 != 0) {
      EnableWindow(pHVar7,0);
    }
    pHVar7 = GetDlgItem(param_1,0x3ea);
    BVar9 = IsWindowEnabled(pHVar7);
    if (BVar9 != 0) {
      EnableWindow(pHVar7,0);
    }
  }
  else {
    uVar6 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)extraout_AX);
    pHVar7 = GetDlgItem(param_1,0x3ea);
    uVar8 = IsWindowEnabled(pHVar7);
    if (uVar8 != (*(ushort *)(uVar6 + 2) & 1)) {
      EnableWindow(pHVar7,*(ushort *)(uVar6 + 2) & 1);
    }
    pHVar7 = GetDlgItem(param_1,0x404);
    BVar9 = IsWindowEnabled(pHVar7);
    if (BVar9 == 0) {
      EnableWindow(pHVar7,1);
      return 0;
    }
  }
  return 0;
}


