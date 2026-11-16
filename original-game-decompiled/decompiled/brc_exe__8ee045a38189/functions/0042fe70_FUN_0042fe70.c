
/* ==== FUN_0042fe70 @ 0042fe70 ==== 
 * signature: uint __fastcall FUN_0042fe70(int param_1)
 * body: 0042fe70-0042fea0
 */

uint __fastcall FUN_0042fe70(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x1dc);
  if ((((uVar1 != 0) && (*(short *)(uVar1 + 0x148) == 0)) && (*(int *)(uVar1 + 0xe0) == 0)) &&
     (uVar1 = *(uint *)(param_1 + 0x28c), uVar1 == 0)) {
    return 1;
  }
  return uVar1 & 0xffff0000;
}


