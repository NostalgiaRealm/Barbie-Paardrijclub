
/* ==== FUN_2bfd2f40 @ 2bfd2f40 ==== 
 * signature: undefined4 __stdcall FUN_2bfd2f40(void)
 * body: 2bfd2f40-2bfd316b
 */

undefined4 FUN_2bfd2f40(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  HWND hWnd;
  LSTATUS LVar4;
  int **lParam;
  short sVar5;
  int *piStack_30;
  undefined4 *puStack_2c;
  DWORD local_18 [3];
  HKEY local_c;
  undefined4 *local_8;
  
  puStack_2c = (undefined4 *)0x2bfd2f53;
  puStack_2c = (undefined4 *)FUN_2bfdeb43(0x468);
  *puStack_2c = 0x468;
  piStack_30 = DAT_2bfe61d0;
  sVar5 = 0;
  local_8 = puStack_2c;
  (**(code **)(*DAT_2bfe61d0 + 0x38))();
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x424);
  *puVar1 = 0x424;
  if (DAT_2bfe62a0 != 0) {
    local_c = (HKEY)(local_8 + 0x1a);
    do {
      (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,(&DAT_2bfe62a0)[sVar5],puVar1,0xc);
      iVar2 = FUN_2bfdb600((wint_t *)(puVar1 + 0x87),(wint_t *)local_c);
      if (iVar2 == 0) {
        lParam = (int **)0x0;
        if (puVar1 != (undefined4 *)0xffffffe4) {
          lParam = &piStack_30;
          iVar2 = lstrlenW((LPCWSTR)(puVar1 + 7));
          local_18[2] = iVar2 * 2 + 2;
          FUN_2bfd7260();
          piStack_30 = (int *)((uint)piStack_30 & 0xffffff00);
          WideCharToMultiByte(0,0,(LPCWSTR)(puVar1 + 7),-1,(LPSTR)&piStack_30,local_18[2],
                              (LPCSTR)0x0,(LPBOOL)0x0);
        }
        uVar3 = SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x14c,0xffffffff,(LPARAM)lParam);
        SendDlgItemMessageA(DAT_2bfe7f90,0x406,0x14e,uVar3 & 0xff,0);
        DAT_2bfe6184 = sVar5;
        iVar2 = FUN_2bfdb600((wint_t *)local_c,(wint_t *)u_MSANALOG_VXD_2bfe6198);
        if (iVar2 == 0) {
          hWnd = GetDlgItem(DAT_2bfe7f90,0x44c);
          ShowWindow(hWnd,5);
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,DAT_2bfe7f90,9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x44))(DAT_2bfe61d0,(&DAT_2bfe62a0)[sVar5],0xf003f,&local_c);
          local_18[1] = 3;
          local_18[0] = 4;
          LVar4 = RegQueryValueExA(local_c,s_PollFlags_2bfe6188,(LPDWORD)0x0,local_18 + 1,
                                   (LPBYTE)(local_18 + 2),local_18);
          if (LVar4 != 0) {
            local_18[2] = 0;
          }
          CheckDlgButton(DAT_2bfe7f90,0x44c,(uint)(local_18[2] != 0));
          RegCloseKey(local_c);
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
        }
        break;
      }
      sVar5 = sVar5 + 1;
    } while ((&DAT_2bfe62a0)[sVar5] != 0);
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_2bfdeb75(local_8);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  return 1;
}


