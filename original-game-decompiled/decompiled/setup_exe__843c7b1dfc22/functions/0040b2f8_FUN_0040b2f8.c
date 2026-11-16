
/* ==== FUN_0040b2f8 @ 0040b2f8 ==== 
 * signature: undefined __register FUN_0040b2f8(int * param_1)
 * body: 0040b2f8-0040b334
 */

void FUN_0040b2f8(int *param_1)

{
  char cVar1;
  bool bVar2;
  LPSTR pCVar3;
  
  pCVar3 = ImportThunk_004046b4();
  bVar2 = false;
  for (; cVar1 = *pCVar3, cVar1 != '\0'; pCVar3 = pCVar3 + 1) {
    if (cVar1 == ' ') {
      if (!bVar2) break;
    }
    else if (cVar1 == '\"') {
      bVar2 = (bool)(bVar2 ^ 1);
    }
  }
  for (; *pCVar3 == ' '; pCVar3 = pCVar3 + 1) {
  }
  FUN_0040329c(param_1,pCVar3);
  return;
}


