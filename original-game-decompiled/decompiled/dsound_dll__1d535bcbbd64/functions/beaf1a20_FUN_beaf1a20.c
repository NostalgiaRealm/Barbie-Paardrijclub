
/* ==== FUN_beaf1a20 @ beaf1a20 ==== 
 * signature: undefined __thiscall FUN_beaf1a20(void * this, int * param_1, int * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: beaf1a20-beaf1dc7
 */

void __thiscall
FUN_beaf1a20(void *this,int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 *this_00;
  bool bVar2;
  int iVar3;
  void *this_01;
  undefined3 extraout_var;
  uint uVar4;
  uint unaff_EBX;
  int iVar5;
  int *unaff_ESI;
  uint uVar6;
  uint uVar7;
  uint local_28;
  uint local_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  int iStack_4;
  
  *param_3 = param_2;
  *param_4 = 0x7fffffff;
  if ((*(int *)((int)this + 0xc) != 1) &&
     (iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x24))(&local_24,&local_28), iVar3 == 0)) {
    if (unaff_ESI[3] == 2) {
      local_24 = 0;
      unaff_ESI[0xb] = (int)this;
      unaff_ESI[3] = 3;
      unaff_ESI[9] = unaff_EBX;
      uVar6 = unaff_EBX;
    }
    else {
      uVar6 = local_24;
      if (unaff_ESI[3] == 3) {
        iVar3 = unaff_ESI[9];
        uVar6 = unaff_ESI[10];
        if (((iVar3 < (int)uVar6) && (((int)uVar6 < (int)unaff_EBX || ((int)unaff_EBX < iVar3)))) ||
           (((int)uVar6 < iVar3 && (((int)uVar6 < (int)unaff_EBX && ((int)unaff_EBX < iVar3)))))) {
          local_24 = 0;
          uVar6 = unaff_EBX;
        }
        else if (iStack_4 == 0) {
          local_24 = 0;
        }
        else {
          local_24 = uVar6 - unaff_EBX;
          if ((int)local_24 < 0) {
            local_24 = local_24 + *(int *)(unaff_ESI[1] + 4);
          }
          uVar4 = (int)local_24 >> 0x1f;
          local_24 = local_24 - (((local_24 ^ uVar4) - uVar4 & 0x7f ^ uVar4) - uVar4);
          uVar6 = uVar6 - local_24;
          if ((int)uVar6 < 0) {
            uVar6 = uVar6 + *(int *)(unaff_ESI[1] + 4);
          }
        }
      }
    }
    if ((int)uVar6 < (int)unaff_EBX) {
      iVar3 = (unaff_EBX - *(int *)(unaff_ESI[1] + 4)) - uVar6;
    }
    else {
      iVar3 = unaff_EBX - uVar6;
    }
    if ((int)this < (int)uVar6) {
      iVar5 = *(int *)(unaff_ESI[1] + 4) - uVar6;
    }
    else {
      iVar5 = -uVar6;
    }
    local_28 = iVar5 + (int)this;
    if (iVar3 + (int)param_2 <= iVar5 + (int)this) {
      local_28 = iVar3 + (int)param_2;
    }
    uVar4 = (int)local_28 >> 0x1f;
    uStack_1c = *(uint *)(unaff_ESI[1] + 0x14) >> 7;
    local_28 = local_28 - (((local_28 ^ uVar4) - uVar4 & 0x7f ^ uVar4) - uVar4);
    uVar7 = uStack_1c;
    uVar4 = local_24;
    while (local_24 = uVar7, 0 < (int)local_28) {
      uVar7 = uStack_1c;
      if ((int)local_28 <= (int)uStack_1c) {
        uVar7 = local_28;
      }
      uStack_1c = uStack_1c + local_24;
      FUN_beb00cc0(unaff_ESI,uVar7 << (*(byte *)(unaff_ESI[1] + 0x18) & 0x1f));
      puStack_20 = (undefined4 *)FUN_beaf2050(unaff_ESI,unaff_ESI[0xd]);
      while (this_00 = puStack_20, puStack_20 = this_00, this_00 != (undefined4 *)0x0) {
        puStack_20 = (undefined4 *)FUN_beaf2050(unaff_ESI,(int)this_00);
        FUN_beaf2d40(this_00,uVar7);
        switch(this_00[8]) {
        case 1:
          FUN_beaf19a0(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
          break;
        case 2:
          FUN_beaf17c0(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
          break;
        case 3:
          FUN_beaf1520(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
          break;
        case 4:
          FUN_beaf1440(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
          break;
        case 5:
          FUN_beaf1320(unaff_ESI,this_00,(int)this,uVar6,uVar4,uVar7);
        }
      }
      bVar1 = *(byte *)((int *)unaff_ESI[1] + 6);
      iVar5 = uVar6 << (bVar1 & 0x1f);
      iVar3 = (**(code **)(*(int *)unaff_ESI[1] + 0x2c))
                        (auStack_c,&uStack_10,&uStack_14,&iStack_18,iVar5,uVar7 << (bVar1 & 0x1f));
      if (iVar3 == 0) {
        FUN_beb00d00(unaff_ESI,iVar5);
        (**(code **)(*(int *)unaff_ESI[1] + 0x30))(auStack_c[0],uStack_10,uStack_14,iStack_18);
      }
      uVar6 = uVar6 + uVar7;
      if (*(int *)(unaff_ESI[1] + 4) <= (int)uVar6) {
        uVar6 = uVar6 - *(int *)(unaff_ESI[1] + 4);
      }
      uVar4 = 0;
      local_28 = local_28 - uVar7;
      uVar7 = local_24;
    }
    unaff_ESI[10] = uVar6;
    if ((int)unaff_EBX < (int)uVar6) {
      *param_1 = uVar6 - unaff_EBX;
    }
    else {
      *param_1 = (*(int *)(unaff_ESI[1] + 4) - unaff_EBX) + uVar6;
    }
    unaff_ESI[9] = unaff_EBX;
    unaff_ESI[0xb] = (int)this;
    for (this_01 = (void *)FUN_beaf2050(unaff_ESI,unaff_ESI[0xd]); this_01 != (void *)0x0;
        this_01 = (void *)FUN_beaf2050(unaff_ESI,(int)this_01)) {
      bVar2 = FUN_beaf2f00((int)this_01);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        (**(code **)(*unaff_ESI + 0x24))(this_01,&local_24,0);
        FUN_beaf2f10(this_01,local_24,&iStack_18);
        iVar3 = *param_2;
        if (iStack_18 <= *param_2) {
          iVar3 = iStack_18;
        }
        *param_2 = iVar3;
      }
    }
    unaff_ESI[2] = unaff_ESI[2] & 0xfffffffe;
  }
  return;
}


