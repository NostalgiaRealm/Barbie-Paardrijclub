
/* ==== FUN_610036a0 @ 610036a0 ==== 
 * signature: undefined __fastcall FUN_610036a0(int param_1)
 * body: 610036a0-61003837
 */

void __fastcall FUN_610036a0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int local_60;
  uint local_58 [3];
  CHAR local_4c [52];
  CHAR local_18 [24];
  
  local_58[0] = 0xf;
  local_58[2] = 0;
  local_60 = 0x10;
  pbVar6 = (byte *)(param_1 + 0x20);
  do {
    if ((*(int *)(pbVar6 + 0x54) != 0) && (*(int *)(pbVar6 + 0x58) != 0)) {
      puVar1 = LocalAlloc(0,0x5c);
      if (puVar1 != (uint *)0x0) {
        local_58[2] = *(uint *)pbVar6;
        local_58[1] = *(uint *)(pbVar6 + 0x50);
        lstrcpyA(local_18,(LPCSTR)(pbVar6 + 4));
        lstrcpyA(local_4c,(LPCSTR)(pbVar6 + 0x18));
        uVar2 = *puVar1 & 0x3ffffff | 0x1c000000;
        uVar3 = (*pbVar6 ^ uVar2) & 0xff ^ uVar2;
        *puVar1 = uVar2;
        *puVar1 = uVar3;
        *puVar1 = uVar3 & 0xffff00ff;
        *puVar1 = uVar3 & 0xfc5800ff | 0x580000;
        puVar7 = local_58;
        puVar9 = puVar1;
        for (iVar4 = 0x16; puVar9 = puVar9 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        FUN_61006910((LPARAM)puVar1,0x5c);
      }
    }
    pbVar6 = pbVar6 + 0x9c;
    local_60 = local_60 + -1;
  } while (local_60 != 0);
  local_60 = 0x10;
  piVar8 = (int *)(param_1 + 0x74);
  do {
    if (((*piVar8 != 0) && (piVar8[1] != 0)) && (piVar8[-1] == 0)) {
      puVar1 = LocalAlloc(0,0x19);
      if (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *puVar1 = uVar2 & 0x3ffffff | 0x1c000000;
        puVar1[1] = 0x29;
        iVar4 = piVar8[-0x15];
        *puVar1 = uVar2 & 0x3ffff00 | 0x1c000000;
        *(char *)(puVar1 + 2) = (char)iVar4;
        *puVar1 = uVar2 & 0x3ff0000 | 0x1c000000;
        uVar3 = 0;
        uVar2 = 0;
        *puVar1 = 0x1c150000;
        piVar5 = piVar8 + 2;
        *(undefined4 *)((int)puVar1 + 9) = 0;
        *(undefined4 *)((int)puVar1 + 0xd) = 0;
        *(undefined4 *)((int)puVar1 + 0x11) = 0;
        *(undefined4 *)((int)puVar1 + 0x15) = 0;
        do {
          if (0xf < uVar3) break;
          if (*piVar5 != 0) {
            *(char *)(uVar3 + 9 + (int)puVar1) = (char)*piVar5;
            uVar3 = uVar3 + 1;
          }
          piVar5 = piVar5 + 1;
          uVar2 = uVar2 + 1;
        } while (uVar2 < 0x10);
        FUN_61006910((LPARAM)puVar1,0x19);
      }
    }
    piVar8 = piVar8 + 0x27;
    local_60 = local_60 + -1;
    if (local_60 == 0) {
      return;
    }
  } while( true );
}


