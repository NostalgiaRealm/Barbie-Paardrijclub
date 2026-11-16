
/* ==== FUN_007e3a79 @ 007e3a79 ==== 
 * signature: uint __cdecl FUN_007e3a79(int param_1)
 * body: 007e3a79-007e3aa3
 */

uint __cdecl FUN_007e3a79(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00861a7c;
  while( true ) {
    if (DAT_00861a7c + DAT_00861a78 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


