
/* ==== FUN_700034b0 @ 700034b0 ==== 
 * signature: uint __stdcall FUN_700034b0(int param_1, uint * param_2, int param_3)
 * body: 700034b0-700035ca
 */

uint FUN_700034b0(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 local_8;
  uint local_4;
  
  uVar1 = FUN_700031a0(param_1,(int *)param_2,4);
  if (-1 < (int)uVar1) {
    uVar1 = *param_2;
    if (uVar1 < 8) {
      if (uVar1 == 7) {
        if ((short)((uint)*(undefined4 *)(param_3 + 0x10) >> 0x10) == 0) {
          *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_3 + 0x10);
          FUN_70004d90(param_1);
          return 0;
        }
        return 0x80070057;
      }
      if (uVar1 != 1) {
        if (uVar1 != 2) {
          return 0x80004001;
        }
        uVar1 = FUN_70003410(param_1,*(uint *)(param_3 + 0x10));
        return uVar1;
      }
      local_8 = *(undefined4 *)(param_1 + 100);
      local_4 = *(uint *)(param_1 + 0xa0);
      if (*(uint *)(param_3 + 0x10) <= *(uint *)(param_1 + 0xa0)) {
        local_4 = *(uint *)(param_3 + 0x10);
      }
      uVar1 = FUN_70008a00(&local_8);
      if (-1 < (int)uVar1) {
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_3 + 0x10);
        return *(uint *)(param_1 + 0x74);
      }
    }
    else {
      if (uVar1 == 9) {
        uVar1 = FUN_70003460(param_1,*(uint *)(param_3 + 0x10));
        return uVar1;
      }
      if (uVar1 != 0xffff) {
        return 0x80004001;
      }
      *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_3 + 0x10);
      uVar1 = 0;
    }
  }
  return uVar1;
}


