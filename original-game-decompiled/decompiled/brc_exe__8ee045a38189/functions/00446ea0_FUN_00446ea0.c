
/* ==== FUN_00446ea0 @ 00446ea0 ==== 
 * signature: undefined __stdcall FUN_00446ea0(void)
 * body: 00446ea0-00446f00
 */

void FUN_00446ea0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*DAT_0080a2f8;
  piVar2 = DAT_0080a2f8;
  if (piVar3 != DAT_0080a2f8) {
    do {
      if ((undefined4 *)piVar3[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar3[2])(1);
        piVar2 = DAT_0080a2f8;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar2);
  }
  piVar3 = (int *)*piVar2;
  while (piVar1 = piVar3, piVar1 != piVar2) {
    piVar3 = (int *)*piVar1;
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    *piVar1 = (int)DAT_0080a32c;
    DAT_0080a2fc = DAT_0080a2fc + -1;
    DAT_0080a32c = piVar1;
  }
  return;
}


