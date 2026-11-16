
/* ==== FUN_00475da0 @ 00475da0 ==== 
 * signature: undefined4 __fastcall FUN_00475da0(int param_1)
 * body: 00475da0-00475db6
 */

undefined4 __fastcall FUN_00475da0(int param_1)

{
  if ((*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x3c)) && (*(int *)(param_1 + 0x3c) != 0)) {
    return 1;
  }
  return 0;
}


