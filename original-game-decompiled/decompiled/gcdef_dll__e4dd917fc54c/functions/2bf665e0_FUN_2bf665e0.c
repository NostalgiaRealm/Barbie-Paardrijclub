
/* ==== FUN_2bf665e0 @ 2bf665e0 ==== 
 * signature: undefined __cdecl FUN_2bf665e0(int param_1, int param_2)
 * body: 2bf665e0-2bf66628
 */

void __cdecl FUN_2bf665e0(int param_1,int param_2)

{
  if (param_1 == 0) {
    __assert(&DAT_2bf79ad0,s____joymisc_cpp_2bf79b34,DAT_2bf79b24 + 1);
  }
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffff;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  return;
}


