
/* ==== FUN_00407108 @ 00407108 ==== 
 * signature: undefined __register FUN_00407108(LPCSTR param_1, int * param_2)
 * body: 00407108-00407143
 */

void FUN_00407108(LPCSTR param_1,int *param_2)

{
  LPCSTR pCVar1;
  
  pCVar1 = FUN_00407038((char *)(DelphiData_00407144 + 8),param_1);
  if (((int)pCVar1 < 1) || ((param_1 + -1)[(int)pCVar1] != '.')) {
    FUN_00403178(param_2);
  }
  else {
    FUN_004034f0((int)param_1,(int)pCVar1,0x7fffffff,param_2);
  }
  return;
}


