
/* ==== FUN_1028_10ae @ 1028:10ae ==== 
 * signature: undefined __cdecl16far FUN_1028_10ae(void)
 * body: 1028:10ae-1028:113e;1028:1140-1028:1187
 */

uint __cdecl16far FUN_1028_10ae(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  
  if (((((param_4 == 0 && param_3 == 0) || (param_2 == 0 && param_1 == 0)) || (param_1 < 7)) ||
      (param_4 < param_2)) ||
     (((param_4 == param_2 && (param_3 <= param_1)) ||
      ((param_4 - param_2 != (uint)(param_3 < param_1) || (0x50 < param_3 - param_1)))))) {
    return param_1;
  }
  if (((*(char *)(param_3 - 6) == -0x17) && (*(char *)(param_3 - 3) == -0x36)) &&
     ((*(byte *)(param_3 - 2) == param_5 && (*(char *)(param_3 - 1) == '\0')))) {
    uVar1 = (param_3 + *(int *)(param_3 - 5)) - 3;
  }
  else {
    if (*(char *)(param_3 - 8) != -0x17) {
      return param_1;
    }
    if (*(char *)(param_3 - 5) != -0x4a) {
      return param_1;
    }
    if (*(char *)(param_3 - 4) != -0x80) {
      return param_1;
    }
    if (*(char *)(param_3 - 3) != -0x36) {
      return param_1;
    }
    if (*(byte *)(param_3 - 2) != param_5) {
      return param_1;
    }
    if (*(char *)(param_3 - 1) != '\0') {
      return param_1;
    }
    uVar1 = (param_3 + *(int *)(param_3 - 7)) - 5;
  }
  return uVar1;
}


