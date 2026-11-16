
/* ==== FUN_700416e0 @ 700416e0 ==== 
 * signature: undefined4 __cdecl FUN_700416e0(int * param_1, uint param_2)
 * body: 700416e0-7004172b
 */

undefined4 __cdecl FUN_700416e0(int *param_1,uint param_2)

{
  if ((param_2 & 0xffffff00) == 0) {
    *(char *)*param_1 = (char)param_2;
    *param_1 = *param_1 + 1;
    return 1;
  }
  if ((param_2 & 0xffff0000) == 0) {
    *(short *)*param_1 = (short)param_2;
    *param_1 = *param_1 + 2;
    return 2;
  }
  *(uint *)*param_1 = param_2;
  *param_1 = *param_1 + 4;
  return 3;
}


