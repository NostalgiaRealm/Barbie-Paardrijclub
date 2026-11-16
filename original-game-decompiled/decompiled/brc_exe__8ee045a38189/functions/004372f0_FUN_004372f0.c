
/* ==== FUN_004372f0 @ 004372f0 ==== 
 * signature: undefined __thiscall FUN_004372f0(void * this, int param_1, short param_2)
 * body: 004372f0-0043765c
 */

void __thiscall FUN_004372f0(void *this,int param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  CHAR local_84 [132];
  
  if (*(int *)((int)this + 0x348) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x344) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x34c) == 0) {
    return;
  }
  if ((DAT_0080a114 & 1) == 0) {
    DAT_0080a114 = DAT_0080a114 | 1;
    DAT_0080a120 = *(int *)(*(int *)(*(int *)((int)this + 0x324) + 0xf0) + 0x374);
  }
  iVar3 = *(int *)((int)this + 0x3e0);
  if ((param_1 == iVar3) && (param_2 == 0)) {
    if (*(short *)((int)this + 0x3dc) == 0) {
      return;
    }
    iVar3 = *(int *)((int)this + 0x2d4);
    if (*(int *)((int)this + 0x324) == iVar3) {
      iVar3 = *(int *)(*(int *)(iVar3 + 0xf0) + 0x374);
    }
    else {
      if (*(int *)((int)this + 0x324) != *(int *)((int)this + 800)) {
        return;
      }
      iVar5 = *(int *)(*(int *)((int)this + 800) + 0xf0);
      iVar3 = (*(int *)(*(int *)(iVar3 + 0xf0) + 0x374) - *(int *)(iVar5 + 0xc)) +
              *(int *)(iVar5 + 0x374);
    }
    if (iVar3 == DAT_0080a120) {
      return;
    }
    DAT_0080a120 = iVar3;
    if (*(int *)((int)this + 0x3e4) != 0) {
      *(int *)((int)this + 0x3e4) = *(int *)((int)this + 0x3e4) + -1;
      return;
    }
    iVar5 = 0;
    do {
      if (*(int *)((int)this + 0x3e0) == 1) {
        iVar4 = (iVar5 + *(int *)((int)this + 0x400) * 0xc) * 4;
        if ((*(short *)(&DAT_007f3fa4 + iVar4) < iVar3) &&
           (iVar3 < *(short *)(&DAT_007f3fa6 + iVar4))) goto LAB_0043748d;
        if (*(short *)(&DAT_007f3fc4 + iVar4) < iVar3) {
          sVar1 = *(short *)(&DAT_007f3fc6 + iVar4);
          goto joined_r0x0043746e;
        }
      }
      else {
        iVar4 = (iVar5 + (*(int *)((int)this + 0x400) +
                         *(int *)((int)this + 0x3e0) + *(int *)((int)this + 0x400) * 2) * 4) * 4;
        if (*(short *)(&DAT_007f3fa4 + iVar4) < iVar3) {
          sVar1 = *(short *)(&DAT_007f3fa6 + iVar4);
joined_r0x0043746e:
          if (iVar3 < sVar1) {
LAB_0043748d:
            FUN_007de09e(local_84,(byte *)s_Invalid_Face__d_at_frame__d_at_r_00805720);
            OutputDebugStringA(local_84);
            OutputDebugStringA(&DAT_008002d0);
            uVar2 = *(uint *)(*(int *)((int)this + 0x324) + 0x104);
            if (uVar2 < 5) {
              return;
            }
            if (DAT_00804774 - 4U < uVar2) {
              FUN_0041a9d0(*(int *)((int)this + 0x324) + 0x14);
            }
            if (DAT_00804774 - 8U < *(uint *)(*(int *)((int)this + 0x324) + 0x104)) {
              FUN_0041a9d0(*(int *)((int)this + 0x324) + 0x14);
            }
            if (DAT_0080a144 == 2) {
              DAT_0080a144 = 0;
              FUN_0041a9d0(*(int *)((int)this + 0x324) + 0x14);
            }
            else {
              DAT_0080a144 = DAT_0080a144 + 1;
            }
            if (4 < *(uint *)(*(int *)((int)this + 0x324) + 0x104)) {
              return;
            }
            if (DAT_0080a148 != 0) {
              return;
            }
            DAT_0080a148 = 5;
            return;
          }
        }
      }
      iVar5 = iVar5 + 1;
      DAT_0080a148 = 0;
      if (3 < iVar5) {
        return;
      }
    } while( true );
  }
  if (iVar3 == 0) {
    *(undefined2 *)(*(int *)((int)this + 0x344) + 8) = 0;
    if (*(int *)((int)this + 800) == 0) goto LAB_004375cc;
    iVar3 = *(int *)((int)this + 0x354);
  }
  else if (iVar3 == 1) {
    *(undefined2 *)(*(int *)((int)this + 0x348) + 8) = 0;
    if (*(int *)((int)this + 800) == 0) goto LAB_004375cc;
    iVar3 = *(int *)((int)this + 0x358);
  }
  else {
    if ((iVar3 != 2) ||
       (*(undefined2 *)(*(int *)((int)this + 0x34c) + 8) = 0, *(int *)((int)this + 800) == 0))
    goto LAB_004375cc;
    iVar3 = *(int *)((int)this + 0x35c);
  }
  *(undefined2 *)(iVar3 + 8) = 0;
LAB_004375cc:
  *(int *)((int)this + 0x3e0) = param_1;
  if (param_1 == 0) {
    *(undefined2 *)(*(int *)((int)this + 0x344) + 8) = 1;
    if (*(int *)((int)this + 800) != 0) {
      *(undefined2 *)(*(int *)((int)this + 0x354) + 8) = 1;
    }
  }
  else if (param_1 == 1) {
    *(undefined2 *)(*(int *)((int)this + 0x348) + 8) = 1;
    if (*(int *)((int)this + 800) != 0) {
      *(undefined2 *)(*(int *)((int)this + 0x358) + 8) = 1;
      return;
    }
  }
  else if ((param_1 == 2) &&
          (*(undefined2 *)(*(int *)((int)this + 0x34c) + 8) = 1, *(int *)((int)this + 800) != 0)) {
    *(undefined2 *)(*(int *)((int)this + 0x35c) + 8) = 1;
    return;
  }
  return;
}


