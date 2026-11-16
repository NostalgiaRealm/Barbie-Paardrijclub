
/* ==== FUN_20010820 @ 20010820 ==== 
 * signature: undefined4 __stdcall FUN_20010820(uint param_1)
 * body: 20010820-20010856
 */

undefined4 FUN_20010820(uint param_1)

{
  switch(param_1 & 0xf0) {
  case 0x80:
  case 0x90:
  case 0xa0:
  case 0xb0:
  case 0xe0:
    return 3;
  case 0xc0:
  case 0xd0:
    return 2;
  default:
    return 0;
  }
}


