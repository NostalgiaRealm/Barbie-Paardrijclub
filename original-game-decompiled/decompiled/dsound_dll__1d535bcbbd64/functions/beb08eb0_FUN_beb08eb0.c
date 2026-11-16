
/* ==== FUN_beb08eb0 @ beb08eb0 ==== 
 * signature: undefined4 __cdecl FUN_beb08eb0(int param_1)
 * body: beb08eb0-beb08ee6
 */

undefined4 __cdecl FUN_beb08eb0(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    return 0xffff;
  }
  iVar1 = (param_1 + 5) / 10;
  if (-1 < iVar1) {
    iVar1 = -1;
  }
  if (iVar1 < -0x3c4) {
    iVar1 = -0x3c4;
  }
  return (&DAT_beb0ea78)[iVar1];
}


