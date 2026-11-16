
/* ==== FUN_10001d90 @ 10001d90 ==== 
 * signature: undefined4 __cdecl FUN_10001d90(uint param_1)
 * body: 10001d90-10001dfb
 */

undefined4 __cdecl FUN_10001d90(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xf0f;
  if (uVar1 < 0x102) {
    if (uVar1 == 0x101) {
switchD_10001dc1_caseD_105:
      return 2;
    }
    switch(uVar1) {
    case 0:
    case 1:
      return 1;
    case 2:
      return 3;
    case 3:
    case 4:
      return 6;
    case 5:
      goto switchD_10001da7_caseD_5;
    }
  }
  else if (uVar1 < 0x203) {
    if (uVar1 == 0x202) {
      return 5;
    }
    switch(uVar1) {
    case 0x102:
switchD_10001da7_caseD_5:
      return 4;
    case 0x103:
    case 0x104:
      return 7;
    case 0x105:
      goto switchD_10001dc1_caseD_105;
    }
  }
  else if (uVar1 == 0x203) {
    return 2;
  }
  return 0;
}


