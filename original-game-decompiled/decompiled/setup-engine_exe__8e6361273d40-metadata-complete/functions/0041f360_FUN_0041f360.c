
/* ==== FUN_0041f360 @ 0041f360 ==== 
 * signature: undefined4 __register FUN_0041f360(void)
 * body: 0041f360-0041f3c1
 */

undefined4 FUN_0041f360(void)

{
  uint in_EAX;
  BOOL BVar1;
  HWND in_stack_00000004;
  
  if ((in_stack_00000004 != DAT_0047b580) &&
     (in_EAX = DAT_0047e624, in_stack_00000004 != *(HWND *)(DAT_0047e624 + 0x20))) {
    BVar1 = IsWindowVisible(in_stack_00000004);
    in_EAX = 0;
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      in_EAX = 0;
      if (BVar1 != 0) {
        in_EAX = GetWindowLongA(in_stack_00000004,-0x14);
        if ((in_EAX & 8) == 0) {
          if (DAT_0047b584 == (HWND)0x0) {
            DAT_0047b584 = in_stack_00000004;
          }
        }
        else if (DAT_0047b588 == (HWND)0x0) {
          DAT_0047b588 = in_stack_00000004;
        }
      }
    }
  }
  return CONCAT22((short)(in_EAX >> 0x10),1);
}


