
/* ==== FUN_00402100 @ 00402100 ==== 
 * signature: undefined4 __cdecl FUN_00402100(HWND param_1, int param_2)
 * body: 00402100-00402170
 */

undefined4 __cdecl FUN_00402100(HWND param_1,int param_2)

{
  HCURSOR hCursor;
  uint uVar1;
  undefined4 uVar2;
  
  hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  SetCursor(hCursor);
  if (param_1 != (HWND)0x0) {
    EnableWindow(param_1,0);
  }
  uVar1 = FUN_00401f90(param_2);
  if (uVar1 == 0) {
    FUN_00401160(0x6a);
    return 0;
  }
  if (param_2 == 1) {
    uVar2 = 0x20000010;
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    uVar2 = 0x20000008;
  }
  uVar2 = (*DAT_00407144)(param_1,0,uVar2);
  return uVar2;
}


