
/* ==== FUN_baad2440 @ baad2440 ==== 
 * signature: undefined __cdecl FUN_baad2440(int param_1)
 * body: baad2440-baad2450
 */

void __cdecl FUN_baad2440(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}


