
/* ==== FUN_00429e4a @ 00429e4a ==== 
 * signature: undefined __register FUN_00429e4a(int * param_1)
 * body: 00429e4a-00429e4b
 */

void FUN_00429e4a(int *param_1)

{
  TWinControl_message_45070(param_1);
  if (((*(byte *)((int)param_1 + 0x35) & 2) != 0) &&
     (((*(byte *)(param_1 + 7) & 0x10) == 0 || ((*(byte *)(param_1 + 7) & 1) == 0)))) {
    FUN_00429ccc(param_1);
  }
  return;
}


