
/* ==== FUN_58894e80 @ 58894e80 ==== 
 * signature: undefined4 __stdcall FUN_58894e80(void)
 * body: 58894e80-58894f6e
 */

undefined4 FUN_58894e80(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_5889c3e4 == 0) {
    PTR_DAT_5889b940 = *(undefined **)PTR_PTR_5889b970;
    PTR_DAT_5889b944 = *(undefined **)(PTR_PTR_5889b970 + 4);
    PTR_DAT_5889b948 = *(undefined **)(PTR_PTR_5889b970 + 8);
    PTR_PTR_5889b970 = (undefined *)&PTR_DAT_5889b940;
    FUN_58895100((int)DAT_5889c450);
    FUN_58890490((undefined *)DAT_5889c450);
    DAT_5889c450 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_588909c0(1,0x30);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_58894f70((int)piVar1);
  if (uVar2 != 0) {
    FUN_58895100((int)piVar1);
    FUN_58890490((undefined *)piVar1);
    return 1;
  }
  *piVar1 = *(int *)PTR_PTR_5889b970;
  piVar1[1] = *(int *)(PTR_PTR_5889b970 + 4);
  piVar1[2] = *(int *)(PTR_PTR_5889b970 + 8);
  PTR_PTR_5889b970 = (undefined *)piVar1;
  FUN_58895100((int)DAT_5889c450);
  FUN_58890490((undefined *)DAT_5889c450);
  DAT_5889c450 = piVar1;
  return 0;
}


