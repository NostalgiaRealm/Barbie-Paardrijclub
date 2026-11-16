
/* ==== FUN_baaae4ea @ baaae4ea ==== 
 * signature: int __cdecl FUN_baaae4ea(undefined4 param_1, undefined4 param_2, int param_3, uint param_4, uint param_5, undefined4 param_6, int param_7, int param_8, undefined4 * param_9, undefined4 param_10, int param_11, undefined4 * param_12)
 * body: baaae4ea-baaae9d7
 */

int __cdecl
FUN_baaae4ea(uint param_1,uint param_2,int param_3,uint param_4,uint param_5,undefined4 param_6,
            int param_7,int param_8,undefined4 *param_9,undefined4 param_10,int param_11,
            undefined4 *param_12)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  bool in_ZF;
  
  iVar3 = param_7;
  param_2 = (uint)in_ZF;
  param_1 = (uint)!in_ZF;
  uVar1 = *(uint *)(param_7 + 4);
  uVar2 = *(uint *)(param_7 + 0x68);
  if ((uVar2 & 8) == 0) {
    if ((uVar1 & 0x20) != 0) {
      return -0x7789ff9c;
    }
    if ((uVar1 & 0x20000) != 0) {
      return -0x7789ff9c;
    }
  }
  else if (((uVar1 & 0x20) != 0) && ((uVar1 & 0x20000) != 0)) {
    return -0x7ff8ffa9;
  }
  if ((uVar2 & 0x10) != 0) {
    if ((uVar2 & 8) == 0) {
      return -0x7789ff9c;
    }
    if (((uVar1 & 0x20) == 0) || (*(int *)(param_7 + 0x14) == 0)) {
      return -0x7789ff9c;
    }
    if ((uVar1 & 0x20000) != 0) {
      return -0x7fffbfff;
    }
  }
  iVar6 = FUN_baaaea60(uVar2,param_12);
  if (iVar6 == 0) {
    if ((uVar2 & 0x800000) != 0) {
      if ((uVar1 & 4) == 0) {
        return -0x7ff8ffa9;
      }
      if ((uVar1 & 0xfffffffa) != 0) {
        return -0x7ff8ffa9;
      }
    }
    if ((uVar2 & 2) != 0) {
      return -0x7ff8ffa9;
    }
    if ((uVar1 & 0x80) != 0) {
      return -0x7ff8ffa9;
    }
    if ((uVar2 & 0x20000) == 0) {
      if ((uVar1 & 0x40) != 0) {
        return -0x7ff8ffa9;
      }
    }
    else {
      if ((uVar1 & 0x40) == 0) {
        return -0x7ff8ffa9;
      }
      if ((*(uint *)(iVar3 + 0x18) < 8) ||
         (uVar7 = FUN_baaadfe0(1,*(uint *)(iVar3 + 0x18)), uVar7 == 0)) {
        return -0x7ff8ffa9;
      }
    }
    param_4 = uVar1 & 2;
    if (param_4 == 0) {
      if ((uVar2 & 0x800200) == 0) {
        return -0x7ff8ffa9;
      }
    }
    else {
      if ((uVar2 & 0x200) != 0) {
        return -0x7ff8ffa9;
      }
      if (*(int *)(iVar3 + 8) == 0) {
        return -0x7ff8ffa9;
      }
    }
    param_5 = uVar1 & 4;
    if (param_5 == 0) {
      if ((uVar2 & 0x200) == 0) {
        return -0x7ff8ffa9;
      }
    }
    else {
      if ((uVar2 & 0x200) != 0) {
        return -0x7ff8ffa9;
      }
      if (*(int *)(iVar3 + 0xc) == 0) {
        return -0x7ff8ffa9;
      }
      if (((((param_11 == 0) && ((uVar2 & 0x800000) == 0)) && ((uVar2 & 0x8000000) == 0)) &&
          (((DAT_baadab3c & 0x40) != 0 || ((*(uint *)(param_8 + 0x14) & 0x1000) == 0)))) &&
         (uVar7 = FUN_baaae9e0(*(uint *)(param_8 + 0x3b4),*(undefined4 *)(param_8 + 0x3c4)),
         uVar7 < *(uint *)(iVar3 + 0xc))) {
        return -0x7ff8ffa9;
      }
    }
    if ((uVar2 & 0x400000) != 0) {
      uVar7 = uVar1 & 0x20000;
      if ((uVar7 != 0) && (*(int *)(iVar3 + 0x18) == 0)) {
        return -0x7ff8ffa9;
      }
      if (param_4 != 0) {
        bVar5 = FUN_baaadfa0(*(uint *)(iVar3 + 8),&param_3);
        if (CONCAT31(extraout_var,bVar5) == 0) {
          return -0x7ff8ffa9;
        }
        if ((uVar7 != 0) && (param_3 + 1U < *(uint *)(iVar3 + 0x18))) {
          return -0x7ff8ffa9;
        }
      }
      if (param_5 != 0) {
        bVar5 = FUN_baaadfa0(*(uint *)(iVar3 + 0xc),&param_3);
        if (CONCAT31(extraout_var_00,bVar5) == 0) {
          return -0x7ff8ffa9;
        }
        if ((uVar7 != 0) && (param_3 + 1U < *(uint *)(iVar3 + 0x18))) {
          return -0x7ff8ffa9;
        }
      }
    }
    if ((uVar1 & 0x1000) != 0) {
      if ((uVar2 & 0x200) != 0) {
        return -0x7ff8ffa9;
      }
      if ((uVar2 & 0x20002) != 0) {
        return -0x7789ff6f;
      }
      uVar2 = *(uint *)(iVar3 + 0x4c);
      if ((uVar2 & 0x402) != 0) {
        return -0x7789ff6f;
      }
      if ((uVar2 & 0x2461) != 0) {
        uVar7 = FUN_baaadfe0(1,*(undefined4 *)(iVar3 + 0x54));
        if (uVar7 == 0) {
          return -0x7789ff6f;
        }
        if (((uVar2 & 0x40) != 0) && ((uVar2 & 0x200) != 0)) {
          return -0x7789ff6f;
        }
        if ((uVar2 & 0x20) != 0) {
          if ((uVar2 & 0x1818) != 0) {
            return -0x7789ff6f;
          }
          *(undefined4 *)(iVar3 + 0x58) = 0;
          *(undefined4 *)(iVar3 + 0x5c) = 0;
          *(undefined4 *)(iVar3 + 0x60) = 0;
          if ((uVar2 & 0x2000) == 0) {
            *(undefined4 *)(iVar3 + 100) = 0;
          }
        }
        *(undefined4 *)(iVar3 + 0x50) = 0;
        if ((uVar2 & 0x2000) != 0) {
          if (*(int *)(iVar3 + 100) == 0) {
            return -0x7789ff6f;
          }
          if ((uVar2 & 0x403) != 0) {
            return -0x7789ff6f;
          }
        }
      }
    }
    puVar4 = param_9;
    if (((uVar1 & 0x2000) != 0) &&
       (iVar6 = FUN_baaba1c0(4,param_8,(int *)(iVar3 + 0x28),param_9,param_2,param_1), iVar6 != 0))
    {
      return iVar6;
    }
    if (((((uVar1 & 0x4000) == 0) ||
         (iVar6 = FUN_baaba1c0(2,param_8,(int *)(iVar3 + 0x30),puVar4,param_2,param_1), iVar6 == 0))
        && (((uVar1 & 0x8000) == 0 ||
            (iVar6 = FUN_baaba1c0(0x10,param_8,(int *)(iVar3 + 0x38),puVar4,param_2,param_1),
            iVar6 == 0)))) &&
       (((uVar1 & 0x10000) == 0 ||
        (iVar6 = FUN_baaba1c0(8,param_8,(int *)(iVar3 + 0x40),puVar4,param_2,param_1), iVar6 == 0)))
       ) {
      iVar6 = 0;
    }
  }
  return iVar6;
}


