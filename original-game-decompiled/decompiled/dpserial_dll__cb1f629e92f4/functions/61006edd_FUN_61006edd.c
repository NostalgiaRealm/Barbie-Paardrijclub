
/* ==== FUN_61006edd @ 61006edd ==== 
 * signature: undefined4 __thiscall FUN_61006edd(void * this)
 * body: 61006edd-61006ef2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006edd(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006edd:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    goto code_r0x61006edd;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}


