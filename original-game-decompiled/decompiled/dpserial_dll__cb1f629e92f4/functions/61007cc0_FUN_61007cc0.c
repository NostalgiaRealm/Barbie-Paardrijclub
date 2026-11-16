
/* ==== FUN_61007cc0 @ 61007cc0 ==== 
 * signature: undefined __cdecl FUN_61007cc0(int param_1)
 * body: 61007cc0-61007d3e
 */

void __cdecl FUN_61007cc0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  if (DAT_61008fb4 != 0) {
    piVar2 = (int *)(DAT_61008fa8 + 8);
    iVar1 = DAT_61008fb4;
    do {
      if ((piVar2[-1] == param_1) && (piVar2[-2] = 0, *piVar2 != 0)) {
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_61008440 != 0) {
    piVar2 = (int *)(DAT_61008fa4 + 8);
    iVar1 = DAT_61008440;
    do {
      if ((*piVar2 != 0) && (piVar2[2] == param_1)) {
        DAT_61008f98 = DAT_61008f98 + -1;
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 6;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  return;
}


