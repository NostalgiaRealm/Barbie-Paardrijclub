
/* ==== FUN_2bf61730 @ 2bf61730 ==== 
 * signature: undefined4 __cdecl FUN_2bf61730(HWND param_1, int param_2)
 * body: 2bf61730-2bf61b55
 */

undefined4 __cdecl FUN_2bf61730(HWND param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  HANDLE pvVar3;
  HWND pHVar4;
  DWORD dwLen;
  LPCVOID lpData;
  int iVar5;
  uint uVar6;
  UINT UVar7;
  CHAR *pCVar8;
  byte *pbVar9;
  code *pcVar10;
  bool bVar11;
  BYTE *lpString;
  DWORD local_4e4;
  LPVOID local_4e0;
  HKEY local_4dc;
  HINSTANCE local_4d8;
  uint local_4d4 [9];
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  CHAR local_4a0 [12];
  BYTE local_494 [256];
  int *local_394 [61];
  tagJOYCAPSA tStack_2a0;
  CHAR local_100 [256];
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf79158 + 1);
  }
  GetWindowLongA(param_1,-6);
  local_4d8 = (HINSTANCE)FUN_2bf66bf0();
  if (DAT_2bf79a24 != 0) {
    pvVar3 = LoadImageA(local_4d8,(LPCSTR)0x7c,1,0x40,0x40,0);
    pHVar4 = GetDlgItem(param_1,0x3f9);
    ShowWindow(pHVar4,5);
    pHVar4 = GetDlgItem(param_1,0x3f9);
    SendMessageA(pHVar4,0x170,(WPARAM)pvVar3,0);
    FUN_2bf73043(DAT_2bf79bbc,0x14aa);
    lstrcpyA((LPSTR)local_494,(LPCSTR)*DAT_2bf79bbc);
    lpString = local_494;
    pHVar4 = GetParent(param_1);
    SetWindowTextA(pHVar4,(LPCSTR)lpString);
    FUN_2bf67910(param_1,0x400,0x152d);
    GetSystemDirectoryA((LPSTR)local_494,0x100);
    lstrcatA((LPSTR)local_494,s__MSGAME_VXD_2bf798b0);
    dwLen = GetFileVersionInfoSizeA((LPCSTR)local_494,&local_4e4);
    pcVar10 = SetDlgItemTextA_exref;
    if (dwLen != 0) {
      lpData = (LPCVOID)FUN_2bf68bd0(dwLen);
      GetFileVersionInfoA((LPCSTR)local_494,0,dwLen,lpData);
      VerQueryValueA(lpData,&DAT_2bf798ac,&local_4e0,local_4d4);
      wsprintfA((LPSTR)local_494,s__d__02d__02d_2bf7989c,*(uint *)((int)local_4e0 + 8) >> 0x10,
                *(uint *)((int)local_4e0 + 8) & 0xffff,(uint)*(ushort *)((int)local_4e0 + 0xc));
      pcVar10 = SetDlgItemTextA_exref;
      SetDlgItemTextA(param_1,0x401,(LPCSTR)local_494);
      FUN_2bf68bb0(lpData);
    }
    FUN_2bf67910(param_1,0x402,0x1541);
    FUN_2bf73043(DAT_2bf79bbc,0x152e);
    lstrcpyA((LPSTR)local_394,(LPCSTR)*DAT_2bf79bbc);
    wsprintfA((LPSTR)local_494,s_Software_Microsoft__s_1_0_regist_2bf79874,local_394);
    RegOpenKeyA((HKEY)0x80000002,(LPCSTR)local_494,&local_4dc);
    local_494[0] = '\0';
    local_4e4 = 0x100;
    RegQueryValueExA(local_4dc,s_ProductID_2bf79868,(LPDWORD)0x0,(LPDWORD)0x0,local_494,&local_4e4);
    RegCloseKey(local_4dc);
    (*pcVar10)(param_1,0x403,local_494);
    joyGetDevCapsA(0,&tStack_2a0,0x194);
    pCVar8 = tStack_2a0.szOEMVxD;
    pbVar9 = &DAT_2bf7985c;
    do {
      bVar1 = *pCVar8;
      bVar11 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_2bf619c2:
        iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_2bf619c7;
      }
      if (bVar1 == 0) break;
      bVar1 = pCVar8[1];
      bVar11 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_2bf619c2;
      pCVar8 = pCVar8 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_2bf619c7:
    if (iVar5 == 0) {
      pvVar3 = CreateFileA(s_____MSGAME_VXD_2bf7984c,0,0,(LPSECURITY_ATTRIBUTES)0x0,0,0x4000000,
                           (HANDLE)0x0);
      if (pvVar3 != (HANDLE)0xffffffff) {
        DeviceIoControl(pvVar3,6,&local_4dc,0x3c,(LPVOID)0x0,0,(LPDWORD)&stack0xfffffb10,
                        (LPOVERLAPPED)0x0);
        CloseHandle(pvVar3);
      }
      wsprintfA(local_4a0,s__08x__08x__02x_2bf7983c,uStack_4b0,uStack_4ac,local_4dc);
      (*pcVar10)(param_1,0x404,local_4a0);
    }
    (*pcVar10)(param_1,0x404,local_4a0);
    pHVar4 = GetDlgItem(param_1,0x3003);
    ShowWindow(pHVar4,0);
    pHVar4 = GetDlgItem(param_1,0x3fa);
    ShowWindow(pHVar4,0);
    pHVar4 = GetDlgItem(param_1,0x3fb);
    ShowWindow(pHVar4,0);
    pHVar4 = GetDlgItem(param_1,0x302d);
    ShowWindow(pHVar4,0);
  }
  piVar2 = *(int **)(param_2 + 0x1c);
  uVar6 = (uint)DAT_2bf7bb64;
  piVar2[1] = uVar6;
  local_394[0] = (int *)(uVar6 * 0x140 + *(int *)(*piVar2 + 0x94));
  FUN_2bf61070((int)local_394[0]);
  iVar5 = LoadStringA(local_4d8,0x177a,local_100,0x100);
  if (iVar5 != 0) {
    iVar5 = 0;
    UVar7 = joyGetNumDevs();
    if (0 < (int)UVar7) {
      do {
        iVar5 = iVar5 + 1;
        wsprintfA(tStack_2a0.szPname + 8,s__s__d_2bf79834,local_100,iVar5);
        SendDlgItemMessageA(param_1,0x3039,0x143,0,(LPARAM)(tStack_2a0.szPname + 8));
      } while (iVar5 < (int)UVar7);
    }
  }
  FUN_2bf61b60(local_394[0],param_1,piVar2[1]);
  return 1;
}


