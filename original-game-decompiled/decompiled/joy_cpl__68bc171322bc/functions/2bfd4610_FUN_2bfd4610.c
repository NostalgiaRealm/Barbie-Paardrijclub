
/* ==== FUN_2bfd4610 @ 2bfd4610 ==== 
 * signature: undefined4 __cdecl FUN_2bfd4610(HWND param_1, int param_2, int param_3)
 * body: 2bfd4610-2bfd4870
 */

undefined4 __cdecl FUN_2bfd4610(HWND param_1,int param_2,int param_3)

{
  ushort uVar1;
  short *psVar2;
  HWND pHVar3;
  ulong uVar4;
  code *lParam;
  BOOL bEnable;
  undefined4 uVar5;
  undefined4 *puVar6;
  tagPOINT local_10;
  undefined1 *local_8;
  undefined4 local_4;
  
  switch(*(undefined4 *)(param_3 + 8)) {
  case 0xffffff36:
    (**(code **)(*DAT_2bfe61d0 + 0x14))();
    (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
    (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
    (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
    break;
  case 0xffffff37:
    FUN_2bfd5e20(param_1);
    break;
  case 0xffffff38:
    FUN_2bfd57e0(param_1);
    break;
  case 0xffffff65:
    if ((*(short *)(param_3 + 0xc) == 0x2e) && (DAT_2bfe62c8 != -1)) {
      FUN_2bfd5130(param_1);
    }
    break;
  case 0xffffff94:
    DAT_2bfe62f8 = (uint)(DAT_2bfe62f8 == 0);
    lParam = FUN_2bfd5080;
    if (*(int *)(param_3 + 0x10) == 0) {
      lParam = FUN_2bfd5010;
    }
    SendMessageA(DAT_2bfe807c,0x1030,DAT_2bfe62f8,(LPARAM)lParam);
    break;
  case 0xffffff9b:
    if (DAT_2bfe62c8 != -1) {
      DAT_2bfe62c8 = (short)*(undefined4 *)(param_3 + 0xc);
      psVar2 = (short *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
      uVar1 = psVar2[1];
      pHVar3 = GetDlgItem(param_1,0x3ea);
      if (((uVar1 & 1) == 0) || (bEnable = 1, *(int *)(psVar2 + 10) == 0)) {
        bEnable = 0;
      }
      EnableWindow(pHVar3,bEnable);
      pHVar3 = GetDlgItem(param_1,0x404);
      EnableWindow(pHVar3,(uint)(*psVar2 != -1));
    }
    break;
  case 0xfffffffb:
    if ((DAT_2bfe62c8 != -1) &&
       (uVar4 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8),
       *(int *)(uVar4 + 0x14) != 0)) {
      FUN_2bfd4b70(param_1);
    }
    break;
  case 0xfffffffd:
    if ((param_2 == 0x3fc) && (DAT_2bfe62c8 != -1)) {
      GetCursorPos(&local_10);
      uVar5 = 0x2bfd47fe;
      pHVar3 = DAT_2bfe807c;
      ScreenToClient(DAT_2bfe807c,&local_10);
      puVar6 = &local_4;
      local_8 = &stack0xffffffd4;
      FUN_2bfd1860(&stack0xffffffd4,local_10.x,local_10.y);
      DAT_2bfe62c8 = HitTest(&DAT_2bfe8060,uVar5,pHVar3,puVar6);
      if ((DAT_2bfe62c8 != -1) &&
         ((uVar4 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8),
          (*(byte *)(uVar4 + 2) & 1) != 0 && (*(int *)(uVar4 + 0x14) != 0)))) {
        FUN_2bfd44d0(param_1,0x3ea);
      }
    }
  }
  return 1;
}


