
/* ==== TForm.set_WindowState @ 00421924 ==== 
 * signature: undefined __register TForm.set_WindowState(int * param_1, byte param_2)
 * body: 00421924-00421962
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_WindowState
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_WindowState */

void TForm_set_WindowState(int *param_1,byte param_2)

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


