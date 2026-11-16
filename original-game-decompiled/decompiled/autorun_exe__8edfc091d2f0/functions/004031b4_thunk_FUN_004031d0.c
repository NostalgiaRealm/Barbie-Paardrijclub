
/* ==== thunk_FUN_004031d0 @ 004031b4 ==== 
 * signature: uint __cdecl thunk_FUN_004031d0(ushort param_1)
 * body: 004031b4-004031b5
 * thunk to: FUN_004031d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl thunk_FUN_004031d0(ushort param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iStack_28;
  char *pcStack_24;
  uint uStack_20;
  uint uStack_18;
  
  uVar11 = (uint)param_1;
  uStack_18 = (uint)DAT_0040f4b0;
  iVar10 = (int)DAT_0040f55c;
  pcStack_24 = (char *)(DAT_0040f5c0 + _DAT_0040f4a8);
  if (_DAT_0040f4a8 < 0x7efb) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = _DAT_0040f4a8 - 0x7efa;
  }
  pcVar2 = (char *)(_DAT_0040f4a8 + 0x102 + DAT_0040f5c0);
  iStack_28 = uStack_18 - 1;
  if ((int)DAT_0040f550 <= (int)uStack_18) {
    iVar10 = iVar10 >> 2;
  }
  uVar9 = (uint)CONCAT11(pcStack_24[uStack_18 - 1],pcStack_24[uStack_18]);
  do {
    if (((((char)uVar9 == *(char *)(DAT_0040f5c0 + uVar11 + uStack_18)) &&
         ((char)(uVar9 >> 8) == *(char *)(DAT_0040f5c0 + uVar11 + iStack_28))) &&
        (*(char *)(uVar11 + DAT_0040f5c0) == *pcStack_24)) &&
       ((*(char *)(uVar11 + 1 + DAT_0040f5c0) == pcStack_24[1] &&
        (*(char *)(uVar11 + 2 + DAT_0040f5c0) == pcStack_24[2])))) {
      pcVar3 = (char *)(DAT_0040f5c0 + uVar11 + 4);
      pcVar5 = pcStack_24 + 4;
      pcVar7 = pcVar5;
      if (pcStack_24[3] == *(char *)(uVar11 + 3 + DAT_0040f5c0)) {
        do {
          pcVar7 = pcVar5 + 1;
          if (((*pcVar5 != *pcVar3) || (pcVar7 = pcVar5 + 2, pcVar5[1] != pcVar3[1])) ||
             ((pcVar7 = pcVar5 + 3, pcVar5[2] != pcVar3[2] ||
              ((((pcVar7 = pcVar5 + 4, pcVar5[3] != pcVar3[3] ||
                 (pcVar7 = pcVar5 + 5, pcVar5[4] != pcVar3[4])) ||
                (pcVar7 = pcVar5 + 6, pcVar5[5] != pcVar3[5])) ||
               ((pcVar6 = pcVar5 + 7, pcVar7 = pcVar6, pcVar5[6] != pcVar3[6] || (pcVar2 < pcVar6)))
               ))))) break;
          pcVar7 = pcVar5 + 8;
          pcVar1 = pcVar3 + 7;
          pcVar3 = pcVar3 + 8;
          pcVar5 = pcVar7;
        } while (*pcVar6 == *pcVar1);
      }
      pcStack_24 = pcVar2 + -0x102;
      iVar8 = -((int)pcVar2 - (int)(pcVar7 + -1));
      uVar4 = iVar8 + 0x102;
      if ((int)uStack_18 < (int)uVar4) {
        DAT_0040f4ac = (undefined2)uVar11;
        if ((int)DAT_0040f558 <= (int)uVar4) {
          return uVar4;
        }
        iStack_28 = iVar8 + 0x101;
        uVar9 = (uint)CONCAT11(pcVar2[iVar8 + -1],pcVar2[iVar8]);
        uStack_18 = uVar4;
      }
    }
    uVar11 = (uint)*(ushort *)(DAT_0040f578 + (uVar11 & 0x7fff) * 2);
    if (uVar11 <= uStack_20) {
      return uStack_18;
    }
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      return uStack_18;
    }
  } while( true );
}


