
/* ==== TControl.set_Cursor @ 00415144 ==== 
 * signature: undefined __register TControl.set_Cursor(int * param_1, short param_2)
 * body: 00415144-0041515c
 * note: Name source: TControl.set_Cursor
 */

/* Name source: TControl.set_Cursor */

void TControl_set_Cursor(int *param_1,short param_2)

{
  if (param_2 != (short)param_1[0x13]) {
    *(short *)(param_1 + 0x13) = param_2;
    FUN_00415714(param_1,0xb00f,0,0);
  }
  return;
}


