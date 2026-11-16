
/* ==== FUN_0049fdf0 @ 0049fdf0 ==== 
 * signature: undefined __fastcall FUN_0049fdf0(int param_1)
 * body: 0049fdf0-0049fe58
 */

void __fastcall FUN_0049fdf0(int param_1)

{
  HDC hdc;
  BYTE *pBVar1;
  int iVar2;
  tagPALETTEENTRY local_400 [256];
  
  if (*(int *)(param_1 + 0x44) != 0) {
    hdc = GetDC((HWND)0x0);
    GetSystemPaletteEntries(hdc,0,0x100,local_400);
    ReleaseDC((HWND)0x0,hdc);
    pBVar1 = &local_400[0].peFlags;
    iVar2 = 0x100;
    do {
      *pBVar1 = '@';
      pBVar1 = pBVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(**(int **)(param_1 + 0x44) + 0x18))(*(int **)(param_1 + 0x44),0,0,0x100,local_400);
  }
  return;
}


