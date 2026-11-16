
/* ==== FUN_004037fc @ 004037fc ==== 
 * signature: undefined __register FUN_004037fc(int param_1, int param_2, uint param_3, int * param_4)
 * body: 004037fc-0040383a
 */

void FUN_004037fc(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + -4), iVar1 != 0)) {
    iVar2 = param_2 + -1;
    if (param_2 < 1) {
      iVar2 = 0;
    }
    else if (iVar1 <= iVar2) goto LAB_0040382e;
    if (-1 < (int)param_3) {
      if (iVar1 - iVar2 < (int)param_3) {
        param_3 = iVar1 - iVar2;
      }
      FUN_00403564(param_4,(undefined4 *)(iVar2 + param_1),param_3);
      return;
    }
  }
LAB_0040382e:
  FUN_00403484(param_4);
  return;
}


