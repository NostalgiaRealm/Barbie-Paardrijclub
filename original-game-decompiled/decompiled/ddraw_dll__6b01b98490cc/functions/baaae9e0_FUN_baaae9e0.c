
/* ==== FUN_baaae9e0 @ baaae9e0 ==== 
 * signature: uint __cdecl FUN_baaae9e0(uint param_1, undefined4 param_2)
 * body: baaae9e0-baaaea1b
 */

uint __cdecl FUN_baaae9e0(uint param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    return param_1 << 3;
  case 2:
    return param_1 << 2;
  default:
    return 0;
  case 4:
    return param_1 * 2;
  case 8:
    break;
  case 0x10:
    return param_1 >> 1;
  case 0x18:
    return param_1 / 3;
  case 0x20:
    param_1 = param_1 >> 2;
  }
  return param_1;
}


