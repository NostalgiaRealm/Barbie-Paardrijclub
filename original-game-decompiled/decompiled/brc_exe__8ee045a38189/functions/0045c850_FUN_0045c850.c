
/* ==== FUN_0045c850 @ 0045c850 ==== 
 * signature: undefined4 * __stdcall FUN_0045c850(void)
 * body: 0045c850-0045c8c4
 */

undefined4 * FUN_0045c850(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = DAT_0080a46c;
  if (DAT_0080a46c != (undefined4 *)0x0) {
    DAT_0080a46c = (undefined4 *)*DAT_0080a46c;
    return puVar1;
  }
  if (DAT_0080a49c == DAT_0080a498) {
    puVar1 = operator_new(8);
    pvVar2 = operator_new(0xffc);
    puVar1[1] = pvVar2;
    *puVar1 = DAT_0080a494;
    DAT_0080a494 = puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    DAT_0080a498 = puVar1 + 0x3ff;
    DAT_0080a49c = puVar1 + 3;
    return puVar1;
  }
  puVar1 = DAT_0080a49c;
  DAT_0080a49c = DAT_0080a49c + 3;
  return puVar1;
}


