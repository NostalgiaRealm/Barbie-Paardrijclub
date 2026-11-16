
/* ==== FUN_00479502 @ 00479502 ==== 
 * signature: undefined __register FUN_00479502(int param_1, int param_2, uint param_3, int * param_4)
 * body: 00479502-00479503
 */

void FUN_00479502(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0043c098(*(int *)(param_1 + 4),(char)param_3,param_3);
  piVar2 = FUN_00432f18(iVar1);
  *param_4 = (int)piVar2;
  if (*param_4 != 0) {
    FUN_00431134(param_2,*param_4);
  }
  return;
}


