
/* ==== FUN_70002d90 @ 70002d90 ==== 
 * signature: uint __stdcall FUN_70002d90(int * param_1)
 * body: 70002d90-70002e22
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_70002d90(int *param_1)

{
  int iVar1;
  uint uVar2;
  DWORD dwThreadId;
  
  if ((param_1[7] & 4U) == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_70002d10((int)param_1);
    if (iVar1 < 0) {
      return 0x80070005;
    }
    uVar2 = FUN_70002be0((int)param_1);
    if (-1 < (int)uVar2) {
      FUN_70001050();
      if (DAT_700103f4 == (HHOOK)0x0) {
        _DAT_700103f0 = (HWND)param_1[6];
        dwThreadId = GetWindowThreadProcessId(_DAT_700103f0,(LPDWORD)0x0);
        DAT_700103f4 = SetWindowsHookExA(4,FUN_70002c50,DAT_70010448,dwThreadId);
      }
      FUN_70001060();
      uVar2 = FUN_70002d10((int)param_1);
      if ((int)uVar2 < 0) {
        FUN_70002fe0(param_1);
        return uVar2;
      }
    }
  }
  return uVar2;
}


