
/* ==== FUN_0044a020 @ 0044a020 ==== 
 * signature: undefined __stdcall FUN_0044a020(void)
 * body: 0044a020-0044a060
 */

void FUN_0044a020(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xff0);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a310;
  DAT_0080a310 = puVar1;
  DAT_0080a30c = puVar1[1];
  DAT_0080a308 = puVar1[1] + 0xff0;
  return;
}


