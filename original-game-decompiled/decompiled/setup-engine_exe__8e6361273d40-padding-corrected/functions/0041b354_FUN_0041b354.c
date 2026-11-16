
/* ==== FUN_0041b354 @ 0041b354 ==== 
 * signature: undefined __register FUN_0041b354(int * param_1, int param_2, int param_3, undefined * param_4)
 * body: 0041b354-0041b3bc
 */

void FUN_0041b354(int *param_1,int param_2,int param_3,undefined *param_4)

{
  int c;
  LPCSTR lpString;
  LONG LVar1;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041b600(param_1,0xb);
  c = FUN_004035f8((int)param_4);
  lpString = FUN_004037bc(param_4);
  TextOutA((HDC)param_1[1],param_2,param_3,lpString,c);
  LVar1 = FUN_0041b3c4(param_1,param_4);
  FUN_0041b1f8(param_1,LVar1 + param_2,param_3);
  (**(code **)(*param_1 + 0xc))();
  return;
}


