
/* ==== TForm.set_WindowMenu @ 0042161c ==== 
 * signature: undefined __register TForm.set_WindowMenu(int * param_1, int param_2, undefined4 param_3)
 * body: 0042161c-00421642
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_WindowMenu
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_WindowMenu */

void TForm_set_WindowMenu(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[0x4d]) {
    param_1[0x4d] = param_2;
    if (param_2 != 0) {
      FUN_004107ac(param_2,(int)param_1,param_3);
    }
    FUN_0042158c(param_1);
  }
  return;
}


