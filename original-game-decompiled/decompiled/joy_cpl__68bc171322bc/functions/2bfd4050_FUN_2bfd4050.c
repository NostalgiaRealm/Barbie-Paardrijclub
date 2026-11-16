
/* ==== FUN_2bfd4050 @ 2bfd4050 ==== 
 * signature: undefined4 __cdecl FUN_2bfd4050(HWND param_1)
 * body: 2bfd4050-2bfd42c7
 */

undefined4 __cdecl FUN_2bfd4050(HWND param_1)

{
  bool bVar1;
  DWORD DVar2;
  HWND pHVar3;
  char *lpBuffer;
  int iVar4;
  undefined4 *puVar5;
  undefined3 extraout_var;
  HWND pHVar6;
  int iVar7;
  LPPOINT lpPoint;
  byte bStack_19;
  
  DAT_2bfe62d4 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,s____MS_GameControllers_Cpl____2bfe62d8);
  DVar2 = GetLastError();
  if (DVar2 == 0xb7) {
    SetForegroundWindow(DAT_2bfe80a0);
    return 0;
  }
  DAT_2bfe80a0 = param_1;
  CoInitialize((LPVOID)0x0);
  DAT_2bfe8058 = param_1;
  pHVar3 = GetDlgItem(param_1,0x3fc);
  CWnd::Attach((CWnd *)&DAT_2bfe8060,pHVar3);
  SendMessageA(DAT_2bfe807c,0x1036,0,0x20);
  lpBuffer = (char *)FUN_2bfdeb43(0x40);
  LoadStringA(DAT_2bfe80a4,0x41b,lpBuffer,0x40);
  CListCtrl::InsertColumn((CListCtrl *)&DAT_2bfe8060,0,lpBuffer,2,0x159,-1);
  LoadStringA(DAT_2bfe80a4,0x41c,lpBuffer,0x40);
  CListCtrl::InsertColumn((CListCtrl *)&DAT_2bfe8060,1,lpBuffer,2,0x5a,-1);
  if (lpBuffer != (char *)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  iVar4 = FUN_2bfd5500();
  if (iVar4 == 0) {
    return 0;
  }
  puVar5 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar5 = 0x488;
  bStack_19 = 0;
  do {
    iVar4 = (**(code **)(*DAT_2bfe61d0 + 0x2c))();
    if (((iVar4 != 1) && (-1 < iVar4)) && ((puVar5[7] & 2) == 0)) {
      puVar5[7] = puVar5[7] | 2;
      puVar5[0x1e] = puVar5[0x1e] | 0x80000000;
      (**(code **)(*DAT_2bfe61d0 + 0x14))();
      (**(code **)(*DAT_2bfe61d0 + 0xc))();
      (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,bStack_19,puVar5,2);
      (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
    }
    bStack_19 = bStack_19 + 1;
  } while (bStack_19 < 0x10);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar5);
  }
  iVar4 = 9;
  pHVar3 = param_1;
  (**(code **)(*DAT_2bfe61d0 + 0x14))();
  (**(code **)(*DAT_2bfe61d0 + 0xc))();
  (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
  (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
  bVar1 = FUN_2bfd5620((int *)&DAT_2bfe61d4);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  (**(code **)(*DAT_2bfe61d4 + 0x1c))(DAT_2bfe61d4,DAT_2bfe80a8,0x500);
  iVar7 = 2;
  pHVar6 = GetParent(param_1);
  pHVar6 = GetDlgItem(pHVar6,iVar7);
  ShowWindow(pHVar6,0);
  GetWindowRect(pHVar6,(LPRECT)&stack0xffffffcc);
  lpPoint = (LPPOINT)&stack0xffffffc4;
  pHVar6 = GetParent(param_1);
  ScreenToClient(pHVar6,lpPoint);
  iVar7 = 1;
  pHVar6 = GetParent(param_1);
  pHVar6 = GetDlgItem(pHVar6,iVar7);
  SetWindowPos(pHVar6,(HWND)0x0,(int)pHVar3,iVar4,0,0,5);
  return 1;
}


