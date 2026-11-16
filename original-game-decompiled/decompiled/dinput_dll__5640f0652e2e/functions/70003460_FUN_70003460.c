
/* ==== FUN_70003460 @ 70003460 ==== 
 * signature: uint __stdcall FUN_70003460(int param_1, uint param_2)
 * body: 70003460-700034a5
 */

uint FUN_70003460(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_70008450(param_2,1);
  if (-1 < (int)uVar1) {
    if ((*(uint *)(param_1 + 0x88) & 0x100) != 0) {
      if ((param_2 == 0) && (uVar1 = FUN_70004530(param_1), (int)uVar1 < 0)) {
        return uVar1;
      }
      *(uint *)(param_1 + 0xbc) = param_2;
      return 0;
    }
    uVar1 = 0x80004001;
  }
  return uVar1;
}


