
/* ==== FUN_588923a0 @ 588923a0 ==== 
 * signature: undefined4 __cdecl FUN_588923a0(uint param_1)
 * body: 588923a0-58892432
 */

undefined4 __cdecl FUN_588923a0(uint param_1)

{
  int iVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if (param_1 < DAT_5889fa00) {
    iVar1 = (&DAT_5889f900)[(int)param_1 >> 5];
    iVar3 = (param_1 & 0x1f) * 0x24;
    if (((*(byte *)(iVar1 + 4 + iVar3) & 1) != 0) && (*(int *)(iVar1 + iVar3) != -1)) {
      if (DAT_5889c0e8 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_58892407;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_58892407:
      *(undefined4 *)((&DAT_5889f900)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
      return 0;
    }
  }
  pDVar2 = FUN_5888e440();
  *pDVar2 = 9;
  pDVar2 = FUN_5888e450();
  *pDVar2 = 0;
  return 0xffffffff;
}


