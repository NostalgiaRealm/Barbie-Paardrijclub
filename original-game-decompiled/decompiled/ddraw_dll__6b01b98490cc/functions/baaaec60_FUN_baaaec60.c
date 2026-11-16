
/* ==== FUN_baaaec60 @ baaaec60 ==== 
 * signature: uint __cdecl FUN_baaaec60(int param_1, uint param_2, uint param_3, undefined4 param_4)
 * body: baaaec60-baaaed53
 */

uint __cdecl FUN_baaaec60(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = FUN_baaadfe0(param_3,param_4);
  if (uVar2 != 0) {
    if ((param_2 & 0x800) != 0) {
      if ((uVar2 & 3) != 0) {
        uVar2 = (uVar2 - (uVar2 & 3)) + 4;
      }
      return uVar2;
    }
    if ((*(uint *)(param_1 + 4) & 0x200000) != 0) {
      return uVar2;
    }
    if ((param_2 & 0x80) == 0) {
      if ((param_2 & 0x1000) == 0) {
        if ((param_2 & 0x20000) == 0) {
          if ((param_2 & 2) == 0) {
            uVar1 = *(uint *)(param_1 + 0x3d8);
            if ((uVar1 != 0) && (uVar2 % uVar1 != 0)) {
              uVar2 = (uVar2 - uVar2 % uVar1) + uVar1;
            }
          }
          else {
            uVar1 = *(uint *)(param_1 + 1000);
            if ((uVar1 != 0) && (uVar2 % uVar1 != 0)) {
              return (uVar2 - uVar2 % uVar1) + uVar1;
            }
          }
        }
        else {
          uVar1 = *(uint *)(param_1 + 0x3e4);
          if ((uVar1 != 0) && (uVar2 % uVar1 != 0)) {
            return (uVar2 - uVar2 % uVar1) + uVar1;
          }
        }
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x3e0);
        if ((uVar1 != 0) && (uVar2 % uVar1 != 0)) {
          return (uVar2 - uVar2 % uVar1) + uVar1;
        }
      }
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x3dc);
      if ((uVar1 != 0) && (uVar2 % uVar1 != 0)) {
        return (uVar2 - uVar2 % uVar1) + uVar1;
      }
    }
  }
  return uVar2;
}


