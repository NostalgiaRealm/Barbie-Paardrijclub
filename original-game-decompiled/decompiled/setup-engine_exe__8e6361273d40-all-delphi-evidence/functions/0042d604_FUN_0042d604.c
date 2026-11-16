
/* ==== FUN_0042d604 @ 0042d604 ==== 
 * signature: undefined __register FUN_0042d604(int param_1, int * param_2)
 * body: 0042d604-0042d64d
 */

void FUN_0042d604(int param_1,int *param_2)

{
  char *pcVar1;
  LPSTR pCVar2;
  
  FUN_00406f34(param_1,param_2);
  pcVar1 = FUN_004253c8(' ',(LPCSTR)*param_2);
  if (pcVar1 != (char *)0x0) {
    if ((*(char *)*param_2 == '\"') && (pCVar2 = FUN_0042537c((LPCSTR)*param_2), *pCVar2 == '\"')) {
      return;
    }
    FUN_004036b8(param_2,3);
  }
  return;
}


