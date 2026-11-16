
/* ==== FUN_00449d70 @ 00449d70 ==== 
 * signature: undefined __stdcall FUN_00449d70(void)
 * body: 00449d70-00449db0
 */

void FUN_00449d70(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xff0);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a33c;
  DAT_0080a33c = puVar1;
  DAT_0080a338 = puVar1[1];
  DAT_0080a334 = puVar1[1] + 0xff0;
  return;
}


