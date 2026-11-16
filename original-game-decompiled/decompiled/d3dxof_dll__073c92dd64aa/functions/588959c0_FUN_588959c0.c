
/* ==== FUN_588959c0 @ 588959c0 ==== 
 * signature: uint __cdecl FUN_588959c0(byte * param_1, byte * param_2)
 * body: 588959c0-58895a8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_588959c0(byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  uint uVar8;
  uint uVar9;
  uint uVar7;
  
  iVar2 = _DAT_5889e8e8;
  if (DAT_5889c3e0 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_58895a0e;
        bVar5 = *param_2;
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        param_1 = param_1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_58895a0e:
    uVar7 = (uint)cVar6;
  }
  else {
    LOCK();
    _DAT_5889e8e8 = _DAT_5889e8e8 + 1;
    UNLOCK();
    bVar1 = 0 < DAT_5889e8e4;
    if (bVar1) {
      LOCK();
      UNLOCK();
      _DAT_5889e8e8 = iVar2;
      FUN_5888de40(0x13);
    }
    uVar9 = (uint)bVar1;
    uVar7 = 0xff;
    uVar8 = 0;
    do {
      do {
        if ((char)uVar7 == '\0') goto LAB_58895a6f;
        bVar5 = *param_2;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar5);
        param_2 = param_2 + 1;
        bVar4 = *param_1;
        uVar8 = CONCAT31((int3)(uVar8 >> 8),bVar4);
        param_1 = param_1 + 1;
      } while (bVar5 == bVar4);
      uVar8 = FUN_58891540(uVar8);
      uVar7 = FUN_58891540(uVar7);
    } while ((byte)uVar8 == (byte)uVar7);
    uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
    uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_58895a6f:
    if (uVar9 == 0) {
      LOCK();
      _DAT_5889e8e8 = _DAT_5889e8e8 + -1;
      UNLOCK();
    }
    else {
      FUN_5888dec0(0x13);
    }
  }
  return uVar7;
}


