
/* ==== TWinControl.message_45081 @ 00417d14 ==== 
 * signature: undefined __register TWinControl.message_45081(int param_1)
 * body: 00417d14-00417d3b
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45081
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_45081 */

void TWinControl_message_45081(int param_1)

{
  SetWindowPos(*(HWND *)(param_1 + 0xc0),(HWND)0x0,0,0,0,0,
               (uint)*(ushort *)(&DAT_0047b380 + (uint)*(byte *)(param_1 + 199) * 2));
  return;
}


