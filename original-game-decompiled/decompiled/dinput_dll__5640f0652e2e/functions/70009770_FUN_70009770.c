
/* ==== FUN_70009770 @ 70009770 ==== 
 * signature: int __stdcall FUN_70009770(uint * param_1, int param_2)
 * body: 70009770-7000983a
 */

int FUN_70009770(uint *param_1,int param_2)

{
  HWND hWnd;
  int iVar1;
  HLOCAL local_4;
  
  if (param_2 == 0) {
    iVar1 = FUN_70009e20((HWND)param_1[8],0x700095e0,0,(int *)&local_4);
    if (iVar1 != 0) {
      hWnd = (HWND)param_1[8];
      *(uint *)((int)local_4 + 0x14) = *(uint *)((int)local_4 + 0x14) | 2;
      SendNotifyMessageA(hWnd,0,0,0);
    }
    iVar1 = 0;
  }
  else {
    if ((param_1[8] == 0) || ((*param_1 & 1) == 0)) {
      return -0x7fffbffb;
    }
    iVar1 = FUN_70007aa0(0x28,&local_4);
    if (-1 < iVar1) {
      iVar1 = FUN_70009e80((HWND)param_1[8],0x700095e0,0,(int)local_4);
      if (iVar1 != 0) {
        SendNotifyMessageA((HWND)param_1[8],0,0,0);
        return 0;
      }
      LocalFree(local_4);
      return -0x7ff8ffa9;
    }
  }
  return iVar1;
}


