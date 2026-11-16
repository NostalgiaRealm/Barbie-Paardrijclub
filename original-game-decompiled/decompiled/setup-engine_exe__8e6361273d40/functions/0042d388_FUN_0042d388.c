
/* ==== FUN_0042d388 @ 0042d388 ==== 
 * signature: undefined __register FUN_0042d388(int * param_1)
 * body: 0042d388-0042d3c4
 */

void FUN_0042d388(int *param_1)

{
  char cVar1;
  bool bVar2;
  LPSTR pCVar3;
  
  pCVar3 = GetCommandLineA();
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
  FUN_004035b0(param_1,pCVar3);
  return;
}


