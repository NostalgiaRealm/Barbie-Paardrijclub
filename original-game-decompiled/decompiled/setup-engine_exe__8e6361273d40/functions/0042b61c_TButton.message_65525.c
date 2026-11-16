
/* ==== TButton.message_65525 @ 0042b61c ==== 
 * signature: undefined __register TButton.message_65525(int * param_1)
 * body: 0042b61c-0042b63e
 * note: Independently verified entry; input bytes unchanged. Evidence: TButton.message_65525
 */

/* Independently verified entry; input bytes unchanged. Evidence: TButton.message_65525 */

void TButton_message_65525(int *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0041fa44(param_1);
  if (piVar1 != (int *)0x0) {
    piVar1[0x4a] = param_1[0x41];
  }
  TControl_message_65525((int)param_1);
  return;
}


