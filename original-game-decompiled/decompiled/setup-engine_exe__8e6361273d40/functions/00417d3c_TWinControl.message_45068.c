
/* ==== TWinControl.message_45068 @ 00417d3c ==== 
 * signature: undefined __register TWinControl.message_45068(int * param_1)
 * body: 00417d3c-00417d78
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45068
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45068 */

void TWinControl_message_45068(int *param_1)

{
  bool bVar1;
  
  if (((char)param_1[0xe] == '\0') && (param_1[8] != 0)) {
    FUN_00416538(param_1,'\0');
  }
  bVar1 = FUN_0041884c((int)param_1);
  if ((bVar1) && ((*(byte *)(param_1 + 7) & 0x10) == 0)) {
    EnableWindow((HWND)param_1[0x30],(uint)*(byte *)(param_1 + 0xe));
  }
  return;
}


