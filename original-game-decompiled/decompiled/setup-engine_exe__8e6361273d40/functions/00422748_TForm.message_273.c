
/* ==== TForm.message_273 @ 00422748 ==== 
 * signature: undefined __register TForm.message_273(int * param_1, int * param_2, DWORD param_3)
 * body: 00422748-0042277b
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_273
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_273 */

void TForm_message_273(int *param_1,int *param_2,DWORD param_3)

{
  bool bVar1;
  DWORD extraout_ECX;
  
  if (((param_2[2] == 0) && (param_1[0x49] != 0)) &&
     (bVar1 = FUN_00412720(param_1[0x49]), param_3 = extraout_ECX, bVar1)) {
    return;
  }
  TWinControl_message_273(param_1,param_2,param_3);
  return;
}


