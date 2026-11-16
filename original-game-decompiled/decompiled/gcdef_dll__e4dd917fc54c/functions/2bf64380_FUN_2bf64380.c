
/* ==== FUN_2bf64380 @ 2bf64380 ==== 
 * signature: undefined4 __cdecl FUN_2bf64380(undefined4 * param_1, HWND param_2, BOOL param_3)
 * body: 2bf64380-2bf64b54
 */

undefined4 __cdecl FUN_2bf64380(undefined4 *param_1,HWND param_2,BOOL param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  LPCSTR lpString;
  bool bVar5;
  HWND pHVar6;
  int iVar7;
  UINT uID;
  UINT *lpString_00;
  int local_4e0;
  uint local_4dc;
  uint local_4d8;
  uint local_4d4;
  HINSTANCE local_4d0;
  CHAR *local_4cc;
  CHAR *local_4c8;
  undefined4 local_4c4;
  HINSTANCE__ local_4c0 [16];
  CHAR local_480 [64];
  CHAR local_440 [64];
  UINT local_400 [128];
  UINT local_200 [128];
  
  local_4e0 = 0;
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x14);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x15);
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x1c);
  }
  local_4c4 = 1;
  puVar1 = (uint *)(piVar2 + 1);
  param_1[1] = param_1[1] + 1;
  local_4dc = 0xffffffff;
  local_4d8 = 0xffffffff;
  local_4d4 = 0xffffffff;
  pHVar6 = GetDlgItem(param_2,0x3029);
  EnableWindow(pHVar6,param_3);
  uID = local_400[0];
  do {
    local_4d0 = (HINSTANCE)0x1;
    switch(param_1[1]) {
    case 0:
      param_1[0x12] = 0xffffffff;
      param_1[0x13] = 0xffffffff;
      param_1[0x14] = 0xffffffff;
      param_1[0x15] = 0xffffffff;
      param_1[0x16] = 0xffffffff;
      param_1[0x17] = 0xffffffff;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      local_4e0 = 0;
      uVar3 = *puVar1;
      if ((uVar3 & 0x10) == 0) {
        uID = 0x186a;
        if ((uVar3 & 0x40) == 0) {
          uID = (-(uint)((uVar3 & 0x20) == 0) & 0xffffff60) + 0x1838;
        }
      }
      else {
        uID = 0x1842;
      }
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,0);
      break;
    case 1:
      local_4e0 = 1;
      uVar3 = *puVar1;
      if ((uVar3 & 0x10) == 0) {
        if ((uVar3 & 0x40) == 0) {
          uID = (-(uint)((uVar3 & 0x20) == 0) & 0xffffff74) + 0x182e;
        }
        else {
          uID = 0x1860;
        }
      }
      else {
        uID = 0x181a;
      }
      break;
    case 2:
      local_4e0 = 2;
      uVar3 = *puVar1;
      if ((uVar3 & 0x10) == 0) {
        if ((uVar3 & 0x40) == 0) {
          uID = (-(uint)((uVar3 & 0x20) == 0) & 0xffffff9c) + 0x18d8;
        }
        else {
          uID = 0x18ec;
        }
      }
      else {
        uID = 0x18e2;
      }
      break;
    case 3:
      local_4e0 = 3;
      if ((*puVar1 & 1) == 0) {
        param_1[1] = 5;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x17ac;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,1);
        local_4dc = FUN_2bf65260(puVar1,1);
      }
      break;
    case 4:
      param_1[1] = 5;
      local_4d0 = (HINSTANCE)0x0;
      break;
    case 5:
      local_4e0 = 4;
      if (((*puVar1 & 0x80000) == 0) && ((piVar2[3] & 1U) == 0)) {
        param_1[1] = 7;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x1856;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,6);
        local_4dc = FUN_2bf65260(puVar1,1);
      }
      break;
    case 6:
      param_1[1] = 7;
      local_4d0 = (HINSTANCE)0x0;
      break;
    case 7:
      local_4e0 = 5;
      if ((*puVar1 & 0x800000) == 0) {
        param_1[1] = 9;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x18b0;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,7);
        local_4dc = FUN_2bf65260(puVar1,1);
      }
      break;
    case 8:
      param_1[1] = 9;
      local_4d0 = (HINSTANCE)0x0;
      break;
    case 9:
      local_4e0 = 6;
      if ((*puVar1 & 0x1000000) == 0) {
        param_1[1] = 0xb;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x18ba;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,8);
        local_4dc = FUN_2bf65260(puVar1,1);
      }
      break;
    case 10:
      param_1[1] = 0xb;
      local_4d0 = (HINSTANCE)0x0;
      break;
    case 0xb:
      local_4e0 = 7;
      if ((*puVar1 & 2) == 0) {
        param_1[1] = 0xf;
        local_4d0 = (HINSTANCE)0x0;
      }
      else {
        uID = 0x17b6;
        FUN_2bf64ba0(piVar2,(int)puVar1,param_2,2);
        local_4dc = 0x17c0;
        local_4d8 = FUN_2bf65260(puVar1,1);
        local_4d4 = 0x17c0;
      }
      break;
    case 0xc:
      uID = 0x17b6;
      local_4e0 = 8;
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,3);
      local_4dc = 0x17de;
      local_4d8 = FUN_2bf65260(puVar1,1);
      local_4d4 = 0x17de;
      break;
    case 0xd:
      uID = 0x17b6;
      local_4e0 = 9;
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,4);
      local_4dc = 0x17ca;
      local_4d8 = FUN_2bf65260(puVar1,1);
      local_4d4 = 0x17ca;
      break;
    case 0xe:
      uID = 0x17b6;
      local_4e0 = 10;
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,5);
      local_4dc = 0x17d4;
      local_4d8 = FUN_2bf65260(puVar1,1);
      local_4d4 = 0x17d4;
      break;
    case 0xf:
      uVar3 = piVar2[0x1a];
      if ((uVar3 & 1) == 0) {
        bVar5 = false;
      }
      else {
        uVar4 = *puVar1;
        if (((uVar4 & 1) == 0) || ((uVar3 & 2) != 0)) {
          if ((((uVar4 & 0x80000) == 0) && ((piVar2[3] & 1U) == 0)) || ((uVar3 & 4) != 0)) {
            if (((uVar4 & 2) == 0) || ((uVar3 & 0x20) != 0)) {
              if (((uVar4 & 0x800000) == 0) || ((uVar3 & 8) != 0)) {
                if (((uVar4 & 0x1000000) == 0) || (bVar5 = false, (uVar3 & 0x10) != 0)) {
                  bVar5 = true;
                }
              }
              else {
                bVar5 = false;
              }
            }
            else {
              bVar5 = false;
            }
          }
          else {
            bVar5 = false;
          }
        }
        else {
          bVar5 = false;
        }
      }
      local_4dc = FUN_2bf65260(puVar1,0);
      uID = (-(uint)!bVar5 & 0x82) + 0x1824;
      local_4d8 = FUN_2bf65260(puVar1,1);
      local_4e0 = 0xb;
      FUN_2bf64ba0(piVar2,(int)puVar1,param_2,9);
      local_4c4 = 0;
    }
  } while (local_4d0 == (HINSTANCE)0x0);
  local_4d0 = (HINSTANCE)FUN_2bf66bf0();
  if (local_4d0 == (HINSTANCE)0x0) {
    __assert(s_hinst_2bf79ad4,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x12f);
  }
  pHVar6 = GetDlgItem(param_2,0x3020);
  if ((piVar2[3] & 4U) != 0) {
    iVar7 = *piVar2;
    if (iVar7 == 0) {
      __assert(&DAT_2bf79810,s____joycal_cpp_2bf79b04,DAT_2bf79ae0 + 0x136);
    }
    lpString = *(LPCSTR *)
                (*(int *)(iVar7 + 4) + 0x40 + ((piVar2[0x1b] * 2 + -0x18) * 0xf + local_4e0) * 4);
    if (*lpString != '\0') {
      SetWindowTextA(pHVar6,lpString);
      return local_4c4;
    }
  }
  LoadStringA(local_4d0,uID,(LPSTR)local_200,0x200);
  iVar7 = lstrlenA((LPCSTR)local_200);
  if (iVar7 == 0) {
    return local_4c4;
  }
  if (local_4dc == 0xffffffff) {
    lpString_00 = local_200;
  }
  else {
    FUN_2bf73043(DAT_2bf79bbc,local_4dc);
    lstrcpyA((LPSTR)local_4c0,(LPCSTR)*DAT_2bf79bbc);
    if (local_4d8 == 0xffffffff) {
      wsprintfA((LPSTR)local_400,(LPCSTR)local_200,local_4c0,local_4c0);
      lpString_00 = local_400;
    }
    else {
      FUN_2bf73043(DAT_2bf79bbc,local_4d8);
      lstrcpyA(local_480,(LPCSTR)*DAT_2bf79bbc);
      iVar7 = lstrlenA(local_480);
      if (iVar7 == 0) {
        return local_4c4;
      }
      if (local_4d4 == 0xffffffff) {
        wsprintfA((LPSTR)local_400,(LPCSTR)local_200,local_4c0,local_480);
        lpString_00 = local_400;
      }
      else {
        FUN_2bf73043(DAT_2bf79bbc,local_4d4);
        lstrcpyA(local_440,(LPCSTR)*DAT_2bf79bbc);
        iVar7 = lstrlenA(local_440);
        if (iVar7 == 0) {
          return local_4c4;
        }
        local_4d0 = local_4c0;
        local_4cc = local_480;
        local_4c8 = local_440;
        FormatMessageA(0x2400,local_200,0,0,(LPSTR)local_400,0x200,(va_list *)&local_4d0);
        lpString_00 = local_400;
      }
    }
  }
  SetWindowTextA(pHVar6,(LPCSTR)lpString_00);
  return local_4c4;
}


