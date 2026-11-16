
/* ==== FUN_70005380 @ 70005380 ==== 
 * signature: undefined4 __stdcall FUN_70005380(int param_1, int param_2)
 * body: 70005380-700053a8
 */

undefined4 FUN_70005380(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 8) = 0x102;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 4) = 1;
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  return 0;
}


