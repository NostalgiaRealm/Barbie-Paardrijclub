
/* ==== FUN_200215a0 @ 200215a0 ==== 
 * signature: undefined __fastcall FUN_200215a0(int param_1)
 * body: 200215a0-200215e7
 */

void __fastcall FUN_200215a0(int param_1)

{
  uint uVar1;
  
  if (0x7f < *(uint *)(param_1 + 0x10)) {
    do {
      FUN_20020ca0(0x7f,(int *)(param_1 + 0x84ac));
      uVar1 = *(int *)(param_1 + 0x10) - 0x7f;
      *(uint *)(param_1 + 0x10) = uVar1;
    } while (0x7f < uVar1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_20020ca0((char)*(int *)(param_1 + 0x10),(int *)(param_1 + 0x84ac));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


