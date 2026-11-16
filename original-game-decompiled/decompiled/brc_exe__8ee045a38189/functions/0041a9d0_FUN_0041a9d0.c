
/* ==== FUN_0041a9d0 @ 0041a9d0 ==== 
 * signature: undefined4 __fastcall FUN_0041a9d0(int param_1)
 * body: 0041a9d0-0041a9f2
 */

undefined4 __fastcall FUN_0041a9d0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0xf0) - 1;
  *(uint *)(param_1 + 0xf0) = uVar1;
  if (uVar1 < 2) {
    *(undefined4 *)(param_1 + 0xf0) = 2;
  }
  return *(undefined4 *)(param_1 + 0xf0);
}


