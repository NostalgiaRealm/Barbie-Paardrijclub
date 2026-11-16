
/* ==== FUN_5a005340 @ 5a005340 ==== 
 * signature: int __fastcall FUN_5a005340(void * param_1)
 * body: 5a005340-5a005eb7
 */

int __fastcall FUN_5a005340(void *param_1)

{
  short *psVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  void *this;
  uint *puVar9;
  longlong lVar10;
  int *piVar11;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  undefined2 local_48c;
  undefined2 uStack_48a;
  int local_488;
  int local_484;
  int local_480;
  uint local_47c;
  uint local_478;
  char local_474 [1024];
  undefined4 local_74;
  LPVOID local_70;
  undefined1 local_6c [4];
  int local_68;
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  int *local_58;
  uint local_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  undefined4 *local_44;
  int local_40;
  undefined1 local_3c [4];
  SIZE_T local_38;
  SIZE_T local_34;
  SIZE_T local_30;
  undefined1 local_2c [4];
  SIZE_T local_28;
  LPVOID local_24;
  LPVOID local_20;
  LPVOID local_1c;
  int *local_18;
  SIZE_T local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_68 = 0;
  local_8 = 0;
  local_44 = (undefined4 *)0x0;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xf8);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  local_c = *(uint *)((int)param_1 + 0xf8);
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xfc);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0x100);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0x104);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0x108);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(undefined4 *)((int)param_1 + 0x10c) = 0;
  *(undefined4 *)((int)param_1 + 0x110) = 0;
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_4c);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
  if (0xffff < local_4c) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_50);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
  if ((local_50 & 1) != 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_50);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
  if ((local_50 & 0xffff) != 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  for (local_4c = 0; local_4c < 2; local_4c = local_4c + 1) {
    iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_74);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + local_4c * 0xc + 0x94) = local_74;
    iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_74);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + local_4c * 0xc + 0x98) = local_74;
    iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_74);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + local_4c * 0xc + 0x9c) = local_74;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x18;
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_64);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_6c);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_60);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_2c);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_5c);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x14;
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xb0) = pvVar6;
  if (*(int *)((int)param_1 + 0xb0) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xb8) = pvVar6;
  if (*(int *)((int)param_1 + 0xb8) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xbc) = pvVar6;
  if (*(int *)((int)param_1 + 0xbc) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  _memset(*(void **)((int)param_1 + 0xbc),0,*(int *)((int)param_1 + 0x104) * 2);
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xb4) = pvVar6;
  if (*(int *)((int)param_1 + 0xb4) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xac) = pvVar6;
  if (*(int *)((int)param_1 + 0xac) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 2);
  *(LPVOID *)((int)param_1 + 0xc0) = pvVar6;
  if (*(int *)((int)param_1 + 0xc0) == 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_50);
  if (iVar5 < 0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
  local_18 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
  if (local_18 == (int *)0x0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  local_24 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
  if (local_24 == (LPVOID)0x0) {
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  for (local_54 = 0; local_54 < *(uint *)((int)param_1 + 0x104); local_54 = local_54 + 1) {
    pvVar6 = FUN_5a001150((local_50 & 0xffff) << 3);
    local_18[local_54] = (int)pvVar6;
    if (local_18[local_54] == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(LPVOID)(local_54 * 4 + (int)local_24));
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
    for (local_4c = 0; local_4c < (local_50 & 0xffff); local_4c = local_4c + 1) {
      iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_18[local_54] + local_4c * 8);
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),local_18[local_54] + local_4c * 8 + 4);
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + (local_50 & 0xffff) * 8;
  }
  if (*(int *)((int)param_1 + 0x148) != 0) {
    EnterCriticalSection(DAT_5a019618);
    *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
    FUN_5a004f50((int)param_1);
    *(undefined4 *)((int)param_1 + 0x14c) = 1;
    LeaveCriticalSection(DAT_5a019618);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  local_54 = 0;
  if (*(int *)((int)param_1 + 0x104) == 0) {
    FUN_5a001180(local_18);
    FUN_5a001180(local_24);
    if (*(int *)((int)param_1 + 0x148) != 0) {
      EnterCriticalSection(DAT_5a019618);
      *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
      FUN_5a004f50((int)param_1);
      *(undefined4 *)((int)param_1 + 0x14c) = 1;
      LeaveCriticalSection(DAT_5a019618);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    **(undefined2 **)((int)param_1 + 0xb8) = 0;
    for (local_4c = 1; local_4c < *(uint *)((int)param_1 + 0x104); local_4c = local_4c + 1) {
      *(short *)(*(int *)((int)param_1 + 0xb8) + local_4c * 2) =
           *(short *)(*(int *)((int)param_1 + 0xb0) + -2 + local_4c * 2) +
           *(short *)(*(int *)((int)param_1 + 0xb8) + -2 + local_4c * 2);
    }
    iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_50);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
    local_58 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
    if (local_58 == (int *)0x0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    local_20 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
    if (local_20 == (LPVOID)0x0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    for (local_54 = 0; local_54 < *(uint *)((int)param_1 + 0x104); local_54 = local_54 + 1) {
      pvVar6 = FUN_5a001150((local_50 & 0xffff) << 3);
      local_58[local_54] = (int)pvVar6;
      if (local_58[local_54] == 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(LPVOID)(local_54 * 4 + (int)local_20));
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
      for (local_4c = 0; local_4c < (local_50 & 0xffff); local_4c = local_4c + 1) {
        iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_58[local_54] + local_4c * 8);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),local_58[local_54] + local_4c * 8 + 4);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
      }
      *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + (local_50 & 0xffff) * 8;
    }
    if (*(int *)((int)param_1 + 0x148) != 0) {
      EnterCriticalSection(DAT_5a019618);
      *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
      FUN_5a004f50((int)param_1);
      *(undefined4 *)((int)param_1 + 0x14c) = 1;
      LeaveCriticalSection(DAT_5a019618);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    local_54 = 0;
    if (*(int *)((int)param_1 + 0x104) != 0) {
      local_4c = 0;
      while( true ) {
        if ((local_50 & 0xffff) <= local_4c) {
          local_8 = local_8 + (uint)**(ushort **)((int)param_1 + 0xac);
          FUN_5a001180((LPVOID)*local_58);
          iVar5 = FUN_5a0064a8();
          return iVar5;
        }
        if (*(uint *)(*local_58 + local_4c * 8) == local_c) break;
        if (local_c < *(uint *)(*local_58 + local_4c * 8)) {
          if (DAT_5a01820c != 0) {
            FUN_5a010607();
          }
          lVar10 = __ftol();
          *(short *)(*(int *)((int)param_1 + 0xac) + local_54 * 2) = (short)lVar10;
          if (*(uint *)((int)local_20 + local_54 * 4) <=
              (uint)*(ushort *)(*(int *)((int)param_1 + 0xac) + local_54 * 2)) {
            *(short *)(*(int *)((int)param_1 + 0xac) + local_54 * 2) =
                 (short)*(undefined4 *)((int)local_20 + local_54 * 4);
          }
          iVar5 = FUN_5a00669a();
          return iVar5;
        }
        local_4c = local_4c + 1;
      }
      lVar10 = __ftol();
      *(short *)(*(int *)((int)param_1 + 0xac) + local_54 * 2) = (short)lVar10;
      if (*(uint *)((int)local_20 + local_54 * 4) <=
          (uint)*(ushort *)(*(int *)((int)param_1 + 0xac) + local_54 * 2)) {
        *(short *)(*(int *)((int)param_1 + 0xac) + local_54 * 2) =
             (short)*(undefined4 *)((int)local_20 + local_54 * 4);
      }
      iVar5 = FUN_5a00669a();
      return iVar5;
    }
    FUN_5a001180(local_58);
    FUN_5a001180(local_20);
    **(undefined2 **)((int)param_1 + 0xc0) = 0;
    **(undefined2 **)((int)param_1 + 0xb4) = **(undefined2 **)((int)param_1 + 0xc0);
    for (local_4c = 1; local_4c < *(uint *)((int)param_1 + 0x104); local_4c = local_4c + 1) {
      *(short *)(*(int *)((int)param_1 + 0xb4) + local_4c * 2) =
           *(short *)(*(int *)((int)param_1 + 0xb4) + -2 + local_4c * 2) +
           *(short *)(*(int *)((int)param_1 + 0xac) + -2 + local_4c * 2);
      *(undefined2 *)(*(int *)((int)param_1 + 0xc0) + local_4c * 2) =
           *(undefined2 *)(*(int *)((int)param_1 + 0xb4) + local_4c * 2);
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),local_3c);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_14);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 8;
    pvVar6 = FUN_5a001150(local_8 << 5);
    *(LPVOID *)((int)param_1 + 0x18) = pvVar6;
    if (*(int *)((int)param_1 + 0x18) == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    pvVar6 = FUN_5a001150(local_68 * 6);
    *(LPVOID *)((int)param_1 + 0x14) = pvVar6;
    if (*(int *)((int)param_1 + 0x14) == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_1 + 0x14);
    pvVar6 = FUN_5a001150(local_8 * 2);
    *(LPVOID *)((int)param_1 + 0xd4) = pvVar6;
    if (*(int *)((int)param_1 + 0xd4) == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    pvVar6 = FUN_5a001150(local_68 * 6);
    *(LPVOID *)((int)param_1 + 0xd8) = pvVar6;
    if (*(int *)((int)param_1 + 0xd8) == 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    if (*(int *)((int)param_1 + 0x148) != 0) {
      EnterCriticalSection(DAT_5a019618);
      *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
      FUN_5a004f50((int)param_1);
      *(undefined4 *)((int)param_1 + 0x14c) = 1;
      LeaveCriticalSection(DAT_5a019618);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    if (local_14 != 0) {
      FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_14);
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xe0);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    local_48 = *(int *)((int)param_1 + 0xe0);
    pvVar6 = FUN_5a001150(0xc);
    if (pvVar6 == (LPVOID)0x0) {
      *(undefined4 *)((int)param_1 + 0xdc) = 0;
    }
    else {
      puVar7 = FUN_5a0011a0(pvVar6,local_c - local_48);
      *(undefined4 **)((int)param_1 + 0xdc) = puVar7;
    }
    if ((*(int *)((int)param_1 + 0xdc) == 0) ||
       (local_10 = FUN_5a0084b0(*(int *)((int)param_1 + 0xdc)), local_10 < 0)) {
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xe4);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + 0xf0) = *(undefined4 *)((int)param_1 + 0xe4);
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),(int)param_1 + 0xe8);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(undefined4 *)((int)param_1 + 0xf4) = *(undefined4 *)((int)param_1 + 0xe8);
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_4c);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x10;
    if (*(uint *)((int)param_1 + 0x104) != local_4c) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_38);
    if (iVar5 < 0) {
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_34);
    if (-1 < iVar5) {
      iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_30);
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_28);
      if (iVar5 < 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x10;
      EnterCriticalSection(DAT_5a019618);
      *(undefined4 *)((int)param_1 + 0x144) = 1;
      *(undefined4 *)((int)param_1 + 0x150) = *(undefined4 *)((int)param_1 + 0xe8);
      *(undefined4 *)((int)param_1 + 0x154) = *(undefined4 *)((int)param_1 + 0xe0);
      LeaveCriticalSection(DAT_5a019618);
      if (*(int *)((int)param_1 + 0x148) != 0) {
        EnterCriticalSection(DAT_5a019618);
        *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
        FUN_5a004f50((int)param_1);
        *(undefined4 *)((int)param_1 + 0x14c) = 1;
        LeaveCriticalSection(DAT_5a019618);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
      *(LPVOID *)((int)param_1 + 0x28) = pvVar6;
      if (*(int *)((int)param_1 + 0x28) == 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) << 2);
      *(LPVOID *)((int)param_1 + 0x34) = pvVar6;
      if (*(int *)((int)param_1 + 0x34) == 0) {
        FUN_5a004f50((int)param_1);
        iVar5 = FUN_5a008340();
        return iVar5;
      }
      local_50 = (uint)local_50._2_2_ << 0x10;
      if (local_38 != 0) {
        FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_38);
      }
      pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x104) * 0x50);
      *(LPVOID *)((int)param_1 + 0x1c) = pvVar6;
      _memset(*(void **)((int)param_1 + 0x1c),0,*(int *)((int)param_1 + 0x104) * 0x50);
      local_4c = 0;
      while( true ) {
        if (*(uint *)((int)param_1 + 0x104) <= local_4c) {
          FUN_5a008450(local_44);
          if (*(int *)((int)param_1 + 0x148) != 0) {
            EnterCriticalSection(DAT_5a019618);
            *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
            FUN_5a004f50((int)param_1);
            *(undefined4 *)((int)param_1 + 0x14c) = 1;
            LeaveCriticalSection(DAT_5a019618);
            iVar5 = FUN_5a008340();
            return iVar5;
          }
          if (local_28 != 0) {
            FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_28);
          }
          if (1 < *(uint *)((int)param_1 + 0x104)) {
            pvVar6 = FUN_5a001150(*(int *)((int)param_1 + 0x100) << 2);
            *(LPVOID *)((int)param_1 + 0x160) = pvVar6;
            if (*(int *)((int)param_1 + 0x160) == 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
          }
          pvVar6 = FUN_5a001150(*(SIZE_T *)((int)param_1 + 0x100));
          *(LPVOID *)((int)param_1 + 0x164) = pvVar6;
          if (*(int *)((int)param_1 + 0x164) == 0) {
            FUN_5a004f50((int)param_1);
            iVar5 = FUN_5a008340();
            return iVar5;
          }
          _memset(*(void **)((int)param_1 + 0x164),0,*(size_t *)((int)param_1 + 0x100));
          local_1c = FUN_5a001150(*(int *)((int)param_1 + 0xe4) << 2);
          if (local_1c == (LPVOID)0x0) {
            FUN_5a004f50((int)param_1);
            iVar5 = FUN_5a008340();
            return iVar5;
          }
          _memset(local_1c,-1,*(int *)((int)param_1 + 0xe4) << 2);
          for (local_4c = 0; local_4c < *(uint *)((int)param_1 + 0xe8); local_4c = local_4c + 1) {
            iVar5 = FUN_5a008db0(*(int **)((int)param_1 + 0x15c),&local_47c);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 2;
            local_478 = (uint)*(ushort *)(*(int *)((int)param_1 + 0xb8) + (local_47c & 0xffff) * 2);
            psVar1 = (short *)(*(int *)((int)param_1 + 0xb8) + (local_47c & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            psVar1 = (short *)(*(int *)((int)param_1 + 0xbc) + (local_47c & 0xffff) * 2);
            *psVar1 = *psVar1 + 1;
            if (*(int *)((int)param_1 + 0x160) != 0) {
              *(uint *)(*(int *)((int)param_1 + 0x160) + local_4c * 4) = local_478;
            }
            for (local_484 = 0; local_484 < 3; local_484 = local_484 + 1) {
              iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_480);
              if (iVar5 < 0) {
                FUN_5a004f50((int)param_1);
                iVar5 = FUN_5a008340();
                return iVar5;
              }
              if (*(int *)((int)local_1c + local_480 * 4) < 0) {
                *(uint *)((int)local_1c + local_480 * 4) =
                     (uint)*(ushort *)(*(int *)((int)param_1 + 0xb4) + (local_47c & 0xffff) * 2);
                psVar1 = (short *)(*(int *)((int)param_1 + 0xb4) + (local_47c & 0xffff) * 2);
                *psVar1 = *psVar1 + 1;
              }
              *(short *)(local_484 * 2 + *(int *)((int)param_1 + 0x10) + local_478 * 6) =
                   *(short *)((int)local_1c + local_480 * 4) -
                   *(short *)(*(int *)((int)param_1 + 0xc0) + (local_47c & 0xffff) * 2);
            }
            *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0xc;
            if (*(int *)((int)param_1 + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
              FUN_5a004f50((int)param_1);
              *(undefined4 *)((int)param_1 + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
          }
          *(uint *)((int)param_1 + 0x174) = local_4c;
          if (local_30 != 0) {
            FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_30);
          }
          local_70 = FUN_5a001150(*(int *)((int)param_1 + 0xe0) << 2);
          if (local_70 == (LPVOID)0x0) {
            FUN_5a004f50((int)param_1);
            iVar5 = FUN_5a008340();
            return iVar5;
          }
          _memset(local_70,-1,*(int *)((int)param_1 + 0xe0) << 2);
          local_40 = *(int *)((int)param_1 + 0x18);
          local_4c = 0;
          while( true ) {
            if (*(uint *)((int)param_1 + 0xe4) <= local_4c) {
              FUN_5a001180(local_1c);
              if (local_34 != 0) {
                FUN_5a008e80(*(int **)((int)param_1 + 0x15c),local_34);
              }
              for (local_4c = 0; local_4c < *(uint *)((int)param_1 + 0xe0); local_4c = local_4c + 1)
              {
                iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_490);
                if (iVar5 < 0) {
                  FUN_5a004f50((int)param_1);
                  iVar5 = FUN_5a008340();
                  return iVar5;
                }
                iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_494);
                if (iVar5 < 0) {
                  FUN_5a004f50((int)param_1);
                  iVar5 = FUN_5a008340();
                  return iVar5;
                }
                iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),&local_498);
                if (iVar5 < 0) {
                  FUN_5a004f50((int)param_1);
                  iVar5 = FUN_5a008340();
                  return iVar5;
                }
                *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0xc;
                uVar3 = *(uint *)((int)local_70 + local_4c * 4);
                uVar4 = (undefined2)uVar3;
                local_50 = CONCAT22(local_50._2_2_,uVar4);
                _local_48c = CONCAT22(uStack_48a,uVar4);
                do {
                  *(undefined4 *)((local_50 & 0xffff) * 0x20 + local_40) = local_490;
                  *(undefined4 *)((local_50 & 0xffff) * 0x20 + 4 + local_40) = local_494;
                  *(undefined4 *)((local_50 & 0xffff) * 0x20 + 8 + local_40) = local_498;
                  uVar2 = *(ushort *)(*(int *)((int)param_1 + 0xd4) + (local_50 & 0xffff) * 2);
                  local_50 = CONCAT22(local_50._2_2_,uVar2);
                } while ((uVar3 & 0xffff) != (uint)uVar2);
              }
              FUN_5a001180(local_70);
              if (*(int *)((int)param_1 + 0x148) != 0) {
                EnterCriticalSection(DAT_5a019618);
                *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
                FUN_5a004f50((int)param_1);
                *(undefined4 *)((int)param_1 + 0x14c) = 1;
                LeaveCriticalSection(DAT_5a019618);
                iVar5 = FUN_5a008340();
                return iVar5;
              }
              local_10 = FUN_5a008770(param_1);
              if (-1 < local_10) {
                *(undefined4 *)((int)param_1 + 0xf0) = *(undefined4 *)((int)param_1 + 0xe4);
                *(undefined4 *)((int)param_1 + 0xf4) = *(undefined4 *)((int)param_1 + 0xe8);
                EnterCriticalSection(DAT_5a019618);
                if (*(int *)((int)param_1 + 0x188) == 0) {
                  lVar10 = __ftol();
                  *(int *)((int)param_1 + 0x180) = (int)lVar10;
                }
                *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 0x14;
                LeaveCriticalSection(DAT_5a019618);
                FUN_5a004cb0((int)param_1);
                if (1 < *(uint *)((int)param_1 + 0x104)) {
                  pvVar6 = FUN_5a001150(local_c - *(int *)((int)param_1 + 0xe0));
                  *(LPVOID *)((int)param_1 + 0x168) = pvVar6;
                  if (*(int *)((int)param_1 + 0x168) == 0) {
                    FUN_5a004f50((int)param_1);
                    iVar5 = FUN_5a008340();
                    return iVar5;
                  }
                  _memset(*(void **)((int)param_1 + 0x168),0,local_c - *(int *)((int)param_1 + 0xe0)
                         );
                }
                pvVar6 = FUN_5a001150((local_c - *(int *)((int)param_1 + 0xe0)) * 2);
                *(LPVOID *)((int)param_1 + 0x16c) = pvVar6;
                if (*(int *)((int)param_1 + 0x16c) != 0) {
                  pvVar6 = FUN_5a001150((local_c - *(int *)((int)param_1 + 0xe0)) * 2);
                  *(LPVOID *)((int)param_1 + 0x170) = pvVar6;
                  if (*(int *)((int)param_1 + 0x170) == 0) {
                    FUN_5a004f50((int)param_1);
                    iVar5 = FUN_5a008340();
                    return iVar5;
                  }
                  local_4c = 0;
                  while( true ) {
                    if (local_c - *(int *)((int)param_1 + 0xe0) <= local_4c) {
                      EnterCriticalSection(DAT_5a019618);
                      *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 8;
                      LeaveCriticalSection(DAT_5a019618);
                      FUN_5a004ea0((int)param_1);
                      iVar5 = FUN_5a008340();
                      return iVar5;
                    }
                    if (*(int *)((int)param_1 + 0x148) != 0) break;
                    piVar11 = *(int **)((int)param_1 + 0x15c);
                    this = (void *)FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),local_4c);
                    iVar5 = FUN_5a001530(this,piVar11);
                    if (iVar5 == 0) {
                      FUN_5a004f50((int)param_1);
                      iVar5 = FUN_5a008340();
                      return iVar5;
                    }
                    *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + iVar5;
                    EnterCriticalSection(DAT_5a019618);
                    *(int *)((int)param_1 + 0x17c) = *(int *)((int)param_1 + 0x17c) + 1;
                    *(int *)((int)param_1 + 0x154) = *(int *)((int)param_1 + 0x154) + 1;
                    iVar5 = FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),local_4c);
                    if (*(ushort *)(iVar5 + 4) < 2) {
                      *(int *)((int)param_1 + 0x150) = *(int *)((int)param_1 + 0x150) + 1;
                    }
                    else {
                      *(int *)((int)param_1 + 0x150) = *(int *)((int)param_1 + 0x150) + 2;
                    }
                    if ((*(int *)((int)param_1 + 0x188) == 0) &&
                       (*(uint *)((int)param_1 + 0x180) <=
                        (uint)(*(int *)((int)param_1 + 0xe0) + *(int *)((int)param_1 + 0xec)))) {
                      *(undefined4 *)((int)param_1 + 0x188) = 1;
                    }
                    if ((((*(int *)((int)param_1 + 0x110) != 0) &&
                         (*(uint *)((int)param_1 + 0xf4) < *(uint *)((int)param_1 + 0x110))) ||
                        ((*(int *)((int)param_1 + 0x10c) != 0 &&
                         ((uint)(*(int *)((int)param_1 + 0xe0) + *(int *)((int)param_1 + 0xec)) <
                          *(uint *)((int)param_1 + 0x10c))))) ||
                       ((*(int *)((int)param_1 + 0x110) == 0 &&
                        (*(int *)((int)param_1 + 0x10c) == 0)))) {
                      puVar9 = (uint *)FUN_5a0039f0(*(void **)((int)param_1 + 0xdc),local_4c);
                      local_10 = FUN_5a0092f0(param_1,puVar9);
                      if (local_10 < 0) {
                        LeaveCriticalSection(DAT_5a019618);
                        FUN_5a004f50((int)param_1);
                        iVar5 = FUN_5a008340();
                        return iVar5;
                      }
                      *(int *)((int)param_1 + 0xec) = *(int *)((int)param_1 + 0xec) + 1;
                      *(uint *)((int)param_1 + 8) = *(uint *)((int)param_1 + 8) | 4;
                    }
                    LeaveCriticalSection(DAT_5a019618);
                    local_4c = local_4c + 1;
                  }
                  EnterCriticalSection(DAT_5a019618);
                  *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
                  FUN_5a004f50((int)param_1);
                  *(undefined4 *)((int)param_1 + 0x14c) = 1;
                  LeaveCriticalSection(DAT_5a019618);
                  iVar5 = FUN_5a008340();
                  return iVar5;
                }
                FUN_5a004f50((int)param_1);
                iVar5 = FUN_5a008340();
                return iVar5;
              }
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            iVar5 = FUN_5a008d70(*(int **)((int)param_1 + 0x15c),&local_488);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 4;
            if (*(int *)((int)local_70 + local_488 * 4) < 0) {
              *(undefined4 *)((int)local_70 + local_488 * 4) =
                   *(undefined4 *)((int)local_1c + local_4c * 4);
              *(short *)(*(int *)((int)param_1 + 0xd4) + *(int *)((int)local_1c + local_4c * 4) * 2)
                   = (short)*(undefined4 *)((int)local_1c + local_4c * 4);
            }
            else {
              *(undefined2 *)
               (*(int *)((int)param_1 + 0xd4) + *(int *)((int)local_1c + local_4c * 4) * 2) =
                   *(undefined2 *)
                    (*(int *)((int)param_1 + 0xd4) + *(int *)((int)local_70 + local_488 * 4) * 2);
              *(short *)(*(int *)((int)param_1 + 0xd4) + *(int *)((int)local_70 + local_488 * 4) * 2
                        ) = (short)*(undefined4 *)((int)local_1c + local_4c * 4);
            }
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0xc);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0x10);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0x14);
            if (iVar5 < 0) break;
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0x18);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                                 *(int *)((int)local_1c + local_4c * 4) * 0x20 + local_40 + 0x1c);
            if (iVar5 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x14;
            if (*(int *)((int)param_1 + 0x148) != 0) {
              EnterCriticalSection(DAT_5a019618);
              *(uint *)((int)param_1 + 0x130) = *(uint *)((int)param_1 + 0x130) | 2;
              FUN_5a004f50((int)param_1);
              *(undefined4 *)((int)param_1 + 0x14c) = 1;
              LeaveCriticalSection(DAT_5a019618);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            local_4c = local_4c + 1;
          }
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + local_4c * 0x50) = 0x50;
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 4);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 8);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0xc);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x10);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x44);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x24);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x28);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x2c);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x30);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x34);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x38);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x3c);
        if (iVar5 < 0) break;
        iVar5 = FUN_5a008d30(*(int **)((int)param_1 + 0x15c),
                             *(int *)((int)param_1 + 0x1c) + local_4c * 0x50 + 0x40);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + 0x34;
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x14 + local_4c * 0x50) =
             *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 4 + local_4c * 0x50);
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x18 + local_4c * 0x50) =
             *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 8 + local_4c * 0x50);
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x1c + local_4c * 0x50) =
             *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0xc + local_4c * 0x50);
        *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x20 + local_4c * 0x50) =
             *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x10 + local_4c * 0x50);
        iVar5 = FUN_5a008df0(*(int **)((int)param_1 + 0x15c),(int)local_474,0x400);
        if (iVar5 < 0) {
          FUN_5a004f50((int)param_1);
          iVar5 = FUN_5a008340();
          return iVar5;
        }
        iVar5 = lstrlenA(local_474);
        *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + iVar5 + 1;
        if (local_474[0] == '\0') {
          *(undefined4 *)(*(int *)((int)param_1 + 0x28) + local_4c * 4) = 0xffffffff;
        }
        else {
          uVar8 = FUN_5a008350(local_44,local_474);
          *(undefined4 *)(*(int *)((int)param_1 + 0x28) + local_4c * 4) = uVar8;
          if (*(int *)(*(int *)((int)param_1 + 0x28) + local_4c * 4) == -1) {
            EnterCriticalSection(DAT_5a019618);
            local_10 = (**(code **)((int)param_1 + 0x30))
                                 (*(undefined4 *)((int)param_1 + 0x24),local_474,
                                  *(int *)((int)param_1 + 0x28) + local_4c * 4);
            LeaveCriticalSection(DAT_5a019618);
            if (local_10 < 0) {
              FUN_5a004f50((int)param_1);
              iVar5 = FUN_5a008340();
              return iVar5;
            }
            FUN_5a0083c0((int *)&local_44,local_474,
                         *(undefined4 *)(*(int *)((int)param_1 + 0x28) + local_4c * 4));
          }
        }
        local_4c = local_4c + 1;
      }
      FUN_5a004f50((int)param_1);
      iVar5 = FUN_5a008340();
      return iVar5;
    }
    FUN_5a004f50((int)param_1);
    iVar5 = FUN_5a008340();
    return iVar5;
  }
  local_4c = 0;
  while( true ) {
    if ((local_50 & 0xffff) <= local_4c) {
      local_68 = local_68 + (uint)**(ushort **)((int)param_1 + 0xb0);
      FUN_5a001180((LPVOID)*local_18);
      iVar5 = FUN_5a005eb8();
      return iVar5;
    }
    if (*(uint *)(*local_18 + local_4c * 8) == local_c) break;
    if (local_c < *(uint *)(*local_18 + local_4c * 8)) {
      if (DAT_5a01820c != 0) {
        FUN_5a010607();
      }
      lVar10 = __ftol();
      *(short *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2) = (short)lVar10;
      if (*(uint *)((int)local_24 + local_54 * 4) <=
          (uint)*(ushort *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2)) {
        *(short *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2) =
             (short)*(undefined4 *)((int)local_24 + local_54 * 4);
      }
      iVar5 = FUN_5a0060aa();
      return iVar5;
    }
    local_4c = local_4c + 1;
  }
  lVar10 = __ftol();
  *(short *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2) = (short)lVar10;
  if (*(uint *)((int)local_24 + local_54 * 4) <=
      (uint)*(ushort *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2)) {
    *(short *)(*(int *)((int)param_1 + 0xb0) + local_54 * 2) =
         (short)*(undefined4 *)((int)local_24 + local_54 * 4);
  }
  iVar5 = FUN_5a0060aa();
  return iVar5;
}


