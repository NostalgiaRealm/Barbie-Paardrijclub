
/* ==== FUN_588922f0 @ 588922f0 ==== 
 * signature: undefined4 __cdecl FUN_588922f0(uint param_1, HANDLE param_2)
 * body: 588922f0-58892390
 */

undefined4 __cdecl FUN_588922f0(uint param_1,HANDLE param_2)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_5889fa00) {
    iVar2 = (param_1 & 0x1f) * 0x24;
    if (*(int *)((&DAT_5889f900)[(int)param_1 >> 5] + iVar2) == -1) {
      if (DAT_5889c0e8 == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_5889f900 + 0x24) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_5889f900 + 0x48) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_5889f900)[(int)param_1 >> 5] + iVar2) = param_2;
      return 0;
    }
  }
  pDVar1 = FUN_5888e440();
  *pDVar1 = 9;
  pDVar1 = FUN_5888e450();
  *pDVar1 = 0;
  return 0xffffffff;
}


