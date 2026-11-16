
/* ==== FUN_beafb000 @ beafb000 ==== 
 * signature: int __stdcall FUN_beafb000(undefined4 param_1, undefined4 * param_2)
 * body: beafb000-beafb2c6
 */

int FUN_beafb000(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 uStack_244;
  undefined2 uStack_240;
  undefined2 uStack_23e;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined2 uStack_234;
  undefined2 uStack_232;
  undefined2 uStack_230;
  undefined4 local_22c [65];
  char acStack_128 [262];
  ushort uStack_22;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *param_2 = 0;
  puVar5 = (undefined4 *)FUN_beb08f20(0x1ea);
  if (puVar5 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)local_22c,0x22c);
  iVar6 = FUN_beb05b10();
  if (iVar6 == 0) {
    puVar5[7] = local_22c[0];
    uVar7 = 0xb3;
    puVar5[8] = uStack_1c;
    pcVar9 = acStack_128;
    puVar5[10] = uStack_c;
    while (acStack_128[0] != '\0') {
      uVar7 = uVar7 + (int)*pcVar9;
      pcVar1 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
      acStack_128[0] = *pcVar1;
    }
    if (uVar7 % 0xf7 == (uint)uStack_22) {
      puVar5[2] = puVar5[2] | 0x20;
    }
    FUN_beafaee0((int)puVar5,acStack_128);
    iVar6 = FUN_beaface0();
    bVar10 = iVar6 == 0;
    if ((puVar5[7] & 1) == 0) {
      iVar6 = 0;
    }
    if (iVar6 != 0) {
LAB_beafb2a3:
      if (iVar6 == 0) goto LAB_beafb2b6;
      goto LAB_beafb2a7;
    }
    if (bVar10) {
      uStack_240 = 1;
      uStack_23e = 1;
      uStack_23c = 0x2b11;
      uStack_238 = 0x2b11;
      uStack_234 = 1;
      uStack_232 = 8;
      uStack_230 = 0;
      RtlMoveMemory(puVar5 + 0x73,&uStack_240,0x12);
      iVar8 = FUN_beb051a0((int)(puVar5 + 0x12),uStack_244,(int)(puVar5 + 0x73));
      *(undefined2 *)(puVar5 + 0x73) = 0;
      if (iVar8 == 0) {
LAB_beafb188:
        if ((puVar5[7] & 1) != 0) goto LAB_beafb1a6;
      }
      else {
        puVar5[0x12] = 0;
        if ((puVar5[7] & 1) != 0) {
          iVar6 = (-(uint)(iVar8 == 4) & 0xffffff92) + 0x88780078;
          goto LAB_beafb188;
        }
      }
      if (puVar5[0x12] != 0) {
        FUN_beb05210(puVar5[0x12]);
        puVar5[0x12] = 0;
      }
    }
LAB_beafb1a6:
    if ((iVar6 != 0) || (iVar6 = FUN_beb05b80(), iVar6 != 0)) goto LAB_beafb2a7;
    puVar5[9] = 0;
    if (puVar5[8] == 2) {
      puVar5[9] = uStack_18;
    }
    else if (puVar5[8] == 1) {
      iVar8 = VidMemInit(1,uStack_14,uStack_10,0,0);
      puVar5[9] = iVar8;
      if (iVar8 == 0) {
        iVar6 = -0x7ff8fff2;
      }
    }
    if (iVar6 != 0) {
      if ((puVar5[9] != 0) && ((puVar5[8] & 1) != 0)) {
        VidMemFini(puVar5[9]);
        puVar5[9] = 0;
      }
      if (puVar5[0x12] != 0) {
        FUN_beb05210(puVar5[0x12]);
        puVar5[0x12] = 0;
      }
      FUN_beb05bd0();
      puVar5[0x13] = 0;
      goto LAB_beafb2a3;
    }
    uVar2 = param_1[1];
    puVar5[3] = *param_1;
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    puVar5[4] = uVar2;
    puVar5[5] = uVar3;
    puVar5[6] = uVar4;
    *puVar5 = uStack_244;
    puVar5[2] = puVar5[2] | 1;
    iVar8 = DAT_beb0d000;
    puVar5[1] = 1;
    *(undefined4 *)((int)puVar5 + 0x1e6) = 0x279afa83;
    puVar5[0xd] = *(undefined4 *)(iVar8 + 0x3c);
    *(undefined4 **)(iVar8 + 0x3c) = puVar5;
  }
  else {
LAB_beafb2a7:
    FUN_beb08f40(puVar5);
    puVar5 = (undefined4 *)0x0;
  }
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_beafb2b6:
  *param_2 = puVar5;
  return 0;
}


