
/* ==== FUN_2bfd5a20 @ 2bfd5a20 ==== 
 * signature: undefined4 __stdcall FUN_2bfd5a20(void)
 * body: 2bfd5a20-2bfd5dfb
 */

undefined4 FUN_2bfd5a20(void)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  LPVOID pvVar7;
  wchar_t *_Dest;
  undefined2 *puVar8;
  int iVar9;
  LRESULT LVar10;
  ushort *puVar11;
  char *pcVar12;
  wchar_t *_Source;
  char *pcVar13;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar14;
  ushort *local_18;
  byte local_11;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_2bfd5dfc;
  *unaff_FS_OFFSET = &local_10;
  pvVar3 = (LPVOID)FUN_2bfdeb43(0x40);
  puVar4 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar4 = 0x488;
  puVar5 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar5 = 0x424;
  iVar6 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  while (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    pvVar7 = (LPVOID)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,iVar6);
    piVar1 = *(int **)((int)pvVar7 + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar1 = *(int **)((int)pvVar7 + 0x18);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *(undefined4 *)((int)pvVar7 + 0x18) = 0;
    }
    if (pvVar7 != (LPVOID)0x0) {
      FUN_2bfdeb75(pvVar7);
    }
  }
  SendMessageA(DAT_2bfe807c,0x1009,0,0);
  local_11 = 0;
  do {
    uVar2 = (uint)(ushort)local_11;
    iVar6 = (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,uVar2,puVar4,0xb);
    if ((iVar6 != 1) && (-1 < iVar6)) {
      iVar6 = (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,puVar4 + 0x22,puVar5,6);
      if (iVar6 != -0x7ff8fffe) {
        _Dest = (wchar_t *)(puVar5 + 7);
        iVar6 = FUN_2bfd7290(_Dest);
        if (iVar6 == 0) {
          FUN_2bfd7260();
          LoadStringA(DAT_2bfe80a4,0x200c,&stack0xffffffc4,0x20);
          wsprintfA(&stack0xffffffc4,&stack0xffffffc4,uVar2 + 1);
          _Source = (wchar_t *)0x0;
          if (&stack0x00000000 != (undefined1 *)0x3c) {
            iVar6 = lstrlenA(&stack0xffffffc4);
            FUN_2bfd7260();
            MultiByteToWideChar(0,0,&stack0xffffffc4,-1,(LPWSTR)&stack0xffffffc4,iVar6 + 1);
            _Source = (wchar_t *)&stack0xffffffc4;
          }
          _wcscpy(_Dest,_Source);
        }
        puVar8 = (undefined2 *)FUN_2bfdeb43(0x1c);
        local_8 = 0;
        uVar14 = puVar8 == (undefined2 *)0x0;
        if ((bool)uVar14) {
          local_18 = (ushort *)0x0;
        }
        else {
          local_18 = FUN_2bfd3e40(puVar8);
        }
        local_8 = 0xffffffff;
        *local_18 = (ushort)local_11;
        iVar6 = 0x10;
        pcVar12 = (char *)(puVar5 + 3);
        pcVar13 = "";
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          uVar14 = *pcVar12 == *pcVar13;
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar13 + 1;
        } while ((bool)uVar14);
        if (!(bool)uVar14) {
          *(undefined4 *)(local_18 + 2) = puVar5[3];
          *(undefined4 *)(local_18 + 4) = puVar5[4];
          *(undefined4 *)(local_18 + 6) = puVar5[5];
          *(undefined4 *)(local_18 + 8) = puVar5[6];
        }
        puVar11 = local_18 + 0xc;
        iVar6 = (**(code **)(*DAT_2bfe61d4 + 0xc))(DAT_2bfe61d4,puVar4 + 1,puVar11,0);
        FUN_2bfd50d0((int)local_18);
        pcVar12 = (char *)0x0;
        if (puVar5 != (undefined4 *)0xffffffe4) {
          iVar9 = lstrlenW(_Dest);
          FUN_2bfd7260();
          WideCharToMultiByte(0,0,_Dest,-1,&stack0xffffffc4,iVar9 * 2 + 2,(LPCSTR)0x0,(LPBOOL)0x0);
          pcVar12 = &stack0xffffffc4;
        }
        CListCtrl::InsertItem((CListCtrl *)&DAT_2bfe8060,0xd,uVar2,pcVar12,0,0,0,(long)local_18);
        if (iVar6 == -0x7ffbfeac) {
          FUN_2bfd7260();
          LoadStringA(DAT_2bfe80a4,0x433,&stack0xffffffc4,0x20);
          SetItem(&DAT_2bfe8060,uVar2,1,1,&stack0xffffffc4,0,0,0,0);
          puVar11[0] = 0;
          puVar11[1] = 0;
        }
      }
    }
    local_11 = local_11 + 1;
    if (0xf < local_11) {
      if (pvVar3 != (LPVOID)0x0) {
        FUN_2bfdeb75(pvVar3);
      }
      if (puVar4 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar4);
      }
      if (puVar5 != (undefined4 *)0x0) {
        FUN_2bfdeb75(puVar5);
      }
      SendMessageA(DAT_2bfe807c,0x1030,0,0x2bfd5080);
      LVar10 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
      DAT_2bfe62c8 = (short)LVar10 + -1;
      if (DAT_2bfe62c8 != -1) {
        SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
        SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
      }
      *unaff_FS_OFFSET = local_10;
      return 1;
    }
  } while( true );
}


