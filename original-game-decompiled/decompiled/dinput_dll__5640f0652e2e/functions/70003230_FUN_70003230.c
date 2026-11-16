
/* ==== FUN_70003230 @ 70003230 ==== 
 * signature: int __stdcall FUN_70003230(int param_1, uint * param_2, int param_3)
 * body: 70003230-7000335c
 */

int FUN_70003230(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_700031a0(param_1,(int *)param_2,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar1 = *param_2;
  if (uVar1 < 0x10000) {
    if (uVar1 == 0xffff) {
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xa0);
      return 0;
    }
    switch(uVar1) {
    case 1:
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x7c);
      return 0;
    case 2:
      if ((**(uint **)(param_1 + 100) & 4) == 0) {
        *(undefined4 *)(param_3 + 0x10) = 0;
        return 0;
      }
      *(undefined4 *)(param_3 + 0x10) = 1;
      return 0;
    case 3:
      if ((param_2[2] & 3) == 0) {
        return -0x7fffbfff;
      }
      *(undefined4 *)(param_3 + 0x10) = 1;
      return 0;
    case 4:
      if ((param_2[2] & 1) == 0) {
        return -0x7fffbfff;
      }
      *(undefined4 *)(param_3 + 0x10) = 0x80000000;
      *(undefined4 *)(param_3 + 0x14) = 0x7fffffff;
      return 0;
    case 7:
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xb8);
      return 0;
    case 8:
      iVar2 = FUN_70004cc0(param_1);
      return iVar2;
    case 9:
      if ((*(uint *)(param_1 + 0x88) & 0x100) == 0) {
        return -0x7fffbfff;
      }
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xbc);
      return 0;
    }
  }
  return -0x7fffbfff;
}


