
/* ==== FUN_00419f45 @ 00419f45 ==== 
 * signature: long __fastcall FUN_00419f45(CWnd * param_1)
 * body: 00419f45-00419fbf
 */

long __fastcall FUN_00419f45(CWnd *param_1)

{
  SHORT SVar1;
  ulong uVar2;
  CWinThread *pCVar3;
  long lVar4;
  int iVar5;
  
  uVar2 = CWnd::GetExStyle(param_1);
  if ((uVar2 & 0x40000000) == 0) {
    iVar5 = 0;
    pCVar3 = AfxGetThread();
    if (pCVar3 != (CWinThread *)0x0) {
      pCVar3 = AfxGetThread();
      iVar5 = (**(code **)(*(int *)pCVar3 + 0x7c))();
    }
    if ((((iVar5 != 0) && (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
        (SVar1 = GetKeyState(0x11), -1 < SVar1)) && (SVar1 = GetKeyState(0x12), -1 < SVar1)) {
      SendMessageA(*(HWND *)(iVar5 + 0x1c),0x111,0xe146,0);
      return 1;
    }
  }
  lVar4 = CWnd::Default(param_1);
  return lVar4;
}


