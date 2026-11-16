
/* ==== SPInit @ 70023800 ==== 
 * signature: int __stdcall SPInit(void)
 * body: 70023800-700239ec
 */

int SPInit(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 auStack_fc [2];
  undefined4 local_f4 [13];
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_a8;
  int *piStack_4;
  
  puVar5 = local_f4;
                    /* 0x3800  1  SPInit */
  for (iVar3 = 0x3d; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar3 = Ordinal_115(0x101,&DAT_700260a0);
  if (iVar3 == 0) {
    FUN_700231c0(auStack_fc);
    iStack_a8 = piStack_4[4];
    iVar3 = FUN_700236e0((int)auStack_fc,piStack_4[5]);
    bVar7 = iVar3 == 0;
    if (-1 < iVar3) {
      iVar3 = 0x10;
      pcVar4 = (char *)piStack_4[3];
      pcVar6 = "";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pcVar4 == *pcVar6;
        pcVar4 = pcVar4 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        iStack_bc = 6;
      }
      else {
        iVar3 = 0x10;
        pcVar4 = (char *)piStack_4[3];
        pcVar6 = "";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pcVar4 == *pcVar6;
          pcVar4 = pcVar4 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          uStack_c0 = 0xffffffff;
        }
        iStack_bc = 2;
      }
      iVar3 = FUN_700239f0((int)auStack_fc,(int *)&stack0xfffffefc,(undefined4 *)0x2);
      if (iVar3 < 0) {
        iVar3 = -0x7788ff06;
      }
      else if ((iStack_bc == 6) && (uVar2 = FUN_70023760(unaff_ESI), (int)uVar2 < 0)) {
        iVar3 = -0x7788ff06;
        FUN_70023af0(unaff_ESI,0,1);
      }
      else {
        FUN_70023af0(unaff_ESI,0,1);
        *(code **)(*piStack_4 + 0x20) = FUN_70022920;
        *(code **)(*piStack_4 + 0x28) = FUN_70022bb0;
        *(code **)(*piStack_4 + 0x10) = FUN_70023130;
        *(code **)(*piStack_4 + 8) = FUN_700220b0;
        *(code **)(*piStack_4 + 0xc) = FUN_70022690;
        *(code **)(*piStack_4 + 0x48) = FUN_70023260;
        *(code **)(*piStack_4 + 0x30) = FUN_700232f0;
        *(code **)(*piStack_4 + 0x34) = FUN_700233d0;
        *(code **)(*piStack_4 + 0x44) = FUN_70023470;
        *(code **)(*piStack_4 + 0x2c) = FUN_70022210;
        piStack_4[6] = 0x14;
        piStack_4[9] = 0x50000;
        if (piStack_4[8] != 0) {
          (**(code **)(*(int *)piStack_4[1] + 0x14))
                    ((int *)piStack_4[1],FUN_70023640,piStack_4[7],piStack_4[8],auStack_fc);
        }
        iVar3 = (**(code **)(*(int *)piStack_4[1] + 0x34))((int *)piStack_4[1],auStack_fc,0xf4,1);
        if (-1 < iVar3) {
          *(int *)gdwDPlaySPRefCount_exref = *(int *)gdwDPlaySPRefCount_exref + 1;
          return 0;
        }
      }
    }
    FUN_700231c0(auStack_fc);
    iVar1 = Ordinal_116();
    if (iVar1 == -1) {
      Ordinal_111();
    }
  }
  else {
    iVar3 = -0x7fffbffb;
  }
  return iVar3;
}


