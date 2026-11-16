/* Supplemental reconstructed pseudocode for FUN_61006960 at 61006960.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[61006960, 61006e77]]
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_61006960(void)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  HANDLE hEvent;
  LPOVERLAPPED lpOverlapped;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  int iVar12;
  DWORD nNumberOfBytesToRead;
  bool bVar13;
  bool bVar14;
  DWORD local_90;
  uint local_8c;
  int local_88;
  _OVERLAPPED local_84;
  DWORD local_70;
  HANDLE local_6c;
  HANDLE local_68;
  HANDLE local_64;
  HANDLE local_60;
  HANDLE local_5c;
  _OVERLAPPED local_58;
  tagMSG local_44;
  _OVERLAPPED local_28;
  _OVERLAPPED local_14;
  char cVar11;
  
  iVar12 = 0;
  cVar11 = '\0';
  cVar10 = '\0';
  bVar7 = 0;
  local_28.Internal = 0;
  local_28.InternalHigh = 0;
  local_28.u.s.Offset = 0;
  local_28.u.s.OffsetHigh = 0;
  local_14.Internal = 0;
  local_14.InternalHigh = 0;
  local_14.u.s.Offset = 0;
  local_14.u.s.OffsetHigh = 0;
  local_58.Internal = 0;
  local_58.InternalHigh = 0;
  local_58.u.s.Offset = 0;
  local_58.u.s.OffsetHigh = 0;
  local_84.Internal = 0;
  local_84.InternalHigh = 0;
  local_84.u.s.Offset = 0;
  local_84.u.s.OffsetHigh = 0;
  local_88 = 1;
  PeekMessageA(&local_44,(HWND)0x0,0,0,0);
  local_6c = DAT_61008f1c;
  local_68 = DAT_61008f34;
  local_64 = DAT_61008f28;
  local_84.hEvent = DAT_61008f28;
  local_58.hEvent = DAT_61008f34;
  local_28.hEvent = DAT_61008f30;
  DAT_61008020 = 0;
  local_14.hEvent = DAT_61008f2c;
  DAT_61008024 = (HLOCAL)0x0;
  DAT_61008028 = 0;
  DAT_6100802c = 0;
  DAT_61008030 = (HLOCAL)0x0;
  DAT_61008034 = 0;
  BVar1 = SetCommMask(DAT_61008f10,0x80);
  if ((BVar1 == 0) || (iVar2 = FUN_61007560(&local_58,&local_70), iVar2 == 0)) {
code_r0x61007490:
    FUN_61001190();
switchD_61006b76_caseD_0:
    return 0;
  }
  nNumberOfBytesToRead = 4;
  local_90 = 4;
  ReadFile(DAT_61008f10,&DAT_61008038,4,&local_90,&local_84);
  SetEvent(*(HANDLE *)((int)DAT_61008f38 + 0x14));
LAB_61006aab:
  if (iVar12 == 0) {
    local_60 = DAT_61008f20;
    local_5c = DAT_61008f2c;
    local_8c = MsgWaitForMultipleObjects(5,&local_6c,0,5000,0xff);
  }
  else if (iVar12 == 1) {
    if (DAT_61008020 == 0) {
      local_60 = DAT_61008f20;
      local_5c = DAT_61008f2c;
    }
    else {
      local_60 = DAT_61008f30;
      local_5c = DAT_61008f24;
    }
    local_8c = MsgWaitForMultipleObjects(5,&local_6c,0,0xffffffff,0xff);
  }
  else if (iVar12 == 2) {
    local_60 = DAT_61008f30;
    local_5c = DAT_61008f2c;
    local_8c = WaitForMultipleObjects(5,&local_6c,0,0xffffffff);
  }
  if ((0x102 < local_8c) || (false)) goto switchD_61006b76_default;
  switch(local_8c) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar2 = FUN_610075e0(&local_58,(byte *)&local_70,1);
    if (iVar2 == 0) goto code_r0x61007490;
    iVar2 = FUN_61007560(&local_58,&local_70);
    if (iVar2 == 0) {
      uVar3 = FUN_61007490();
      return uVar3;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,&local_84,&local_90,0);
    if (nNumberOfBytesToRead != local_90) {
      if (DAT_61008f08 == 0) {
        if (local_88 != 0) {
          cVar11 = '\x0e';
          cVar10 = '\x0e';
          bVar7 = 0xe;
          nNumberOfBytesToRead = 1;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          local_90 = 1;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
          break;
        }
        puVar6 = LocalAlloc(0,4);
        if (puVar6 == (undefined4 *)0x0) goto code_r0x61007490;
        DAT_61008f0c = 1;
        *puVar6 = 0x6e686f4a;
        cVar11 = '\x02';
        cVar10 = '\x02';
        bVar7 = 2;
        FUN_61006910((LPARAM)puVar6,4);
        nNumberOfBytesToRead = 1;
        PurgeComm(DAT_61008f10,8);
        local_90 = 1;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
      }
      else {
        nNumberOfBytesToRead = 4;
        local_90 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
      }
      break;
    }
    if (bVar7 == 0) {
      uVar4 = _DAT_61008038 & 0xfc000000;
      if ((((uVar4 == 0x2c000000) || (uVar4 == 0x1c000000)) || (uVar4 == 0x34000000)) ||
         (uVar4 == 0x3c000000)) {
        cVar11 = '\x01';
        cVar10 = '\x01';
        bVar7 = 1;
        nNumberOfBytesToRead = (_DAT_61008038 & 0x3ff0000) >> 0x10;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_6100803c,nNumberOfBytesToRead,&local_90,&local_84);
      }
      else if (_DAT_61008038 == 0x6e686f4a) {
        puVar5 = LocalAlloc(0,0x10);
        if (puVar5 == (uint *)0x0) goto code_r0x61007490;
        uVar4 = *puVar5;
        *puVar5 = uVar4 & 0xffffff00;
        *puVar5 = uVar4 & 0xffff0000;
        *(undefined2 *)(puVar5 + 1) = 1;
        *(undefined2 *)((int)puVar5 + 6) = 1;
        *puVar5 = uVar4 & 0xfc0c0000 | 0xc0000;
        nNumberOfBytesToRead = 4;
        *puVar5 = 0x3c0c0000;
        puVar5[2] = 0x6172794b;
        puVar5[3] = 0x6c6c6148;
        FUN_61006910((LPARAM)puVar5,0x10);
        local_90 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
      }
      else {
        if (local_88 != 0) {
          cVar11 = '\x0e';
          cVar10 = '\x0e';
          bVar7 = 0xe;
          nNumberOfBytesToRead = 1;
          PurgeComm(DAT_61008f10,8);
          local_90 = 1;
          ResetEvent(DAT_61008f28);
          GetTickCount();
          ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
          break;
        }
        puVar6 = LocalAlloc(0,4);
        if (puVar6 == (undefined4 *)0x0) goto code_r0x61007490;
        DAT_61008f0c = 1;
        *puVar6 = 0x6e686f4a;
        cVar11 = '\x02';
        cVar10 = '\x02';
        bVar7 = 2;
        FUN_61006910((LPARAM)puVar6,4);
        nNumberOfBytesToRead = 1;
        PurgeComm(DAT_61008f10,8);
        local_90 = 1;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
      }
      break;
    }
    if (bVar7 == 1) {
      cVar11 = '\0';
      cVar10 = '\0';
      bVar7 = 0;
      local_88 = 0;
      nNumberOfBytesToRead = 4;
      FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
      local_90 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
      break;
    }
    if (0xd < bVar7) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(bVar7) {
      case 0x1c:
        bVar13 = DAT_61008038 == '\0';
        cVar11 = bVar13 + '\x0e';
        cVar10 = bVar13 + '\x0e';
        bVar7 = bVar13 + 0xe;
        break;
      case 0x1d:
        bVar13 = DAT_61008038 == '\0';
        cVar11 = (-bVar13 & 2U) + 0xe;
        cVar10 = (-bVar13 & 2U) + 0xe;
        bVar7 = (-bVar13 & 2U) + 0xe;
        break;
      default:
        cVar11 = '\x0e';
        cVar10 = '\x0e';
        bVar7 = 0xe;
      }
      ResetEvent(DAT_61008f28);
      if (bVar7 == 0) {
        _DAT_6100803c = 1;
        _DAT_6100803e = 1;
        nNumberOfBytesToRead = 4;
        _DAT_61008038 = 0x3c0c0000;
        _DAT_61008040 = 0x6172794b;
        _DAT_61008044 = 0x6c6c6148;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        local_90 = 4;
      }
      ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
      break;
    }
    bVar13 = false;
    if (false) {
switchD_6100706a_caseD_49:
      cVar11 = '\x02';
      cVar10 = '\x02';
      bVar7 = 2;
      goto LAB_6100719a;
    }
    switch(DAT_61008038) {
    case 'H':
      bVar14 = cVar11 == '\n';
      bVar9 = -bVar14 & 9;
      bVar8 = -bVar14 & 9;
      bVar7 = -bVar14 & 9;
      break;
    default:
      goto switchD_6100706a_caseD_49;
    case 'J':
      bVar14 = cVar10 == '\x03';
      bVar9 = -bVar14 & 3;
      bVar8 = -bVar14 & 3;
      bVar7 = -bVar14 & 3;
      break;
    case 'K':
      bVar14 = cVar10 == '\x02';
      bVar9 = -bVar14 & 2;
      bVar8 = -bVar14 & 2;
      bVar7 = -bVar14 & 2;
      break;
    case 'a':
      if (bVar7 != 8) {
        bVar14 = cVar10 == '\v';
        bVar9 = -bVar14 & 10;
        bVar8 = -bVar14 & 10;
        bVar7 = -bVar14 & 10;
        break;
      }
      cVar11 = '\n';
      cVar10 = '\n';
      bVar7 = 10;
      goto LAB_6100719a;
    case 'h':
      bVar14 = cVar10 == '\a';
      bVar9 = -bVar14 & 7;
      bVar8 = -bVar14 & 7;
      bVar7 = -bVar14 & 7;
      break;
    case 'l':
      if (bVar7 == 0xc) {
        cVar11 = '\r';
        cVar10 = '\r';
        bVar7 = 0xd;
      }
      else {
        if (bVar7 == 0xd) {
          puVar5 = LocalAlloc(0,0x10);
          if (puVar5 != (uint *)0x0) {
            uVar4 = *puVar5;
            *puVar5 = uVar4 & 0xffffff00;
            *puVar5 = uVar4 & 0xffff0000;
            *(undefined2 *)(puVar5 + 1) = 1;
            *(undefined2 *)((int)puVar5 + 6) = 1;
            *puVar5 = uVar4 & 0xfc0c0000 | 0xc0000;
            puVar5[2] = 0x6172794b;
            puVar5[3] = 0x6c6c6148;
            *puVar5 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar5,0x10);
            bVar13 = true;
            DAT_61008f0c = 0;
            goto LAB_6100719a;
          }
          goto code_r0x61007490;
        }
        cVar11 = '\x02';
        cVar10 = '\x02';
        bVar7 = 2;
      }
      goto LAB_6100719a;
    case 'n':
      if (bVar7 == 9) {
        bVar13 = true;
      }
      else {
        cVar11 = '\x02';
        cVar10 = '\x02';
        bVar7 = 2;
      }
      goto LAB_6100719a;
    case 'o':
      bVar14 = cVar10 == '\x05';
      bVar9 = -bVar14 & 5;
      bVar8 = -bVar14 & 5;
      bVar7 = -bVar14 & 5;
      break;
    case 'r':
      bVar14 = cVar10 == '\x06';
      bVar9 = -bVar14 & 6;
      bVar8 = -bVar14 & 6;
      bVar7 = -bVar14 & 6;
      break;
    case 'y':
      bVar14 = cVar10 == '\x04';
      bVar9 = -bVar14 & 4;
      bVar8 = -bVar14 & 4;
      bVar7 = -bVar14 & 4;
    }
    cVar11 = bVar9 + 2;
    cVar10 = bVar8 + 2;
    bVar7 = bVar7 + 2;
LAB_6100719a:
    if (bVar13) {
      local_90 = 4;
      cVar11 = '\0';
      cVar10 = '\0';
      bVar7 = 0;
    }
    else {
      local_90 = 1;
    }
    nNumberOfBytesToRead = local_90;
    ResetEvent(DAT_61008f28);
    ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == 1) {
      GetOverlappedResult(DAT_61008f10,&local_28,&local_90,0);
      DAT_61008020 = 0;
      if (local_90 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
        if (iVar12 == 2) {
          iVar12 = 1;
        }
        else {
joined_r0x61007348:
          DAT_61008f30 = hEvent;
          if (iVar12 == 1) {
            iVar12 = 0;
          }
        }
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
        if (iVar12 != 2) goto joined_r0x61007348;
        iVar12 = 1;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == 1) {
      GetOverlappedResult(DAT_61008f10,&local_14,&local_90,0);
      DAT_6100802c = 0;
      if (local_90 == DAT_61008034) {
        LocalFree(DAT_61008030);
        if (iVar12 == 2) {
          iVar12 = 1;
          hEvent = DAT_61008f2c;
        }
        else {
joined_r0x610073b9:
          hEvent = DAT_61008f2c;
          if (iVar12 == 1) {
            iVar12 = 0;
          }
        }
      }
      else {
        LocalFree(DAT_61008030);
        if (iVar12 != 2) goto joined_r0x610073b9;
        iVar12 = 1;
        hEvent = DAT_61008f2c;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
  }
switchD_61006b76_default:
  while ((iVar12 != 2 && (BVar1 = PeekMessageA(&local_44,(HWND)0x0,0,0,1), BVar1 != 0))) {
    if ((local_44.hwnd == (HWND)0x0) && (local_44.message == 0x7001)) {
      if (DAT_61008f38 != (void *)0x0) {
        InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
      }
      if (DAT_61008020 == 0) {
        lpOverlapped = &local_28;
        DAT_61008020 = 1;
        DAT_61008024 = (HLOCAL)local_44.lParam;
        DAT_61008028 = local_44.wParam;
      }
      else {
        lpOverlapped = &local_14;
        DAT_6100802c = 1;
        DAT_61008030 = (HLOCAL)local_44.lParam;
        DAT_61008034 = local_44.wParam;
      }
      WriteFile(DAT_61008f10,(LPCVOID)local_44.lParam,local_44.wParam,&local_90,lpOverlapped);
    }
    if (iVar12 == 0) {
      iVar12 = 1;
    }
    else if (iVar12 == 1) {
      iVar12 = 2;
    }
  }
  goto LAB_61006aab;
}

