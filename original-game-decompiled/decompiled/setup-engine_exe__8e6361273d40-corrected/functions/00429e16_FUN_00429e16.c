
/* ==== FUN_00429e16 @ 00429e16 ==== 
 * signature: undefined __register FUN_00429e16(int * param_1, undefined4 param_2)
 * body: 00429e16-00429e17
 */

void FUN_00429e16(int *param_1,undefined4 param_2)

{
  if ((DAT_0047e5c0 != '\0') && ((char)param_1[0x40] == '\x01')) {
    FUN_00429c88(param_1);
    FUN_00416bc8(param_1);
  }
  TWinControl_message_45072((int)param_1,param_2);
  return;
}


