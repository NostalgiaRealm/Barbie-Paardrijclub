
/* ==== FUN_0040f430 @ 0040f430 ==== 
 * signature: undefined __stdcall FUN_0040f430(void)
 * body: 0040f430-0040f47d
 */

void FUN_0040f430(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00809a78;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_00809a78 = (undefined4 *)*puVar1;
    FUN_007dd9e0((LPVOID)puVar1[1]);
    FUN_007dd9e0(puVar1);
    puVar1 = DAT_00809a78;
  }
  DAT_00809a78 = puVar1;
  DAT_00809a84 = 0;
  DAT_00809a80 = 0;
  DAT_00809a7c = 0;
  return;
}


