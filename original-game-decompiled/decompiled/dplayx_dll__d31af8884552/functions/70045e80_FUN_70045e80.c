
/* ==== FUN_70045e80 @ 70045e80 ==== 
 * signature: int __cdecl FUN_70045e80(undefined4 param_1, uint * param_2, uint * param_3)
 * body: 70045e80-70046551
 */

int __cdecl FUN_70045e80(undefined4 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  uint *local_4;
  
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_18 = (uint *)0x0;
  uVar4 = *param_2;
  if (0x103 < uVar4) {
    if (uVar4 == 0x104) {
      uVar4 = 0;
      local_18 = (uint *)0x0;
      local_8 = (uint *)0x0;
      local_4 = (uint *)0x0;
      if ((LPCWSTR)param_2[0xd] != (LPCWSTR)0x0) {
        FUN_700448e0(&local_8,(LPCWSTR)param_2[0xd]);
        if (local_8 != (uint *)0x0) {
          uVar4 = 0xffffffff;
          puVar5 = local_8;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            uVar3 = *puVar5;
            puVar5 = (uint *)((int)puVar5 + 1);
          } while ((char)uVar3 != '\0');
          uVar4 = ~uVar4;
        }
      }
      if ((LPCWSTR)param_2[0xe] != (LPCWSTR)0x0) {
        FUN_700448e0(&local_4,(LPCWSTR)param_2[0xe]);
        if (local_4 == (uint *)0x0) {
          local_18 = (uint *)0x0;
        }
        else {
          uVar3 = 0xffffffff;
          puVar5 = local_4;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            uVar1 = *puVar5;
            puVar5 = (uint *)((int)puVar5 + 1);
          } while ((char)uVar1 != '\0');
          local_18 = (uint *)~uVar3;
        }
      }
      uVar3 = (int)local_18 + uVar4 + 0x54;
      if (*param_3 < uVar3) {
        if (local_8 != (uint *)0x0) {
          FUN_70057c00(local_8);
        }
        if (local_4 != (uint *)0x0) {
          FUN_70057c00(local_4);
        }
        *param_3 = uVar3;
        return -0x7788ffe2;
      }
      local_c = param_2 + 0x15;
      *param_3 = uVar3;
      if (local_8 == (uint *)0x0) {
        param_2[0xd] = 0;
      }
      else {
        puVar5 = local_8;
        puVar6 = local_c;
        for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(char *)puVar6 = (char)*puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
          puVar6 = (uint *)((int)puVar6 + 1);
        }
        param_2[0xd] = (uint)local_c;
        FUN_70057c00(local_8);
        local_c = (uint *)((int)local_c + uVar4);
      }
      if (local_4 != (uint *)0x0) {
        puVar5 = local_4;
        puVar6 = local_c;
        for (uVar4 = (uint)local_18 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar4 = (uint)local_18 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(char *)puVar6 = (char)*puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
          puVar6 = (uint *)((int)puVar6 + 1);
        }
        param_2[0xe] = (uint)local_c;
        FUN_70057c00(local_4);
        return 0;
      }
      param_2[0xe] = 0;
      return 0;
    }
    if (uVar4 == 0x108) {
      iVar2 = FUN_70061150(param_2[1],param_3);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    else {
      if (uVar4 != 0x109) {
        return 0;
      }
      uVar4 = 0;
      local_18 = (uint *)0x0;
      if (*(LPCWSTR *)(param_2[5] + 8) != (LPCWSTR)0x0) {
        FUN_700448e0(&local_18,*(LPCWSTR *)(param_2[5] + 8));
        if (local_18 != (uint *)0x0) {
          uVar4 = 0xffffffff;
          puVar5 = local_18;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            uVar3 = *puVar5;
            puVar5 = (uint *)((int)puVar5 + 1);
          } while ((char)uVar3 != '\0');
          uVar4 = ~uVar4;
        }
      }
      uVar3 = uVar4 + 0x24;
      if (*param_3 < uVar3) {
        if (local_18 != (uint *)0x0) {
          FUN_70057c00(local_18);
        }
        *param_3 = uVar3;
        return -0x7788ffe2;
      }
      *param_3 = uVar3;
      if (local_18 != (uint *)0x0) {
        puVar5 = local_18;
        puVar6 = param_2 + 9;
        for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(char *)puVar6 = (char)*puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
          puVar6 = (uint *)((int)puVar6 + 1);
        }
        *(uint **)(param_2[5] + 8) = param_2 + 9;
        FUN_70057c00(local_18);
      }
    }
    return 0;
  }
  if (uVar4 == 0x103) {
    if ((LPCWSTR)param_2[5] != (LPCWSTR)0x0) {
      FUN_700448e0(&local_14,(LPCWSTR)param_2[5]);
      if (local_14 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        uVar4 = 0xffffffff;
        puVar5 = local_14;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          uVar3 = *puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
        } while ((char)uVar3 != '\0');
        local_c = (uint *)~uVar4;
      }
    }
    if ((LPCWSTR)param_2[6] != (LPCWSTR)0x0) {
      FUN_700448e0(&local_10,(LPCWSTR)param_2[6]);
      if (local_10 == (uint *)0x0) {
        local_18 = (uint *)0x0;
      }
      else {
        uVar4 = 0xffffffff;
        puVar5 = local_10;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          uVar3 = *puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
        } while ((char)uVar3 != '\0');
        local_18 = (uint *)~uVar4;
      }
    }
    uVar4 = (int)local_c + 0x1cU + (int)local_18;
    if (*param_3 < uVar4) {
      if (local_14 != (uint *)0x0) {
        FUN_70057c00(local_14);
      }
      if (local_10 != (uint *)0x0) {
        FUN_70057c00(local_10);
      }
      *param_3 = uVar4;
      return -0x7788ffe2;
    }
    puVar5 = param_2 + 7;
    *param_3 = uVar4;
    if (local_14 == (uint *)0x0) {
      param_2[5] = 0;
    }
    else {
      puVar6 = local_14;
      puVar7 = puVar5;
      for (uVar4 = (uint)local_c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)local_c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar7 = (char)*puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      param_2[5] = (uint)puVar5;
      FUN_70057c00(local_14);
      puVar5 = (uint *)((int)puVar5 + (int)local_c);
    }
    if (local_10 != (uint *)0x0) {
      puVar6 = local_10;
      puVar7 = puVar5;
      for (uVar4 = (uint)local_18 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)local_18 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar7 = (char)*puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      param_2[6] = (uint)puVar5;
      FUN_70057c00(local_10);
      return 0;
    }
    param_2[6] = 0;
    return 0;
  }
  if (uVar4 == 3) {
    if ((LPCWSTR)param_2[8] != (LPCWSTR)0x0) {
      FUN_700448e0(&local_14,(LPCWSTR)param_2[8]);
      if (local_14 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        uVar4 = 0xffffffff;
        puVar5 = local_14;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          uVar3 = *puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
        } while ((char)uVar3 != '\0');
        local_c = (uint *)~uVar4;
      }
    }
    if ((LPCWSTR)param_2[9] != (LPCWSTR)0x0) {
      FUN_700448e0(&local_10,(LPCWSTR)param_2[9]);
      if (local_10 == (uint *)0x0) {
        local_18 = (uint *)0x0;
      }
      else {
        uVar4 = 0xffffffff;
        puVar5 = local_10;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          uVar3 = *puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
        } while ((char)uVar3 != '\0');
        local_18 = (uint *)~uVar4;
      }
    }
    uVar4 = (int)local_18 + (int)local_c + param_2[5] + 0x30;
    if (*param_3 < uVar4) {
      if (local_14 != (uint *)0x0) {
        FUN_70057c00(local_14);
      }
      if (local_10 != (uint *)0x0) {
        FUN_70057c00(local_10);
      }
      *param_3 = uVar4;
      return -0x7788ffe2;
    }
    puVar5 = param_2 + 0xc;
    *param_3 = uVar4;
    if ((uint *)param_2[4] != (uint *)0x0) {
      uVar4 = param_2[5];
      puVar6 = (uint *)param_2[4];
      puVar7 = puVar5;
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar7 = (char)*puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      param_2[4] = (uint)puVar5;
      puVar5 = (uint *)((int)puVar5 + param_2[5]);
    }
    if (local_14 == (uint *)0x0) {
      param_2[8] = 0;
    }
    else {
      puVar6 = local_14;
      puVar7 = puVar5;
      for (uVar4 = (uint)local_c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)local_c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar7 = (char)*puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      param_2[8] = (uint)puVar5;
      FUN_70057c00(local_14);
      puVar5 = (uint *)((int)puVar5 + (int)local_c);
    }
    if (local_10 != (uint *)0x0) {
      puVar6 = local_10;
      puVar7 = puVar5;
      for (uVar4 = (uint)local_18 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)local_18 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar7 = (char)*puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      param_2[9] = (uint)puVar5;
      FUN_70057c00(local_10);
      return 0;
    }
    param_2[9] = 0;
    return 0;
  }
  if (uVar4 != 5) {
    return 0;
  }
  if ((LPCWSTR)param_2[9] != (LPCWSTR)0x0) {
    FUN_700448e0(&local_14,(LPCWSTR)param_2[9]);
    if (local_14 == (uint *)0x0) {
      local_c = (uint *)0x0;
    }
    else {
      uVar4 = 0xffffffff;
      puVar5 = local_14;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        uVar3 = *puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
      } while ((char)uVar3 != '\0');
      local_c = (uint *)~uVar4;
    }
  }
  if ((LPCWSTR)param_2[10] != (LPCWSTR)0x0) {
    FUN_700448e0(&local_10,(LPCWSTR)param_2[10]);
    if (local_10 == (uint *)0x0) {
      local_18 = (uint *)0x0;
    }
    else {
      uVar4 = 0xffffffff;
      puVar5 = local_10;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        uVar3 = *puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
      } while ((char)uVar3 != '\0');
      local_18 = (uint *)~uVar4;
    }
  }
  uVar4 = (int)local_18 + (int)local_c + param_2[6] + param_2[4] + 0x34;
  if (*param_3 < uVar4) {
    if (local_14 != (uint *)0x0) {
      FUN_70057c00(local_14);
    }
    if (local_10 != (uint *)0x0) {
      FUN_70057c00(local_10);
    }
    *param_3 = uVar4;
    return -0x7788ffe2;
  }
  puVar5 = param_2 + 0xd;
  *param_3 = uVar4;
  if ((uint *)param_2[3] != (uint *)0x0) {
    uVar4 = param_2[4];
    puVar6 = (uint *)param_2[3];
    puVar7 = puVar5;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar7 = (char)*puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    param_2[3] = (uint)puVar5;
    puVar5 = (uint *)((int)puVar5 + param_2[4]);
  }
  if ((uint *)param_2[5] != (uint *)0x0) {
    uVar4 = param_2[6];
    puVar6 = (uint *)param_2[5];
    puVar7 = puVar5;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar7 = (char)*puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    param_2[5] = (uint)puVar5;
    puVar5 = (uint *)((int)puVar5 + param_2[6]);
  }
  if (local_14 == (uint *)0x0) {
    param_2[9] = 0;
  }
  else {
    puVar6 = local_14;
    puVar7 = puVar5;
    for (uVar4 = (uint)local_c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = (uint)local_c & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar7 = (char)*puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    param_2[9] = (uint)puVar5;
    FUN_70057c00(local_14);
    puVar5 = (uint *)((int)puVar5 + (int)local_c);
  }
  if (local_10 != (uint *)0x0) {
    puVar6 = local_10;
    puVar7 = puVar5;
    for (uVar4 = (uint)local_18 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = (uint)local_18 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar7 = (char)*puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    param_2[10] = (uint)puVar5;
    FUN_70057c00(local_10);
    return 0;
  }
  param_2[10] = 0;
  return 0;
}


