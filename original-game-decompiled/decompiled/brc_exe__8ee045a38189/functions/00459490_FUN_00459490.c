
/* ==== FUN_00459490 @ 00459490 ==== 
 * signature: undefined __stdcall FUN_00459490(void)
 * body: 00459490-004594d0
 */

void FUN_00459490(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xff8);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a430;
  DAT_0080a430 = puVar1;
  DAT_0080a42c = puVar1[1];
  DAT_0080a428 = puVar1[1] + 0xff8;
  return;
}


