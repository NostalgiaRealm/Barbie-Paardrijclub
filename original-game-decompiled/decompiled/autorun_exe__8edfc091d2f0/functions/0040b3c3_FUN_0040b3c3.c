
/* ==== FUN_0040b3c3 @ 0040b3c3 ==== 
 * signature: uint __cdecl FUN_0040b3c3(int param_1)
 * body: 0040b3c3-0040b3ed
 */

uint __cdecl FUN_0040b3c3(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0040f638;
  while( true ) {
    if (DAT_0040f638 + DAT_0040f634 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


