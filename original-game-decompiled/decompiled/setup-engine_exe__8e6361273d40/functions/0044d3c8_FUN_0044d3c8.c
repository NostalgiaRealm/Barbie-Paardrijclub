
/* ==== FUN_0044d3c8 @ 0044d3c8 ==== 
 * signature: undefined __register FUN_0044d3c8(int * param_1, undefined4 * param_2)
 * body: 0044d3c8-0044d3d3
 */

void FUN_0044d3c8(int *param_1,undefined4 *param_2)

{
  char cVar1;
  LPCSTR pCVar2;
  LPSTR pCVar3;
  int unaff_EBX;
  int unaff_ESI;
  
  pCVar2 = (LPCSTR)((int)param_1 + -1);
  cVar1 = (char)pCVar2;
  *pCVar2 = *pCVar2 + cVar1;
  *pCVar2 = *pCVar2 + cVar1;
  *pCVar2 = *pCVar2 + cVar1;
  *(char *)(unaff_ESI + 0x46) = *(char *)(unaff_ESI + 0x46) + cVar1;
  *pCVar2 = *pCVar2 + cVar1;
  *(char *)(unaff_ESI + 0x46) = *(char *)(unaff_ESI + 0x46) + cVar1;
  *(char *)(unaff_ESI + 0x46) = *(char *)(unaff_ESI + 0x46) + (char)param_1;
  *pCVar2 = *pCVar2 + cVar1;
  *pCVar2 = *pCVar2 + cVar1;
  *pCVar2 = *pCVar2 + cVar1;
  *pCVar2 = *pCVar2 + cVar1;
  *(char *)(unaff_EBX + 0x60) = *(char *)(unaff_EBX + 0x60) + (char)param_2;
  if ((pCVar2 != (LPCSTR)0x0) && (pCVar3 = FUN_0042537c(pCVar2), *pCVar3 != '\\')) {
    FUN_004036b8(param_1,3);
    return;
  }
  FUN_00403644(param_1,(undefined4 *)pCVar2,param_2);
  return;
}


