
/* ==== FUN_00458f90 @ 00458f90 ==== 
 * signature: undefined4 * __stdcall FUN_00458f90(void)
 * body: 00458f90-00459004
 */

undefined4 * FUN_00458f90(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_0080a438;
  if (DAT_0080a438 != (undefined4 *)0x0) {
    DAT_0080a438 = (undefined4 *)*DAT_0080a438;
    return puVar1;
  }
  if (DAT_0080a42c == DAT_0080a428) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0xff8);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_0080a430;
    DAT_0080a430 = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_0080a428 = puVar1 + 0x3fe;
    DAT_0080a42c = puVar1 + 7;
    return puVar1;
  }
  puVar1 = DAT_0080a42c;
  DAT_0080a42c = DAT_0080a42c + 7;
  return puVar1;
}


