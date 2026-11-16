
/* ==== FUN_52233254 @ 52233254 ==== 
 * signature: undefined4 __cdecl FUN_52233254(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 52233254-52233275
 */

undefined4 __cdecl
FUN_52233254(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


