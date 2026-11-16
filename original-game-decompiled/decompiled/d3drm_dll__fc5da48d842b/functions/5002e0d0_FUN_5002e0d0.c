
/* ==== FUN_5002e0d0 @ 5002e0d0 ==== 
 * signature: undefined4 __cdecl FUN_5002e0d0(int param_1, int * param_2, undefined4 * param_3, int param_4)
 * body: 5002e0d0-5002e11c
 */

undefined4 __cdecl FUN_5002e0d0(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = FUN_50010e20(param_2 + 7,param_2[1] * param_2[6]);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  if (param_1 == 1) {
    FUN_5002e120(param_2,param_3,param_4);
    return 0;
  }
  FUN_5002e1d0(param_2,(int)param_3,param_4);
  return 0;
}


