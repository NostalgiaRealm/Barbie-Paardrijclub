
/* ==== FUN_2bf65540 @ 2bf65540 ==== 
 * signature: undefined __cdecl FUN_2bf65540(int param_1, uint * param_2)
 * body: 2bf65540-2bf655b7
 */

void __cdecl FUN_2bf65540(int param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79ae8 + 1);
  }
  if (param_2 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79ae8 + 2);
  }
  if (param_2[0x1a] == 1) {
    uVar1 = *param_2;
    *param_2 = uVar1 & 0xfffffff3;
    if (*(int *)(param_1 + 300) != 0) {
      *param_2 = uVar1 & 0xfffffff3 | 8;
    }
    if (*(int *)(param_1 + 0x130) != 0) {
      *param_2 = *param_2 | 4;
    }
  }
  return;
}


