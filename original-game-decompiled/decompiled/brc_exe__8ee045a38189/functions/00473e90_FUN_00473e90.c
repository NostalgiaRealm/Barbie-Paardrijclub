
/* ==== FUN_00473e90 @ 00473e90 ==== 
 * signature: undefined4 __fastcall FUN_00473e90(int param_1)
 * body: 00473e90-00473ea0
 */

undefined4 __fastcall FUN_00473e90(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0x28);
  }
  return 0;
}


