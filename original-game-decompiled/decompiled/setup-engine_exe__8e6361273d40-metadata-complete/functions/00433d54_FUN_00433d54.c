
/* ==== FUN_00433d54 @ 00433d54 ==== 
 * signature: undefined4 __register FUN_00433d54(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined1 * param_4)
 * body: 00433d54-00433dc7;00433dfe-004342fb
 */

undefined4
FUN_00433d54(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined1 *extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined1 *extraout_ECX_14;
  undefined4 extraout_EDX;
  undefined3 uVar7;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 unaff_EBX;
  int iVar8;
  undefined1 *puVar9;
  uint local_10;
  uint local_c;
  char local_6;
  byte local_5;
  
  iVar8 = *(int *)(param_4 + -0x20);
  if (-1 < iVar8 + -1) {
    do {
      bVar1 = FUN_00433744((undefined4 *)&local_5,1,param_3,(int)param_4);
      uVar7 = (undefined3)((uint)extraout_EDX >> 8);
      if (!bVar1) {
        FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31(uVar7,0xd));
        return 0;
      }
      local_6 = (local_5 & 0x80) != 0;
      if ((bool)local_6) {
        local_5 = local_5 + 0x80;
      }
      switch(local_5) {
      default:
        FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31(uVar7,2));
        return 0;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xd:
      case 0xe:
      case 0x10:
      case 0x12:
      case 0x15:
      case 0x18:
        piVar2 = (int *)FUN_00432a78(0x431534,CONCAT31(uVar7,1),*(undefined4 *)(param_4 + -0xc));
        *(byte *)(piVar2 + 3) = local_5;
        FUN_00431134(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),piVar2);
        uVar6 = extraout_ECX;
        break;
      case 0xb:
        piVar2 = (int *)FUN_00432b18(0x4316cc,CONCAT31(uVar7,1),*(undefined4 *)(param_4 + -0xc));
        puVar9 = param_4;
        bVar1 = FUN_00433744(&local_10,4,extraout_ECX_10,(int)param_4);
        if ((!bVar1) || (local_10 == 0)) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_10 >> 8),0xd));
          return 0;
        }
        for (; 0 < (int)local_10; local_10 = local_10 - 1) {
          bVar1 = FUN_00433744(&local_c,4,puVar9,(int)param_4);
          if (!bVar1) {
            TObject_Free(piVar2);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_11 >> 8),0xd))
            ;
            return 0;
          }
          if (*(uint *)(*(int *)(*(int *)(param_4 + -0xc) + 0x2c) + 0xc) <= local_c) {
            TObject_Free(piVar2);
            FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_12 >> 8),10));
            return 0;
          }
          uVar6 = FUN_00431250(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),local_c);
          FUN_00431134(piVar2[6],uVar6);
          puVar9 = extraout_ECX_11;
        }
        uVar6 = FUN_00433d10((int)piVar2);
        if ((char)uVar6 == '\0') {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_13 >> 8),2));
          return 0;
        }
        *(byte *)(piVar2 + 3) = local_5;
        FUN_00431134(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),piVar2);
        uVar6 = extraout_ECX_12;
        break;
      case 0xc:
        piVar2 = (int *)FUN_00432a78(0x4315e8,CONCAT31(uVar7,1),*(undefined4 *)(param_4 + -0xc));
        bVar1 = FUN_00433744(&local_10,4,extraout_ECX_08,(int)param_4);
        if (!bVar1) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_08 >> 8),0xd));
          return 0;
        }
        if (*(uint *)(*(int *)(*(int *)(param_4 + -0xc) + 0x2c) + 0xc) <= local_10) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_09 >> 8),0xc));
          return 0;
        }
        *(byte *)(piVar2 + 3) = local_5;
        iVar4 = FUN_00431250(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),local_10);
        piVar2[6] = iVar4;
        FUN_00431134(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),piVar2);
        uVar6 = extraout_ECX_09;
        break;
      case 0x16:
        piVar2 = (int *)FUN_00432a78(0x431634,CONCAT31(uVar7,1),*(undefined4 *)(param_4 + -0xc));
        bVar1 = FUN_00433744(&local_10,4,extraout_ECX_05,(int)param_4);
        if (!bVar1) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_04 >> 8),0xd));
          return 0;
        }
        if (*(uint *)(*(int *)(*(int *)(param_4 + -0xc) + 0x2c) + 0xc) <= local_10) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_05 >> 8),0xc));
          return 0;
        }
        iVar4 = FUN_00431250(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),local_10);
        piVar2[6] = iVar4;
        bVar1 = FUN_00433744(&local_10,4,extraout_ECX_06,(int)param_4);
        if (!bVar1) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_06 >> 8),0xd));
          return 0;
        }
        if (0x1fffffff < (int)local_10) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_07 >> 8),0xd));
          return 0;
        }
        piVar2[7] = local_10;
        *(byte *)(piVar2 + 3) = local_5;
        FUN_00431134(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),piVar2);
        uVar6 = extraout_ECX_07;
        break;
      case 0x17:
        piVar2 = (int *)FUN_00432a78(0x431684,CONCAT31(uVar7,1),*(undefined4 *)(param_4 + -0xc));
        bVar1 = FUN_00433744(&local_10,4,extraout_ECX_03,(int)param_4);
        if (!bVar1) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0xd));
          return 0;
        }
        if (0x100 < (int)local_10) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_03 >> 8),0xc));
          return 0;
        }
        piVar2[6] = local_10;
        piVar2[7] = (uint)piVar2[6] >> 3;
        if ((*(byte *)(piVar2 + 6) & 7) != 0) {
          piVar2[7] = piVar2[7] + 1;
        }
        *(byte *)(piVar2 + 3) = local_5;
        FUN_00431134(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),piVar2);
        uVar6 = extraout_ECX_04;
        break;
      case 0x19:
        piVar2 = (int *)FUN_00432a78(0x43158c,CONCAT31(uVar7,1),*(undefined4 *)(param_4 + -0xc));
        bVar1 = FUN_00433744(&local_10,4,extraout_ECX_00,(int)param_4);
        if ((!bVar1) || (0xff < (int)local_10)) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_00 >> 8),0xd));
          return 0;
        }
        FUN_00403928(piVar2 + 6,local_10);
        puVar9 = param_4;
        puVar3 = (undefined4 *)FUN_004037c8(piVar2 + 6);
        bVar1 = FUN_00433744(puVar3,local_10,extraout_ECX_01,(int)puVar9);
        if (!bVar1) {
          TObject_Free(piVar2);
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0xd));
          return 0;
        }
        *(byte *)(piVar2 + 3) = local_5;
        FUN_00431134(*(int *)(*(int *)(param_4 + -0xc) + 0x2c),piVar2);
        uVar6 = extraout_ECX_02;
      }
      if (local_6 != '\0') {
        bVar1 = FUN_00433744(&local_10,4,uVar6,(int)param_4);
        uVar7 = (undefined3)((uint)extraout_EDX_14 >> 8);
        if (!bVar1) {
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31(uVar7,0xd));
          return 0;
        }
        if (0x40000000 < (int)local_10) {
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31(uVar7,2));
          return 0;
        }
        FUN_00403928(piVar2 + 2,local_10);
        puVar9 = param_4;
        puVar3 = (undefined4 *)FUN_004037c8(piVar2 + 2);
        bVar1 = FUN_00433744(puVar3,local_10,extraout_ECX_13,(int)puVar9);
        if (!bVar1) {
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_15 >> 8),0xd));
          return 0;
        }
        uVar5 = FUN_00430e9c(piVar2[2]);
        piVar2[1] = uVar5;
      }
      (**(code **)*piVar2)();
      param_3 = extraout_ECX_14;
      if ((0x14 < *(int *)(param_4 + -0x24)) &&
         (param_3 = param_4, uVar6 = FUN_00433cbc(piVar2[4],extraout_EDX_16,extraout_ECX_14,param_4)
         , (char)uVar6 == '\0')) {
        return 0;
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}


