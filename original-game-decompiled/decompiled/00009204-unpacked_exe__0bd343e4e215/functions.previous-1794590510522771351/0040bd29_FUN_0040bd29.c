
/* ==== FUN_0040bd29 @ 0040bd29 ==== 
 * signature: undefined FUN_0040bd29(void)
 * body: 0040bd29-0040bd2b
 */

void FUN_0040bd29(int param_1,int param_2,int param_3)

{
  if (DAT_0040ecb4 == (HWND)0x0) {
    func_0x0040bb18(DAT_0040ee1c,*(undefined4 *)(DAT_0040d254 + 0x14),
                    (*(byte *)(param_1 + 0x19) & 4) != 0,DAT_0040ef8c,DAT_0040ef88);
    SetForegroundWindow(DAT_0040ecb4);
  }
  if (((DAT_0040ecb8 != '\0') || (param_3 == param_2)) || (param_3 == 0)) {
    DAT_0040ecb8 = '\0';
    FUN_0040bbd8(param_2 - param_3,param_2);
  }
  FUN_0040c150();
  return;
}


