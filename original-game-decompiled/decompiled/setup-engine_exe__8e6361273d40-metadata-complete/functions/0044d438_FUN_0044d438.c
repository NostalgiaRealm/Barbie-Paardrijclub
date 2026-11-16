
/* ==== FUN_0044d438 @ 0044d438 ==== 
 * signature: undefined __register FUN_0044d438(LPCSTR param_1, undefined4 * param_2, int * param_3)
 * body: 0044d438-0044d474
 */

void FUN_0044d438(LPCSTR param_1,undefined4 *param_2,int *param_3)

{
  LPSTR pCVar1;
  
  if ((param_1 != (LPCSTR)0x0) && (pCVar1 = FUN_0042537c(param_1), *pCVar1 != '\\')) {
    FUN_004036b8(param_3,3);
    return;
  }
  FUN_00403644(param_3,(undefined4 *)param_1,param_2);
  return;
}


