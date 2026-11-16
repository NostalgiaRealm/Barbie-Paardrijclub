
/* ==== FUN_5a002700 @ 5a002700 ==== 
 * signature: int __fastcall FUN_5a002700(int param_1)
 * body: 5a002700-5a0027b0
 */

int __fastcall FUN_5a002700(int param_1)

{
  int iVar1;
  uint local_c;
  
  local_c = 0;
  do {
    if (*(uint *)(param_1 + 0x104) <= local_c) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x28) == 0) || (*(int *)(*(int *)(param_1 + 0x28) + local_c * 4) == -1))
    {
      *(undefined4 *)(*(int *)(param_1 + 0x34) + local_c * 4) = 0;
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x2c))
                        (*(undefined4 *)(param_1 + 0x24),
                         *(undefined4 *)(*(int *)(param_1 + 0x28) + local_c * 4),
                         *(int *)(param_1 + 0x34) + local_c * 4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    local_c = local_c + 1;
  } while( true );
}


