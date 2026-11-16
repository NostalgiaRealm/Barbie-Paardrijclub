
/* ==== FUN_0043008e @ 0043008e ==== 
 * signature: undefined __register FUN_0043008e(int * param_1, undefined4 param_2)
 * body: 0043008e-0043008f
 */

void FUN_0043008e(int *param_1,undefined4 param_2)

{
  if ((DAT_0047e5c0 != '\0') && ((char)param_1[0x43] == '\x01')) {
    FUN_00416bc8(param_1);
  }
  TWinControl_message_45072((int)param_1,param_2);
  return;
}


