
/* ==== FUN_5002d170 @ 5002d170 ==== 
 * signature: undefined4 __cdecl FUN_5002d170(int * param_1, int * param_2)
 * body: 5002d170-5002d1e7
 */

undefined4 __cdecl FUN_5002d170(int *param_1,int *param_2)

{
  if ((((*param_2 != *param_1) || (param_2[1] != param_1[1])) || (param_2[2] != param_1[2])) ||
     (param_1[3] != param_2[3])) {
    return 0;
  }
  if ((*param_1 != 0) &&
     (((param_2[4] != param_1[4] || (param_2[5] != param_1[5])) ||
      ((param_2[6] != param_1[6] || ((param_2[7] != param_1[7] || (param_2[8] != param_1[8]))))))))
  {
    return 0;
  }
  return 1;
}


