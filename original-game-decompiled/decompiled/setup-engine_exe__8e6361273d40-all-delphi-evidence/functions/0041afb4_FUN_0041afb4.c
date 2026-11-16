
/* ==== FUN_0041afb4 @ 0041afb4 ==== 
 * signature: undefined __register FUN_0041afb4(int * param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9)
 * body: 0041afb4-0041b004
 */

void FUN_0041afb4(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041b600(param_1,0xd);
  Chord((HDC)param_1[1],param_2,param_3,param_9,param_8,param_7,param_6,param_5,param_4);
  (**(code **)(*param_1 + 0xc))();
  return;
}


