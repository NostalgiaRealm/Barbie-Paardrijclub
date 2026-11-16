
/* ==== FUN_0047bf30 @ 0047bf30 ==== 
 * signature: undefined __stdcall FUN_0047bf30(void)
 * body: 0047bf30-0047bf70
 */

void FUN_0047bf30(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a494;
  DAT_0080a494 = puVar1;
  DAT_0080a49c = puVar1[1];
  DAT_0080a498 = puVar1[1] + 0xffc;
  return;
}


