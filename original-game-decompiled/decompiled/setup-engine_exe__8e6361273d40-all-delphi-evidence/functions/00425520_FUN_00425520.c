
/* ==== FUN_00425520 @ 00425520 ==== 
 * signature: undefined __register FUN_00425520(LPCSTR param_1, int * param_2)
 * body: 00425520-0042555b
 */

void FUN_00425520(LPCSTR param_1,int *param_2)

{
  LPCSTR pCVar1;
  
  pCVar1 = FUN_004253f8((char *)(DelphiKnownData_0042555c + 8),param_1);
  if (((int)pCVar1 < 1) || ((param_1 + -1)[(int)pCVar1] != '.')) {
    FUN_00403484(param_2);
  }
  else {
    FUN_004037fc((int)param_1,(int)pCVar1,0x7fffffff,param_2);
  }
  return;
}


