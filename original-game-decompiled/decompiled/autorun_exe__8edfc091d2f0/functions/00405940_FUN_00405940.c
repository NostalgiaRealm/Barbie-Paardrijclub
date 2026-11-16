
/* ==== FUN_00405940 @ 00405940 ==== 
 * signature: undefined __cdecl FUN_00405940(int param_1, short param_2)
 * body: 00405940-004059d3;004059e0-00405a09;00405a10-00405a3e;00405a40-00405a55;00405a60-00405a8c;00405ad0-00405ade
 */

void __cdecl FUN_00405940(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined4 local_1c;
  undefined4 local_14;
  
  sVar5 = 0;
  local_1c = -1;
  sVar1 = *(short *)(param_1 + 2);
  sVar6 = 4;
  sVar8 = 7;
  if (sVar1 == 0) {
    sVar8 = 0x8a;
    sVar6 = 3;
  }
  iVar3 = (int)param_2;
  *(undefined2 *)(param_1 + 6 + iVar3 * 4) = 0xffff;
  if (-1 < iVar3) {
    sVar7 = 0;
    local_14 = (int)sVar1;
    do {
      iVar4 = (int)*(short *)(param_1 + 6 + sVar7 * 4);
      sVar5 = sVar5 + 1;
      if ((sVar8 <= sVar5) || ((short)local_14 != iVar4)) {
        iVar2 = (int)(short)local_14;
        if (sVar5 < sVar6) {
          *(short *)(DAT_0040f5b8 + iVar2 * 4) = *(short *)(DAT_0040f5b8 + iVar2 * 4) + sVar5;
        }
        else if (iVar2 == 0) {
          if (sVar5 < 0xb) {
            *(short *)(DAT_0040f5b8 + 0x44) = *(short *)(DAT_0040f5b8 + 0x44) + 1;
          }
          else {
            *(short *)(DAT_0040f5b8 + 0x48) = *(short *)(DAT_0040f5b8 + 0x48) + 1;
          }
        }
        else {
          if (iVar2 != (short)local_1c) {
            *(short *)(DAT_0040f5b8 + iVar2 * 4) = *(short *)(DAT_0040f5b8 + iVar2 * 4) + 1;
          }
          *(short *)(DAT_0040f5b8 + 0x40) = *(short *)(DAT_0040f5b8 + 0x40) + 1;
        }
        local_1c = local_14;
        sVar5 = 0;
        if (iVar4 == 0) {
          sVar8 = 0x8a;
          sVar6 = 3;
        }
        else if (iVar2 == iVar4) {
          sVar8 = 6;
          sVar6 = 3;
        }
        else {
          sVar8 = 7;
          sVar6 = 4;
        }
      }
      sVar7 = sVar7 + 1;
      local_14 = iVar4;
    } while (sVar7 <= iVar3);
  }
  return;
}


