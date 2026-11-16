
/* ==== FUN_0042548f @ 0042548f ==== 
 * signature: undefined __register FUN_0042548f(LPCSTR param_1, int * param_2)
 * body: 0042548f-004254d9
 */

void FUN_0042548f(LPCSTR param_1,int *param_2)

{
  LPCSTR pCVar1;
  LPSTR pCVar2;
  int unaff_EBX;
  
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  pCVar1 = FUN_004253f8((char *)(DelphiKnownData_004254dc + 8),param_1);
  if ((1 < (int)pCVar1) && ((param_1 + -1)[(int)pCVar1] == '\\')) {
    pCVar2 = CharPrevA(param_1,param_1 + -1 + (int)pCVar1);
    if ((*pCVar2 != ':') && (*pCVar2 != '\\')) {
      pCVar1 = pCVar1 + -1;
    }
  }
  FUN_004037fc((int)param_1,1,(uint)pCVar1,param_2);
  return;
}


