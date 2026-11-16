
/* ==== FUN_100053b0 @ 100053b0 ==== 
 * signature: undefined __cdecl FUN_100053b0(int param_1)
 * body: 100053b0-1000542e
 */

void __cdecl FUN_100053b0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  if (DAT_10006078 != 0) {
    piVar2 = (int *)(DAT_1000606c + 8);
    iVar1 = DAT_10006078;
    do {
      if ((piVar2[-1] == param_1) && (piVar2[-2] = 0, *piVar2 != 0)) {
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_10006018 != 0) {
    piVar2 = (int *)(DAT_10006068 + 8);
    iVar1 = DAT_10006018;
    do {
      if ((*piVar2 != 0) && (piVar2[2] == param_1)) {
        DAT_1000605c = DAT_1000605c + -1;
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 6;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  return;
}


