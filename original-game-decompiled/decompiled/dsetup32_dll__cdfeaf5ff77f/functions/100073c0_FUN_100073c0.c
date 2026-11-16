
/* ==== FUN_100073c0 @ 100073c0 ==== 
 * signature: uint __cdecl FUN_100073c0(LPCSTR param_1, uint param_2, undefined4 param_3, uint param_4)
 * body: 100073c0-100077d6
 */

uint __cdecl FUN_100073c0(LPCSTR param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  ulong *puVar4;
  HANDLE hFile;
  int iVar5;
  byte bVar6;
  DWORD DVar7;
  char local_19;
  DWORD local_18;
  uint local_14;
  DWORD local_10;
  _SECURITY_ATTRIBUTES local_c;
  
  local_c.lpSecurityDescriptor = (LPVOID)0x0;
  local_c.nLength = 0xc;
  local_c.bInheritHandle = (BOOL)((param_2 & 0x80) == 0);
  if ((param_2 & 0x8000) == 0) {
    bVar6 = 0x80;
    if ((param_2 & 0x4000) == 0) {
      bVar6 = (DAT_10009530 == 0x8000) - 1U & 0x80;
    }
  }
  else {
    bVar6 = 0;
  }
  uVar2 = param_2 & 3;
  if (uVar2 == 0) {
    local_14 = 0x80000000;
  }
  else if (uVar2 == 1) {
    local_14 = 0x40000000;
  }
  else {
    if (uVar2 != 2) {
      piVar3 = FUN_10006ce0();
      *piVar3 = 0x16;
      puVar4 = FUN_10006cf0();
      *puVar4 = 0;
      return 0xffffffff;
    }
    local_14 = 0xc0000000;
  }
  switch(param_3) {
  case 0x10:
    local_18 = 0;
    break;
  default:
    piVar3 = FUN_10006ce0();
    *piVar3 = 0x16;
    puVar4 = FUN_10006cf0();
    *puVar4 = 0;
    return 0xffffffff;
  case 0x20:
    local_18 = 1;
    break;
  case 0x30:
    local_18 = 2;
    break;
  case 0x40:
    local_18 = 3;
  }
  uVar2 = param_2 & 0x700;
  if (uVar2 < 0x101) {
    if (uVar2 == 0x100) {
      local_10 = 4;
      goto LAB_10007567;
    }
    if (uVar2 != 0) goto LAB_10007514;
LAB_10007537:
    local_10 = 3;
    goto LAB_10007567;
  }
  if (uVar2 < 0x301) {
    if (uVar2 == 0x300) {
      local_10 = 2;
      goto LAB_10007567;
    }
    if (uVar2 != 0x200) goto LAB_10007514;
LAB_1000754b:
    local_10 = 5;
  }
  else {
    if (uVar2 < 0x501) {
      if (uVar2 != 0x500) {
        if (uVar2 != 0x400) {
LAB_10007514:
          piVar3 = FUN_10006ce0();
          *piVar3 = 0x16;
          puVar4 = FUN_10006cf0();
          *puVar4 = 0;
          return 0xffffffff;
        }
        goto LAB_10007537;
      }
    }
    else {
      if (uVar2 == 0x600) goto LAB_1000754b;
      if (uVar2 != 0x700) goto LAB_10007514;
    }
    local_10 = 1;
  }
LAB_10007567:
  DVar7 = 0x80;
  if (((param_2 & 0x100) != 0) && ((~DAT_10008778 & param_4 & 0x80) == 0)) {
    DVar7 = 1;
  }
  if ((param_2 & 0x40) != 0) {
    local_14 = local_14 | 0x10000;
    DVar7 = DVar7 | 0x4000000;
  }
  if ((param_2 & 0x1000) != 0) {
    DVar7 = DVar7 | 0x100;
  }
  if ((param_2 & 0x20) == 0) {
    if ((param_2 & 0x10) != 0) {
      DVar7 = DVar7 | 0x10000000;
    }
  }
  else {
    DVar7 = DVar7 | 0x8000000;
  }
  uVar2 = FUN_10006d00();
  if (uVar2 == 0xffffffff) {
    piVar3 = FUN_10006ce0();
    *piVar3 = 0x18;
    puVar4 = FUN_10006cf0();
    *puVar4 = 0;
    return 0xffffffff;
  }
  hFile = CreateFileA(param_1,local_14,local_18,&local_c,local_10,DVar7,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    __unlock_fhandle(uVar2);
    return 0xffffffff;
  }
  DVar7 = GetFileType(hFile);
  if (DVar7 == 0) {
    CloseHandle(hFile);
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    __unlock_fhandle(uVar2);
    return 0xffffffff;
  }
  if (DVar7 == 2) {
    bVar6 = bVar6 | 0x40;
  }
  else if (DVar7 == 3) {
    bVar6 = bVar6 | 8;
  }
  __set_osfhnd(uVar2,(intptr_t)hFile);
  piVar3 = (int *)((int)&DAT_1000b600 + ((int)(uVar2 & 0xffffffe7) >> 3));
  local_14 = (uVar2 & 0x1f) * 0x24;
  *(byte *)(*piVar3 + 4 + local_14) = bVar6 | 1;
  local_18 = CONCAT31(local_18._1_3_,bVar6) & 0xffffff48;
  if ((((bVar6 & 0x48) == 0) && ((bVar6 & 0x80) != 0)) && ((param_2 & 2) != 0)) {
    DVar7 = __lseek_lk(uVar2,-1,2);
    if (DVar7 == 0xffffffff) {
      puVar4 = FUN_10006cf0();
      if (*puVar4 != 0x83) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return 0xffffffff;
      }
    }
    else {
      local_19 = '\0';
      iVar5 = FUN_100069e0(uVar2,&local_19,1);
      if (((iVar5 == 0) && (local_19 == '\x1a')) && (iVar5 = __chsize_lk(), iVar5 == -1)) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return 0xffffffff;
      }
      DVar7 = __lseek_lk(uVar2,0,0);
      if (DVar7 == 0xffffffff) {
        __close(uVar2);
        __unlock_fhandle(uVar2);
        return 0xffffffff;
      }
    }
  }
  if (((char)local_18 == '\0') && ((param_2 & 8) != 0)) {
    pbVar1 = (byte *)(*piVar3 + 4 + local_14);
    *pbVar1 = *pbVar1 | 0x20;
  }
  __unlock_fhandle(uVar2);
  return uVar2;
}


