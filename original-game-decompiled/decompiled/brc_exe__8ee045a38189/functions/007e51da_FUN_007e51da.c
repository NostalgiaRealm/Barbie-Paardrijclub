
/* ==== FUN_007e51da @ 007e51da ==== 
 * signature: undefined4 __cdecl FUN_007e51da(uint param_1, HANDLE param_2)
 * body: 007e51da-007e5250
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_007e51da(uint param_1,HANDLE param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if (param_1 < DAT_00862bc0) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_00862ac0)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_008088a4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_007e5230;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,param_2);
      }
LAB_007e5230:
      *(HANDLE *)((&DAT_00862ac0)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  DAT_00861584 = 0;
  _DAT_00861580 = 9;
  return 0xffffffff;
}


