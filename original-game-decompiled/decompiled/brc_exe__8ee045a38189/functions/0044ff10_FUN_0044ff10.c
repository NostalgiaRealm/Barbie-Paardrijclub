
/* ==== FUN_0044ff10 @ 0044ff10 ==== 
 * signature: undefined __stdcall FUN_0044ff10(void)
 * body: 0044ff10-0044ff50
 */

void FUN_0044ff10(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a3ac;
  DAT_0080a3ac = puVar1;
  DAT_0080a3a4 = puVar1[1];
  DAT_0080a3a0 = puVar1[1] + 0xffc;
  return;
}


