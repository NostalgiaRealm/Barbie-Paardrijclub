
/* ==== FUN_00497670 @ 00497670 ==== 
 * signature: undefined4 * __stdcall FUN_00497670(void)
 * body: 00497670-004976e4
 */

undefined4 * FUN_00497670(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_0080a4d4;
  if (DAT_0080a4d4 != (undefined4 *)0x0) {
    DAT_0080a4d4 = (undefined4 *)*DAT_0080a4d4;
    return puVar1;
  }
  if (DAT_00829428 == DAT_00829424) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0x1000);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_00829420;
    DAT_00829420 = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_00829424 = puVar1 + 0x400;
    DAT_00829428 = puVar1 + 4;
    return puVar1;
  }
  puVar1 = DAT_00829428;
  DAT_00829428 = DAT_00829428 + 4;
  return puVar1;
}


