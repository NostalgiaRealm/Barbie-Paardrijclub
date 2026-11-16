
/* ==== FUN_0040839d @ 0040839d ==== 
 * signature: uint __cdecl FUN_0040839d(int param_1)
 * body: 0040839d-004083c7
 */

uint __cdecl FUN_0040839d(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_004102b8;
  while( true ) {
    if (DAT_004102b8 + DAT_004102b4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


