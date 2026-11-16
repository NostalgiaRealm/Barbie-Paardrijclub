
/* ==== TForm.message_45070 @ 004218e8 ==== 
 * signature: undefined __register TForm.message_45070(int * param_1)
 * body: 004218e8-00421905
 * note: Name source: TForm.message_45070
 */

/* Name source: TForm.message_45070 */

void TForm_message_45070(int *param_1)

{
  TWinControl_message_45070(param_1);
  if (param_1[0x47] != 0) {
    TCanvas_set_Font(param_1[0x47]);
  }
  return;
}


