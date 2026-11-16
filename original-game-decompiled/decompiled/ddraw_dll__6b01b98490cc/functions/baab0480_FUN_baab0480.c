
/* ==== FUN_baab0480 @ baab0480 ==== 
 * signature: int __cdecl FUN_baab0480(int param_1, undefined4 * param_2, int * param_3, int param_4)
 * body: baab0480-baab0676
 */

int __cdecl FUN_baab0480(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 4);
  uVar1 = param_2[0x1a];
  uVar2 = uVar1 & 0x800;
  if ((uVar2 != 0) && ((uVar1 & 0x4000) != 0)) {
    return -0x7789ff9c;
  }
  if (((uVar1 & 0x30000000) != 0) && ((uVar1 & 0x4000) == 0)) {
    return -0x7789ff9c;
  }
  if (((uVar1 & 0x40000) != 0) && (uVar2 == 0)) {
    return -0x7fffbfff;
  }
  if ((uVar1 & 0x4000) == 0) {
    if (uVar2 == 0) {
      if ((*(uint *)(iVar4 + 4) & 0x100) == 0) {
        param_2[0x1a] = uVar1 | 0x4000;
        iVar3 = FUN_baaaeea0(param_1,param_2,0,param_3,0,1,param_4);
        param_2[0x1a] = param_2[0x1a] & 0xffffbfff;
      }
      else {
        iVar3 = -0x7789fdcb;
      }
      if (iVar3 == 0) goto LAB_baab05e9;
      if ((((iVar3 != -0x7789ff9c) && (iVar3 != -0x7ff8ffa9)) &&
          ((*(uint *)(iVar4 + 4) & 0x400) == 0)) && ((*(uint *)(iVar4 + 4) & 0x4000) != 0)) {
        param_2[0x1a] = param_2[0x1a] | 0x800;
        iVar3 = FUN_baaaeea0(param_1,param_2,1,param_3,0,0,param_4);
        param_2[0x1a] = param_2[0x1a] & 0xfffff7ff;
      }
    }
    else {
      if ((*(uint *)(iVar4 + 4) & 0x400) != 0) {
        return -0x7789fdcb;
      }
      iVar3 = FUN_baaaeea0(param_1,param_2,1,param_3,1,0,param_4);
    }
  }
  else {
    if ((*(uint *)(iVar4 + 4) & 0x100) != 0) {
      return -0x7789fdcd;
    }
    iVar3 = FUN_baaaeea0(param_1,param_2,0,param_3,0,0,param_4);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_baab05e9:
  iVar4 = 0;
  if ((param_2[1] & 0x1e000) != 0) {
    if ((param_2[1] & 0x10000) != 0) {
      iVar4 = FUN_baaba9b0(*param_3,8,param_2 + 0x10);
    }
    if (iVar4 == 0) {
      if ((param_2[1] & 0x4000) != 0) {
        iVar4 = FUN_baaba9b0(*param_3,2,param_2 + 0xc);
      }
      if (iVar4 == 0) {
        if ((param_2[1] & 0x8000) != 0) {
          iVar4 = FUN_baaba9b0(*param_3,0x10,param_2 + 0xe);
        }
        if (iVar4 == 0) {
          if ((param_2[1] & 0x2000) != 0) {
            iVar4 = FUN_baaba9b0(*param_3,4,param_2 + 10);
          }
          if (iVar4 == 0) {
            return 0;
          }
        }
      }
    }
    FUN_baabbfe0((undefined4 *)*param_3);
    *param_3 = 0;
  }
  return iVar4;
}


