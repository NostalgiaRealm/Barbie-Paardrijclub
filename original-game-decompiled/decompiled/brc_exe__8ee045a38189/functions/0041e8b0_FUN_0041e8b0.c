
/* ==== FUN_0041e8b0 @ 0041e8b0 ==== 
 * signature: undefined4 * __stdcall FUN_0041e8b0(void)
 * body: 0041e8b0-0041e91f
 */

undefined4 * FUN_0041e8b0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_00809fd0;
  if (DAT_00809fd0 != (undefined4 *)0x0) {
    DAT_00809fd0 = (undefined4 *)*DAT_00809fd0;
    return puVar1;
  }
  if (DAT_00809fcc == DAT_00809fc8) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0xffc);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_00809fc4;
    DAT_00809fc4 = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_00809fc8 = puVar1 + 0x3ff;
    DAT_00809fcc = puVar1 + 3;
    return puVar1;
  }
  puVar1 = DAT_00809fcc;
  DAT_00809fcc = DAT_00809fcc + 3;
  return puVar1;
}


