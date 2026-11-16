
/* ==== FUN_0047abb0 @ 0047abb0 ==== 
 * signature: undefined __stdcall FUN_0047abb0(void)
 * body: 0047abb0-0047abf0
 */

void FUN_0047abb0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a4c0;
  DAT_0080a4c0 = puVar1;
  DAT_0080a4c8 = puVar1[1];
  DAT_0080a4c4 = puVar1[1] + 0xffc;
  return;
}


