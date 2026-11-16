
/* ==== FUN_5888e360 @ 5888e360 ==== 
 * signature: undefined __cdecl FUN_5888e360(int * param_1)
 * body: 5888e360-5888e3bc
 */

void __cdecl FUN_5888e360(int *param_1)

{
  int iVar1;
  
  DAT_5889c404 = DAT_5889c404 + 1;
  iVar1 = FUN_588908f0(0x1000);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    param_1[3] = param_1[3] | 8;
    param_1[6] = 0x1000;
    *param_1 = param_1[2];
    param_1[1] = 0;
    return;
  }
  param_1[6] = 2;
  param_1[3] = param_1[3] | 4;
  param_1[2] = (int)(param_1 + 5);
  *param_1 = (int)(param_1 + 5);
  param_1[1] = 0;
  return;
}


