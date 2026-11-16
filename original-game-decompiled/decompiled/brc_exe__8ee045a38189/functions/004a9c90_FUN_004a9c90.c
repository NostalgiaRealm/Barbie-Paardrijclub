
/* ==== FUN_004a9c90 @ 004a9c90 ==== 
 * signature: undefined __stdcall FUN_004a9c90(void)
 * body: 004a9c90-004a9cd0
 */

void FUN_004a9c90(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xff0);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0082949c;
  DAT_0082949c = puVar1;
  DAT_008294a4 = puVar1[1];
  DAT_008294a0 = puVar1[1] + 0xff0;
  return;
}


