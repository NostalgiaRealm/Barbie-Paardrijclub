
/* ==== FUN_588944d0 @ 588944d0 ==== 
 * signature: undefined4 __stdcall FUN_588944d0(void)
 * body: 588944d0-5889457d
 */

undefined4 FUN_588944d0(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_5889c3ec == 0) {
    PTR_PTR_5889b934 = (undefined *)&PTR_DAT_5889b888;
    FUN_58894900(DAT_5889c440);
    FUN_58890490((undefined *)DAT_5889c440);
    DAT_5889c440 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_588909c0(1,0xac);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  uVar2 = FUN_58894580((char *)piVar1);
  if (uVar2 != 0) {
    FUN_58894900(piVar1);
    FUN_58890490((undefined *)piVar1);
    return 1;
  }
  PTR_PTR_5889b934 = (undefined *)piVar1;
  FUN_58894900(DAT_5889c440);
  FUN_58890490((undefined *)DAT_5889c440);
  DAT_5889c440 = piVar1;
  return 0;
}


