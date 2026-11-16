
/* ==== FUN_5001b0e0 @ 5001b0e0 ==== 
 * signature: undefined4 __stdcall FUN_5001b0e0(undefined4 param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 * param_8)
 * body: 5001b0e0-5001b0e9
 */

undefined4
FUN_5001b0e0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int *piVar1;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_4 == (undefined4 *)0x0) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
  }
  else {
    uStack_18 = *param_4;
    uStack_14 = param_4[1];
    uStack_10 = param_4[2];
  }
  fStack_24 = (float)*param_3;
  uStack_20 = param_3[1];
  uStack_1c = param_3[2];
  uStack_4 = param_7;
  uStack_c = param_5;
  uStack_8 = param_6;
  if (param_4 == (undefined4 *)0x0) {
    piVar1 = FUN_5001b2e0(param_1,&fStack_24);
  }
  else {
    piVar1 = FUN_5001b290(param_1,&fStack_24);
  }
  if (piVar1 == (int *)0x0) {
    piVar1 = FUN_5001b1c0(param_1,&fStack_24,((int)param_3 - param_2) / 0x24);
    if (piVar1 == (int *)0x0) {
      return DAT_50051afc;
    }
    FUN_5001b470(param_1,(int)piVar1);
  }
  *param_8 = piVar1[3];
  return 0;
}


