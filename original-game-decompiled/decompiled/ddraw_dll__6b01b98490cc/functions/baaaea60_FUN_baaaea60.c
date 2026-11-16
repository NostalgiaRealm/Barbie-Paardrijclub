
/* ==== FUN_baaaea60 @ baaaea60 ==== 
 * signature: undefined4 __cdecl FUN_baaaea60(uint param_1, undefined4 * param_2)
 * body: baaaea60-baaaec5f
 */

undefined4 __cdecl FUN_baaaea60(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0x88760064;
  }
  if ((param_1 & 0x3000000) != 0) {
    return 0x88760064;
  }
  if ((param_1 & 0x18100) != 0) {
    return 0x88760064;
  }
  if ((param_1 & 0x80000000) != 0) {
    if ((param_1 & 0x1000) == 0) {
      return 0x88760064;
    }
    if ((param_1 & 0x4042000) != 0) {
      return 0x88760064;
    }
    if ((param_1 & 0x4800) == 0) {
      return 0x88760064;
    }
  }
  if ((param_1 & 0x30000000) != 0) {
    if ((param_1 & 0x800) != 0) {
      return 0x88760064;
    }
    if ((param_1 & 0x30000000) == 0x30000000) {
      return 0x88760064;
    }
  }
  if (((undefined *)*param_2 != &DAT_baada900) && ((param_1 & 0x24) != 0)) {
    return 0x88760064;
  }
  if (((param_1 & 0x800000) != 0) && ((param_1 & 0xff7fb7ff) != 0)) {
    return 0x88760064;
  }
  uVar2 = param_1 & 8;
  if (uVar2 != 0) {
    if ((param_1 & 0x20) != 0) {
      return 0x88760064;
    }
    if ((param_1 & 4) != 0) {
      if ((param_1 & 0x20002) == 0) {
        return 0x88760064;
      }
      if ((param_1 & 0x10) != 0) {
        return 0x88760064;
      }
    }
    if ((param_1 & 0x12c4) == 0) {
      return 0x88760064;
    }
    if ((param_1 & 0x420012) == 0) {
      return 0x88760064;
    }
  }
  if (((param_1 & 4) != 0) && ((param_1 & 0x22) != 0)) {
    return 0x88760064;
  }
  uVar1 = param_1 & 0x10;
  if ((uVar1 != 0) && (uVar2 == 0)) {
    return 0x88760064;
  }
  if ((param_1 & 0x200) != 0) {
    if ((param_1 & 0x10c4) != 0) {
      return 0x88760064;
    }
    if (((param_1 & 0x20000) != 0) && (uVar1 == 0)) {
      return 0x88760064;
    }
  }
  if (((param_1 & 0x40) != 0) && ((param_1 & 0x1084) != 0)) {
    return 0x88760064;
  }
  if ((param_1 & 0x80) != 0) {
    if ((param_1 & 0x1044) != 0) {
      return 0x88760064;
    }
    if (((param_1 & 0x20000) != 0) && (uVar1 == 0)) {
      return 0x88760064;
    }
  }
  if ((param_1 & 0x400000) == 0) {
    if ((((param_1 & 0x20000) != 0) && ((param_1 & 4) != 0)) && (uVar2 == 0)) {
      return 0x88760064;
    }
  }
  else {
    if ((param_1 & 0x1000) == 0) {
      return 0x88760064;
    }
    if ((param_1 & 0x20000) != 0) {
      return 0x88760064;
    }
  }
  if (((param_1 & 0x4000000) != 0) && ((param_1 & 0x1000) == 0)) {
    return 0x88760064;
  }
  return 0;
}


