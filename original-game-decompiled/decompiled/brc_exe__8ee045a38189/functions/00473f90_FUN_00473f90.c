
/* ==== FUN_00473f90 @ 00473f90 ==== 
 * signature: undefined4 __fastcall FUN_00473f90(int param_1)
 * body: 00473f90-00473fa0
 */

undefined4 __fastcall FUN_00473f90(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xd4) + 0x30);
  }
  return 0;
}


