
/* ==== FUN_50027d70 @ 50027d70 ==== 
 * signature: undefined __cdecl FUN_50027d70(int * * * param_1, int param_2, undefined4 * param_3)
 * body: 50027d70-50027dcc
 */

void __cdecl FUN_50027d70(int ***param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    param_1[0x2d] = param_1[0x2c];
    param_1[0x2c] = (int **)0x0;
    FUN_50027ad0((int)param_1,param_2,param_3);
    return;
  }
  if (param_1[0x2d] == (int **)0x0) {
    FUN_50027ad0((int)param_1,param_2,(undefined4 *)0x0);
    return;
  }
  FUN_50027dd0(param_1,param_2,param_1[0x2d]);
  return;
}


