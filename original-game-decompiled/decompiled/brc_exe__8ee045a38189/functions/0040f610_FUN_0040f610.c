
/* ==== FUN_0040f610 @ 0040f610 ==== 
 * signature: undefined __stdcall FUN_0040f610(void)
 * body: 0040f610-0040f64d
 */

void FUN_0040f610(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_00809a78;
  DAT_00809a78 = puVar1;
  DAT_00809a80 = puVar1[1];
  DAT_00809a7c = puVar1[1] + 0xffc;
  return;
}


