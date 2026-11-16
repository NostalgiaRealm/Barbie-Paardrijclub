
/* ==== FUN_5003f838 @ 5003f838 ==== 
 * signature: undefined4 __cdecl FUN_5003f838(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 5003f838-5003f859
 */

undefined4 __cdecl
FUN_5003f838(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


