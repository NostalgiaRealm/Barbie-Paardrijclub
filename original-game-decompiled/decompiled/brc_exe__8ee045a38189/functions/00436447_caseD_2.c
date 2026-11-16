
/* ==== switchD_004363d0::caseD_2 @ 00436447 ==== 
 * signature: undefined __stdcall caseD_2(void)
 * body: 00436447-00436558
 */

void switchD_004363d0::caseD_2(void)

{
  void *this;
  short sVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int unaff_EBX;
  void *unaff_EBP;
  int unaff_ESI;
  int *this_00;
  short sStack00000010;
  short sStack00000014;
  int in_stack_00000018;
  uint in_stack_0000001c;
  int iVar7;
  
  sVar6 = (short)unaff_EBX;
  if ((((in_EAX == unaff_EBX) && (0x293 < _sStack00000010)) && (_sStack00000010 < 0x2b3)) &&
     (*(short *)(unaff_ESI + 0x71e) == sVar6)) {
    FUN_004394e0(unaff_EBP,s_HoofPrints_008056e8);
    *(short *)(*(int *)(unaff_ESI + 0x314) + 0xfe) = sVar6;
    FUN_0041a620((void *)(*(int *)(unaff_ESI + 0x2c8) + 0x14),0x2be);
    *(undefined2 *)(*(int *)(unaff_ESI + 0x2c8) + 0xfe) = 1;
  }
  else if (((in_EAX == 4) && (0x274 < _sStack00000010)) &&
          ((_sStack00000010 < 0x292 && (*(short *)(unaff_ESI + 0x71c) == sVar6)))) {
    FUN_004394e0(unaff_EBP,s_HoofPrints_008056e8);
    *(short *)(*(int *)(unaff_ESI + 0x314) + 0xfe) = sVar6;
    FUN_0041a620((void *)(*(int *)(unaff_ESI + 0x2c8) + 0x14),0x29d);
    *(undefined2 *)(*(int *)(unaff_ESI + 0x2c8) + 0xfe) = 1;
  }
  else if (((in_EAX == 5) && (0x1cc < _sStack00000010)) &&
          ((_sStack00000010 < 0x1e3 && (*(short *)(unaff_ESI + 0x720) == sVar6)))) {
    FUN_004394e0(unaff_EBP,s_HoofPrints_008056e8);
    *(short *)(*(int *)(unaff_ESI + 0x314) + 0xfe) = sVar6;
    FUN_0041a620((void *)(*(int *)(unaff_ESI + 0x2c8) + 0x14),0x1e4);
    *(undefined2 *)(*(int *)(unaff_ESI + 0x2c8) + 0xfe) = 1;
  }
  if (*(int *)(unaff_ESI + 0x314) == unaff_EBX) {
    if (*(short *)(unaff_ESI + 0x32e) == sVar6) {
      iVar4 = 0;
      iVar7 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x2c8) + 0xf0) + 0x374);
      iVar2 = *(int *)(unaff_ESI + 0x3f4) * 0xc;
      do {
        if ((*(int *)(&DAT_007f3e1c + iVar2) <= iVar7) && (iVar7 < *(int *)(&DAT_007f3e7c + iVar2)))
        {
          if ((iVar7 != 0x78) || ((*(int *)(unaff_ESI + 0x3f4) != 3 || (iVar4 != unaff_EBX)))) {
            *(int *)(unaff_ESI + 0x3dc) = iVar4;
            *(undefined2 *)(unaff_ESI + 0x32e) = 1;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 4;
      } while (iVar4 < 3);
      goto LAB_00436758;
    }
LAB_00436761:
    FUN_004376d0((void *)(unaff_ESI + -0xc));
  }
  else {
    if (*(short *)(*(int *)(unaff_ESI + 0x314) + 0x102) != sVar6) {
      *(short *)(*(int *)(unaff_ESI + 0x2c8) + 0xfe) = sVar6;
      *(undefined4 *)(unaff_ESI + 0x318) = *(undefined4 *)(unaff_ESI + 0x2c8);
      if (*(int *)(unaff_ESI + 0x314) != unaff_EBX) {
        (*(code *)**(undefined4 **)(*(int *)(unaff_ESI + 0x314) + 0x14))(1);
      }
      *(int *)(unaff_ESI + 0x314) = unaff_EBX;
    }
LAB_00436758:
    if (*(short *)(unaff_ESI + 0x32e) != sVar6) goto LAB_00436761;
  }
  DAT_0080a11c = GetTickCount();
  if ((DAT_0080a12e & 4) == 0) {
    DAT_0080a12e = DAT_0080a12e | 4;
    DAT_0080a130 = DAT_0080a11c;
  }
  if (*(short *)(unaff_ESI + 0x3e0) != sVar6) {
    this = (void *)(unaff_ESI + -0xc);
    FUN_004372f0(this,1,sVar6);
    if (DAT_0080a0ee == sVar6) {
      *(undefined2 *)(*(int *)(unaff_ESI + 0x318) + 0x11c) = *(undefined2 *)(unaff_ESI + 0x31c);
      *(short *)(*(int *)(unaff_ESI + 0x318) + 0x12) = (*(short *)(unaff_ESI + 0x31c) + -0x28) * 3;
    }
    FUN_00439a70((int)this);
    if (DAT_0080a11c - DAT_0080a130 < 100) {
      return;
    }
    DAT_0080a130 = DAT_0080a11c;
    switch(*(undefined4 *)(unaff_ESI + 0x3e4)) {
    case 0:
      *(short *)(unaff_ESI + 0x31e) = *(short *)(unaff_ESI + 0x31e) + 8;
      *(undefined4 *)(unaff_ESI + 0x3e4) = 1;
      break;
    case 1:
      if (*(short *)(unaff_ESI + 0x31e) < 9) {
        *(undefined4 *)(unaff_ESI + 0x3e4) = 2;
      }
      else {
        *(short *)(unaff_ESI + 0x31e) = *(short *)(unaff_ESI + 0x31e) + -8;
      }
      break;
    case 2:
      if (*(short *)(unaff_ESI + 0x31e) < 0x30) {
        *(short *)(unaff_ESI + 0x31e) = *(short *)(unaff_ESI + 0x31e) + 8;
      }
      else {
        *(undefined4 *)(unaff_ESI + 0x3e4) = 3;
      }
      break;
    case 3:
      *(undefined2 *)(unaff_ESI + 0x31e) = 0x28;
      *(short *)(unaff_ESI + 0x3e0) = sVar6;
      FUN_00439a10((int)this);
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA(s_Done_Jumping_008056ac);
      OutputDebugStringA(&DAT_008002d0);
    }
    if (DAT_0080a0ee != sVar6) {
      return;
    }
    *(undefined2 *)(*(int *)(unaff_ESI + 0x318) + 0x11e) = *(undefined2 *)(unaff_ESI + 0x31e);
    return;
  }
  uVar3 = *(uint *)(*(int *)(unaff_ESI + 0x2c8) + 0x104);
  if (*(int *)(*(int *)(unaff_ESI + 0x1ac) + 0x268) == 1) {
    if ((((*(short *)(unaff_ESI + 0x3ec) != 0) || (*(short *)(unaff_ESI + 0x3ee) != 0)) ||
        (*(short *)(unaff_ESI + 0x3ea) != 0)) || (*(short *)(unaff_ESI + 1000) != 0)) {
      if ((uint)(DAT_0080a128 - DAT_0080a110) < 0x65) {
        return;
      }
      DAT_0080a128 = DAT_0080a110;
      if (*(short *)(unaff_ESI + 0x3ec) == 0) {
        if ((*(short *)(unaff_ESI + 0x3ee) != 0) && (*(short *)(unaff_ESI + 0x31c) < 0x50)) {
          sVar6 = *(short *)(unaff_ESI + 0x31c) + 1;
          *(short *)(unaff_ESI + 0x31c) = sVar6;
          goto joined_r0x0043698a;
        }
      }
      else if (0 < *(short *)(unaff_ESI + 0x31c)) {
        sVar6 = *(short *)(unaff_ESI + 0x31c) + -1;
        *(short *)(unaff_ESI + 0x31c) = sVar6;
joined_r0x0043698a:
        if (DAT_0080a0ee == 0) {
          *(short *)(*(int *)(unaff_ESI + 0x318) + 0x11c) = sVar6;
          *(short *)(*(int *)(unaff_ESI + 0x318) + 0x12) =
               (*(short *)(unaff_ESI + 0x31c) + -0x28) * 3;
        }
      }
      if (*(short *)(unaff_ESI + 0x3ea) == 0) {
        if (*(short *)(unaff_ESI + 1000) != 0) {
          uVar3 = FUN_0041a9d0(*(int *)(unaff_ESI + 0x318) + 0x14);
        }
      }
      else {
        uVar3 = FUN_0041aa00(*(int *)(unaff_ESI + 0x318) + 0x14);
      }
    }
  }
  else {
    (**(code **)(*DAT_0080a48c + 8))(&stack0x00000014,&stack0x00000010);
    sVar6 = (short)_sStack00000010;
    if (DAT_008050ac != 0) {
      if (sVar6 + -100 < 10) {
        _sStack00000010 = 0x6e;
      }
      else if (0x1d6 < sVar6 + 100) {
        _sStack00000010 = 0x212;
      }
      sVar6 = (short)_sStack00000010;
      if (sStack00000014 + -300 < 10) {
        _sStack00000014 = 0x136;
      }
      else if (0x1d6 < sStack00000014 + 300) {
        _sStack00000014 = 0x14a;
      }
      DAT_008050ac = 0;
    }
    if ((DAT_0080a12e & 8) == 0) {
      DAT_0080a12e = DAT_0080a12e | 8;
      DAT_0080a124 = sVar6;
    }
    iVar7 = *(int *)(*(int *)(unaff_ESI + 0x1ac) + 0x268);
    if (((iVar7 == 2) &&
        (uVar5 = (int)sVar6 - (int)DAT_0080a124 >> 0x1f,
        100 < (int)(((int)sVar6 - (int)DAT_0080a124 ^ uVar5) - uVar5))) ||
       ((iVar7 == 0 && ((*(int *)(unaff_ESI + 0x1b4) == 0 || (*(int *)(unaff_ESI + 0x1b8) == 0))))))
    {
      if (iVar7 == 2) {
        iVar7 = *(int *)(unaff_ESI + 0x318);
        if (sVar6 < DAT_0080a124) {
          uVar3 = FUN_0041aa00(iVar7 + 0x14);
        }
        else {
LAB_00436b34:
          uVar3 = FUN_0041a9d0(iVar7 + 0x14);
        }
      }
      else if (iVar7 == 0) {
        if ((uint)(DAT_0080a110 - DAT_0080a128) < 0xc9) {
          return;
        }
        DAT_0080a128 = DAT_0080a110;
        iVar7 = *(int *)(unaff_ESI + 0x318);
        if (*(int *)(unaff_ESI + 0x1b4) != 0) goto LAB_00436b34;
        uVar3 = FUN_0041aa00(iVar7 + 0x14);
      }
      _sStack00000010 = 0xf0;
      FUN_00422e70((short)_sStack00000014,0xf0);
      DAT_0080a124 = sStack00000010;
    }
  }
  if (uVar3 < 4) {
    iVar7 = 0;
  }
  else if (uVar3 < 7) {
    iVar7 = 1;
  }
  else if (uVar3 < 10) {
    iVar7 = 2;
  }
  else if (uVar3 < 0xf) {
    iVar7 = 3;
  }
  else {
    iVar7 = 4;
  }
  FUN_004399c0((void *)(unaff_ESI + -0xc),iVar7);
  if (*(int *)(*(int *)(unaff_ESI + 0x1ac) + 0x268) == 1) {
    if (*(short *)(unaff_ESI + 0x3ec) == 0) {
      if (*(short *)(unaff_ESI + 0x3ee) == 0) {
        iVar7 = 1;
      }
      else {
        iVar7 = 2;
      }
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    (**(code **)(*DAT_0080a48c + 8))(&stack0x00000010,&stack0x00000014);
    sVar6 = (short)_sStack00000010;
    if ((DAT_0080a12e & 0x10) == 0) {
      DAT_0080a12e = DAT_0080a12e | 0x10;
      DAT_0080a10c = sVar6;
    }
    if ((DAT_0080a12e & 0x20) == 0) {
      DAT_0080a12e = DAT_0080a12e | 0x20;
      DAT_0080a12c = sVar6;
    }
    uVar3 = (int)sVar6 - (int)DAT_0080a12c >> 0x1f;
    if (2 < (int)(((int)sVar6 - (int)DAT_0080a12c ^ uVar3) - uVar3)) {
      sVar1 = *(short *)(unaff_ESI + 0x31c);
      if (sVar6 < DAT_0080a10c) {
        DAT_0080a12c = sVar6;
        if (0 < sVar1) {
          sVar1 = sVar1 + -1;
          *(short *)(unaff_ESI + 0x31c) = sVar1;
joined_r0x00436c67:
          DAT_0080a12c = sVar6;
          if (DAT_0080a0ee == 0) {
            *(short *)(*(int *)(unaff_ESI + 0x318) + 0x11c) = sVar1;
            *(short *)(*(int *)(unaff_ESI + 0x318) + 0x12) =
                 (*(short *)(unaff_ESI + 0x31c) + -0x28) * 3;
          }
        }
      }
      else {
        DAT_0080a12c = sVar6;
        if (sVar1 < 0x50) {
          sVar1 = sVar1 + 1;
          *(short *)(unaff_ESI + 0x31c) = sVar1;
          goto joined_r0x00436c67;
        }
      }
    }
    uVar3 = (int)sVar6 - (int)DAT_0080a10c >> 0x1f;
    if (300 < (int)(((int)sVar6 - (int)DAT_0080a10c ^ uVar3) - uVar3)) {
      if (sVar6 < DAT_0080a10c) {
        if (*(int *)(unaff_ESI + 0x3d4) == 2) {
          iVar7 = 1;
        }
        else {
          iVar7 = 0;
        }
      }
      else if (*(int *)(unaff_ESI + 0x3d4) == 0) {
        iVar7 = 1;
      }
      else {
        iVar7 = 2;
      }
      FUN_004372f0((void *)(unaff_ESI + -0xc),iVar7,0);
      _sStack00000010 = 0x140;
      FUN_00422e70(0x140,(short)_sStack00000014);
      DAT_0080a10c = (short)_sStack00000010;
      DAT_0080a12c = DAT_0080a10c;
      goto LAB_00436d21;
    }
    iVar7 = *(int *)(unaff_ESI + 0x3d4);
  }
  FUN_004372f0((void *)(unaff_ESI + -0xc),iVar7,0);
LAB_00436d21:
  this_00 = (int *)(unaff_ESI + -0xc);
  if (DAT_008050a8 != in_stack_00000018) {
    DAT_008050a8 = in_stack_00000018;
    FUN_00430e80(this_00);
    if (*(short *)(unaff_ESI + 0x490) != 0) {
      if (*(short *)(unaff_ESI + 0x670) == 0) {
        if ((in_stack_00000018 % 0x4b == 0) && (uVar3 = FUN_007dde82(), (int)uVar3 % 3 != 0)) {
          FUN_00439d50((int)this_00);
        }
      }
      else {
        FUN_00439df0((int)this_00);
      }
    }
    iVar7 = *(int *)(unaff_ESI + 0x3f4);
    if ((((iVar7 == 6) && (0x19 < in_stack_0000001c)) && (*(short *)(unaff_ESI + 0x768) == 0)) &&
       (*(int *)(*(int *)(unaff_ESI + 0x1ac) + 0x32c) != 0)) {
      FUN_0041d190(this_00,s_db03066_008046d8);
      *(undefined2 *)(unaff_ESI + 0x768) = 1;
    }
    else if (((DAT_0080477e != 0) && (*(short *)(unaff_ESI + 0x660) == 0)) &&
            (*(short *)(*(int *)(unaff_ESI + 0x1ac) + 0x3c0) == 0)) {
      if (((iVar7 == 4) && (0x2df < in_stack_0000001c)) && (in_stack_0000001c < 0x334)) {
        FUN_0041d250(this_00,s_db9051_008046f8);
        *(undefined2 *)(unaff_ESI + 0x660) = 1;
      }
      else if ((((iVar7 == 0) && (0x2a3 < in_stack_0000001c)) && (in_stack_0000001c < 0x302)) &&
              (*(int *)(*(int *)(unaff_ESI + 0x1ac) + 0x3d0) != 2)) {
        FUN_0041d250(this_00,s_db9050_00804700);
        *(undefined2 *)(unaff_ESI + 0x660) = 1;
      }
    }
    switch(*(undefined4 *)(*(int *)(unaff_ESI + 0x1ac) + 0x3d0)) {
    case 0:
      FUN_00440db0(this_00);
      return;
    case 1:
      FUN_00441950(this_00);
      return;
    case 2:
      FUN_004421f0(this_00);
      return;
    case 3:
      FUN_004426c0(this_00);
      return;
    case 4:
      FUN_00443050(this_00);
      return;
    case 5:
      FUN_00443930(this_00);
      return;
    case 6:
      FUN_004446e0(this_00);
      return;
    case 7:
      FUN_004448f0(this_00);
      return;
    case 8:
      FUN_0043f2c0(this_00);
      return;
    case 9:
      FUN_0043fd00(this_00);
      return;
    case 10:
      FUN_00440130(this_00);
      return;
    case 0xc:
      FUN_00444bd0(this_00);
      return;
    case 0xd:
      FUN_00444fe0(this_00);
      return;
    case 0xe:
      FUN_00445680(this_00);
      return;
    }
  }
  return;
}


