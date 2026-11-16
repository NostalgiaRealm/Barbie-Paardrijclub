
/* ==== FUN_00407344 @ 00407344 ==== 
 * signature: undefined __register FUN_00407344(int * param_1)
 * body: 00407344-00407380
 */

void FUN_00407344(int *param_1)

{
  char cVar1;
  bool bVar2;
  LPSTR pCVar3;
  
  pCVar3 = ImportThunk_00404ad4();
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
  FUN_004032a4(param_1,pCVar3);
  return;
}


