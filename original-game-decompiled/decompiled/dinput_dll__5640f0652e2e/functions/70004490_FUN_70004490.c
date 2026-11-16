
/* ==== FUN_70004490 @ 70004490 ==== 
 * signature: int __stdcall FUN_70004490(int param_1, uint param_2, int param_3, uint param_4)
 * body: 70004490-70004527
 */

int FUN_70004490(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  code *local_4;
  
  FUN_70002050(param_1);
  if (((param_4 & 0x2200) == 0) || (*(int *)(param_1 + 0x2c) != 0)) {
    if ((param_4 & 0x3300) == 0x1200) {
      local_4 = FUN_70004400;
    }
    else if ((param_4 & 0x3300) == 0x2100) {
      local_4 = FUN_70004450;
    }
    else {
      local_4 = FUN_700043c0;
    }
    uVar1 = 0;
    if (param_2 != 0) {
      do {
        iVar2 = (*local_4)(param_1,param_3,param_4);
        if (iVar2 < 0) goto LAB_70004516;
        param_3 = param_3 + 4;
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_2);
    }
    iVar2 = 0;
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
LAB_70004516:
  FUN_70002070(param_1);
  return iVar2;
}


