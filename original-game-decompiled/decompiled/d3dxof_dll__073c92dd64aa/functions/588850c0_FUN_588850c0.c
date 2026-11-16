
/* ==== FUN_588850c0 @ 588850c0 ==== 
 * signature: undefined4 __stdcall FUN_588850c0(int param_1)
 * body: 588850c0-588850cf
 */

undefined4 FUN_588850c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
  }
  return uVar1;
}


