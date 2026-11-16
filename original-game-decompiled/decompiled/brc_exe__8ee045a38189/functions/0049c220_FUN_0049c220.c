
/* ==== FUN_0049c220 @ 0049c220 ==== 
 * signature: undefined __cdecl FUN_0049c220(undefined4 * param_1, undefined4 * param_2, int param_3, uint param_4, int param_5, int param_6)
 * body: 0049c220-0049c82c
 * note: Analyst-recovered code range 0049c4f7-0049c50e; original bytes unchanged. Evidence: inventory/native-repair-evidence/0049c4f7-0049c50e.asm; original instruction boundaries and adjacent control flow
 */

/* Analyst-recovered code range 0049c4f7-0049c50e; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/0049c4f7-0049c50e.asm; original instruction boundaries and
   adjacent control flow */

void __cdecl
FUN_0049c220(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4,int param_5,
            int param_6)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int local_14;
  ushort local_c;
  
  if (param_4 < 4) {
    iVar5 = param_5 + param_4;
    iVar7 = param_6 + param_4;
    if (param_4 == 1) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        uVar1 = *(undefined1 *)param_1;
        param_1 = (undefined4 *)((int)param_1 + iVar5);
        *(undefined1 *)param_2 = uVar1;
        param_2 = (undefined4 *)((int)param_2 + iVar7);
      }
    }
    else if (param_4 == 2) {
      if (param_3 != 0) {
        do {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
          *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)((int)param_1 + 1);
          param_1 = (undefined4 *)((int)param_1 + iVar5);
          param_2 = (undefined4 *)((int)param_2 + iVar7);
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else if ((param_4 == 3) && (param_3 != 0)) {
      do {
        *(undefined1 *)param_2 = *(undefined1 *)param_1;
        *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)((int)param_1 + 1);
        *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)((int)param_1 + 2);
        param_1 = (undefined4 *)((int)param_1 + iVar5);
        param_2 = (undefined4 *)((int)param_2 + iVar7);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  else {
    local_c = (ushort)(param_4 >> 3) & 0x1f;
    uVar4 = param_4 & 7;
    if (param_3 != 0) {
      local_14 = param_3;
      do {
        sVar6 = (short)(param_4 >> 8);
        puVar2 = param_2;
        puVar3 = param_1;
        if (sVar6 != 0) {
          iVar5 = (int)sVar6;
          do {
            *puVar2 = *puVar3;
            puVar2[1] = puVar3[1];
            puVar2[2] = *(undefined4 *)((int)puVar2 + (int)((int)param_1 + (8 - (int)param_2)));
            puVar2[3] = *(undefined4 *)((int)puVar2 + (int)((int)param_1 + (0xc - (int)param_2)));
            puVar2[4] = puVar3[4];
            puVar2[5] = puVar3[5];
            puVar2[6] = puVar3[6];
            puVar2[7] = puVar3[7];
            puVar2[8] = puVar3[8];
            puVar2[9] = puVar3[9];
            puVar2[10] = puVar3[10];
            puVar2[0xb] = puVar3[0xb];
            puVar2[0xc] = puVar3[0xc];
            puVar2[0xd] = puVar3[0xd];
            puVar2[0xe] = puVar3[0xe];
            puVar2[0xf] = puVar3[0xf];
            puVar2[0x10] = puVar3[0x10];
            puVar2[0x11] = puVar3[0x11];
            puVar2[0x12] = puVar3[0x12];
            puVar2[0x13] = puVar3[0x13];
            puVar2[0x14] = puVar3[0x14];
            puVar2[0x15] = puVar3[0x15];
            puVar2[0x16] = puVar3[0x16];
            puVar2[0x17] = puVar3[0x17];
            puVar2[0x18] = puVar3[0x18];
            puVar2[0x19] = puVar3[0x19];
            puVar2[0x1a] = puVar3[0x1a];
            puVar2[0x1b] = puVar3[0x1b];
            puVar2[0x1c] = puVar3[0x1c];
            puVar2[0x1d] = puVar3[0x1d];
            puVar2[0x1e] = puVar3[0x1e];
            puVar2[0x1f] = puVar3[0x1f];
            puVar2[0x20] = puVar3[0x20];
            puVar2[0x21] = puVar3[0x21];
            puVar2[0x22] = puVar3[0x22];
            puVar2[0x23] = puVar3[0x23];
            puVar2[0x24] = puVar3[0x24];
            puVar2[0x25] = puVar3[0x25];
            puVar2[0x26] = puVar3[0x26];
            puVar2[0x27] = puVar3[0x27];
            puVar2[0x28] = puVar3[0x28];
            puVar2[0x29] = puVar3[0x29];
            puVar2[0x2a] = puVar3[0x2a];
            puVar2[0x2b] = puVar3[0x2b];
            puVar2[0x2c] = puVar3[0x2c];
            puVar2[0x2d] = puVar3[0x2d];
            puVar2[0x2e] = puVar3[0x2e];
            puVar2[0x2f] = puVar3[0x2f];
            puVar2[0x30] = puVar3[0x30];
            puVar2[0x31] = puVar3[0x31];
            puVar2[0x32] = puVar3[0x32];
            puVar2[0x33] = puVar3[0x33];
            puVar2[0x34] = puVar3[0x34];
            puVar2[0x35] = puVar3[0x35];
            puVar2[0x36] = puVar3[0x36];
            puVar2[0x37] = puVar3[0x37];
            puVar2[0x38] = puVar3[0x38];
            puVar2[0x39] = puVar3[0x39];
            puVar2[0x3a] = puVar3[0x3a];
            puVar2[0x3b] = puVar3[0x3b];
            puVar2[0x3c] = puVar3[0x3c];
            puVar2[0x3d] = puVar3[0x3d];
            puVar2[0x3e] = puVar3[0x3e];
            puVar2[0x3f] = puVar3[0x3f];
            puVar2 = puVar2 + 0x40;
            puVar3 = puVar3 + 0x40;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        iVar5 = (int)(short)local_c;
        switch(iVar5) {
        case 0x1f:
          puVar2[0x3c] = puVar3[0x3c];
          puVar2[0x3d] = puVar3[0x3d];
        case 0x1e:
          puVar2[0x3a] = puVar3[0x3a];
          puVar2[0x3b] = puVar3[0x3b];
        case 0x1d:
          puVar2[0x38] = puVar3[0x38];
          puVar2[0x39] = puVar3[0x39];
        case 0x1c:
          puVar2[0x36] = puVar3[0x36];
          puVar2[0x37] = puVar3[0x37];
        case 0x1b:
          puVar2[0x34] = puVar3[0x34];
          puVar2[0x35] = puVar3[0x35];
        case 0x1a:
          puVar2[0x32] = puVar3[0x32];
          puVar2[0x33] = puVar3[0x33];
        case 0x19:
          puVar2[0x30] = puVar3[0x30];
          puVar2[0x31] = puVar3[0x31];
        case 0x18:
          puVar2[0x2e] = puVar3[0x2e];
          puVar2[0x2f] = puVar3[0x2f];
        case 0x17:
          puVar2[0x2c] = puVar3[0x2c];
          puVar2[0x2d] = puVar3[0x2d];
        case 0x16:
          puVar2[0x2a] = puVar3[0x2a];
          puVar2[0x2b] = puVar3[0x2b];
        case 0x15:
          puVar2[0x28] = puVar3[0x28];
          puVar2[0x29] = puVar3[0x29];
        case 0x14:
          puVar2[0x26] = puVar3[0x26];
          puVar2[0x27] = puVar3[0x27];
        case 0x13:
          puVar2[0x24] = puVar3[0x24];
          puVar2[0x25] = puVar3[0x25];
        case 0x12:
          puVar2[0x22] = puVar3[0x22];
          puVar2[0x23] = puVar3[0x23];
        case 0x11:
          puVar2[0x20] = puVar3[0x20];
          puVar2[0x21] = puVar3[0x21];
        case 0x10:
          puVar2[0x1e] = puVar3[0x1e];
          puVar2[0x1f] = puVar3[0x1f];
        case 0xf:
          puVar2[0x1c] = puVar3[0x1c];
          puVar2[0x1d] = puVar3[0x1d];
        case 0xe:
          puVar2[0x1a] = puVar3[0x1a];
          puVar2[0x1b] = puVar3[0x1b];
        case 0xd:
          puVar2[0x18] = puVar3[0x18];
          puVar2[0x19] = puVar3[0x19];
        case 0xc:
          puVar2[0x16] = puVar3[0x16];
          puVar2[0x17] = puVar3[0x17];
        case 0xb:
          puVar2[0x14] = puVar3[0x14];
          puVar2[0x15] = puVar3[0x15];
        case 10:
          puVar2[0x12] = puVar3[0x12];
          puVar2[0x13] = puVar3[0x13];
        case 9:
          puVar2[0x10] = puVar3[0x10];
          puVar2[0x11] = puVar3[0x11];
        case 8:
          puVar2[0xe] = puVar3[0xe];
          puVar2[0xf] = puVar3[0xf];
        case 7:
          puVar2[0xc] = puVar3[0xc];
          puVar2[0xd] = puVar3[0xd];
        case 6:
          puVar2[10] = puVar3[10];
          puVar2[0xb] = puVar3[0xb];
        case 5:
          puVar2[8] = puVar3[8];
          puVar2[9] = puVar3[9];
        case 4:
          puVar2[6] = puVar3[6];
          puVar2[7] = puVar3[7];
        case 3:
          puVar2[4] = puVar3[4];
          puVar2[5] = puVar3[5];
        case 2:
          puVar2[2] = puVar3[2];
          puVar2[3] = puVar3[3];
        case 1:
          *puVar2 = *puVar3;
          puVar2[1] = puVar3[1];
        }
        puVar2 = puVar2 + iVar5 * 2;
        puVar3 = puVar3 + iVar5 * 2;
        switch(uVar4) {
        case 7:
          *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)((int)puVar3 + 6);
        case 6:
          *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)((int)puVar3 + 5);
        case 5:
          *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar3 + 1);
        case 4:
          *(undefined1 *)((int)puVar2 + 3) = *(undefined1 *)((int)puVar3 + 3);
        case 3:
          *(undefined1 *)((int)puVar2 + 2) = *(undefined1 *)((int)puVar3 + 2);
        case 2:
          *(undefined1 *)((int)puVar2 + 1) = *(undefined1 *)((int)puVar3 + 1);
        case 1:
          *(undefined1 *)puVar2 = *(undefined1 *)puVar3;
        }
        param_1 = (undefined4 *)((int)puVar3 + param_5 + uVar4);
        param_2 = (undefined4 *)((int)puVar2 + param_6 + uVar4);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      return;
    }
  }
  return;
}


