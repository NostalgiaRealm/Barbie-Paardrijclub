
/* ==== FUN_004190ec @ 004190ec ==== 
 * signature: undefined __register FUN_004190ec(int * param_1, uint param_2)
 * body: 004190ec-00419124
 */

void FUN_004190ec(int *param_1,uint param_2)

{
  bool bVar1;
  COLORREF clrBk;
  HIMAGELIST himl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  
  bVar1 = FUN_00419068((int)param_1);
  if (bVar1) {
    clrBk = FUN_00419008(param_2);
    himl = (HIMAGELIST)FUN_0041907c(param_1);
    ImageList_SetBkColor(himl,clrBk);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  else {
    param_1[0xd] = param_2;
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  FUN_00402c84(param_1,uVar3,uVar2);
  return;
}


