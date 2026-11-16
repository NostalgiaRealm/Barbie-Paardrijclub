
/* ==== FUN_58887610 @ 58887610 ==== 
 * signature: undefined * __cdecl FUN_58887610(int param_1)
 * body: 58887610-58887839
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __cdecl FUN_58887610(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  
  do {
    uVar1 = FUN_58885340(param_1);
    if (uVar1 == 10) {
LAB_58887681:
      _DAT_5889808c = _DAT_5889808c + 1;
    }
    else {
      if (uVar1 == 0x23) {
        do {
          uVar1 = FUN_58885340(param_1);
          if (uVar1 == 10) break;
        } while (uVar1 != 0xffffffff);
        goto LAB_58887681;
      }
      if (uVar1 == 0x2f) {
        uVar2 = FUN_58885340(param_1);
        if (uVar2 == 0x2f) {
          do {
            uVar1 = FUN_58885340(param_1);
            if (uVar1 == 10) break;
          } while (uVar1 != 0xffffffff);
          goto LAB_58887681;
        }
        if (uVar2 != 0xffffffff) {
          FUN_588855f0(uVar2,param_1);
        }
      }
    }
    if (uVar1 == 0xffffffff) break;
    if (DAT_588984ec < 2) {
      uVar2 = *(ushort *)(PTR_DAT_588982e0 + uVar1 * 2) & 8;
    }
    else {
      uVar2 = FUN_5888c420(uVar1,8);
    }
  } while (uVar2 != 0);
  if (uVar1 == 0x7b) {
    return (undefined *)0xa;
  }
  if (uVar1 == 0x7d) {
    return (undefined *)0xb;
  }
  if (uVar1 == 0x28) {
    return (undefined *)0xc;
  }
  if (uVar1 == 0x29) {
    return (undefined *)0xd;
  }
  if (uVar1 == 0x5b) {
    return (undefined *)0xe;
  }
  if (uVar1 == 0x5d) {
    return (undefined *)0xf;
  }
  if (uVar1 == 0x2e) {
    return (undefined *)0x12;
  }
  if (uVar1 != 0x2c) {
    if (uVar1 == 0x3b) {
      return (undefined *)0x14;
    }
    if (uVar1 == 0x22) {
      puVar3 = (undefined *)FUN_588869b0();
      return puVar3;
    }
    if (uVar1 == 0x3c) {
      puVar3 = (undefined *)FUN_58886890();
      return puVar3;
    }
    if (DAT_588984ec < 2) {
      uVar2 = *(ushort *)(PTR_DAT_588982e0 + uVar1 * 2) & 0x103;
    }
    else {
      uVar2 = FUN_5888c420(uVar1,0x103);
    }
    if ((uVar2 == 0) && (uVar1 != 0x5f)) {
      if (DAT_588984ec < 2) {
        uVar2 = *(ushort *)(PTR_DAT_588982e0 + uVar1 * 2) & 4;
      }
      else {
        uVar2 = FUN_5888c420(uVar1,4);
      }
      if (((uVar2 != 0) || (uVar1 == 0x2d)) || (uVar1 == 0x2b)) {
        puVar3 = (undefined *)FUN_58886d50(uVar1);
        return puVar3;
      }
      if (uVar1 != 0xfe) {
        if (uVar1 != 0xffffffff) {
          return (undefined *)0xff;
        }
        DAT_58898094 = 1;
        return (undefined *)0x0;
      }
      uVar1 = FUN_58885340(param_1);
      if (uVar1 != 0) {
        if (uVar1 == 0xffffffff) {
          DAT_58898094 = 1;
        }
        return (undefined *)0xff;
      }
      puVar3 = (undefined *)FUN_58886f10(param_1);
      if (puVar3 == (undefined *)0x0) {
        DAT_58898094 = 1;
        return (undefined *)0x0;
      }
    }
    else {
      puVar3 = FUN_58886c00((char)uVar1);
    }
    return puVar3;
  }
  return (undefined *)0x13;
}


