
/* ==== FUN_200216ee @ 200216ee ==== 
 * signature: undefined4 __fastcall FUN_200216ee(int param_1, int param_2)
 * body: 200216ee-200216ef
 */

undefined4 __fastcall FUN_200216ee(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 uStack_4;
  
  uVar7 = (uint)*(ushort *)(param_1 + 0x4aa);
  iVar1 = *(int *)(param_2 + 0x620);
  if (0x3fff < uVar7) {
    return 0xb;
  }
  iVar2 = FUN_20021020(param_2);
  if (iVar2 == 0x90) {
    uVar4 = *(uint *)(param_1 + 0x164 + iVar1 * 4);
    uVar3 = 0;
    if (uVar7 != 0) {
      pbVar5 = (byte *)(param_1 + 0x4ad);
      do {
        if ((*pbVar5 == uVar4) && (*(byte *)(param_2 + 0x19) == pbVar5[-1])) break;
        pbVar5 = pbVar5 + 2;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar7);
    }
    if (uVar7 == uVar3) {
      uStack_4 = (undefined1)uVar4;
      *(undefined1 *)(param_1 + 0x4ad + uVar7 * 2) = uStack_4;
      *(undefined1 *)(param_1 + 0x4ac + uVar7 * 2) = *(undefined1 *)(param_2 + 0x19);
      *(short *)(param_1 + 0x4aa) = *(short *)(param_1 + 0x4aa) + 1;
      return 0;
    }
  }
  else if (iVar2 == 0xb0) {
    if (*(char *)(param_2 + 0x19) == 'r') {
      *(undefined1 *)(param_1 + 0x154 + iVar1) = *(undefined1 *)(param_2 + 0x1a);
      return 0;
    }
  }
  else {
    if (iVar2 != 0xc0) {
      return 0;
    }
    uVar4 = 0;
    if (uVar7 != 0) {
      pcVar6 = (char *)(param_1 + 0x4ad);
      do {
        if ((*pcVar6 == *(char *)(param_1 + 0x154 + iVar1)) &&
           (*(char *)(param_2 + 0x19) == pcVar6[-1])) break;
        pcVar6 = pcVar6 + 2;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar7);
    }
    if (uVar7 == uVar4) {
      iVar2 = param_1 + uVar7 * 2;
      *(undefined1 *)(iVar2 + 0x4ad) = *(undefined1 *)(param_1 + 0x154 + iVar1);
      *(undefined1 *)(iVar2 + 0x4ac) = *(undefined1 *)(param_2 + 0x19);
      *(short *)(param_1 + 0x4aa) = *(short *)(param_1 + 0x4aa) + 1;
    }
  }
  return 0;
}


