
/* ==== FUN_00477820 @ 00477820 ==== 
 * signature: undefined __fastcall FUN_00477820(int * param_1)
 * body: 00477820-004779a7
 */

void __fastcall FUN_00477820(int *param_1)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_c;
  int local_8;
  int local_4;
  
  sVar3 = 0;
  sVar2 = 0;
  local_20 = 0xffff;
  *(undefined2 *)((int)param_1 + 0x9406) = 0;
  if ((short)param_1[0x2501] != 0) {
    local_24 = 0;
    local_4 = 0x10;
    do {
      local_28 = 0;
      local_8 = 0x10;
      do {
        local_2c = 0;
        local_c = 0x10;
        sVar7 = sVar3;
        do {
          uVar4 = 0;
          sVar3 = sVar7;
          if ((short)param_1[0x2501] != 0) {
            do {
              if (sVar7 == 0x100) {
                sVar7 = 0;
              }
              iVar9 = (int)sVar7;
              iVar5 = (uint)(*(byte *)(param_1 + iVar9 + 0x2401) >> 1) - local_24;
              if (iVar5 < 0) {
                iVar5 = local_24 - (uint)(*(byte *)(param_1 + iVar9 + 0x2401) >> 1);
              }
              uVar6 = (uint)(*(byte *)((int)param_1 + iVar9 * 4 + 0x9005) >> 1);
              iVar8 = uVar6 - local_28;
              if (iVar8 < 0) {
                iVar8 = local_28 - uVar6;
              }
              uVar6 = (uint)(*(byte *)((int)param_1 + iVar9 * 4 + 0x9006) >> 1);
              iVar9 = uVar6 - local_2c;
              if (iVar9 < 0) {
                iVar9 = local_2c - uVar6;
              }
              if ((ushort)iVar8 < (ushort)iVar5) {
                if ((ushort)iVar9 < (ushort)iVar5) {
                  iVar9 = iVar5;
                }
              }
              else if ((ushort)iVar9 < (ushort)iVar8) {
                iVar9 = iVar8;
              }
              if (((uVar4 == 0) || (bVar1 = (ushort)iVar9 <= (ushort)local_20, bVar1)) &&
                 (local_20 = iVar9, sVar2 = sVar7, sVar3 = sVar7, (ushort)iVar9 == 0)) break;
              uVar4 = uVar4 + 1;
              sVar7 = sVar7 + 1;
              sVar3 = sVar2;
            } while (uVar4 < *(ushort *)(param_1 + 0x2501));
          }
          local_2c = local_2c + 1;
          *(char *)((int)param_1 + local_2c + (local_24 * 0x10 + local_28) * 0x10 + 3) = (char)sVar3
          ;
          local_c = local_c + -1;
          sVar7 = sVar3;
        } while (local_c != 0);
        local_28 = local_28 + 1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_24 = local_24 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


