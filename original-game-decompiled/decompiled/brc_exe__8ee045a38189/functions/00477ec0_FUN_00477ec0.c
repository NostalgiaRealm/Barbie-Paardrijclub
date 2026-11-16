
/* ==== FUN_00477ec0 @ 00477ec0 ==== 
 * signature: undefined __stdcall FUN_00477ec0(void)
 * body: 00477ec0-00477f00
 */

void FUN_00477ec0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_00825374;
  DAT_00825374 = puVar1;
  DAT_0082536c = puVar1[1];
  DAT_00825368 = puVar1[1] + 0xffc;
  return;
}


