
/* ==== FUN_00496540 @ 00496540 ==== 
 * signature: undefined4 * __stdcall FUN_00496540(void)
 * body: 00496540-004965b4
 */

undefined4 * FUN_00496540(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_0080a4e4;
  if (DAT_0080a4e4 != (undefined4 *)0x0) {
    DAT_0080a4e4 = (undefined4 *)*DAT_0080a4e4;
    return puVar1;
  }
  if (DAT_0080a4e0 == DAT_0080a4dc) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0xffc);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_0080a4d8;
    DAT_0080a4d8 = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_0080a4dc = puVar1 + 0x3ff;
    DAT_0080a4e0 = puVar1 + 3;
    return puVar1;
  }
  puVar1 = DAT_0080a4e0;
  DAT_0080a4e0 = DAT_0080a4e0 + 3;
  return puVar1;
}


