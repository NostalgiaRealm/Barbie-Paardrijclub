
/* ==== FUN_004ae080 @ 004ae080 ==== 
 * signature: undefined __stdcall FUN_004ae080(void)
 * body: 004ae080-004ae0c0
 */

void FUN_004ae080(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0x1000);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_008614d0;
  DAT_008614d0 = puVar1;
  DAT_008614d8 = puVar1[1];
  DAT_008614d4 = puVar1[1] + 0x1000;
  return;
}


