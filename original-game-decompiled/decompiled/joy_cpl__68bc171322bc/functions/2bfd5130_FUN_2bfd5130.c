
/* ==== FUN_2bfd5130 @ 2bfd5130 ==== 
 * signature: undefined4 __cdecl FUN_2bfd5130(undefined4 param_1)
 * body: 2bfd5130-2bfd53a1
 */

undefined4 __cdecl FUN_2bfd5130(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  short *psVar5;
  HWND hWnd;
  LRESULT LVar6;
  undefined4 *unaff_FS_OFFSET;
  UINT Msg;
  HWND wParam;
  LPARAM lParam;
  undefined1 local_1c [4];
  LPSTR local_18;
  LPSTR local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd53a2;
  *unaff_FS_OFFSET = &local_10;
  if (DAT_2bfe62c8 != -1) {
    local_18 = (LPSTR)FUN_2bfdeb43(0xff);
    local_14 = (LPSTR)FUN_2bfdeb43(0x40);
    LoadStringA(DAT_2bfe80a4,0x41d,local_14,0x40);
    puVar3 = (undefined4 *)
             CListCtrl::GetItemText((CListCtrl *)&DAT_2bfe8060,(int)local_1c,(int)DAT_2bfe62c8);
    local_8 = 0;
    wsprintfA(local_18,local_14,*puVar3);
    local_8 = 0xffffffff;
    FUN_2bfd53ac();
    LoadStringA(DAT_2bfe80a4,0x41e,local_14,0x40);
    iVar4 = MessageBoxA(DAT_2bfe8058,local_18,local_14,0x24);
    if (iVar4 != 7) {
      (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
      (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
      psVar5 = (short *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
      SendMessageA(DAT_2bfe807c,0x1008,(int)DAT_2bfe62c8,0);
      piVar1 = *(int **)(psVar5 + 10);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar1 = *(int **)(psVar5 + 0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        psVar5[0xc] = 0;
        psVar5[0xd] = 0;
      }
      (**(code **)(*DAT_2bfe61d0 + 0x34))(DAT_2bfe61d0,(int)*psVar5);
      (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
      if (psVar5 != (short *)0x0) {
        FUN_2bfdeb75(psVar5);
      }
      if (local_18 != (LPCSTR)0x0) {
        FUN_2bfdeb75(local_18);
      }
      if (local_14 != (LPCSTR)0x0) {
        FUN_2bfdeb75(local_14);
      }
      (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
      lParam = 0;
      Msg = 0x468;
      wParam = DAT_2bfe8058;
      hWnd = GetParent(DAT_2bfe8058);
      SendMessageA(hWnd,Msg,(WPARAM)wParam,lParam);
      if ((DAT_2bfe62c8 == -1) || (DAT_2bfe62c8 = DAT_2bfe62c8 + -1, DAT_2bfe62c8 == -1)) {
        LVar6 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
        if (LVar6 != 0) {
          DAT_2bfe62c8 = 0;
        }
        if (DAT_2bfe62c8 != -1) goto LAB_2bfd5358;
      }
      else {
LAB_2bfd5358:
        SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
        SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
      }
      uVar2 = 1;
      goto LAB_2bfd515a;
    }
    if (local_18 != (LPCSTR)0x0) {
      FUN_2bfdeb75(local_18);
    }
    if (local_14 != (LPCSTR)0x0) {
      FUN_2bfdeb75(local_14);
    }
  }
  uVar2 = 0;
LAB_2bfd515a:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}


