
/* ==== FUN_50027a80 @ 50027a80 ==== 
 * signature: undefined4 __cdecl FUN_50027a80(int * * * param_1, int * param_2, uint param_3, int param_4, int * * * param_5)
 * body: 50027a80-50027acb
 */

undefined4 __cdecl FUN_50027a80(int ***param_1,int *param_2,uint param_3,int param_4,int ***param_5)

{
  undefined4 local_50 [20];
  
  FUN_50027960(param_1,local_50,param_3,param_4,param_5);
  (**(code **)(*param_2 + 0x10))(param_2,local_50);
  return 0;
}


