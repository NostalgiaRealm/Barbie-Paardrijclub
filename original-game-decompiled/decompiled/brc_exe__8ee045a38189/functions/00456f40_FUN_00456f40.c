
/* ==== FUN_00456f40 @ 00456f40 ==== 
 * signature: undefined __stdcall FUN_00456f40(void)
 * body: 00456f40-00456f80
 */

void FUN_00456f40(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a3ec;
  DAT_0080a3ec = puVar1;
  DAT_0080a3f4 = puVar1[1];
  DAT_0080a3f0 = puVar1[1] + 0xffc;
  return;
}


