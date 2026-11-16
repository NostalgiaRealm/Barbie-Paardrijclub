
/* ==== FUN_2bfd4c90 @ 2bfd4c90 ==== 
 * signature: undefined4 __cdecl FUN_2bfd4c90(undefined4 param_1, short param_2, short param_3)
 * body: 2bfd4c90-2bfd4feb
 */

undefined4 __cdecl FUN_2bfd4c90(undefined4 param_1,short param_2,short param_3)

{
  LPCWSTR lpString;
  undefined4 *puVar1;
  LRESULT LVar2;
  LPVOID pvVar3;
  int iVar4;
  char *pcVar5;
  short *psVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar8;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  undefined2 *local_2c;
  undefined4 local_28;
  LPCSTR local_24;
  int local_20;
  WPARAM local_1c;
  undefined4 *local_18;
  short *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd4ff9;
  *unaff_FS_OFFSET = &local_10;
  lpString = (LPCWSTR)FUN_2bfdeb43(0x200);
  local_28 = FUN_2bfd5680(param_2,lpString);
  if (lpString == (LPCWSTR)0x0) {
    local_24 = (LPCSTR)0x0;
  }
  else {
    iVar4 = lstrlenW(lpString);
    FUN_2bfd7260();
    WideCharToMultiByte(0,0,lpString,-1,&stack0xffffffa0,iVar4 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
    local_24 = &stack0xffffffa0;
    FUN_2bfdeb75(lpString);
  }
  local_1c = (WPARAM)param_3;
  puVar1 = (undefined4 *)CListCtrl::GetItemText((CListCtrl *)&DAT_2bfe8060,(int)&local_14,local_1c);
  local_8 = 0;
  local_18 = (undefined4 *)lstrcmpA(local_24,(LPCSTR)*puVar1);
  local_8 = 0xffffffff;
  FUN_2bfd5003();
  if (local_18 != (undefined4 *)0x0) {
    local_54 = 4;
    local_4c = 0;
    local_50 = (int)DAT_2bfe62c8;
    LVar2 = SendMessageA(DAT_2bfe807c,0x1005,0,(LPARAM)&local_54);
    if (LVar2 == 0) {
      pvVar3 = (LPVOID)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,local_1c);
      if (*(int **)((int)pvVar3 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)((int)pvVar3 + 0x14) + 8))();
        *(undefined4 *)((int)pvVar3 + 0x14) = 0;
      }
      if (*(int **)((int)pvVar3 + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)((int)pvVar3 + 0x18) + 8))();
        *(undefined4 *)((int)pvVar3 + 0x18) = 0;
      }
      if (pvVar3 != (LPVOID)0x0) {
        FUN_2bfdeb75(pvVar3);
      }
      SendMessageA(DAT_2bfe807c,0x1008,local_1c,0);
      puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
      *puVar1 = 0x488;
      local_20 = (int)param_2;
      iVar4 = (**(code **)(*DAT_2bfe61d0 + 0x2c))();
      if (iVar4 != 1) {
        if (-1 < iVar4) {
          local_18 = (undefined4 *)FUN_2bfdeb43(0x424);
          *local_18 = 0x424;
          (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,puVar1 + 0x22,local_18,6);
          local_2c = (undefined2 *)FUN_2bfdeb43(0x1c);
          local_8 = 1;
          uVar8 = local_2c == (undefined2 *)0x0;
          if ((bool)uVar8) {
            local_14 = (short *)0x0;
          }
          else {
            local_14 = FUN_2bfd3e40(local_2c);
          }
          local_8 = 0xffffffff;
          *local_14 = param_2;
          iVar4 = 0x10;
          pcVar5 = (char *)(local_18 + 3);
          pcVar7 = "";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            uVar8 = *pcVar5 == *pcVar7;
            pcVar5 = pcVar5 + 1;
            pcVar7 = pcVar7 + 1;
          } while ((bool)uVar8);
          if (!(bool)uVar8) {
            *(undefined4 *)(local_14 + 2) = local_18[3];
            *(undefined4 *)(local_14 + 4) = local_18[4];
            *(undefined4 *)(local_14 + 6) = local_18[5];
            *(undefined4 *)(local_14 + 8) = local_18[6];
          }
          psVar6 = local_14 + 0xc;
          iVar4 = (**(code **)(*DAT_2bfe61d4 + 0xc))(DAT_2bfe61d4,puVar1 + 1,psVar6,0);
          if (iVar4 == -0x7ffbfeac) {
            FUN_2bfd7260();
            LoadStringA(DAT_2bfe80a4,0x433,&stack0xffffff90,0x20);
            SetItem(&DAT_2bfe8060,local_20,1,1,&stack0xffffff90,0,0,0,0);
            psVar6[0] = 0;
            psVar6[1] = 0;
          }
          FUN_2bfd50d0((int)local_14);
          CListCtrl::InsertItem
                    ((CListCtrl *)&DAT_2bfe8060,0xd,local_20,local_24,0,0,0,(long)local_14);
          if (local_18 != (undefined4 *)0x0) {
            FUN_2bfdeb75(local_18);
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          FUN_2bfdeb75(puVar1);
        }
        SetItem(&DAT_2bfe8060,local_1c,0,8,0,0,1,1,0);
        SetItem(&DAT_2bfe8060,local_1c,0,8,0,0,2,2,0);
        goto LAB_2bfd4db0;
      }
      if (puVar1 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar1);
      }
    }
    else {
      FUN_2bfd5a20();
    }
    local_28 = 0;
  }
LAB_2bfd4db0:
  *unaff_FS_OFFSET = local_10;
  return local_28;
}


