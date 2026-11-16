
/* ==== FUN_004a9110 @ 004a9110 ==== 
 * signature: undefined __stdcall FUN_004a9110(void)
 * body: 004a9110-004a9150
 */

void FUN_004a9110(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xff0);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_00829488;
  DAT_00829488 = puVar1;
  DAT_00829484 = puVar1[1];
  DAT_00829480 = puVar1[1] + 0xff0;
  return;
}


