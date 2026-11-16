
/* ==== FUN_004033c0 @ 004033c0 ==== 
 * signature: undefined4 __stdcall FUN_004033c0(void)
 * body: 004033c0-004034b5;004034c0-004034c8;004034d0-0040350e;00403510-004035aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004033c0(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_14;
  char local_10;
  
  uVar7 = (uint)DAT_0040f4b4;
  local_10 = '\0';
  DAT_0040f4ac = 0;
  uVar5 = 0;
  uVar2 = DAT_0040f4b4;
  if (DAT_0040f544 != 0) {
    do {
      uVar7 = (uVar7 << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 2 + _DAT_0040f4a8)) & 0x7fff;
      uVar2 = *(ushort *)(DAT_0040f57c + uVar7 * 2);
      *(ushort *)(DAT_0040f578 + (_DAT_0040f4a8 & 0x7fff) * 2) = uVar2;
      *(short *)(DAT_0040f57c + uVar7 * 2) = (short)_DAT_0040f4a8;
      uVar1 = DAT_0040f4ac;
      DAT_0040f4b0 = (ushort)uVar5;
      uVar8 = 2;
      if (uVar2 == 0) {
        uVar5 = uVar5 & 0xffff;
      }
      else {
        uVar5 = uVar5 & 0xffff;
        if (((int)uVar5 < (int)DAT_0040f554) && (_DAT_0040f4a8 - uVar2 < 0x7efb)) {
          uVar8 = FUN_004031d0(uVar2);
          if (DAT_0040f544 < uVar8) {
            uVar8 = DAT_0040f544;
          }
          if (uVar8 == 3) {
            if ((int)(_DAT_0040f4a8 - DAT_0040f4ac) < 0x1001) {
              uVar5 = (uint)DAT_0040f4b0;
            }
            else {
              uVar5 = (uint)DAT_0040f4b0;
              uVar8 = 2;
            }
          }
          else {
            uVar5 = (uint)DAT_0040f4b0;
          }
        }
      }
      if ((uVar5 < 3) || (uVar5 < uVar8)) {
        if (local_10 == '\0') {
          _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
          DAT_0040f544 = DAT_0040f544 - 1;
          local_10 = '\x01';
        }
        else {
          iVar3 = FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&local_14);
          if (iVar3 == 0) {
            return 0xfffffff5;
          }
          if (local_14 != 0) {
            if ((int)DAT_0040f54c < 0) {
              puVar6 = (undefined1 *)0x0;
            }
            else {
              puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
            }
            uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,0);
            if ((short)uVar4 != 0) {
              return uVar4;
            }
            DAT_0040f54c = _DAT_0040f4a8;
          }
          _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
          DAT_0040f544 = DAT_0040f544 - 1;
        }
      }
      else {
        iVar3 = FUN_00404ed0(((short)_DAT_0040f4a8 + -1) - uVar1,(short)uVar5 + -3,&local_14);
        if (iVar3 == 0) {
          return 0xfffffff5;
        }
        DAT_0040f544 = DAT_0040f544 - (DAT_0040f4b0 - 1);
        DAT_0040f4b0 = DAT_0040f4b0 - 2;
        do {
          uVar5 = _DAT_0040f4a8 + 1;
          uVar7 = (uVar7 << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 3 + _DAT_0040f4a8)) & 0x7fff;
          _DAT_0040f4a8 = uVar5;
          *(undefined2 *)(DAT_0040f578 + (uVar5 & 0x7fff) * 2) =
               *(undefined2 *)(DAT_0040f57c + uVar7 * 2);
          *(short *)(DAT_0040f57c + uVar7 * 2) = (short)_DAT_0040f4a8;
          uVar2 = DAT_0040f4b0 - 1;
          bVar9 = DAT_0040f4b0 != 1;
          DAT_0040f4b0 = uVar2;
        } while (bVar9);
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        uVar8 = 2;
        local_10 = '\0';
        if (local_14 != 0) {
          if ((int)DAT_0040f54c < 0) {
            puVar6 = (undefined1 *)0x0;
          }
          else {
            puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
          }
          uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,0);
          if ((short)uVar4 != 0) {
            return uVar4;
          }
          DAT_0040f54c = _DAT_0040f4a8;
        }
      }
      uVar2 = (ushort)uVar7;
      if (((int)DAT_0040f544 < 0x106) && (DAT_0040f548 == 0)) {
        FUN_00402d50();
      }
      uVar5 = uVar8;
    } while (DAT_0040f544 != 0);
    if (local_10 != '\0') {
      FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&local_14);
    }
  }
  if ((int)DAT_0040f54c < 0) {
    puVar6 = (undefined1 *)0x0;
  }
  else {
    puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
  }
  uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - DAT_0040f54c,1);
  if ((short)uVar4 != 0) {
    return uVar4;
  }
  DAT_0040f4b4 = uVar2;
  return 0;
}


