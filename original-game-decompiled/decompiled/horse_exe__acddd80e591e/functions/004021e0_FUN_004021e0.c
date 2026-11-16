
/* ==== FUN_004021e0 @ 004021e0 ==== 
 * signature: undefined __fastcall FUN_004021e0(int param_1)
 * body: 004021e0-00402516
 */

void __fastcall FUN_004021e0(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  COLORREF color;
  int unaff_EBX;
  int iVar5;
  HDC unaff_EBP;
  HDC unaff_ESI;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_6c [4];
  undefined1 local_68 [8];
  int local_60;
  int local_5c [23];
  
  iVar7 = *(int *)(param_1 + 0xa4);
  if (iVar7 != 3) {
    local_60 = param_1;
    if (*(int *)(param_1 + 8) == param_1 + 0xa10) {
      (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xa48) + 0x44))
                ((int *)**(undefined4 **)(param_1 + 0xa48),local_68);
      (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xba0) + 0x44))
                ((int *)**(undefined4 **)(param_1 + 0xba0),auStack_6c);
      local_5c[1] = 0;
      local_5c[2] = 0;
      local_5c[3] = 0xffffffff;
      local_5c[4] = 0xffffffff;
      local_5c[5] = 1;
      local_5c[6] = 0xffffffff;
      local_5c[7] = 0xffffffff;
      local_5c[8] = 1;
      local_5c[9] = 1;
      local_5c[10] = 1;
      local_5c[0xb] = 0xffffffff;
      local_5c[0xc] = 0;
      local_5c[0xd] = 1;
      local_5c[0xe] = 0;
      local_5c[0xf] = 0;
      local_5c[0x10] = 0xffffffff;
      local_5c[0x11] = 0;
      local_5c[0x12] = 1;
      iVar7 = 3;
      do {
        iVar5 = 3;
        do {
          uVar4 = FUN_00405f6a();
          iVar2 = local_5c[((int)uVar4 % 9) * 2 + 2];
          iVar3 = local_5c[((int)uVar4 % 9) * 2 + 1];
          color = GetPixel(unaff_EBP,iVar3 + iVar5,iVar2 + iVar7);
          SetPixel(unaff_ESI,iVar3 + iVar5,iVar2 + iVar7,color);
          iVar5 = iVar5 + 3;
        } while (iVar5 < 0xd1);
        iVar7 = iVar7 + 3;
      } while (iVar7 < 0xa1);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 0xa48) + 0x68))
                ((int *)**(undefined4 **)(unaff_EBX + 0xa48),unaff_ESI);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 0xba0) + 0x68))
                ((int *)**(undefined4 **)(unaff_EBX + 0xba0),iVar7);
      return;
    }
    if (iVar7 == 1) {
      FUN_00402be0((void *)(param_1 + 0xc1c),s_start_bmp_0040f1fc);
      *(undefined4 *)(param_1 + 0xa4) = 2;
      iVar7 = 0x17;
    }
    else if (iVar7 == 2) {
      FUN_00402be0((void *)(param_1 + 0xc1c),s_walk_bmp_0040f1f0);
      *(undefined4 *)(param_1 + 0xa4) = 3;
      iVar7 = 0xc;
    }
    else if (iVar7 == 4) {
      FUN_00402be0((void *)(param_1 + 0xc1c),s_stop_bmp_0040f1e4);
      *(undefined4 *)(param_1 + 0xa4) = 5;
      iVar7 = 0xd;
    }
    else if (*(char *)(param_1 + 0xc28) == '\0') {
      if (*(int *)(param_1 + 0xc14) == -1) {
        *(undefined4 *)(param_1 + 0xc14) = 0;
      }
      iVar7 = *(int *)(param_1 + 0xc14);
      if (iVar7 == 4) {
        *(undefined4 *)(param_1 + 0xc14) = 0;
        if (*(int *)(param_1 + 0xc18) == 5) {
          *(undefined4 *)(param_1 + 0xc18) = 0;
        }
        iVar7 = *(int *)(param_1 + 0xc18);
        local_5c[0] = 0x15;
        local_5c[2] = 0x15;
        local_5c[1] = 0x1c;
        local_5c[3] = 0x14;
        local_5c[4] = 0x13;
        FUN_004010c0((int *)(param_1 + 0xc1c),(byte *)s_general_d_bmp_0040f1c8);
        iVar7 = local_5c[iVar7];
        *(int *)(param_1 + 0xc18) = *(int *)(param_1 + 0xc18) + 1;
      }
      else {
        local_5c[0] = 0x15;
        local_5c[3] = 0x15;
        local_5c[1] = 0x13;
        local_5c[2] = 0x12;
        *(int *)(param_1 + 0xc14) = iVar7 + 1;
        FUN_004010c0((int *)(param_1 + 0xc1c),(byte *)s_subtle_d_bmp_0040f1b8);
        iVar7 = local_5c[iVar7];
      }
    }
    else {
      FUN_00402be0((void *)(param_1 + 0xc1c),s_feed_bmp_0040f1d8);
      *(undefined4 *)(param_1 + 0xc14) = 0xffffffff;
      iVar7 = 0x4b;
    }
    if (*(int *)(param_1 + 0xc1c) == 0) {
      pcVar6 = &DAT_0040fcb0;
    }
    else {
      pcVar6 = *(char **)(param_1 + 0xc24);
    }
    pvVar1 = (void *)(param_1 + 0xa8);
    FUN_00403d70((int)pvVar1);
    FUN_00402be0((void *)(param_1 + 0xac),pcVar6);
    *(int *)(param_1 + 0xd4) = iVar7;
    if (*(int *)(param_1 + 0xe0) == 0) {
      FUN_00403db0(pvVar1);
    }
    else {
      FUN_00403f40(pvVar1);
    }
    if (*(int *)(param_1 + 0xa4) == 0) {
      if (*(char *)(param_1 + 0xc28) != '\0') {
        *(undefined1 *)(param_1 + 0xc28) = 0;
        return;
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        FUN_00402520(param_1);
        *(int *)(param_1 + 0xc) = param_1 + 0x760;
      }
    }
  }
  return;
}


