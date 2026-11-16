
/* ==== TForm.set_FormStyle @ 0042150c ==== 
 * signature: undefined __register TForm.set_FormStyle(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042150c-00421589
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_FormStyle
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_FormStyle */

void TForm_set_FormStyle(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  char cVar3;
  
  cVar3 = (char)param_2;
  if (cVar3 != *(char *)((int)param_1 + 0x116)) {
    if ((cVar3 == '\x01') && (*(char *)((int)param_1 + 0x117) == '\0')) {
      TForm_set_Position(param_1,'\x01');
      param_3 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
      FUN_00416b84(param_1);
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
    cVar1 = *(char *)((int)param_1 + 0x116);
    *(char *)((int)param_1 + 0x116) = cVar3;
    if (((cVar3 == '\x02') || (cVar1 == '\x02')) && (*(char *)((int)param_1 + 0xc5) == '\0')) {
      iVar2 = FUN_00421888((int)param_1);
      TForm_set_Color(param_1,iVar2);
      param_3 = extraout_ECX_01;
      param_2 = extraout_EDX_01;
    }
    if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
      FUN_00416d00(param_1);
      param_3 = extraout_ECX_02;
      param_2 = extraout_EDX_02;
    }
    if (cVar3 == '\x01') {
      TForm_set_Visible(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    }
  }
  return;
}


