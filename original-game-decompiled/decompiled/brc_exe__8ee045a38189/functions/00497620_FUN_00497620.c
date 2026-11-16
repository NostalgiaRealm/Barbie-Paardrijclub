
/* ==== FUN_00497620 @ 00497620 ==== 
 * signature: undefined __stdcall FUN_00497620(void)
 * body: 00497620-00497660
 */

void FUN_00497620(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0x1000);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_00829420;
  DAT_00829420 = puVar1;
  DAT_00829428 = puVar1[1];
  DAT_00829424 = puVar1[1] + 0x1000;
  return;
}


