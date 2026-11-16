
/* ==== FUN_00477400 @ 00477400 ==== 
 * signature: undefined4 * __stdcall FUN_00477400(void)
 * body: 00477400-00477474
 */

undefined4 * FUN_00477400(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_0080eb34;
  if (DAT_0080eb34 != (undefined4 *)0x0) {
    DAT_0080eb34 = (undefined4 *)*DAT_0080eb34;
    return puVar1;
  }
  if (DAT_0080eb40 == DAT_0080eb3c) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0xffc);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_0080eb38;
    DAT_0080eb38 = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_0080eb3c = puVar1 + 0x3ff;
    DAT_0080eb40 = puVar1 + 3;
    return puVar1;
  }
  puVar1 = DAT_0080eb40;
  DAT_0080eb40 = DAT_0080eb40 + 3;
  return puVar1;
}


