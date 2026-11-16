
/* ==== FUN_7000b000 @ 7000b000 ==== 
 * signature: int __stdcall FUN_7000b000(int param_1, int param_2, uint param_3)
 * body: 7000b000-7000b19c
 */

int FUN_7000b000(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(uint *)(param_1 + 0xc) & 4) == 0) {
    return -0x7ff8ffeb;
  }
  uVar4 = *(uint *)(param_2 + 4);
  if ((uVar4 & 0xffffff8c) != 0) {
    return -0x7ff8ffa9;
  }
  if (((param_3 & 0x28) != 0) && (((uVar4 & 3) == 0 || (2 < (uVar4 & 3))))) {
    return -0x7ff8ffa9;
  }
  if (((param_3 & 0x40) != 0) && (uVar4 = uVar4 & 0x70, uVar4 != 0x10)) {
    if (uVar4 == 0x20) {
      if (*(int *)(param_2 + 0x1c) != 2) {
        return -0x7ff8ffa9;
      }
    }
    else if (uVar4 != 0x40) {
      return -0x7ff8ffa9;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x54);
  if ((param_3 & 0x60) != 0) {
    uVar1 = *(uint *)(param_2 + 0x1c);
    if (uVar1 == 0) {
      return -0x7ff8ffa9;
    }
    if (0x20 < uVar1) {
      return -0x7ff8ffa9;
    }
    if ((param_3 & 0x20) != 0) {
      if (uVar4 != 0) {
        return -0x7ff8fb21;
      }
      BVar2 = IsBadReadPtr(*(void **)(param_2 + 0x20),uVar1 << 2);
      uVar4 = uVar1;
      if (BVar2 != 0) {
        return -0x7ff8ffa9;
      }
    }
    if ((param_3 & 0x40) != 0) {
      if (uVar4 != *(uint *)(param_2 + 0x1c)) {
        return -0x7ff8ffa9;
      }
      BVar2 = IsBadReadPtr(*(void **)(param_2 + 0x24),*(uint *)(param_2 + 0x1c) << 2);
      if (BVar2 != 0) {
        return -0x7ff8ffa9;
      }
    }
  }
  if ((param_3 & 0x100) != 0) {
    iVar3 = FUN_70008390(*(undefined4 *)(param_2 + 0x30),(short)*(undefined4 *)(param_2 + 0x2c));
    if (iVar3 < 0) {
      return -0x7ff8ffa9;
    }
    iVar3 = (**(code **)(param_1 + 0x10))(param_2,uVar4);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  if ((((param_3 & 0x80) != 0) && (*(uint **)(param_2 + 0x28) != (uint *)0x0)) &&
     (iVar3 = FUN_70008430(*(uint **)(param_2 + 0x28),0x14), iVar3 < 0)) {
    return -0x7ff8ffa9;
  }
  return 0;
}


