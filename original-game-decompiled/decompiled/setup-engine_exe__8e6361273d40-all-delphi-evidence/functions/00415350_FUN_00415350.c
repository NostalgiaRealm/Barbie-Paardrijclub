
/* ==== FUN_00415350 @ 00415350 ==== 
 * signature: undefined __register FUN_00415350(int param_1, char param_2, char param_3)
 * body: 00415350-004153d8
 */

void FUN_00415350(int param_1,char param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  BOOL bErase;
  HWND hWnd;
  RECT *lpRect;
  RECT local_18;
  int local_8;
  
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 0x1c) & 0x10) == 0) {
      return;
    }
    if ((*(byte *)(param_1 + 0x35) & 4) != 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  local_8 = param_1;
  bVar1 = FUN_0041884c(*(int *)(param_1 + 0x20));
  if (bVar1) {
    FUN_00414b30(local_8,&local_18.left);
    if (((param_3 == '\0') && ((*(byte *)(*(int *)(local_8 + 0x20) + 0x34) & 0x40) == 0)) &&
       (cVar2 = FUN_004152c8(), cVar2 == '\0')) {
      bErase = 1;
    }
    else {
      bErase = 0;
    }
    lpRect = &local_18;
    hWnd = (HWND)FUN_004186b4(*(int **)(local_8 + 0x20));
    InvalidateRect(hWnd,lpRect,bErase);
    return;
  }
  return;
}


