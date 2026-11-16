
/* ==== FUN_beb02cd0 @ beb02cd0 ==== 
 * signature: undefined4 __stdcall FUN_beb02cd0(int param_1, undefined4 * param_2)
 * body: beb02cd0-beb02d17
 */

undefined4 FUN_beb02cd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    puVar2 = (undefined4 *)(param_1 + 8);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    FUN_beafaa40();
    return 0;
  }
  return 0x80070057;
}


