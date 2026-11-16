
/* ==== FUN_00430160 @ 00430160 ==== 
 * signature: uint __fastcall FUN_00430160(void * param_1)
 * body: 00430160-0043061d
 */

uint __fastcall FUN_00430160(void *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  bool bVar7;
  longlong lVar8;
  void *local_18;
  undefined4 local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar5 = ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb2bb;
  local_c = ExceptionList;
  DAT_0080a0dc = 0;
  DAT_00804670 = 0x10;
  ExceptionList = &local_c;
  *(undefined4 *)((int)param_1 + 0x6a0) = 0;
  *(undefined4 *)((int)param_1 + 0x6a4) = 0;
  local_14 = 0;
  iVar1 = *(int *)(*(uint *)((int)param_1 + 0x1b8) + 0x3d0);
  local_18 = (void *)0x0;
  if (iVar1 == 2) {
    if (*(int *)((int)param_1 + 0x400) != 5) {
      ExceptionList = pvVar5;
      return *(uint *)((int)param_1 + 0x1b8);
    }
    if (*(int *)((int)param_1 + 0x6b8) == 1) {
      ExceptionList = pvVar5;
      return 1;
    }
  }
  iVar2 = *(int *)((int)param_1 + 0x400);
  if (iVar2 == 0) {
    if (iVar1 == 0xd) {
      ExceptionList = pvVar5;
      return 0;
    }
    iVar2 = *(int *)((int)param_1 + 0x6b8);
    if (iVar2 == 5) {
      if (iVar1 == 4) {
        ExceptionList = pvVar5;
        return 5;
      }
      uVar3 = FUN_007dde82();
      if ((int)uVar3 % 3 == 1) {
        DAT_00804670 = 10;
        goto LAB_0043023a;
      }
      if ((int)uVar3 % 3 == 2) {
        local_18 = (void *)0x43160000;
        DAT_00804670 = 3;
        local_14 = 0x42cc0000;
        goto LAB_0043023f;
      }
    }
    else {
      if (iVar2 == 4) {
        uVar3 = *(uint *)((int)param_1 + 0x324);
        if (uVar3 == *(uint *)((int)param_1 + 0x2d4)) {
          uVar3 = *(uint *)(*(int *)(*(uint *)((int)param_1 + 0x2d4) + 0xf0) + 0x374);
        }
        else {
          if (uVar3 != *(uint *)((int)param_1 + 800)) goto LAB_00430429;
          uVar3 = *(uint *)(*(int *)(*(uint *)((int)param_1 + 800) + 0xf0) + 0x374);
        }
        if (((uVar3 == 0xffffffff) || (uVar3 < 0x1cc)) || (0x208 < uVar3)) goto LAB_00430429;
        local_18 = (void *)0x43160000;
        DAT_00804670 = 3;
        local_14 = 0x42d20000;
        goto LAB_0043023f;
      }
      if (iVar2 == 2) {
        *(undefined4 *)((int)param_1 + 0x6a0) = 0;
        *(undefined4 *)((int)param_1 + 0x6a4) = 0;
        ExceptionList = pvVar5;
        return 2;
      }
    }
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 - 5U != 0) {
        *(undefined4 *)((int)param_1 + 0x6a0) = 0;
        *(undefined4 *)((int)param_1 + 0x6a4) = 0;
        ExceptionList = pvVar5;
        return iVar2 - 5U;
      }
      if (*(int *)((int)param_1 + 0x6b8) == 5) {
        uVar3 = FUN_007dde82();
        uVar3 = uVar3 & 0x80000001;
        bVar7 = uVar3 == 0;
        if ((int)uVar3 < 0) {
          bVar7 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar7) {
          local_18 = (void *)0x43480000;
          DAT_00804670 = 7;
          goto LAB_0043023a;
        }
      }
      else if (*(int *)((int)param_1 + 0x6b8) == 0) {
        uVar3 = FUN_007dde82();
        uVar3 = uVar3 & 0x80000001;
        bVar7 = uVar3 == 0;
        if ((int)uVar3 < 0) {
          bVar7 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar7) {
          uVar3 = FUN_007dde82();
          uVar3 = uVar3 & 0x80000001;
          bVar7 = uVar3 == 0;
          if ((int)uVar3 < 0) {
            bVar7 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
          }
          if (bVar7) goto LAB_00430235;
        }
        local_18 = (void *)0x438c0000;
        DAT_00804670 = 7;
        goto LAB_0043023a;
      }
LAB_00430235:
      DAT_00804670 = 1;
LAB_0043023a:
      local_14 = 0;
      goto LAB_0043023f;
    }
    if ((iVar1 == 0xe) && (*(int *)((int)param_1 + 0x6b8) != 0)) {
      ExceptionList = pvVar5;
      return 0;
    }
    iVar1 = *(int *)((int)param_1 + 0x6b8);
    if (iVar1 == 0) {
      uVar3 = FUN_007dde82();
      if ((int)uVar3 % 3 != 1) {
        local_18 = (void *)0xc3740000;
        DAT_00804670 = 0xe;
        local_14 = 0xc2540000;
        goto LAB_0043023f;
      }
      DAT_00804670 = 3;
      uVar3 = FUN_007dde82();
      uVar3 = uVar3 & 0x80000001;
      bVar7 = uVar3 == 0;
      if ((int)uVar3 < 0) {
        bVar7 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
      }
      local_18 = (void *)0x43160000;
      if (bVar7) {
        local_18 = (void *)0x42f00000;
      }
      local_14 = 0x42dc0000;
    }
    else {
      uVar3 = 0;
      if (iVar1 == 1) goto LAB_00430429;
      if (iVar1 == 5) {
        uVar3 = FUN_007dde82();
        if ((int)uVar3 % 3 != 1) {
          local_18 = (void *)0x43020000;
          DAT_00804670 = 3;
          local_14 = 0x42c80000;
          goto LAB_0043023f;
        }
        if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d0) == 9) {
          ExceptionList = local_c;
          return (int)uVar3 / 3;
        }
        uVar3 = FUN_007dde82();
        uVar3 = uVar3 & 0x80000001;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
        }
        local_18 = (void *)0xc3160000;
        local_14 = 0xc0c00000;
        DAT_00804670 = (-(uint)(uVar3 != 0) & 2) + 0xc;
      }
    }
  }
  uVar3 = DAT_00804670;
  if (DAT_00804670 == 0x10) {
LAB_00430429:
    *(undefined4 *)((int)param_1 + 0x6a0) = 0;
    *(undefined4 *)((int)param_1 + 0x6a4) = 0;
    ExceptionList = local_c;
    return uVar3;
  }
LAB_0043023f:
  piVar4 = FUN_0041d020(param_1,(&PTR_PTR_007f3afc)[DAT_00804670],(char *)0x0);
  *(int **)((int)param_1 + 0x6a0) = piVar4;
  piVar4[0x47] = 0x2716;
  if (DAT_00804670 == 10) {
    *(undefined4 *)((int)param_1 + 0x6a4) = 0;
  }
  else {
    pvVar5 = operator_new(0xa0);
    local_4 = 0;
    if (pvVar5 == (void *)0x0) {
      local_4 = 0xffffffff;
      *(undefined4 *)((int)param_1 + 0x6a4) = 0;
    }
    else {
      puVar6 = FUN_00401160(pvVar5,param_1,*(int *)((int)param_1 + 0x6a0),7);
      local_4 = 0xffffffff;
      *(undefined4 **)((int)param_1 + 0x6a4) = puVar6;
    }
  }
  lVar8 = __ftol();
  if ((int)lVar8 == 0) {
    local_18 = *(void **)(*(int *)((int)param_1 + 0x6a0) + 4);
  }
  lVar8 = __ftol();
  if ((int)lVar8 == 0) {
    local_14 = *(undefined4 *)(*(int *)((int)param_1 + 0x6a0) + 8);
  }
  uVar3 = (**(code **)(**(int **)((int)param_1 + 0x6a0) + 4))
                    (local_18,local_14,(*(int **)((int)param_1 + 0x6a0))[3]);
  if (DAT_00804670 == 1) {
    uVar3 = FUN_007dde82();
    uVar3 = uVar3 & 0x80000001;
    bVar7 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar7 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar7) {
      uVar3 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x6a0) + 0x1c) + 8))(0xc0000000,0,0);
      ExceptionList = local_18;
      return uVar3;
    }
    uVar3 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x6a0) + 0xc4) + 4))(1,1);
  }
  ExceptionList = local_c;
  return uVar3;
}


