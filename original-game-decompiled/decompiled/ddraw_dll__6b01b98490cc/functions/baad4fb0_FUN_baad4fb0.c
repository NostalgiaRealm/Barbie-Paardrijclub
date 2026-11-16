
/* ==== FUN_baad4fb0 @ baad4fb0 ==== 
 * signature: undefined4 __cdecl FUN_baad4fb0(undefined4 param_1, char param_2)
 * body: baad4fb0-baad5055
 */

undefined4 __cdecl FUN_baad4fb0(undefined4 param_1,char param_2)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = (undefined2)((byte)param_2 - 1 >> 0x10);
    switch(param_2) {
    case '\x01':
      return CONCAT22(uVar1,0xff01);
    default:
      return CONCAT22(uVar1,0xffff);
    case '\b':
      return CONCAT22(uVar1,8);
    case '\x10':
      return CONCAT22(uVar1,0x610);
    case '\x18':
      return CONCAT22(uVar1,0xff18);
    case ' ':
      return CONCAT22(uVar1,0x220);
    }
  default:
    if (param_2 != '\x01') {
      return 0xffff;
    }
    return 0xff01;
  case 3:
    break;
  case 4:
    if (param_2 == '\x10') {
      return 0x510;
    }
    if (param_2 != ' ') {
      return 0xffff;
    }
    return 800;
  case 5:
    return CONCAT22((short)((uint)in_EAX >> 0x10),0x710);
  }
  if (param_2 == '\x10') {
    return 0x610;
  }
  if (param_2 != ' ') {
    return 0xffff;
  }
  return 0x220;
}


