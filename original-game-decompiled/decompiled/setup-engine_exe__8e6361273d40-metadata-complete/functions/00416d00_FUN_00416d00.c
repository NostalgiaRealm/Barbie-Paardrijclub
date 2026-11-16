
/* ==== FUN_00416d00 @ 00416d00 ==== 
 * signature: undefined __register FUN_00416d00(int * param_1)
 * body: 00416d00-00416d2e
 */

void FUN_00416d00(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_0041fa44(param_1);
  piVar1 = param_1;
  if (piVar2 != (int *)0x0) {
    do {
      if (piVar2 == piVar1) {
        FUN_00416c08(param_1);
        return;
      }
      piVar1 = (int *)piVar1[8];
    } while (*(char *)((int)piVar1 + 199) != '\0');
  }
  return;
}


