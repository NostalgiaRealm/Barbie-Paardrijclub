
/* ==== FUN_0045c390 @ 0045c390 ==== 
 * signature: undefined __stdcall FUN_0045c390(void)
 * body: 0045c390-0045c3c1
 */

void FUN_0045c390(void)

{
  int *piVar1;
  int *piVar2;
  
  if ((DAT_0080a470 != (int *)0x0) &&
     (piVar2 = *(int **)*DAT_0080a470, piVar1 = DAT_0080a470, piVar2 != (int *)*DAT_0080a470)) {
    do {
      if ((short)((int *)piVar2[2])[2] == 0) {
        (**(code **)(*(int *)piVar2[2] + 4))();
        piVar1 = DAT_0080a470;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*piVar1);
  }
  return;
}


