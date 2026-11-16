
/* ==== TForm.message_65526 @ 00420c3c ==== 
 * signature: undefined __register TForm.message_65526(int * param_1, int param_2, int param_3)
 * body: 00420c3c-00420cb8
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_65526
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_65526 */

void TForm_message_65526(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int nNumber;
  int nNumber_00;
  int iVar3;
  int nDenominator;
  
  FUN_00420430((int)param_1,param_2,param_3);
  FUN_00418274((int)param_1,param_2,param_3);
  uVar2 = FUN_00420d14((int)param_1);
  if ((char)uVar2 != '\0') {
    nNumber = TForm_get_ClientHeight(param_1);
    iVar3 = param_2;
    nDenominator = param_3;
    nNumber_00 = TForm_get_ClientWidth(param_1);
    iVar3 = MulDiv(nNumber_00,iVar3,nDenominator);
    TForm_set_ClientWidth(param_1,iVar3);
    iVar3 = MulDiv(nNumber,param_2,param_3);
    TForm_set_ClientHeight(param_1,iVar3);
  }
  piVar1 = (int *)param_1[0x11];
  iVar3 = TFont_get_Size((int)piVar1);
  iVar3 = MulDiv(iVar3,param_2,param_3);
  TFont_set_Size(piVar1,iVar3);
  return;
}


