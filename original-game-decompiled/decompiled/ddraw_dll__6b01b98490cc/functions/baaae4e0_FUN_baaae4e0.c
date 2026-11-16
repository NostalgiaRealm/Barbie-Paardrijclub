
/* ==== FUN_baaae4e0 @ baaae4e0 ==== 
 * signature: uint __cdecl FUN_baaae4e0(uchar * arg0, uint arg1, uint * arg2, uint arg3, uint arg4, uint arg5)
 * body: baaae4e0-baaae4e9
 * note: Native ABI from original argument pushes/RET and documented output references: original caller baaaf078 six pushes and ADD ESP18; helper native RET C3; third output pointer
 */

/* Native ABI from original argument pushes/RET and documented output references: original caller
   baaaf078 six pushes and ADD ESP18; helper native RET C3; third output pointer */

uint __cdecl FUN_baaae4e0(uchar *arg0,uint arg1,uint *arg2,uint arg3,uint arg4,uint arg5)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar4;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  uint uStack_8;
  uint uStack_4;
  
  uStack_10 = (uint)(arg3 == 0);
  uStack_14 = (uint)(arg3 != 0);
  uVar1 = *(uint *)(arg0 + 4);
  uVar4 = *(uint *)(arg0 + 0x68);
  if ((uVar4 & 8) == 0) {
    if ((uVar1 & 0x20) != 0) {
      return 0x88760064;
    }
    if ((uVar1 & 0x20000) != 0) {
      return 0x88760064;
    }
  }
  else if (((uVar1 & 0x20) != 0) && ((uVar1 & 0x20000) != 0)) {
    return 0x80070057;
  }
  if ((uVar4 & 0x10) != 0) {
    if ((uVar4 & 8) == 0) {
      return 0x88760064;
    }
    if (((uVar1 & 0x20) == 0) || (*(int *)(arg0 + 0x14) == 0)) {
      return 0x88760064;
    }
    if ((uVar1 & 0x20000) != 0) {
      return 0x80004001;
    }
  }
  uVar3 = FUN_baaaea60(uVar4,(undefined4 *)arg5);
  if (uVar3 == 0) {
    if ((uVar4 & 0x800000) != 0) {
      if ((uVar1 & 4) == 0) {
        return 0x80070057;
      }
      if ((uVar1 & 0xfffffffa) != 0) {
        return 0x80070057;
      }
    }
    if ((uVar4 & 2) != 0) {
      return 0x80070057;
    }
    if ((uVar1 & 0x80) != 0) {
      return 0x80070057;
    }
    if ((uVar4 & 0x20000) == 0) {
      if ((uVar1 & 0x40) != 0) {
        return 0x80070057;
      }
    }
    else {
      if ((uVar1 & 0x40) == 0) {
        return 0x80070057;
      }
      if ((*(uint *)(arg0 + 0x18) < 8) ||
         (uVar3 = FUN_baaadfe0(1,*(uint *)(arg0 + 0x18)), uVar3 == 0)) {
        return 0x80070057;
      }
    }
    uStack_8 = uVar1 & 2;
    if (uStack_8 == 0) {
      if ((uVar4 & 0x800200) == 0) {
        return 0x80070057;
      }
    }
    else {
      if ((uVar4 & 0x200) != 0) {
        return 0x80070057;
      }
      if (*(int *)(arg0 + 8) == 0) {
        return 0x80070057;
      }
    }
    uStack_4 = uVar1 & 4;
    if (uStack_4 == 0) {
      if ((uVar4 & 0x200) == 0) {
        return 0x80070057;
      }
    }
    else {
      if ((uVar4 & 0x200) != 0) {
        return 0x80070057;
      }
      if (*(int *)(arg0 + 0xc) == 0) {
        return 0x80070057;
      }
      if (((((arg4 == 0) && ((uVar4 & 0x800000) == 0)) && ((uVar4 & 0x8000000) == 0)) &&
          (((DAT_baadab3c & 0x40) != 0 || ((*(uint *)(arg1 + 0x14) & 0x1000) == 0)))) &&
         (uVar3 = FUN_baaae9e0(*(uint *)(arg1 + 0x3b4),*(undefined4 *)(arg1 + 0x3c4)),
         uVar3 < *(uint *)(arg0 + 0xc))) {
        return 0x80070057;
      }
    }
    if ((uVar4 & 0x400000) != 0) {
      uVar3 = uVar1 & 0x20000;
      if ((uVar3 != 0) && (*(int *)(arg0 + 0x18) == 0)) {
        return 0x80070057;
      }
      if (uStack_8 != 0) {
        bVar2 = FUN_baaadfa0(*(uint *)(arg0 + 8),&iStack_c);
        if (CONCAT31(extraout_var,bVar2) == 0) {
          return 0x80070057;
        }
        if ((uVar3 != 0) && (iStack_c + 1U < *(uint *)(arg0 + 0x18))) {
          return 0x80070057;
        }
      }
      if (uStack_4 != 0) {
        bVar2 = FUN_baaadfa0(*(uint *)(arg0 + 0xc),&iStack_c);
        if (CONCAT31(extraout_var_00,bVar2) == 0) {
          return 0x80070057;
        }
        if ((uVar3 != 0) && (iStack_c + 1U < *(uint *)(arg0 + 0x18))) {
          return 0x80070057;
        }
      }
    }
    if ((uVar1 & 0x1000) != 0) {
      if ((uVar4 & 0x200) != 0) {
        return 0x80070057;
      }
      if ((uVar4 & 0x20002) != 0) {
        return 0x88760091;
      }
      uVar4 = *(uint *)(arg0 + 0x4c);
      if ((uVar4 & 0x402) != 0) {
        return 0x88760091;
      }
      if ((uVar4 & 0x2461) != 0) {
        uVar3 = FUN_baaadfe0(1,*(undefined4 *)(arg0 + 0x54));
        if (uVar3 == 0) {
          return 0x88760091;
        }
        if (((uVar4 & 0x40) != 0) && ((uVar4 & 0x200) != 0)) {
          return 0x88760091;
        }
        if ((uVar4 & 0x20) != 0) {
          if ((uVar4 & 0x1818) != 0) {
            return 0x88760091;
          }
          arg0[0x58] = '\0';
          arg0[0x59] = '\0';
          arg0[0x5a] = '\0';
          arg0[0x5b] = '\0';
          arg0[0x5c] = '\0';
          arg0[0x5d] = '\0';
          arg0[0x5e] = '\0';
          arg0[0x5f] = '\0';
          arg0[0x60] = '\0';
          arg0[0x61] = '\0';
          arg0[0x62] = '\0';
          arg0[99] = '\0';
          if ((uVar4 & 0x2000) == 0) {
            arg0[100] = '\0';
            arg0[0x65] = '\0';
            arg0[0x66] = '\0';
            arg0[0x67] = '\0';
          }
        }
        arg0[0x50] = '\0';
        arg0[0x51] = '\0';
        arg0[0x52] = '\0';
        arg0[0x53] = '\0';
        if ((uVar4 & 0x2000) != 0) {
          if (*(int *)(arg0 + 100) == 0) {
            return 0x88760091;
          }
          if ((uVar4 & 0x403) != 0) {
            return 0x88760091;
          }
        }
      }
    }
    if (((uVar1 & 0x2000) != 0) &&
       (uVar4 = FUN_baaba1c0(4,arg1,(int *)(arg0 + 0x28),arg2,uStack_10,uStack_14), uVar4 != 0)) {
      return uVar4;
    }
    if (((((uVar1 & 0x4000) == 0) ||
         (uVar3 = FUN_baaba1c0(2,arg1,(int *)(arg0 + 0x30),arg2,uStack_10,uStack_14), uVar3 == 0))
        && (((uVar1 & 0x8000) == 0 ||
            (uVar3 = FUN_baaba1c0(0x10,arg1,(int *)(arg0 + 0x38),arg2,uStack_10,uStack_14),
            uVar3 == 0)))) &&
       (((uVar1 & 0x10000) == 0 ||
        (uVar3 = FUN_baaba1c0(8,arg1,(int *)(arg0 + 0x40),arg2,uStack_10,uStack_14), uVar3 == 0))))
    {
      uVar3 = 0;
    }
  }
  return uVar3;
}


