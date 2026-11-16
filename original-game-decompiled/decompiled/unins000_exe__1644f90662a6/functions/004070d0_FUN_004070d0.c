
/* ==== FUN_004070d0 @ 004070d0 ==== 
 * signature: undefined __register FUN_004070d0(LPCSTR param_1, int * param_2)
 * body: 004070d0-004070f8
 */

void FUN_004070d0(LPCSTR param_1,int *param_2)

{
  LPCSTR pCVar1;
  
  pCVar1 = FUN_00407038((char *)(DelphiData_004070f9 + 0xb),param_1);
  FUN_004034f0((int)param_1,(int)(pCVar1 + 1),0x7fffffff,param_2);
  return;
}


