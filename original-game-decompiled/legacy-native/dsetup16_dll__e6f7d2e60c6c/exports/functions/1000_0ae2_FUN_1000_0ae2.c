
/* ==== FUN_1000_0ae2 @ 1000:0ae2 ==== 
 * signature: undefined __cdecl16near FUN_1000_0ae2(void)
 * body: 1000:0ae2-1000:0b18
 */

void __cdecl16near FUN_1000_0ae2(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1000_155c(param_1[3],param_1[4]);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


