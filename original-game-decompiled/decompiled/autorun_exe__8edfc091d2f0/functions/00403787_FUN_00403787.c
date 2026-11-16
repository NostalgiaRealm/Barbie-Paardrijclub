
/* ==== FUN_00403787 @ 00403787 ==== 
 * signature: undefined4 __stdcall FUN_00403787(void)
 * body: 00403787-00403796
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00403787(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_EAX;
  uint uVar5;
  undefined1 *puVar6;
  uint unaff_EBX;
  uint uVar7;
  uint unaff_EBP;
  bool bVar8;
  int in_stack_00000010;
  char in_stack_00000014;
  
  do {
    puVar6 = (undefined1 *)0x0;
    while( true ) {
      uVar4 = FUN_00406360(puVar6,_DAT_0040f4a8 - in_EAX,0);
      if ((short)uVar4 != 0) {
        return uVar4;
      }
      DAT_0040f54c = _DAT_0040f4a8;
      do {
        while( true ) {
          if (((int)DAT_0040f544 < 0x106) && (DAT_0040f548 == 0)) {
            FUN_00402d50();
          }
          if (DAT_0040f544 == 0) {
            if (in_stack_00000014 != '\0') {
              FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),&stack0x00000010);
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
            DAT_0040f4b4 = (short)unaff_EBX;
            return 0;
          }
          unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 2 + _DAT_0040f4a8)) & 0x7fff;
          uVar1 = *(ushort *)(DAT_0040f57c + unaff_EBX * 2);
          *(ushort *)(DAT_0040f578 + (_DAT_0040f4a8 & 0x7fff) * 2) = uVar1;
          *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
          uVar2 = DAT_0040f4ac;
          DAT_0040f4b0 = (ushort)unaff_EBP;
          uVar7 = 2;
          if (uVar1 == 0) {
            uVar5 = unaff_EBP & 0xffff;
            unaff_EBP = uVar7;
          }
          else {
            uVar5 = unaff_EBP & 0xffff;
            unaff_EBP = uVar7;
            if (((int)uVar5 < (int)DAT_0040f554) && (_DAT_0040f4a8 - uVar1 < 0x7efb)) {
              unaff_EBP = FUN_004031d0(uVar1);
              if (DAT_0040f544 < unaff_EBP) {
                unaff_EBP = DAT_0040f544;
              }
              if (unaff_EBP == 3) {
                if ((int)(_DAT_0040f4a8 - DAT_0040f4ac) < 0x1001) {
                  uVar5 = (uint)DAT_0040f4b0;
                }
                else {
                  uVar5 = (uint)DAT_0040f4b0;
                  unaff_EBP = 2;
                }
              }
              else {
                uVar5 = (uint)DAT_0040f4b0;
              }
            }
          }
          if ((2 < uVar5) && (unaff_EBP <= uVar5)) break;
          if (in_stack_00000014 == '\0') {
            _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
            DAT_0040f544 = DAT_0040f544 - 1;
            in_stack_00000014 = '\x01';
          }
          else {
            iVar3 = FUN_00404ed0(0,(ushort)*(byte *)(DAT_0040f5c0 + -1 + _DAT_0040f4a8),
                                 &stack0x00000010);
            if (iVar3 == 0) {
              return 0xfffffff5;
            }
            if (in_stack_00000010 != 0) {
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
        iVar3 = FUN_00404ed0(((short)_DAT_0040f4a8 + -1) - uVar2,(short)uVar5 + -3,&stack0x00000010)
        ;
        if (iVar3 == 0) {
          return 0xfffffff5;
        }
        DAT_0040f544 = DAT_0040f544 - (DAT_0040f4b0 - 1);
        DAT_0040f4b0 = DAT_0040f4b0 - 2;
        do {
          uVar7 = _DAT_0040f4a8 + 1;
          unaff_EBX = (unaff_EBX << 5 ^ (uint)*(byte *)(DAT_0040f5c0 + 3 + _DAT_0040f4a8)) & 0x7fff;
          _DAT_0040f4a8 = uVar7;
          *(undefined2 *)(DAT_0040f578 + (uVar7 & 0x7fff) * 2) =
               *(undefined2 *)(DAT_0040f57c + unaff_EBX * 2);
          *(short *)(DAT_0040f57c + unaff_EBX * 2) = (short)_DAT_0040f4a8;
          bVar8 = DAT_0040f4b0 != 1;
          DAT_0040f4b0 = DAT_0040f4b0 + -1;
        } while (bVar8);
        _DAT_0040f4a8 = _DAT_0040f4a8 + 1;
        unaff_EBP = 2;
        in_stack_00000014 = '\0';
        DAT_0040f4b0 = 0;
      } while (in_stack_00000010 == 0);
      in_EAX = DAT_0040f54c;
      if ((int)DAT_0040f54c < 0) break;
      puVar6 = (undefined1 *)(DAT_0040f54c + DAT_0040f5c0);
    }
  } while( true );
}


