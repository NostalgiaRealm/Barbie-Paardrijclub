
/* ==== FUN_00450130 @ 00450130 ==== 
 * signature: undefined __stdcall FUN_00450130(void)
 * body: 00450130-00450170
 */

void FUN_00450130(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = operator_new(8);
  pvVar2 = operator_new(0xffc);
  puVar1[1] = pvVar2;
  *puVar1 = DAT_0080a39c;
  DAT_0080a39c = puVar1;
  DAT_0080a37c = puVar1[1];
  DAT_0080a378 = puVar1[1] + 0xffc;
  return;
}


