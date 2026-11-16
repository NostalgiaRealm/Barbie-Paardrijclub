
/* ==== FUN_baac98b0 @ baac98b0 ==== 
 * signature: undefined4 __stdcall FUN_baac98b0(int * param_1)
 * body: baac98b0-baac99c6
 */

undefined4 FUN_baac98b0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[1];
  uVar1 = *(uint *)(iVar3 + 0x68);
  if ((uVar1 & 0x1000) == 0) {
    if ((uVar1 & 0x40) == 0) {
      if ((uVar1 & 0x20000) == 0) {
        if ((uVar1 & 0x200) == 0) {
          if (param_1[2] != 0) {
            param_1[3] = -0x7789ff6f;
            return 1;
          }
        }
        else if ((*(uint *)(*param_1 + 4) & 0x800000) == 0) {
          param_1[3] = -0x7789ff10;
          return 1;
        }
      }
      else if ((*(int *)(iVar3 + 0x18) != 0x10) && (*(int *)(iVar3 + 0x18) != 0x20)) {
        param_1[3] = -0x7789ff6f;
        return 1;
      }
    }
    else {
      if ((*(uint *)(iVar3 + 4) & 0x1000) == 0) {
        iVar3 = *param_1 + 0x3b8;
      }
      else {
        iVar3 = iVar3 + 0x48;
      }
      iVar2 = FUN_baac99d0(iVar3,*param_1 + 0x3b8);
      if (iVar2 == 0) {
        iVar3 = FUN_baac9ac0(iVar3,-0x455265b8,0xc);
        if (iVar3 == 0) {
          param_1[3] = -0x7789ff6f;
          return 1;
        }
      }
    }
  }
  else {
    if ((*(uint *)(iVar3 + 4) & 0x1000) == 0) {
      iVar3 = *param_1 + 0x3b8;
    }
    else {
      iVar3 = iVar3 + 0x48;
    }
    iVar3 = FUN_baac9ac0(iVar3,-0x45526818,0x13);
    if (iVar3 == 0) {
      param_1[3] = -0x7789ff6f;
      return 1;
    }
  }
  param_1[3] = 0;
  return 1;
}


