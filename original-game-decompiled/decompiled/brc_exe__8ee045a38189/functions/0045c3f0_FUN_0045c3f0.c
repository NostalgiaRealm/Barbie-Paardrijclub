
/* ==== FUN_0045c3f0 @ 0045c3f0 ==== 
 * signature: undefined __stdcall FUN_0045c3f0(void)
 * body: 0045c3f0-0045c430
 */

void FUN_0045c3f0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a484;
  DAT_0080a484 = puVar1;
  DAT_0080a478 = puVar1[1];
  DAT_0080a474 = puVar1[1] + 0xffc;
  return;
}


