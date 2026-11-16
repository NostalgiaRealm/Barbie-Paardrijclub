
/* ==== FUN_0044a3e8 @ 0044a3e8 ==== 
 * signature: undefined __register FUN_0044a3e8(undefined * param_1, LPRECT param_2, UINT param_3, char param_4, int param_5)
 * body: 0044a3e8-0044a4e9
 */

void FUN_0044a3e8(undefined *param_1,LPRECT param_2,UINT param_3,char param_4,int param_5)

{
  DWORD DVar1;
  HDC pHVar2;
  int iVar3;
  LPCSTR pCVar4;
  LPRECT lprc;
  UINT format;
  
  if (param_4 == '\0') {
    iVar3 = FUN_004035f8((int)param_1);
    pCVar4 = FUN_004037bc(param_1);
    pHVar2 = (HDC)FUN_0041b52c(*(int **)(*(int *)(param_5 + -4) + 0x104));
    DrawTextA(pHVar2,pCVar4,iVar3,param_2,param_3);
  }
  else {
    TBrush_set_Style(*(int **)(*(int *)(*(int *)(param_5 + -4) + 0x104) + 0x14),'\x01');
    OffsetRect(param_2,1,1);
    DVar1 = GetSysColor(0x14);
    pHVar2 = (HDC)FUN_0041b52c(*(int **)(*(int *)(param_5 + -4) + 0x104));
    SetTextColor(pHVar2,DVar1);
    lprc = param_2;
    format = param_3;
    iVar3 = FUN_004035f8((int)param_1);
    pCVar4 = FUN_004037bc(param_1);
    pHVar2 = (HDC)FUN_0041b52c(*(int **)(*(int *)(param_5 + -4) + 0x104));
    DrawTextA(pHVar2,pCVar4,iVar3,lprc,format);
    OffsetRect(param_2,-1,-1);
    DVar1 = GetSysColor(0x10);
    pHVar2 = (HDC)FUN_0041b52c(*(int **)(*(int *)(param_5 + -4) + 0x104));
    SetTextColor(pHVar2,DVar1);
    iVar3 = FUN_004035f8((int)param_1);
    pCVar4 = FUN_004037bc(param_1);
    pHVar2 = (HDC)FUN_0041b52c(*(int **)(*(int *)(param_5 + -4) + 0x104));
    DrawTextA(pHVar2,pCVar4,iVar3,param_2,param_3);
  }
  return;
}


