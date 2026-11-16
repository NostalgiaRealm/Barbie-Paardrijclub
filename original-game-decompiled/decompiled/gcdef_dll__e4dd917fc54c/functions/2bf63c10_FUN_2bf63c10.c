
/* ==== FUN_2bf63c10 @ 2bf63c10 ==== 
 * signature: undefined __cdecl FUN_2bf63c10(int param_1, int param_2, int param_3)
 * body: 2bf63c10-2bf63cb7
 */

void __cdecl FUN_2bf63c10(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79abc,s____joytest_cpp_2bf79ac0,DAT_2bf79a30 + 2);
  }
  if (param_2 == 0) {
    __assert(&DAT_2bf7982c,s____joytest_cpp_2bf79ac0,DAT_2bf79a30 + 3);
  }
  if (param_3 == 0) {
    __assert(&DAT_2bf79ad0,s____joytest_cpp_2bf79ac0,DAT_2bf79a30 + 4);
  }
  iVar1 = *(int *)(param_3 + 0x28);
  if (*(int *)(param_1 + 0x40) != iVar1) {
    if (iVar1 != 0xffff) {
      FUN_2bf66bb0(iVar1);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
      return;
    }
    FUN_2bf66bb0(-1);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x28);
  }
  return;
}


