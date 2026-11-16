
/* ==== FUN_50027dd0 @ 50027dd0 ==== 
 * signature: undefined4 __cdecl FUN_50027dd0(int * * * param_1, int param_2, int * * param_3)
 * body: 50027dd0-50027e31
 */

undefined4 __cdecl FUN_50027dd0(int ***param_1,int param_2,int **param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x2c] == param_3) {
    return 0;
  }
  param_1[0x2c] = param_3;
  if (param_3 != (int **)0x0) {
    iVar1 = FUN_500151c0((int)param_3,param_1);
    if (iVar1 != 0) {
      return DAT_50051afc;
    }
    uVar2 = FUN_50027ad0((int)param_1,param_2,param_3 + 0x7c);
    return uVar2;
  }
  uVar2 = FUN_50027ad0((int)param_1,param_2,(undefined4 *)0x0);
  return uVar2;
}


