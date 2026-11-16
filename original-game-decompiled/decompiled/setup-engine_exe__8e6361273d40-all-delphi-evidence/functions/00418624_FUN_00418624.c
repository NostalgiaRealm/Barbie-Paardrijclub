
/* ==== FUN_00418624 @ 00418624 ==== 
 * signature: undefined4 __register FUN_00418624(int * param_1)
 * body: 00418624-00418656
 */

undefined4 FUN_00418624(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = FUN_0041fa44(param_1);
  if (piVar1 != (int *)0x0) {
    for (; piVar1 != param_1; param_1 = (int *)param_1[8]) {
      if (*(char *)((int)param_1 + 0x37) == '\0') {
        return 0;
      }
      if ((char)param_1[0xe] == '\0') {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


