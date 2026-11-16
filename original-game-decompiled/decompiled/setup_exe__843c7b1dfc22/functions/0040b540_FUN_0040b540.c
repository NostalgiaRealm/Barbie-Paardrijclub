
/* ==== FUN_0040b540 @ 0040b540 ==== 
 * signature: undefined __register FUN_0040b540(int param_1, int * param_2)
 * body: 0040b540-0040b589
 */

void FUN_0040b540(int param_1,int *param_2)

{
  char *pcVar1;
  LPSTR pCVar2;
  
  FUN_00404e3c(param_1,param_2);
  pcVar1 = FUN_00406938(' ',(LPCSTR)*param_2);
  if (pcVar1 != (char *)0x0) {
    if ((*(char *)*param_2 == '\"') && (pCVar2 = FUN_004068ec((LPCSTR)*param_2), *pCVar2 == '\"')) {
      return;
    }
    FUN_00403318(param_2,3);
  }
  return;
}


