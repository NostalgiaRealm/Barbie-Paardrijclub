
/* ==== FUN_2001072d @ 2001072d ==== 
 * signature: uint __fastcall FUN_2001072d(int param_1, uint param_2)
 * body: 2001072d-2001072f
 */

uint __fastcall FUN_2001072d(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(uint *)(param_1 + 0x408) < param_2) {
      param_2 = *(uint *)(param_1 + 0x408);
    }
    *(uint *)(param_1 + 0x40c) = param_2 / 0xfc00;
    *(uint *)(param_1 + 0x404) = param_2 % 0xfc00;
    iVar1 = *(int *)(param_1 + (param_2 / 0xfc00) * 4);
    *(uint *)(param_1 + 0x414) = param_2;
    *(uint *)(param_1 + 0x400) = iVar1 + param_2 % 0xfc00;
    return param_2;
  }
  return 0;
}


