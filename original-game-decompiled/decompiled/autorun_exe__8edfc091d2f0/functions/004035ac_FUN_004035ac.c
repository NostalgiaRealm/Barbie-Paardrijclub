
/* ==== FUN_004035ac @ 004035ac ==== 
 * signature: undefined4 __fastcall FUN_004035ac(undefined4 param_1, uint param_2)
 * body: 004035ac-00403777;00403780-00403786
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004035ac(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint unaff_EBX;
  uint uVar6;
  ushort unaff_SI;
  bool bVar7;
  int in_stack_00000010;
  char in_stack_00000014;
  
  do {
    iVar2 = FUN_00404ed0(((short)_DAT_0040f4a8 + -1) - unaff_SI,(short)param_2 + -3,&stack0x00000010
                        );
    if (iVar2 == 0) {
      return 0xfffffff5;
    }
    DAT_0040f544 = DAT_0040f544 - (DAT_0040f4b0 - 1);
    DAT_0040f4b0 = DAT_0040f4b0 - 2;
    do {
      uVar4 = _DAT_0040f4a8 + 1;
      unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 3 + _DAT_0040f4a8)) & 0x7fff;
      _DAT_0040f4a8 = uVar4;
      *(undefined2 *)(DAT_0040f578 + (uVar4 & 0x7fff) * 2) =
           *(undefined2 *)(DAT_0040f57c + unaff_EBX * 2);
      *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
      uVar1 = DAT_0040f4b0 - 1;
      bVar7 = DAT_0040f4b0 != 1;
      DAT_0040f4b0 = uVar1;
    } while (bVar7);
    _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
    in_stack_00000014 = '\0';
    uVar4 = 2;
    if (in_stack_00000010 != 0) {
      if ((int)DAT_0040f54c < 0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
      }
      uVar3 = FUN_00406360(puVar5,_DAT_0040f4a8 - DAT_0040f54c,0);
      if ((short)uVar3 != 0) {
        return uVar3;
      }
      DAT_0040f54c = _DAT_0040f4a8;
    }
    while( true ) {
      if (((int)DAT_0040f544 < 0x106) && (DAT_0040f548 == 0)) {
        FUN_00402d50();
      }
      if (DAT_0040f544 == 0) {
        if (in_stack_00000014 != '\0') {
          FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&stack0x00000010);
        }
        if ((int)DAT_0040f54c < 0) {
          puVar5 = (undefined1 *)0x0;
        }
        else {
          puVar5 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
        }
        uVar3 = FUN_00406360(puVar5,_DAT_0040f4a8 - DAT_0040f54c,1);
        if ((short)uVar3 != 0) {
          return uVar3;
        }
        DAT_0040f4b4 = (short)unaff_EBX;
        return 0;
      }
      unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 2 + _DAT_0040f4a8)) & 0x7fff;
      uVar1 = *(ushort *)(DAT_0040f57c + unaff_EBX * 2);
      *(ushort *)(DAT_0040f578 + (_DAT_0040f4a8 & 0x7fff) * 2) = uVar1;
      *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
      unaff_SI = DAT_0040f4ac;
      DAT_0040f4b0 = (ushort)uVar4;
      uVar6 = 2;
      if (uVar1 == 0) {
        param_2 = uVar4 & 0xffff;
      }
      else {
        param_2 = uVar4 & 0xffff;
        if (((int)param_2 < (int)DAT_0040f554) && (_DAT_0040f4a8 - uVar1 < 0x7efb)) {
          uVar6 = FUN_004031d0(uVar1);
          if (DAT_0040f544 < uVar6) {
            uVar6 = DAT_0040f544;
          }
          if (uVar6 == 3) {
            if ((int)(_DAT_0040f4a8 - DAT_0040f4ac) < 0x1001) {
              param_2 = (uint)DAT_0040f4b0;
            }
            else {
              param_2 = (uint)DAT_0040f4b0;
              uVar6 = 2;
            }
          }
          else {
            param_2 = (uint)DAT_0040f4b0;
          }
        }
      }
      if ((2 < param_2) && (uVar6 <= param_2)) break;
      uVar4 = uVar6;
      if (in_stack_00000014 == '\0') {
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        DAT_0040f544 = DAT_0040f544 - 1;
        in_stack_00000014 = '\x01';
      }
      else {
        iVar2 = FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&stack0x00000010
                            );
        if (iVar2 == 0) {
          return 0xfffffff5;
        }
        if (in_stack_00000010 != 0) {
          if ((int)DAT_0040f54c < 0) {
            puVar5 = (undefined1 *)0x0;
          }
          else {
            puVar5 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
          }
          uVar3 = FUN_00406360(puVar5,_DAT_0040f4a8 - DAT_0040f54c,0);
          if ((short)uVar3 != 0) {
            return uVar3;
          }
          DAT_0040f54c = _DAT_0040f4a8;
        }
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        DAT_0040f544 = DAT_0040f544 - 1;
      }
    }
  } while( true );
}


