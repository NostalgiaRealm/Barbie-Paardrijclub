
/* ==== FUN_004274c0 @ 004274c0 ==== 
 * signature: undefined4 * __thiscall FUN_004274c0(void * this, int * param_1, char * param_2)
 * body: 004274c0-004280fe
 */

undefined4 * __thiscall FUN_004274c0(void *this,int *param_1,char *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  int *piVar15;
  short sVar16;
  int *piVar17;
  LPVOID pvVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  void *local_1ac;
  undefined4 auStack_1a4 [8];
  char local_184 [4];
  void *local_180;
  void *pvStack_34;
  undefined1 uStack_2c;
  undefined1 uStack_24;
  undefined1 uStack_1c;
  undefined1 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eaedd;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_180 = this;
  FUN_0041b700(this,param_1,param_2);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_007f37c4;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f37bc;
  *(undefined ***)((int)this + 0x18) = &PTR_FUN_007f37b0;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f37a8;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f3798;
  FUN_0044d2f0(param_1,s_signin_omt_cache_00803bf8,1,1);
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x254) = 0;
  *(undefined4 *)((int)this + 600) = 0;
  *(undefined2 *)((int)this + 0x1c0) = 0;
  local_184[0] = '\x01';
  local_184[1] = '\0';
  local_184[2] = '\0';
  local_184[3] = '\0';
  *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x108) = 3;
  FUN_0041be80(this,s_signincursor_00803be8);
  local_1ac = operator_new(200);
  local_4._0_1_ = 1;
  if (local_1ac == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(local_1ac,(int)this,0);
  }
  *(int **)((int)this + 0x22c) = piVar3;
  local_4 = (uint)local_4._1_3_ << 8;
  (**(code **)(*piVar3 + 0xc))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x22c) + 0xac) + 0x11c) = 2000;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x22c) + 0xac) + 0x84) = 0;
  pvVar4 = operator_new(200);
  pvStack_c._0_1_ = 2;
  if (pvVar4 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pvVar4,(int)this,0);
  }
  *(int **)((int)this + 0x230) = piVar3;
  pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
  (**(code **)(*piVar3 + 0xc))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x230) + 0xac) + 0x11c) = 0x7d3;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x230) + 0xac) + 0x84) = 0;
  pvVar4 = operator_new(200);
  uStack_14 = 3;
  if (pvVar4 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pvVar4,(int)this,0);
  }
  *(int **)((int)this + 0x234) = piVar3;
  uStack_14 = 0;
  (**(code **)(*piVar3 + 0xc))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x234) + 0xac) + 0x11c) = 0x7d4;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x234) + 0xac) + 0x84) = 0;
  pvVar4 = operator_new(200);
  uStack_1c = 4;
  if (pvVar4 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pvVar4,(int)this,0);
  }
  *(int **)((int)this + 0x238) = piVar3;
  uStack_1c = 0;
  (**(code **)(*piVar3 + 0xc))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x238) + 0xac) + 0x11c) = 0x7d2;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x238) + 0xac) + 0x84) = 0;
  pvVar4 = operator_new(200);
  uStack_24 = 5;
  if (pvVar4 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0040ebd0(pvVar4,(int)this,0);
  }
  *(int **)((int)this + 0x23c) = piVar3;
  uStack_24 = 0;
  (**(code **)(*piVar3 + 0xc))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x23c) + 0xac) + 0x11c) = 0x7d1;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x23c) + 0xac) + 0x84) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  puVar5 = operator_new(0x14);
  uStack_2c = 6;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar1 = puVar5 + 3;
    *puVar5 = &PTR_FUN_007f1124;
    FUN_00469e50(puVar1,0xff);
    FUN_00469e70(puVar1,0xff);
    FUN_00469ea0(puVar1,0xff);
    *puVar5 = &PTR_FUN_007f378c;
    uStack_2c = 7;
    uVar6 = FUN_0044da70(DAT_0080a36c,0x43616e76,s_BureauGrotesque_FiveThree_18_00803b98);
    puVar5[1] = uVar6;
    puVar7 = operator_new(0x314);
    uStack_2c = 8;
    if (puVar7 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_004692e0(puVar7);
    }
    puVar5[2] = piVar3;
    uStack_2c = 7;
    (**(code **)(*piVar3 + 8))();
    (**(code **)(*(int *)puVar5[2] + 0xc))(&DAT_007f1630,0x100);
    *(undefined2 *)(puVar5[2] + 0x30e) = 0xc;
    *(undefined2 *)(puVar5[2] + 0x310) = 1;
    *(undefined2 *)(puVar5[2] + 0x10c) = 1;
    (**(code **)(*(int *)puVar5[2] + 0x14))(puVar1);
  }
  uStack_2c = 0;
  *(undefined4 **)((int)this + 0x1cc) = puVar5;
  puVar5 = operator_new(0x14);
  uStack_2c = 9;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar1 = puVar5 + 3;
    *puVar5 = &PTR_FUN_007f1124;
    FUN_00469e50(puVar1,0xff);
    FUN_00469e70(puVar1,0xff);
    FUN_00469ea0(puVar1,0xff);
    *puVar5 = &PTR_FUN_007f3780;
    uStack_2c = 10;
    uVar6 = FUN_0044da70(DAT_0080a36c,0x43616e76,s_BureauGrotesque_FiveThree_10_00803b78);
    puVar5[1] = uVar6;
    puVar7 = operator_new(0x314);
    uStack_2c = 0xb;
    if (puVar7 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_004692e0(puVar7);
    }
    puVar5[2] = piVar3;
    uStack_2c = 10;
    (**(code **)(*piVar3 + 8))();
    (**(code **)(*(int *)puVar5[2] + 0xc))(&DAT_007f1734,0x100);
    *(undefined2 *)(puVar5[2] + 0x30e) = 6;
    *(undefined2 *)(puVar5[2] + 0x310) = 1;
    *(undefined2 *)(puVar5[2] + 0x10c) = 1;
    (**(code **)(*(int *)puVar5[2] + 0x14))(puVar1);
  }
  uStack_2c = 0;
  *(undefined4 **)((int)this + 0x1d0) = puVar5;
  piVar17 = (int *)0x0;
  iVar21 = 0x14;
  iVar20 = 0x14;
  piVar3 = (int *)((int)this + 0x1dc);
  do {
    FUN_0045e500(auStack_1a4);
    uStack_2c = 0xc;
    puVar5 = operator_new(0x10);
    uStack_2c = 0xd;
    if (puVar5 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_0045f1b0(puVar5);
    }
    uStack_2c = 0xe;
    FUN_0045f0b0((undefined4 *)&stack0xfffffe48);
    pvVar18 = (LPVOID)0x0;
    FUN_00401ff0(&stack0xfffffe34,&DAT_00809a48);
    uStack_2c = 0xf;
    FUN_004135b0(&stack0xfffffe34,&DAT_00809a50);
    FUN_004135b0(&stack0xfffffe34,(undefined4 *)&stack0xfffffe48);
    FUN_004135b0(&stack0xfffffe34,&DAT_00809a40);
    FUN_00401f80(&stack0xfffffe0c,(undefined4 *)&stack0xfffffe34);
    (**(code **)(*piVar8 + 8))();
    DAT_00809a60 = piVar17;
    uStack_2c = 0xe;
    piVar15 = DAT_00809a60;
    FUN_007dd9e0(pvVar18);
    uStack_2c = 0xc;
    FUN_007dd9e0((LPVOID)0x0);
    FUN_0045efe0(auStack_1a4,piVar8);
    uVar6 = FUN_0045eac0((int)auStack_1a4);
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)();
    }
    uStack_2c = 0;
    FUN_0045e580(auStack_1a4);
    if ((short)uVar6 == 1) {
      piVar17 = piVar15;
      iVar9 = FUN_004281e0(local_184,piVar15);
      if (iVar9 == 1) {
        pvVar4 = operator_new(0x1c);
        uStack_2c = 0x10;
        if (pvVar4 == (void *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = FUN_00427000(pvVar4,this,local_184,piVar15);
        }
        uStack_2c = 0;
        *piVar3 = (int)puVar5;
        pvVar4 = operator_new(0xa0);
        uStack_2c = 0x11;
        if (pvVar4 == (void *)0x0) {
          uStack_2c = 0;
          piVar3[10] = 0;
          local_1ac = (void *)0x0;
        }
        else {
          puVar5 = FUN_00401160(pvVar4,this,*(int *)(*piVar3 + 4),3);
          uStack_2c = 0;
          piVar3[10] = (int)puVar5;
          local_1ac = (void *)0x0;
        }
      }
    }
    else {
      pvVar4 = operator_new(0x1c);
      uStack_2c = 0x12;
      if (pvVar4 == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
        piVar17 = piVar15;
      }
      else {
        puVar5 = FUN_00427000(pvVar4,this,&DAT_008098d4,piVar15);
        piVar17 = piVar15;
      }
      uStack_2c = 0;
      *piVar3 = (int)puVar5;
      pvVar4 = operator_new(0xa0);
      uStack_2c = 0x13;
      if (pvVar4 == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_00401160(pvVar4,this,*(int *)(*piVar3 + 4),3);
      }
      piVar3[10] = (int)puVar5;
      uStack_2c = 0;
      (**(code **)(*(int *)*piVar3 + 4))();
    }
    FUN_00427420((void *)*piVar3,(float)iVar21,(float)iVar20);
    iVar20 = iVar20 + 0x3c;
    piVar17 = (int *)((int)piVar17 + 1);
    piVar3 = piVar3 + 1;
    iVar21 = iVar21 + 0x1e;
  } while (iVar20 < 0x140);
  piVar17 = (int *)0x5;
  iVar21 = 0x32;
  piVar3 = (int *)((int)this + 0x1f0);
  iVar20 = (*(int *)(*(int *)((int)this + 0x94) + 0xb4) -
           *(int *)(*(int *)((int)this + 0x94) + 0xac)) / 2 + -0x14;
  do {
    FUN_0045e500(auStack_1a4);
    uStack_2c = 0x14;
    puVar5 = operator_new(0x10);
    uStack_2c = 0x15;
    if (puVar5 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_0045f1b0(puVar5);
    }
    uStack_2c = 0x16;
    FUN_0045f0b0((undefined4 *)&stack0xfffffe48);
    pcVar19 = (char *)0x0;
    uVar6 = DAT_00809a4c;
    FUN_0045f020(&stack0xfffffe34,(short)DAT_00809a4c + 1);
    pcVar12 = DAT_00809a48;
    if (DAT_00809a48 == (char *)0x0) {
      pcVar12 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar14 = pcVar12;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar14 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar14;
    } while (cVar2 != '\0');
    uVar10 = ~uVar10;
    pcVar12 = pcVar14 + -uVar10;
    pcVar14 = pcVar19;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar14 = pcVar14 + 1;
    }
    uStack_2c = 0x17;
    sVar16 = (short)uVar6 + (short)DAT_00809a54;
    FUN_0045f020(&stack0xfffffe34,sVar16 + 1);
    pcVar12 = DAT_00809a50;
    if (DAT_00809a50 == (char *)0x0) {
      pcVar12 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar14 = pcVar12;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar14 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar14;
    } while (cVar2 != '\0');
    uVar10 = ~uVar10;
    iVar9 = -1;
    pcVar12 = pcVar19;
    do {
      pcVar13 = pcVar12;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar13 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar13;
    } while (cVar2 != '\0');
    pcVar12 = pcVar14 + -uVar10;
    pcVar14 = pcVar13 + -1;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar14 = pcVar14 + 1;
    }
    FUN_0045f020(&stack0xfffffe34,sVar16 + 1);
    uVar10 = 0xffffffff;
    pcVar12 = &DAT_008098d4;
    do {
      pcVar14 = pcVar12;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar14 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar14;
    } while (cVar2 != '\0');
    uVar10 = ~uVar10;
    iVar9 = -1;
    pcVar12 = pcVar19;
    do {
      pcVar13 = pcVar12;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar13 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar13;
    } while (cVar2 != '\0');
    pcVar12 = pcVar14 + -uVar10;
    pcVar14 = pcVar13 + -1;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar14 = pcVar14 + 1;
    }
    FUN_0045f020(&stack0xfffffe34,sVar16 + (short)DAT_00809a44 + 1);
    pcVar12 = DAT_00809a40;
    if (DAT_00809a40 == (char *)0x0) {
      pcVar12 = &DAT_008098d4;
    }
    uVar10 = 0xffffffff;
    do {
      pcVar14 = pcVar12;
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      pcVar14 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar14;
    } while (cVar2 != '\0');
    uVar10 = ~uVar10;
    iVar9 = -1;
    pcVar12 = pcVar19;
    do {
      pcVar13 = pcVar12;
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pcVar13 = pcVar12 + 1;
      cVar2 = *pcVar12;
      pcVar12 = pcVar13;
    } while (cVar2 != '\0');
    pcVar12 = pcVar14 + -uVar10;
    pcVar14 = pcVar13 + -1;
    for (uVar11 = uVar10 >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar12;
      pcVar12 = pcVar12 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar14 = *pcVar12;
      pcVar12 = pcVar12 + 1;
      pcVar14 = pcVar14 + 1;
    }
    FUN_00401f80(&stack0xfffffe0c,(undefined4 *)&stack0xfffffe34);
    (**(code **)(*piVar8 + 8))();
    DAT_00809a60 = piVar17;
    uStack_2c = 0x16;
    piVar15 = DAT_00809a60;
    FUN_007dd9e0(pcVar19);
    uStack_2c = 0x14;
    FUN_007dd9e0((LPVOID)0x0);
    FUN_0045efe0(auStack_1a4,piVar8);
    uVar6 = FUN_0045eac0((int)auStack_1a4);
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)();
    }
    uStack_2c = 0;
    FUN_0045e580(auStack_1a4);
    if ((short)uVar6 == 1) {
      iVar9 = FUN_004281e0(local_184,piVar15);
      if (iVar9 == 1) {
        pvVar4 = operator_new(0x1c);
        uStack_2c = 0x18;
        if (pvVar4 == (void *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = FUN_00427000(pvVar4,this,local_184,piVar15);
        }
        uStack_2c = 0;
        *piVar3 = (int)puVar5;
        pvVar4 = operator_new(0xa0);
        uStack_2c = 0x19;
        if (pvVar4 == (void *)0x0) {
          uStack_2c = 0;
          piVar3[10] = 0;
          local_1ac = (void *)0x0;
        }
        else {
          puVar5 = FUN_00401160(pvVar4,this,*(int *)(*piVar3 + 4),3);
          uStack_2c = 0;
          piVar3[10] = (int)puVar5;
          local_1ac = (void *)0x0;
        }
      }
    }
    else {
      pvVar4 = operator_new(0x1c);
      uStack_2c = 0x1a;
      if (pvVar4 == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
        piVar17 = piVar3;
      }
      else {
        puVar5 = FUN_00427000(pvVar4,this,&DAT_008098d4,piVar15);
        piVar17 = piVar3;
      }
      uStack_2c = 0;
      *piVar17 = (int)puVar5;
      piVar3 = piVar17;
      pvVar4 = operator_new(0xa0);
      uStack_2c = 0x1b;
      if (pvVar4 == (void *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = FUN_00401160(pvVar4,this,*(int *)(*piVar17 + 4),3);
      }
      piVar17[10] = (int)puVar5;
      uStack_2c = 0;
      (**(code **)(*(int *)*piVar17 + 4))();
    }
    FUN_00427420((void *)*piVar3,(float)iVar20,(float)iVar21);
    piVar3 = piVar3 + 1;
    piVar17 = (int *)((int)piVar15 + 1);
    iVar21 = iVar21 + 0x3c;
    iVar20 = iVar20 + 0x1e;
    if (4 < (int)(piVar15 + -1)) {
      if ((short)local_1ac == 1) {
        *(undefined2 *)((int)this + 0x24c) = 1;
      }
      else {
        *(undefined2 *)((int)this + 0x24c) = 0;
      }
      *(undefined2 *)((int)this + 0x246) = 0;
      ExceptionList = pvStack_34;
      return this;
    }
  } while( true );
}


