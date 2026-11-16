
/* ==== FUN_004193fe @ 004193fe ==== 
 * signature: undefined __stdcall FUN_004193fe(int param_1, undefined4 * param_2)
 * body: 004193fe-004194b9
 */

void FUN_004193fe(int param_1,undefined4 *param_2)

{
  CWinThread *pCVar1;
  int iVar2;
  uint uVar3;
  HWND hWnd;
  HWND pHVar4;
  HWND hWnd_00;
  BOOL BVar5;
  HWND hWnd_01;
  
  hWnd_01 = (HWND)0x0;
  if (param_1 != 0) {
    hWnd_01 = *(HWND *)(param_1 + 0x1c);
  }
  if (hWnd_01 != (HWND)0x0) goto LAB_0041943f;
  pCVar1 = AfxGetThread();
  iVar2 = 0;
  if (pCVar1 != (CWinThread *)0x0) {
    pCVar1 = AfxGetThread();
    iVar2 = (**(code **)(*(int *)pCVar1 + 0x7c))();
  }
  hWnd_01 = (HWND)0x0;
  if (iVar2 != 0) {
    hWnd_01 = *(HWND *)(iVar2 + 0x1c);
  }
  for (; pHVar4 = hWnd_01, hWnd_00 = hWnd_01, hWnd_01 != (HWND)0x0; hWnd_01 = GetParent(hWnd_01)) {
LAB_0041943f:
    uVar3 = GetWindowLongA(hWnd_01,-0x10);
    pHVar4 = hWnd_01;
    hWnd_00 = hWnd_01;
    if ((uVar3 & 0x40000000) == 0) break;
  }
  while (hWnd = pHVar4, hWnd != (HWND)0x0) {
    pHVar4 = GetParent(hWnd);
    hWnd_01 = hWnd;
  }
  if ((param_1 == 0) && (hWnd_00 != (HWND)0x0)) {
    hWnd_00 = GetLastActivePopup(hWnd_00);
  }
  if (param_2 != (undefined4 *)0x0) {
    if (((hWnd_01 == (HWND)0x0) || (BVar5 = IsWindowEnabled(hWnd_01), BVar5 == 0)) ||
       (hWnd_00 == hWnd_01)) {
      *param_2 = 0;
    }
    else {
      *param_2 = hWnd_01;
      EnableWindow(hWnd_01,0);
    }
  }
  CWnd::FromHandle(hWnd_00);
  return;
}


