
/* ==== FUN_2bf64ee0 @ 2bf64ee0 ==== 
 * signature: undefined __cdecl FUN_2bf64ee0(int * param_1, HWND param_2, int param_3, int param_4)
 * body: 2bf64ee0-2bf65214
 */

void __cdecl FUN_2bf64ee0(int *param_1,HWND param_2,int param_3,int param_4)

{
  LPCSTR pCVar1;
  int iVar2;
  HWND hWnd;
  CHAR local_100 [256];
  
  iVar2 = FUN_2bf66bf0();
  if (iVar2 == 0) {
    __assert(s_hinst_2bf79ad4,s____joycal_cpp_2bf79b04,DAT_2bf79adc + 7);
  }
  if ((*(uint *)(param_4 + 8) & 4) == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = *(int *)(param_4 + 0x68) + -0xc;
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    else if (*(int *)(*param_1 + 8) <= iVar2) {
      iVar2 = -1;
    }
  }
  switch(param_3) {
  case 0x301a:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0xc + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x1946);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x301b:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x10 + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x193c);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x301c:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x20 + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x1932);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x302f:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x14 + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x1950);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x303c:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x18 + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x1928);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
    break;
  case 0x303e:
    if ((iVar2 == -1) ||
       (pCVar1 = *(LPCSTR *)(*(int *)(*param_1 + 4) + 0x1c + iVar2 * 0x78), *pCVar1 == '\0')) {
      FUN_2bf73043(DAT_2bf79bbc,0x191e);
      lstrcpyA(local_100,(LPCSTR)*DAT_2bf79bbc);
      iVar2 = lstrlenA(local_100);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      lstrcpyA(local_100,pCVar1);
    }
  }
  hWnd = GetDlgItem(param_2,param_3);
  if (hWnd != (HWND)0x0) {
    SetWindowTextA(hWnd,local_100);
  }
  return;
}


