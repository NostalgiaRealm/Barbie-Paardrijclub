
/* ==== FUN_7000a9e0 @ 7000a9e0 ==== 
 * signature: undefined __stdcall FUN_7000a9e0(int param_1)
 * body: 7000a9e0-7000aa00
 */

void FUN_7000a9e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_70004650(*(int *)(param_1 + 4),(undefined4 *)(param_1 + 0x30));
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0x1ff;
  }
  return;
}


