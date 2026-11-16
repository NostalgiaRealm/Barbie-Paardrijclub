
/* ==== FUN_0049d4b0 @ 0049d4b0 ==== 
 * signature: undefined __stdcall FUN_0049d4b0(void)
 * body: 0049d4b0-0049d4de
 */

void FUN_0049d4b0(void)

{
  int *piVar1;
  int *piVar2;
  
  if ((DAT_00829448 != (int *)0x0) &&
     (piVar2 = *(int **)*DAT_00829448, piVar1 = DAT_00829448, piVar2 != (int *)*DAT_00829448)) {
    do {
      if ((int *)piVar2[2] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[2] + 0x44))();
        piVar1 = DAT_00829448;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*piVar1);
  }
  return;
}


