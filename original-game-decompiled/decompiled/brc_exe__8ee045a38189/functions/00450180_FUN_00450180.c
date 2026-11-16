
/* ==== FUN_00450180 @ 00450180 ==== 
 * signature: undefined4 * __stdcall FUN_00450180(void)
 * body: 00450180-004501f4
 */

undefined4 * FUN_00450180(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_0080a380;
  if (DAT_0080a380 != (undefined4 *)0x0) {
    DAT_0080a380 = (undefined4 *)*DAT_0080a380;
    return puVar1;
  }
  if (DAT_0080a37c == DAT_0080a378) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0xffc);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_0080a39c;
    DAT_0080a39c = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_0080a378 = puVar1 + 0x3ff;
    DAT_0080a37c = puVar1 + 3;
    return puVar1;
  }
  puVar1 = DAT_0080a37c;
  DAT_0080a37c = DAT_0080a37c + 3;
  return puVar1;
}


