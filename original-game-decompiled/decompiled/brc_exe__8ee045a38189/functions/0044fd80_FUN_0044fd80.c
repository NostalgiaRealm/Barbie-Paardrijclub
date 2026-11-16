
/* ==== FUN_0044fd80 @ 0044fd80 ==== 
 * signature: undefined __stdcall FUN_0044fd80(void)
 * body: 0044fd80-0044fdc0
 */

void FUN_0044fd80(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a398;
  DAT_0080a398 = puVar1;
  DAT_0080a38c = puVar1[1];
  DAT_0080a388 = puVar1[1] + 0xffc;
  return;
}


