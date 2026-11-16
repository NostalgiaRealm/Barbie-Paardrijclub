
/* ==== FUN_100044c0 @ 100044c0 ==== 
 * signature: int __stdcall FUN_100044c0(char param_1)
 * body: 100044c0-100044ed
 */

int FUN_100044c0(char param_1)

{
  if (('/' < param_1) && (param_1 < ':')) {
    return param_1 + -0x30;
  }
  if (('@' < param_1) && (param_1 < 'G')) {
    return param_1 + -0x37;
  }
  return 0xffff;
}


