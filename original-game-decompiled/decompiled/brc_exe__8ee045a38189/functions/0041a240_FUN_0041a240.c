
/* ==== FUN_0041a240 @ 0041a240 ==== 
 * signature: undefined4 * __stdcall FUN_0041a240(void)
 * body: 0041a240-0041a2af
 */

undefined4 * FUN_0041a240(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_00809a84;
  if (DAT_00809a84 != (undefined4 *)0x0) {
    DAT_00809a84 = (undefined4 *)*DAT_00809a84;
    return puVar1;
  }
  if (DAT_00809a80 == DAT_00809a7c) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0xffc);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_00809a78;
    DAT_00809a78 = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_00809a7c = puVar1 + 0x3ff;
    DAT_00809a80 = puVar1 + 3;
    return puVar1;
  }
  puVar1 = DAT_00809a80;
  DAT_00809a80 = DAT_00809a80 + 3;
  return puVar1;
}


