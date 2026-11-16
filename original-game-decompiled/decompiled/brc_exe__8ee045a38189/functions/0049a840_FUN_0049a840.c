
/* ==== FUN_0049a840 @ 0049a840 ==== 
 * signature: uint __cdecl FUN_0049a840(int * param_1, int * param_2, int * param_3)
 * body: 0049a840-0049a8b5
 */

uint __cdecl FUN_0049a840(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  if (*param_2 < *param_3) {
    *param_1 = *param_1 + (*param_3 - *param_2);
    *param_2 = *param_3;
  }
  if (param_3[2] < param_2[2]) {
    param_2[2] = param_3[2];
  }
  if (param_2[1] < param_3[1]) {
    param_1[1] = param_1[1] + (param_3[1] - param_2[1]);
    param_2[1] = param_3[1];
  }
  if (param_3[3] < param_2[3]) {
    param_2[3] = param_3[3];
  }
  if ((*param_2 < param_2[2]) &&
     (piVar1 = param_2 + 1, param_2 = (int *)param_2[3], *piVar1 < (int)param_2)) {
    return CONCAT22((short)((uint)param_2 >> 0x10),1);
  }
  return (uint)param_2 & 0xffff0000;
}


