
/* ==== FUN_0049fd60 @ 0049fd60 ==== 
 * signature: int __fastcall FUN_0049fd60(int * param_1)
 * body: 0049fd60-0049fde3
 */

int __fastcall FUN_0049fd60(int *param_1)

{
  int *piVar1;
  short sVar2;
  HDC hdc;
  BYTE *pBVar3;
  int iVar4;
  int iVar5;
  tagPALETTEENTRY atStack_400 [256];
  
  piVar1 = param_1 + 0x11;
  if (param_1[0x11] == 0) {
    sVar2 = (**(code **)(*param_1 + 0x2c))();
    if (sVar2 == 8) {
      iVar4 = param_1[5];
      hdc = GetDC((HWND)0x0);
      GetSystemPaletteEntries(hdc,0,0x100,atStack_400);
      ReleaseDC((HWND)0x0,hdc);
      pBVar3 = &atStack_400[0].peFlags;
      iVar5 = 0x100;
      do {
        *pBVar3 = '@';
        pBVar3 = pBVar3 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar4 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x14))
                        (*(int **)(iVar4 + 0xc),0x44,atStack_400,piVar1,0);
      if (iVar4 != 0) {
        *piVar1 = 0;
      }
    }
  }
  return *piVar1;
}


