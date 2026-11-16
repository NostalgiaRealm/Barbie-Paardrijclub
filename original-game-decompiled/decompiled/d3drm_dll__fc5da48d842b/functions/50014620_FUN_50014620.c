
/* ==== FUN_50014620 @ 50014620 ==== 
 * signature: undefined4 __cdecl FUN_50014620(int param_1)
 * body: 50014620-500147dd
 */

undefined4 __cdecl FUN_50014620(int param_1)

{
  int iVar1;
  
  if (DAT_5004e660 == 0) {
    iVar1 = FUN_50014360(&DAT_5004e660,(int *)&PTR_PTR_5004e6b8);
    if (iVar1 != 0) {
      return DAT_50051afc;
    }
    *(int *)(DAT_5004e660 + 0xc) = *(int *)(DAT_5004e660 + 0xc) + 1;
  }
  (**(code **)(PTR_PTR_5004e668 + 0x18))(param_1);
  FUN_50015700(DAT_5004e660,param_1);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xa9) = 0;
  *(undefined1 *)(param_1 + 0xaa) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined1 *)(param_1 + 0xab) = 1;
  FUN_50011150((undefined4 *)(param_1 + 0x178));
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  FUN_50013840((undefined4 *)(param_1 + 0x2c),0x3f800000,0x3f800000,0x3f800000,0,0,0);
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffff7;
  FUN_50011150((undefined4 *)(param_1 + 0xac));
  FUN_50011150((undefined4 *)(param_1 + 0xf0));
  FUN_50011150((undefined4 *)(param_1 + 0x134));
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined1 *)(param_1 + 0x1ec) = 0;
  *(undefined1 *)(param_1 + 0x1ed) = 0;
  *(undefined1 *)(param_1 + 0x1ef) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  FUN_500143e0((undefined4 *)(param_1 + 0x254));
  FUN_50014500((undefined4 *)(param_1 + 0x260));
  *(undefined4 *)(param_1 + 0x2c0) = 0xff000000;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2d8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2dc) = 0x42c80000;
  return 0;
}


