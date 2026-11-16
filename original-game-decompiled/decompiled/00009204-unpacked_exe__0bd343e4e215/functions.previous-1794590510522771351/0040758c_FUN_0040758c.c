
/* ==== FUN_0040758c @ 0040758c ==== 
 * signature: undefined __register FUN_0040758c(int param_1, int * param_2)
 * body: 0040758c-004075d5
 */

void FUN_0040758c(int param_1,int *param_2)

{
  char *pcVar1;
  LPSTR pCVar2;
  
  FUN_00405484(param_1,param_2);
  pcVar1 = FUN_00407008(' ',(LPCSTR)*param_2);
  if (pcVar1 != (char *)0x0) {
    if ((*(char *)*param_2 == '\"') && (pCVar2 = FUN_00406fbc((LPCSTR)*param_2), *pCVar2 == '\"')) {
      return;
    }
    FUN_004033ac(param_2,3);
  }
  return;
}


