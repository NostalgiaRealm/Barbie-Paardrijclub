
/* ==== FUN_0041aa00 @ 0041aa00 ==== 
 * signature: undefined4 __fastcall FUN_0041aa00(int param_1)
 * body: 0041aa00-0041aa25
 */

undefined4 __fastcall FUN_0041aa00(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0xf0) + 1;
  *(uint *)(param_1 + 0xf0) = uVar1;
  if (*(uint *)(param_1 + 0xf4) < uVar1) {
    *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf4);
  }
  return *(undefined4 *)(param_1 + 0xf0);
}


