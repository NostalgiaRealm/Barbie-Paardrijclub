
/* ==== FUN_baaacdc0 @ baaacdc0 ==== 
 * signature: undefined __cdecl FUN_baaacdc0(int param_1, int param_2, int param_3)
 * body: baaacdc0-baaad063
 */

void __cdecl FUN_baaacdc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVk;
  SHORT SVar2;
  BOOL BVar3;
  int iVar4;
  HWND hWnd;
  int iVar5;
  int iVar6;
  bool bVar7;
  BYTE bVk_00;
  int local_10;
  int local_4;
  
  iVar4 = *(int *)(param_1 + 4);
  GetCurrentProcessId();
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    iVar5 = 0;
    local_4 = 0;
    iVar6 = local_10;
  }
  else {
    iVar5 = *(int *)(iVar1 + 4);
    local_10 = *(int *)(iVar5 + 0x24);
    iVar6 = *(int *)(iVar5 + 4);
    if (local_10 == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)(local_10 + 4);
    }
  }
  bVar7 = *(int *)(iVar4 + 0x3f8) == param_1;
  if (param_3 == 0) {
    if (iVar5 != 0) {
      if (!bVar7) goto LAB_baaace8b;
      if ((*(uint *)(iVar6 + 4) & 4) == 0) {
        FUN_baaa7280(param_1,iVar1);
      }
    }
    if (bVar7) {
      FUN_baab6750(iVar4,*(HANDLE *)(param_1 + 0x44),1);
    }
  }
  else {
    if ((*(uint *)(param_1 + 0xc) & 2) != 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 0x40;
    }
    bVar7 = true;
    FUN_baaa6a70(param_1,*(uint *)(param_2 + 0x20));
  }
LAB_baaace8b:
  if ((((*(uint *)(param_2 + 0x20) & 1) == 0) || ((*(uint *)(param_2 + 0x20) & 4) != 0)) ||
     (BVar3 = IsWindowVisible(*(HWND *)(param_2 + 0xc)), BVar3 == 0)) {
LAB_baaacec1:
    if (param_3 != 0) {
      FUN_baab17d0(param_1,*(uint *)(param_1 + 0x34),1,1);
      goto LAB_baaacef5;
    }
  }
  else if (param_3 != 0) {
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x40;
    ShowWindow(*(HWND *)(param_2 + 0xc),4);
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) & 0xffffffbf;
    goto LAB_baaacec1;
  }
  if ((*(int *)(iVar4 + 0x3f8) == 0) || (bVar7)) {
    FUN_baab2110(param_1,1);
  }
LAB_baaacef5:
  if (param_3 == 0) {
    if (bVar7) {
      FUN_baaa6960(param_1);
    }
  }
  else if (local_4 != 0) {
    FUN_baab36a0(iVar1,local_10);
  }
  if ((((*(uint *)(param_2 + 0x20) & 1) != 0) && ((*(uint *)(param_2 + 0x20) & 4) == 0)) &&
     (BVar3 = IsWindowVisible(*(HWND *)(param_2 + 0xc)), BVar3 != 0)) {
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x40;
    if (param_3 == 0) {
      ShowWindow(*(HWND *)(param_2 + 0xc),7);
    }
    else {
      FUN_baaacd00(param_1,*(HWND *)(param_2 + 0xc));
    }
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) & 0xffffffbf;
  }
  if (((bVar7) && (DAT_baad94d8 != '\0')) && (param_3 == 0)) {
    iVar4 = FUN_baaaccc0();
    if (iVar4 < 2) {
      LeaveCriticalSection(DAT_baadab68);
      hWnd = GetWindow(*(HWND *)(param_2 + 0xc),1);
      SetForegroundWindow(hWnd);
      EnterCriticalSection(DAT_baadab68);
      if ((DAT_baad94d8 != '\x1b') || ((DAT_baad94dc & 0x20000000) != 0)) {
        DAT_baad94d8 = '\0';
      }
    }
    if (DAT_baad94d8 != '\0') {
      bVk = ((DAT_baad94dc & 0x20000000) != 0) + 0x11;
      SVar2 = GetAsyncKeyState((uint)bVk);
      if (-1 < SVar2) {
        keybd_event(bVk,'\0',0,0);
      }
      bVk_00 = DAT_baad94d8;
      keybd_event(DAT_baad94d8,'\0',0,0);
      keybd_event(DAT_baad94d8,'\0',2,0);
      if (-1 < SVar2) {
        keybd_event(bVk_00,'\0',2,0);
      }
    }
  }
  DAT_baad94d8 = 0;
  return;
}


