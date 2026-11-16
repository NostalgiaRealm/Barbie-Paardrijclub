
/* ==== FUN_56666290 @ 56666290 ==== 
 * signature: int __cdecl FUN_56666290(int param_1, undefined4 param_2, int param_3, undefined4 param_4, uint param_5, uint * param_6)
 * body: 56666290-566663d1
 */

int __cdecl
FUN_56666290(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            uint *param_6)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_566802d8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_5 == 0) goto LAB_566663e2;
  if (*(int *)(param_1 + 0x38c) == 0) {
    iVar1 = -0x7789fd07;
    goto LAB_566663e7;
  }
  switch(param_2) {
  case 1:
    break;
  case 2:
    if ((param_5 & 1) != 0) {
LAB_566663e2:
      iVar1 = -0x7ff8ffa9;
      goto LAB_566663e7;
    }
    param_5 = param_5 >> 1;
    break;
  case 3:
    if (param_5 == 1) goto LAB_566663e2;
    param_5 = param_5 - 1;
    break;
  case 4:
    if (param_5 % 3 != 0) goto LAB_566663e2;
    param_5 = param_5 / 3;
    break;
  case 5:
  case 6:
    if (param_5 < 3) goto LAB_566663e2;
    param_5 = param_5 - 2;
    break;
  default:
    iVar1 = -0x7789fd1f;
    goto LAB_566663e7;
  }
  if ((param_3 < 1) || (3 < param_3)) {
    iVar1 = -0x7789fd1f;
  }
  else if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 == 0) {
      iVar1 = -0x7789fd21;
    }
    else if (*(int *)(iVar1 + 0x5c) == 0) {
      iVar1 = -0x7789fcfb;
    }
    else if (*(int *)(param_1 + 0x996) == 0) {
      if ((*(int *)(param_1 + 0x40) == *(int *)(iVar1 + 0x2c)) ||
         (iVar1 = FUN_5666c050(iVar1), iVar1 == 0)) {
        *param_6 = param_5;
        iVar1 = 0;
      }
      else {
        LeaveCriticalSection(DAT_56687464);
      }
    }
    else {
      iVar1 = -0x7789fcfe;
    }
  }
LAB_566663e7:
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


