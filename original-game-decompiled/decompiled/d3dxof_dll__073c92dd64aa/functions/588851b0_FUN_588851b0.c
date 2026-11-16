
/* ==== FUN_588851b0 @ 588851b0 ==== 
 * signature: undefined4 __cdecl FUN_588851b0(int param_1, int param_2)
 * body: 588851b0-588851f0
 */

undefined4 __cdecl FUN_588851b0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar1 = FUN_58885200(param_2);
    *(uint *)(param_1 + 0x30) = uVar1;
    if ((uVar1 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x14) = 2;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x14) = 1;
    uVar2 = 0;
  }
  return uVar2;
}


