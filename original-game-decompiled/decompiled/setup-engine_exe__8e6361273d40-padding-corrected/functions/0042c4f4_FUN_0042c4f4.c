
/* ==== FUN_0042c4f4 @ 0042c4f4 ==== 
 * signature: undefined __register FUN_0042c4f4(int * param_1, int param_2, LPRECT param_3)
 * body: 0042c4f4-0042c557
 */

void FUN_0042c4f4(int *param_1,int param_2,LPRECT param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
  if ((param_2 == 0) || (param_2 < iVar1)) {
    FUN_00415714(param_1,0x198,param_2,param_3);
  }
  else if (iVar1 == param_2) {
    FUN_00415714(param_1,0x198,param_2 + -1,param_3);
    OffsetRect(param_3,0,param_3->bottom - param_3->top);
  }
  else {
    FUN_0040297c(&param_3->left,0x10,0);
  }
  return;
}


