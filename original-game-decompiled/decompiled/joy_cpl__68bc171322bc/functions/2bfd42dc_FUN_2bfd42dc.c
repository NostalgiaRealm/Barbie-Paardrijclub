
/* ==== FUN_2bfd42dc @ 2bfd42dc ==== 
 * signature: undefined4 __stdcall FUN_2bfd42dc(void)
 * body: 2bfd42dc-2bfd44c7
 */

undefined4 FUN_2bfd42dc(void)

{
  char cVar1;
  int *piVar2;
  short extraout_AX;
  HWND in_EAX;
  LRESULT LVar3;
  undefined4 *puVar4;
  short *psVar5;
  ulong uVar6;
  HWND pHVar7;
  BOOL BVar8;
  uint uVar9;
  int unaff_EBP;
  
  LVar3 = SendMessageA(in_EAX,0x1004,0,0);
  *(char *)(unaff_EBP + -1) = (char)LVar3;
  puVar4 = (undefined4 *)FUN_2bfdeb43(0x18);
  *puVar4 = 0x18;
  cVar1 = *(char *)(unaff_EBP + -1);
  *(char *)(unaff_EBP + -1) = cVar1 + -1;
  while (cVar1 != '\0') {
    *(ushort *)(unaff_EBP + -8) = (ushort)*(byte *)(unaff_EBP + -1);
    uVar9 = *(uint *)(unaff_EBP + -8) & 0xffff;
    psVar5 = (short *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,uVar9);
    piVar2 = *(int **)(psVar5 + 0xc);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,puVar4);
      if (psVar5[1] != *(short *)(puVar4 + 1)) {
        psVar5[1] = *(short *)(puVar4 + 1);
        FUN_2bfd7260();
        *(undefined1 **)(unaff_EBP + -0xc) = &stack0xfffffff4;
        LoadStringA(DAT_2bfe80a4,(-(uint)((puVar4[1] & 1) == 0) & 2) + 0x41f,
                    *(LPSTR *)(unaff_EBP + -0xc),0x20);
        SetItem(&DAT_2bfe8060,uVar9,1,1,*(undefined4 *)(unaff_EBP + -0xc),0,0,0,0);
      }
      FUN_2bfd4c90(*(undefined4 *)(unaff_EBP + 8),*psVar5,(short)*(undefined4 *)(unaff_EBP + -8));
    }
    cVar1 = *(char *)(unaff_EBP + -1);
    *(char *)(unaff_EBP + -1) = cVar1 + -1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar4);
  }
  LVar3 = SendMessageA(DAT_2bfe807c,0x100c,0xffffffff,2);
  extraout_AX = (short)LVar3;
  DAT_2bfe62c8 = extraout_AX;
  if (extraout_AX == -1) {
    pHVar7 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x404);
    BVar8 = IsWindowEnabled(pHVar7);
    if (BVar8 != 0) {
      EnableWindow(pHVar7,0);
    }
    pHVar7 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x3ea);
    BVar8 = IsWindowEnabled(pHVar7);
    if (BVar8 != 0) {
      EnableWindow(pHVar7,0);
    }
  }
  else {
    uVar6 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)extraout_AX);
    pHVar7 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x3ea);
    uVar9 = IsWindowEnabled(pHVar7);
    if (uVar9 != (*(ushort *)(uVar6 + 2) & 1)) {
      EnableWindow(pHVar7,*(ushort *)(uVar6 + 2) & 1);
    }
    pHVar7 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x404);
    BVar8 = IsWindowEnabled(pHVar7);
    if (BVar8 == 0) {
      EnableWindow(pHVar7,1);
      return 0;
    }
  }
  return 0;
}


