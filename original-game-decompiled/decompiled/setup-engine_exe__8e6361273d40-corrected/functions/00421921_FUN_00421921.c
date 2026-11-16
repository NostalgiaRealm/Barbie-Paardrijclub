
/* ==== FUN_00421921 @ 00421921 ==== 
 * signature: undefined __register FUN_00421921(int * param_1, byte param_2)
 * body: 00421921-00421923
 */

void FUN_00421921(int *param_1,byte param_2)

{
  HWND hWnd;
  int nCmdShow;
  
  if (((param_2 != *(byte *)((int)param_1 + 0x112)) &&
      (*(byte *)((int)param_1 + 0x112) = param_2, (*(byte *)(param_1 + 7) & 0x10) == 0)) &&
     (*(char *)((int)param_1 + 199) != '\0')) {
    nCmdShow = *(int *)(&DAT_0047b5c0 + (uint)param_2 * 4);
    hWnd = (HWND)FUN_004186b4(param_1);
    ShowWindow(hWnd,nCmdShow);
  }
  return;
}


