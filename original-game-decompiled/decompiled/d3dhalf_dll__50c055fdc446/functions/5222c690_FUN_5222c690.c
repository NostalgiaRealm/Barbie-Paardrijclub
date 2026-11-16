
/* ==== FUN_5222c690 @ 5222c690 ==== 
 * signature: int * __cdecl FUN_5222c690(undefined4 * param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 5222c690-5222cd72
 */

int * __cdecl FUN_5222c690(undefined4 *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int xRight;
  int yTop;
  int iVar5;
  undefined4 *unaff_EBP;
  int *unaff_EDI;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 local_8c [8];
  tagRECT local_84;
  undefined1 auStack_70 [4];
  int local_6c;
  int local_68;
  uint local_64;
  undefined4 local_60;
  int *local_5c;
  undefined4 *local_58;
  
  switch(param_2) {
  case 0:
    *param_4 = (int)FUN_5222c690;
    param_4[2] = (int)FUN_5222c690;
    param_4[0x31] = (int)FUN_5222c690;
    param_4[0x29] = (int)FUN_5222c690;
    param_4[0x4c] = (int)FUN_5222c690;
    param_4[0x2f] = (int)FUN_5222c690;
    param_4[0x30] = (int)FUN_5222c690;
    param_4[0x2b] = (int)FUN_5222c690;
    param_4[0x2d] = (int)FUN_5222c690;
    param_4[0x2c] = (int)FUN_5222c690;
    param_4[0x3b] = (int)FUN_5222c690;
    param_4[0x4f] = (int)FUN_5222c690;
    param_4[0x46] = (int)FUN_5222d510;
    param_4[0x47] = (int)FUN_5222d510;
    param_4[0x48] = (int)FUN_5222d510;
    param_4[0x49] = (int)FUN_5222d510;
    param_4[0x1e] = (int)FUN_5222d510;
    param_4[0x1f] = (int)FUN_5222d510;
    param_4[0x1d] = (int)FUN_5222d510;
    param_4[0x1c] = (int)FUN_5222d510;
    param_4[0x35] = (int)FUN_5222d510;
    param_4[0x36] = (int)FUN_5222d510;
    param_4[0x3a] = (int)FUN_5222d510;
    param_4[5] = (int)FUN_5222d510;
    param_4[8] = (int)FUN_5222d510;
    param_4[6] = (int)FUN_5222d510;
    param_4[7] = (int)FUN_5222d510;
    param_4[4] = (int)FUN_5222d510;
    param_4[0x10] = (int)FUN_5222d510;
    param_4[0x3e] = (int)FUN_5222d510;
    param_4[0x3f] = (int)FUN_5222d510;
    param_4[0x41] = (int)FUN_5222d510;
    param_4[0x4d] = (int)FUN_5222d510;
    param_4[0xe] = (int)FUN_5222d510;
    param_4[0xf] = (int)FUN_5222d510;
    return (int *)0x0;
  default:
    iVar5 = param_1[1];
    if (iVar5 != 0) {
      piVar3 = (int *)(**(code **)(iVar5 + 0x18))(iVar5,param_2,param_3,param_4);
      return piVar3;
    }
    return (int *)0x887600ff;
  case 2:
    return (int *)0x0;
  case 0x29:
    piVar3 = (int *)FUN_5222d470();
    return piVar3;
  case 0x2b:
    if (((*(int *)(param_1[0x14] + 0xc) != 0) &&
        (iVar5 = FUN_5222ce00(param_1,param_1[0x1e],local_8c,&local_84.right,unaff_EBP,unaff_EDI),
        iVar5 == 0)) && (local_84.right == 0)) {
      local_6c = param_1[0x19];
      local_68 = 1;
      lVar6 = __ftol();
      lVar7 = __ftol();
      lVar8 = __ftol();
      lVar9 = __ftol();
      local_64 = ((int)lVar6 << 0x10 | (uint)lVar7) << 8 | (int)lVar8 << 0x10 | (uint)lVar9;
      local_60 = 0;
      local_5c = param_4;
      local_58 = param_3;
      Ordinal_97(DAT_5224fda8);
      if (*(int *)(param_1[0x14] + 0xc) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = D3DHAL_LockDibEngine((int)param_1);
        if (uVar4 == 0) {
          uVar4 = (**(code **)(param_1[0x14] + 0xc))(auStack_70);
          D3DHAL_UnlockDibEngine((int)param_1);
        }
      }
      Ordinal_98(DAT_5224fda8);
      if (uVar4 == 1) {
        return local_5c;
      }
      return (int *)0x80004001;
    }
    break;
  case 0x2c:
    goto LAB_5222cbd6;
  case 0x2d:
    break;
  case 0x2e:
    piVar3 = (int *)FUN_5222d480((int)param_1);
    return piVar3;
  case 0x2f:
    param_1[0x1e] = param_4;
    return (int *)0x0;
  case 0x30:
    param_1[0x1f] = param_4;
    return (int *)0x0;
  case 0x31:
    iVar5 = param_1[0x16];
    if (param_4 == (int *)0x0) {
      *param_3 = *(undefined4 *)(iVar5 + 0xbc);
      return *(int **)(iVar5 + 0xb8);
    }
    return (int *)0x80070057;
  case 0x3b:
    return (int *)0x0;
  case 0x4c:
    if (param_3 == (undefined4 *)0x1234) {
      *param_4 = (int)(param_1 + 8);
      return (int *)0x0;
    }
    piVar3 = (int *)(**(code **)(param_1[1] + 0x18))(param_1[1],param_2,param_3,param_4);
    return piVar3;
  case 0x4f:
    piVar3 = param_1 + 0x3d;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_4 = *piVar3;
      piVar3 = piVar3 + 1;
      param_4 = param_4 + 1;
    }
    return (int *)0x0;
  }
  if (((*(int *)(param_1[0x14] + 0xc) != 0) && (param_1[0x1f] == 0)) &&
     ((iVar5 = FUN_5222ce00(param_1,param_1[0x1e],local_8c,&local_84.right,unaff_EBP,unaff_EDI),
      iVar5 == 0 && (local_84.right == 0)))) {
    local_6c = param_1[0x19];
    local_68 = 3;
    lVar6 = __ftol();
    lVar7 = __ftol();
    lVar8 = __ftol();
    lVar9 = __ftol();
    local_64 = ((int)lVar6 << 0x10 | (uint)lVar7) << 8 | (int)lVar8 << 0x10 | (uint)lVar9;
    local_60 = 0xffffffff;
    local_5c = param_4;
    local_58 = param_3;
    Ordinal_97(DAT_5224fda8);
    if (*(int *)(param_1[0x14] + 0xc) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = D3DHAL_LockDibEngine((int)param_1);
      if (uVar4 == 0) {
        uVar4 = (**(code **)(param_1[0x14] + 0xc))(auStack_70);
        D3DHAL_UnlockDibEngine((int)param_1);
      }
    }
    Ordinal_98(DAT_5224fda8);
    if (uVar4 == 1) {
      return local_5c;
    }
    return (int *)0x80004001;
  }
  if (param_1[0x1e] != 0) {
    FUN_5222ce80(param_1,param_1[0x1e],(int)param_3,param_4);
  }
  if (param_2 == 0x2b) {
    return (int *)0x0;
  }
LAB_5222cbd6:
  if ((*(int *)(param_1[0x14] + 0xc) != 0) && (param_1[0x1f] == 0)) {
    local_6c = param_1[0x19];
    local_68 = 2;
    local_64 = 0;
    local_60 = 0xffffffff;
    local_5c = param_4;
    local_58 = param_3;
    Ordinal_97(DAT_5224fda8);
    if (*(int *)(param_1[0x14] + 0xc) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = D3DHAL_LockDibEngine((int)param_1);
      if (uVar4 == 0) {
        uVar4 = (**(code **)(param_1[0x14] + 0xc))(auStack_70);
        D3DHAL_UnlockDibEngine((int)param_1);
      }
    }
    Ordinal_98(DAT_5224fda8);
    if (uVar4 == 1) {
      return local_5c;
    }
    return (int *)0x80004001;
  }
  if (param_1[0xb] != 0) {
    if (param_1[0x1f] == 0) {
      if (0 < (int)param_3) {
        do {
          piVar3 = param_4 + 3;
          piVar1 = param_4 + 2;
          piVar2 = param_4 + 1;
          iVar5 = *param_4;
          param_4 = param_4 + 4;
          FUN_5222d3e0((int)param_1,0xffffffff,iVar5,*piVar2,*piVar1,*piVar3);
          param_3 = (undefined4 *)((int)param_3 + -1);
        } while (param_3 != (undefined4 *)0x0);
      }
    }
    else {
      local_6c = 0x6c;
      local_68 = 0;
      piVar3 = (int *)(**(code **)(*(int *)param_1[0x1f] + 0x58))((int *)param_1[0x1f],&local_6c);
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
      SetRect((LPRECT)&stack0xffffff6c,0,0,local_68,local_6c);
      lVar6 = __ftol();
      iVar5 = (int)lVar6;
      lVar6 = __ftol();
      xRight = (int)lVar6;
      lVar6 = __ftol();
      yTop = (int)lVar6;
      lVar6 = __ftol();
      SetRect(&local_84,(int)lVar6,yTop,xRight,iVar5);
      piVar3 = (int *)(**(code **)(*(int *)param_1[0xb] + 0x14))
                                ((int *)param_1[0xb],&local_84,param_1[0x1f],&stack0xffffff6c,
                                 0x1000000,0);
      if (piVar3 != (int *)0x0) {
        return piVar3;
      }
    }
  }
  return (int *)0x0;
}


