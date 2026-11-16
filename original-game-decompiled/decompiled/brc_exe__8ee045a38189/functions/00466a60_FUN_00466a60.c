
/* ==== FUN_00466a60 @ 00466a60 ==== 
 * signature: undefined __fastcall FUN_00466a60(int param_1)
 * body: 00466a60-00466ab9
 */

void __fastcall FUN_00466a60(int param_1)

{
  int iVar1;
  
  if (DAT_0080e97c == param_1) {
    *(undefined4 *)(DAT_0080a500 + 0x24) = 0;
    *(undefined2 *)(param_1 + 0xec) = 1;
    *(undefined2 *)(param_1 + 0x128) = 0;
    *(undefined2 *)(param_1 + 0x7c) = 1;
    DAT_0080e97c = 0;
    if (*(int *)(param_1 + 0xf8) != 0) {
      iVar1 = *(int *)(param_1 + 0x144);
      if (*(int *)(param_1 + 0x144) == 0) {
        iVar1 = param_1;
      }
      (**(code **)(*(int *)(param_1 + 200) + 4))(*(int *)(param_1 + 0xf8),iVar1);
    }
  }
  return;
}


