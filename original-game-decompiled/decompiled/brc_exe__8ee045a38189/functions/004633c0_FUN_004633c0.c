
/* ==== FUN_004633c0 @ 004633c0 ==== 
 * signature: undefined4 * __stdcall FUN_004633c0(void)
 * body: 004633c0-00463434
 */

undefined4 * FUN_004633c0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_0080a960;
  if (DAT_0080a960 != (undefined4 *)0x0) {
    DAT_0080a960 = (undefined4 *)*DAT_0080a960;
    return puVar1;
  }
  if (DAT_0080a95c == DAT_0080a958) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0x1000);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_0080a954;
    DAT_0080a954 = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_0080a958 = puVar1 + 0x400;
    DAT_0080a95c = puVar1 + 4;
    return puVar1;
  }
  puVar1 = DAT_0080a95c;
  DAT_0080a95c = DAT_0080a95c + 4;
  return puVar1;
}


