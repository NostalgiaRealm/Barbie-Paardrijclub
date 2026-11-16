
/* ==== FUN_566719c0 @ 566719c0 ==== 
 * signature: int __stdcall FUN_566719c0(void * param_1, ushort param_2)
 * body: 566719c0-56671a9e
 */

int FUN_566719c0(void *param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b40;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == (void *)0x0) {
    iVar3 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    if (*(int *)((int)param_1 + 0x996) == 0) {
      FUN_5666e290((int)param_1);
      iVar3 = -0x7789fcfd;
    }
    else if (*(uint *)((int)param_1 + 0x9c6) < (uint)param_2) {
      FUN_5666e290((int)param_1);
      iVar3 = -0x7ff8ffa9;
    }
    else {
      piVar1 = (int *)((int)param_1 + 0x9d2);
      iVar2 = *(int *)((int)param_1 + 0x9ce);
      if (*(uint *)((int)param_1 + 0x9d6) <= *(uint *)((int)param_1 + 0x9d2)) {
        iVar3 = FUN_566716b0(param_1,(int)param_1,0);
        if (iVar3 != 0) {
          FUN_5666e290((int)param_1);
          goto LAB_56671ac0;
        }
      }
      *(ushort *)(iVar2 + *piVar1 * 2) = param_2;
      iVar3 = 0;
      *piVar1 = *piVar1 + 1;
    }
  }
LAB_56671ac0:
  *unaff_FS_OFFSET = local_14;
  return iVar3;
}


