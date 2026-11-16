
/* ==== FUN_58884dd0 @ 58884dd0 ==== 
 * signature: int __cdecl FUN_58884dd0(int param_1, undefined4 param_2)
 * body: 58884dd0-58884e07
 */

int __cdecl FUN_58884dd0(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x17:
    return param_1 - (param_1 + 1U & 0xfffffffe);
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    return param_1 - (param_1 + 3U & 0xfffffffc);
  default:
    return 0;
  }
}


