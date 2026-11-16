
/* ==== FUN_70009370 @ 70009370 ==== 
 * signature: undefined4 __stdcall FUN_70009370(HWND param_1, int * param_2)
 * body: 70009370-70009426
 */

undefined4 FUN_70009370(HWND param_1,int *param_2)

{
  int iVar1;
  HWND hWnd;
  int iVar2;
  uint uVar3;
  int iVar4;
  tagRECT *lpRect;
  tagRECT local_20;
  tagRECT local_10;
  
  GetClientRect(param_1,&local_20);
  MapWindowPoints(param_1,(HWND)0x0,(LPPOINT)&local_20,2);
  lpRect = &local_10;
  hWnd = GetDesktopWindow();
  GetWindowRect(hWnd,lpRect);
  IntersectRect((LPRECT)(param_2 + 6),&local_10,&local_20);
  iVar1 = ((LPRECT)(param_2 + 6))->left;
  iVar2 = param_2[8] + iVar1 >> 1;
  iVar4 = param_2[7] + param_2[9] >> 1;
  *param_2 = iVar2;
  uVar3 = iVar2 - local_20.left;
  param_2[1] = iVar4;
  iVar4 = iVar4 - local_20.top;
  param_2[2] = uVar3;
  param_2[3] = iVar4;
  param_2[4] = iVar4 * 0x10000 | uVar3 & 0xffff;
  if ((10 < param_2[9] - param_2[7]) && (10 < param_2[8] - iVar1)) {
    return 1;
  }
  return 0;
}


