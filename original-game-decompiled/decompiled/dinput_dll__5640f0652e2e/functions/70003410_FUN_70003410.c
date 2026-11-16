
/* ==== FUN_70003410 @ 70003410 ==== 
 * signature: uint __stdcall FUN_70003410(int param_1, uint param_2)
 * body: 70003410-7000345c
 */

uint FUN_70003410(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_70008450(param_2,1);
  if (-1 < (int)uVar1) {
    if ((param_2 & 1) == 0) {
      puVar2 = *(uint **)(param_1 + 100);
      *(code **)(param_1 + 0x28) = FUN_70003990;
      uVar1 = *puVar2 & 0xfffffffb;
    }
    else {
      puVar2 = *(uint **)(param_1 + 100);
      *(code **)(param_1 + 0x28) = FUN_700039b0;
      uVar1 = *puVar2 | 4;
    }
    *puVar2 = uVar1;
    uVar1 = (uint)(*(int *)(param_1 + 0x6c) == 0);
  }
  return uVar1;
}


