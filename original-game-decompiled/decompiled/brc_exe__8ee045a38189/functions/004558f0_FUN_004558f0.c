
/* ==== FUN_004558f0 @ 004558f0 ==== 
 * signature: undefined __stdcall FUN_004558f0(void)
 * body: 004558f0-00455930
 */

void FUN_004558f0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xff0);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a3b4;
  DAT_0080a3b4 = puVar1;
  DAT_0080a3bc = puVar1[1];
  DAT_0080a3b8 = puVar1[1] + 0xff0;
  return;
}


