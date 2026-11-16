
/* ==== FUN_004964e0 @ 004964e0 ==== 
 * signature: undefined __stdcall FUN_004964e0(void)
 * body: 004964e0-00496530
 */

void FUN_004964e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0080a4d8;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0080a4d8 = (undefined4 *)*puVar1;
    FUN_007dd9e0((LPVOID)puVar1[1]);
    FUN_007dd9e0(puVar1);
    puVar1 = DAT_0080a4d8;
  }
  DAT_0080a4d8 = puVar1;
  DAT_0080a4e4 = 0;
  DAT_0080a4e0 = 0;
  DAT_0080a4dc = 0;
  return;
}


