
/* ==== FUN_700058e0 @ 700058e0 ==== 
 * signature: undefined4 __stdcall FUN_700058e0(int param_1, int param_2)
 * body: 700058e0-7000590f
 */

undefined4 FUN_700058e0(int param_1,int param_2)

{
  byte bVar1;
  
  *(undefined4 *)(param_2 + 4) = 1;
  bVar1 = *(byte *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(param_2 + 8) = CONCAT31((uint3)bVar1,3);
  return 0;
}


