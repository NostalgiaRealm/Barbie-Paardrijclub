
/* ==== TForm.message_45072 @ 004218a0 ==== 
 * signature: undefined __register TForm.message_45072(int * param_1, undefined4 param_2)
 * body: 004218a0-004218e7
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_45072
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_45072 */

void TForm_message_45072(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  TWinControl_message_45072((int)param_1,param_2);
  if (*(char *)((int)param_1 + 0xc5) == '\0') {
    if (param_1[0x12] == -0x7ffffff1) {
      iVar1 = FUN_00421888((int)param_1);
      TForm_set_Color(param_1,iVar1);
    }
  }
  else {
    iVar1 = FUN_00421888((int)param_1);
    if (iVar1 == param_1[0x12]) {
      TForm_set_Color(param_1,-0x7ffffff1);
      return;
    }
  }
  return;
}


