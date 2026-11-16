
/* ==== FUN_00413e00 @ 00413e00 ==== 
 * signature: undefined __register FUN_00413e00(char * param_1, int * param_2)
 * body: 00413e00-00413e37
 */

void FUN_00413e00(char *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004038e0((char *)(DelphiKnownData_00413e38 + 8),param_1);
  if (iVar1 == 0) {
    FUN_00403518(param_2,(int)param_1);
  }
  else {
    FUN_004037fc((int)param_1,1,iVar1 - 1,param_2);
  }
  return;
}


