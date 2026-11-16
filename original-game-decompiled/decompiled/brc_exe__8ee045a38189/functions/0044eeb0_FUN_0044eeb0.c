
/* ==== FUN_0044eeb0 @ 0044eeb0 ==== 
 * signature: undefined __stdcall FUN_0044eeb0(HDC param_1, undefined4 param_2, HGDIOBJ param_3, LPCSTR param_4, short param_5)
 * body: 0044eeb0-0044ef23
 */

void FUN_0044eeb0(HDC param_1,undefined4 param_2,HGDIOBJ param_3,LPCSTR param_4,short param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  LPCSTR pCVar4;
  tagSIZE local_8;
  
  SelectObject(param_1,param_3);
  uVar3 = 0xffffffff;
  pCVar4 = param_4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pCVar4;
    pCVar4 = pCVar4 + 1;
  } while (cVar1 != '\0');
  GetTextExtentPoint32A(param_1,param_4,~uVar3 - 1,&local_8);
  iVar2 = GetDeviceCaps(param_1,8);
  uVar3 = 0xffffffff;
  pCVar4 = param_4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pCVar4;
    pCVar4 = pCVar4 + 1;
  } while (cVar1 != '\0');
  TextOutA(param_1,(int)(short)((short)iVar2 + (-10 - (short)local_8.cx)),(int)param_5,param_4,
           ~uVar3 - 1);
  return;
}


