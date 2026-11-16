
/* ==== FUN_004540c0 @ 004540c0 ==== 
 * signature: undefined __stdcall FUN_004540c0(void)
 * body: 004540c0-00454100
 */

void FUN_004540c0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xff0);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a3d4;
  DAT_0080a3d4 = puVar1;
  DAT_0080a3d0 = puVar1[1];
  DAT_0080a3cc = puVar1[1] + 0xff0;
  return;
}


