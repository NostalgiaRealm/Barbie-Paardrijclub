
/* ==== FUN_0042189e @ 0042189e ==== 
 * signature: undefined __register FUN_0042189e(int * param_1, undefined4 param_2)
 * body: 0042189e-0042189f
 */

void FUN_0042189e(int *param_1,undefined4 param_2)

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


