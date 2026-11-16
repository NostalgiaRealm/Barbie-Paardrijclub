
/* ==== FUN_50027e40 @ 50027e40 ==== 
 * signature: undefined4 __cdecl FUN_50027e40(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 50027e40-50027e92
 */

undefined4 __cdecl
FUN_50027e40(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 0x1a6);
  if (param_6 == 0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,param_5,param_4,3);
    return 0;
  }
  (**(code **)(*piVar1 + 0x30))(piVar1,param_5,param_4,1);
  (**(code **)(*piVar1 + 0x30))(piVar1,param_3,param_6,2);
  return 0;
}


