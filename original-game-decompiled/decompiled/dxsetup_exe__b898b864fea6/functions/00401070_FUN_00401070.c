
/* ==== FUN_00401070 @ 00401070 ==== 
 * signature: undefined __cdecl FUN_00401070(HWND param_1, HWND param_2)
 * body: 00401070-00401157
 */

void __cdecl FUN_00401070(HWND param_1,HWND param_2)

{
  int iVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  iVar5 = local_10.right - local_10.left;
  iVar4 = local_10.bottom - local_10.top;
  GetWindowRect(param_2,&local_20);
  iVar6 = local_20.right - local_20.left;
  iVar1 = local_20.bottom - local_20.top;
  hdc = GetDC(param_1);
  iVar2 = GetDeviceCaps(hdc,8);
  iVar3 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  iVar6 = local_20.left + (iVar6 - iVar5) / 2;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  else if (iVar2 < iVar5 + iVar6) {
    iVar6 = iVar2 - iVar5;
  }
  iVar1 = (iVar1 - iVar4) / 2 + local_20.top;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (iVar3 < iVar4 + iVar1) {
    iVar1 = iVar3 - iVar4;
  }
  SetWindowPos(param_1,(HWND)0x0,iVar6,iVar1,0,0,5);
  return;
}


