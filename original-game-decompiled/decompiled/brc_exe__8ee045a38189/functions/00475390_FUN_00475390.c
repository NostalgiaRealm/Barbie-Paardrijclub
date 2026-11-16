
/* ==== FUN_00475390 @ 00475390 ==== 
 * signature: undefined __fastcall FUN_00475390(int param_1)
 * body: 00475390-004753ca
 */

void __fastcall FUN_00475390(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) & 0xfffffffcU) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x80) + -4 +
                    (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) * 4);
    if (iVar1 == 1) {
      FUN_00475020(param_1);
      return;
    }
    if (iVar1 == 2) {
      FUN_004751c0(param_1);
      return;
    }
  }
  return;
}


