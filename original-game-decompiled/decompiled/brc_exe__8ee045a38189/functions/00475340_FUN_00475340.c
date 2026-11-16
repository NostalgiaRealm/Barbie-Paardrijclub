
/* ==== FUN_00475340 @ 00475340 ==== 
 * signature: undefined __fastcall FUN_00475340(int param_1)
 * body: 00475340-00475383
 */

void __fastcall FUN_00475340(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) & 0xfffffffcU) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x80) + -4 +
                    (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) * 4);
    if (iVar1 == 1) {
      FUN_00475190(param_1);
      return;
    }
    if (iVar1 == 2) {
      FUN_00475300(param_1);
      return;
    }
    *(undefined2 *)(param_1 + 0x90) = 1;
  }
  return;
}


