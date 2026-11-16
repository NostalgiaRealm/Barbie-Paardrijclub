
/* ==== FUN_0049bd30 @ 0049bd30 ==== 
 * signature: undefined __cdecl FUN_0049bd30(undefined4 * param_1, undefined4 * param_2, int param_3, uint param_4, int param_5, int param_6)
 * body: 0049bd30-0049be90;0049bfb1-0049c15f
 */

void __cdecl
FUN_0049bd30(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4,int param_5,
            int param_6)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  
  puVar2 = param_2;
  if (param_4 < 4) {
    iVar7 = param_5 + param_4;
    iVar8 = param_6 + param_4;
    if (param_4 == 1) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        uVar1 = *(undefined1 *)param_1;
        param_1 = (undefined4 *)((int)param_1 + iVar7);
        *(undefined1 *)param_2 = uVar1;
        param_2 = (undefined4 *)((int)param_2 + iVar8);
      }
    }
    else if (param_4 == 2) {
      if (param_3 != 0) {
        do {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
          *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)((int)param_1 + 1);
          param_1 = (undefined4 *)((int)param_1 + iVar7);
          param_2 = (undefined4 *)((int)param_2 + iVar8);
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
        param_1 = (undefined4 *)((int)param_1 + iVar7);
        param_2 = (undefined4 *)((int)param_2 + iVar8);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  else if ((((uint)param_1 & 3) == 0) && (((uint)param_2 & 3) == 0)) {
    uVar5 = param_4 & 3;
    if (param_3 != 0) {
      do {
        sVar6 = (short)(param_4 >> 7);
        puVar2 = param_2;
        puVar4 = param_1;
        if (sVar6 != 0) {
          iVar7 = (int)sVar6;
          puVar3 = param_1;
          do {
            puVar4 = puVar3 + 0x20;
            *puVar2 = *puVar3;
            puVar2[1] = *(undefined4 *)((int)puVar2 + (int)((int)param_1 + (4 - (int)param_2)));
            puVar2[2] = puVar3[2];
            puVar2[3] = puVar3[3];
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
            puVar2 = puVar2 + 0x20;
            iVar7 = iVar7 + -1;
            puVar3 = puVar4;
          } while (iVar7 != 0);
        }
        iVar7 = (int)(short)((ushort)(param_4 >> 2) & 0x1f);
        switch(iVar7) {
        case 0x1f:
          puVar2[0x1e] = puVar4[0x1e];
        case 0x1e:
          puVar2[0x1d] = puVar4[0x1d];
        case 0x1d:
          puVar2[0x1c] = puVar4[0x1c];
        case 0x1c:
          puVar2[0x1b] = puVar4[0x1b];
        case 0x1b:
          puVar2[0x1a] = puVar4[0x1a];
        case 0x1a:
          puVar2[0x19] = puVar4[0x19];
        case 0x19:
          puVar2[0x18] = puVar4[0x18];
        case 0x18:
          puVar2[0x17] = puVar4[0x17];
        case 0x17:
          puVar2[0x16] = puVar4[0x16];
        case 0x16:
          puVar2[0x15] = puVar4[0x15];
        case 0x15:
          puVar2[0x14] = puVar4[0x14];
        case 0x14:
          puVar2[0x13] = puVar4[0x13];
        case 0x13:
          puVar2[0x12] = puVar4[0x12];
        case 0x12:
          puVar2[0x11] = puVar4[0x11];
        case 0x11:
          puVar2[0x10] = puVar4[0x10];
        case 0x10:
          puVar2[0xf] = puVar4[0xf];
        case 0xf:
          puVar2[0xe] = puVar4[0xe];
        case 0xe:
          puVar2[0xd] = puVar4[0xd];
        case 0xd:
          puVar2[0xc] = puVar4[0xc];
        case 0xc:
          puVar2[0xb] = puVar4[0xb];
        case 0xb:
          puVar2[10] = puVar4[10];
        case 10:
          puVar2[9] = puVar4[9];
        case 9:
          puVar2[8] = puVar4[8];
        case 8:
          puVar2[7] = puVar4[7];
        case 7:
          puVar2[6] = puVar4[6];
        case 6:
          puVar2[5] = puVar4[5];
        case 5:
          puVar2[4] = puVar4[4];
        case 4:
          puVar2[3] = puVar4[3];
        case 3:
          puVar2[2] = puVar4[2];
        case 2:
          puVar2[1] = puVar4[1];
        case 1:
          *puVar2 = *puVar4;
        }
        puVar2 = puVar2 + iVar7;
        puVar4 = puVar4 + iVar7;
        switch(uVar5) {
        case 3:
          *(undefined1 *)((int)puVar2 + 2) = *(undefined1 *)((int)puVar4 + 2);
        case 2:
          *(undefined1 *)((int)puVar2 + 1) = *(undefined1 *)((int)puVar4 + 1);
        case 1:
          *(undefined1 *)puVar2 = *(undefined1 *)puVar4;
        }
        param_1 = (undefined4 *)((int)puVar4 + param_5 + uVar5);
        param_2 = (undefined4 *)((int)puVar2 + param_6 + uVar5);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  else if ((((uint)param_1 & 1) == 0) && (((uint)param_2 & 1) == 0)) {
    param_2._0_2_ = (ushort)param_4 & 7;
    if (param_3 != 0) {
      do {
        sVar6 = (short)(param_4 >> 3);
        if (sVar6 != 0) {
          iVar7 = (int)sVar6;
          puVar4 = param_1;
          do {
            param_1 = puVar4 + 2;
            *(undefined2 *)puVar2 = *(undefined2 *)puVar4;
            *(undefined2 *)((int)puVar2 + 2) = *(undefined2 *)((int)puVar4 + 2);
            *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar4 + 1);
            *(undefined2 *)((int)puVar2 + 6) = *(undefined2 *)((int)puVar4 + 6);
            puVar2 = puVar2 + 2;
            iVar7 = iVar7 + -1;
            puVar4 = param_1;
          } while (iVar7 != 0);
        }
        switch((ushort)param_2) {
        case 7:
          *(undefined1 *)puVar2 = *(undefined1 *)param_1;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        case 6:
          *(undefined1 *)puVar2 = *(undefined1 *)param_1;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        case 5:
          *(undefined1 *)puVar2 = *(undefined1 *)param_1;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        case 4:
          *(undefined1 *)puVar2 = *(undefined1 *)param_1;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        case 3:
          *(undefined1 *)puVar2 = *(undefined1 *)param_1;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        case 2:
          *(undefined1 *)puVar2 = *(undefined1 *)param_1;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        case 1:
          *(undefined1 *)puVar2 = *(undefined1 *)param_1;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        }
        puVar2 = (undefined4 *)((int)puVar2 + param_6);
        param_1 = (undefined4 *)((int)param_1 + param_5);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  else if (param_3 != 0) {
    do {
      sVar6 = (short)(param_4 >> 2);
      if (sVar6 != 0) {
        iVar7 = (int)sVar6;
        puVar2 = param_1;
        do {
          param_1 = puVar2 + 1;
          *(undefined1 *)param_2 = *(undefined1 *)puVar2;
          *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)((int)puVar2 + 1);
          *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)((int)puVar2 + 2);
          *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)((int)puVar2 + 3);
          param_2 = param_2 + 1;
          iVar7 = iVar7 + -1;
          puVar2 = param_1;
        } while (iVar7 != 0);
      }
      if ((param_4 & 3) != 0) {
        iVar7 = (int)(short)((ushort)param_4 & 3);
        do {
          *(undefined1 *)param_2 = *(undefined1 *)param_1;
          param_2 = (undefined4 *)((int)param_2 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      param_2 = (undefined4 *)((int)param_2 + param_6);
      param_1 = (undefined4 *)((int)param_1 + param_5);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    return;
  }
  return;
}


