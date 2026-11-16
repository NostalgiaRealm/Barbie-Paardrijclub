
/* ==== FUN_2bfd1390 @ 2bfd1390 ==== 
 * signature: undefined4 __cdecl FUN_2bfd1390(HWND param_1, int param_2, int param_3)
 * body: 2bfd1390-2bfd15ae;2bfd15b7-2bfd1796
 */

undefined4 __cdecl FUN_2bfd1390(HWND param_1,int param_2,int param_3)

{
  LRESULT LVar1;
  ulong uVar2;
  undefined4 *puVar3;
  int iVar4;
  INT_PTR IVar5;
  short sVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar7;
  HWND pHVar8;
  uint *puVar9;
  undefined1 local_30 [4];
  uint local_2c;
  tagPOINT local_28;
  undefined4 *local_20;
  LPSTR local_1c;
  LPSTR local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd1797;
  *unaff_FS_OFFSET = &local_10;
  switch(*(undefined4 *)(param_3 + 8)) {
  case 0xffffff65:
    if (*(short *)(param_3 + 0xc) != 0x2e) break;
    uVar2 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,DAT_2bfe6140);
    sVar6 = (short)uVar2;
    local_14 = (undefined1 *)CONCAT22(sVar6,(undefined2)local_14);
    local_20 = &DAT_2bfe61d8 + sVar6;
    if ((*(short *)*local_20 == 0x23) || (sVar6 == -1)) break;
    local_1c = (LPSTR)FUN_2bfdeb43(0xff);
    local_18 = (LPSTR)FUN_2bfdeb43(0x80);
    LoadStringA(DAT_2bfe80a4,0x41d,local_18,0xff);
    CListCtrl::GetItemText((CListCtrl *)&DAT_2bfe7f50,(int)local_30,DAT_2bfe6140);
    local_8 = 0;
    wsprintfA(local_1c,local_18);
    local_8 = 0xffffffff;
    FUN_2bfd15af();
    LoadStringA(DAT_2bfe80a4,0x41e,local_18,0x80);
    iVar4 = MessageBoxA(param_1,local_1c,local_18,0x24);
    if (iVar4 == 6) {
      (**(code **)(*DAT_2bfe61d0 + 0x14))();
      (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
      FUN_2bfd25e0((wint_t *)*local_20);
      (**(code **)(*DAT_2bfe61d0 + 0x28))(DAT_2bfe61d0,*local_20);
      (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
      LVar1 = SendMessageA(DAT_2bfe7f6c,0x1004,0,0);
      sVar6 = (short)LVar1 + -2;
      if (local_14._2_2_ == sVar6) {
        DAT_2bfe6140 = 1;
      }
      else {
        _wcscpy((wchar_t *)*local_20,(wchar_t *)(&DAT_2bfe61d8)[sVar6]);
      }
      if ((LPVOID)(&DAT_2bfe61d8)[sVar6] != (LPVOID)0x0) {
        FUN_2bfdeb75((LPVOID)(&DAT_2bfe61d8)[sVar6]);
        (&DAT_2bfe61d8)[sVar6] = 0;
      }
      FUN_2bfd2480();
    }
    if (local_1c != (LPCSTR)0x0) {
      FUN_2bfdeb75(local_1c);
    }
    goto joined_r0x2bfd178c;
  case 0xffffff9b:
    iVar4 = *(int *)(param_3 + 0xc);
    if (((DAT_2bfe6140 != iVar4) &&
        (DAT_2bfe6140 = iVar4, uVar2 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe7f50,iVar4),
        uVar2 == 0xffffffff)) &&
       (IVar5 = DialogBoxParamA(DAT_2bfe80a4,(LPCSTR)0x1003,param_1,FUN_2bfd1970,0), IVar5 == 1)) {
      EndDialog(param_1,1);
    }
    break;
  case 0xfffffffd:
    if (param_2 == 0x421) {
      GetCursorPos(&local_28);
      uVar7 = 0x2bfd1637;
      pHVar8 = DAT_2bfe7f6c;
      ScreenToClient(DAT_2bfe7f6c,&local_28);
      puVar9 = &local_2c;
      local_14 = &stack0xffffffbc;
      FUN_2bfd1860(&stack0xffffffbc,local_28.x,local_28.y);
      DAT_2bfe6140 = HitTest(&DAT_2bfe7f50,uVar7,pHVar8,puVar9);
      FUN_2bfd22f0();
      EndDialog(param_1,1);
    }
    break;
  case 0xfffffffe:
    if (param_2 != 0x421) break;
    GetCursorPos(&local_28);
    uVar7 = 0x2bfd16b0;
    pHVar8 = DAT_2bfe7f6c;
    ScreenToClient(DAT_2bfe7f6c,&local_28);
    puVar9 = &local_2c;
    local_14 = &stack0xffffffbc;
    FUN_2bfd1860(&stack0xffffffbc,local_28.x,local_28.y);
    DAT_2bfe6140 = HitTest(&DAT_2bfe7f50,uVar7,pHVar8,puVar9);
    if (((local_2c & 2) == 0) && ((local_2c & 4) == 0)) break;
    local_18 = (LPSTR)FUN_2bfdeb43(0x20);
    LoadStringA(DAT_2bfe80a4,0x438,local_18,0x20);
    puVar3 = (undefined4 *)
             CListCtrl::GetItemText((CListCtrl *)&DAT_2bfe7f50,(int)&local_1c,DAT_2bfe6140);
    local_8 = 1;
    iVar4 = lstrcmpA((LPCSTR)*puVar3,local_18);
    local_8 = 0xffffffff;
    local_14 = (undefined1 *)(uint)(iVar4 == 0);
    FUN_2bfd17a1();
    if ((local_14 != (undefined1 *)0x0) &&
       (IVar5 = DialogBoxParamA(DAT_2bfe80a4,(LPCSTR)0x1003,param_1,FUN_2bfd1970,0), IVar5 == 1)) {
      EndDialog(param_1,1);
    }
joined_r0x2bfd178c:
    if (local_18 != (LPCSTR)0x0) {
      FUN_2bfdeb75(local_18);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return 1;
}


