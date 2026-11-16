
/* ==== TForm.message_274 @ 00422940 ==== 
 * signature: undefined __register TForm.message_274(int * param_1, int param_2)
 * body: 00422940-0042296c
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_274
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_274 */

void TForm_message_274(int *param_1,int param_2)

{
  if (((*(uint *)(param_2 + 4) & 0xfff0) == 0xf020) && (param_1 == *(int **)(DAT_0047e624 + 0x28)))
  {
    FUN_00424564(DAT_0047e624);
    return;
  }
  TWinControl_message_274(param_1,param_2);
  return;
}


