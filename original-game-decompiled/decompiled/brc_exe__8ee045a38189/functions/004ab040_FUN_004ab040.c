
/* ==== FUN_004ab040 @ 004ab040 ==== 
 * signature: undefined __stdcall FUN_004ab040(void)
 * body: 004ab040-004ab072
 */

void FUN_004ab040(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00829488;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_00829488 = (undefined4 *)*puVar1;
    FUN_007dd9e0((LPVOID)puVar1[1]);
    FUN_007dd9e0(puVar1);
    puVar1 = DAT_00829488;
  }
  DAT_00829488 = puVar1;
  return;
}


