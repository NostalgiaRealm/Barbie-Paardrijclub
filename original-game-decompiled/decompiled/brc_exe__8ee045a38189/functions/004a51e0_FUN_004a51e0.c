
/* ==== FUN_004a51e0 @ 004a51e0 ==== 
 * signature: int __fastcall FUN_004a51e0(int param_1)
 * body: 004a51e0-004a523d
 */

int __fastcall FUN_004a51e0(int param_1)

{
  return ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 4) +
          (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 4) +
         ((*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c)) / 0x60) * 6) * 0x10 +
         ((*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48)) / 0x14 + 7) * 0x14;
}


