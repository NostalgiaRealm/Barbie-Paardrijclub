
/* ==== FUN_00469270 @ 00469270 ==== 
 * signature: undefined __stdcall FUN_00469270(void)
 * body: 00469270-004692b0
 */

void FUN_00469270(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a4d8;
  DAT_0080a4d8 = puVar1;
  DAT_0080a4e0 = puVar1[1];
  DAT_0080a4dc = puVar1[1] + 0xffc;
  return;
}


