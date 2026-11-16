
/* ==== FUN_0044efc0 @ 0044efc0 ==== 
 * signature: bool __stdcall FUN_0044efc0(void)
 * body: 0044efc0-0044f044
 */

bool FUN_0044efc0(void)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  tagMSG local_1c;
  
  iVar2 = DAT_0080a36c;
  iVar1 = *(int *)(DAT_0080a36c + 0x108);
  while ((iVar1 == 0 && (BVar3 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1), BVar3 != 0))) {
    if ((*(HWND *)(iVar2 + 0x104) == (HWND)0x0) ||
       (BVar3 = IsDialogMessageA(*(HWND *)(iVar2 + 0x104),&local_1c), BVar3 == 0)) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    iVar1 = *(int *)(iVar2 + 0x108);
  }
  return *(int *)(iVar2 + 0x108) == 0;
}


