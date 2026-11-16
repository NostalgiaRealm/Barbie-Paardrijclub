
/* ==== FUN_0044ff60 @ 0044ff60 ==== 
 * signature: undefined4 * __stdcall FUN_0044ff60(void)
 * body: 0044ff60-0044ffd4
 */

undefined4 * FUN_0044ff60(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_0080a3a8;
  if (DAT_0080a3a8 != (undefined4 *)0x0) {
    DAT_0080a3a8 = (undefined4 *)*DAT_0080a3a8;
    return puVar1;
  }
  if (DAT_0080a3a4 == DAT_0080a3a0) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0xffc);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_0080a3ac;
    DAT_0080a3ac = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_0080a3a0 = puVar1 + 0x3ff;
    DAT_0080a3a4 = puVar1 + 3;
    return puVar1;
  }
  puVar1 = DAT_0080a3a4;
  DAT_0080a3a4 = DAT_0080a3a4 + 3;
  return puVar1;
}


