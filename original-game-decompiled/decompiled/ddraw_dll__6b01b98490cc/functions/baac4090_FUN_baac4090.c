
/* ==== FUN_baac4090 @ baac4090 ==== 
 * signature: int __cdecl FUN_baac4090(int param_1, int * param_2)
 * body: baac4090-baac45ef
 */

int __cdecl FUN_baac4090(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  int iVar5;
  code *unaff_EBX;
  code *unaff_ESI;
  LPVOID pvVar6;
  int unaff_EDI;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  code *local_5c;
  code *local_58;
  code *local_54;
  int local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint auStack_2c [4];
  uint uStack_1c;
  uint uStack_18;
  
  iVar3 = FUN_baac3870(param_1,(int)param_2,auStack_2c + 2);
  if (iVar3 == 0) {
    piVar1 = *(int **)(param_1 + 4);
    pvVar6 = (LPVOID)0x0;
    local_50 = piVar1[0x23];
    if ((param_2[3] & 1U) != 0) {
      pvVar6 = (LPVOID)piVar1[0x25];
      piVar4 = (int *)FUN_baac8b60(auStack_2c[2] << 3);
      piVar1[0x25] = (int)piVar4;
      if (piVar4 == (int *)0x0) {
        piVar1[0x25] = (int)pvVar6;
        return -0x7ff8fff2;
      }
      iVar3 = FUN_baac4030(piVar4,local_50,(int *)&local_5c);
      if (iVar3 != 0) {
        FUN_baac8b80((LPVOID)piVar1[0x25]);
        piVar1[0x25] = (int)pvVar6;
        return iVar3;
      }
      piVar1[0x2f] = 0;
      if (piVar1[0x24] != 0) {
        iVar3 = FUN_baac4030((int *)(piVar1[0x25] + (int)local_5c * 4),piVar1[0x24],(int *)&local_58
                            );
        if (iVar3 != 0) {
          FUN_baac8b80((LPVOID)piVar1[0x25]);
          piVar1[0x25] = (int)pvVar6;
          return iVar3;
        }
        if (local_58 != local_5c) {
          FUN_baac8b80((LPVOID)piVar1[0x25]);
          piVar1[0x25] = (int)pvVar6;
          return -0x7ff8fff2;
        }
        piVar1[0x2f] = (int)local_5c;
      }
      piVar1[0x26] = (int)local_5c;
      if (*(code **)(*(int *)(*(int *)(*piVar1 + 4) + 0x5bc) + 0x20 + piVar1[7] * 0x48) < local_5c)
      {
        FUN_baac8b80((LPVOID)piVar1[0x25]);
        piVar1[0x25] = (int)pvVar6;
        return -0x7ff8fff2;
      }
      if (((param_2[3] & 1U) != 0) && ((piVar1[0x29] & 2U) != 0)) {
        local_58 = (code *)0x0;
        FUN_baac6550(*(int **)(local_50 + 4),&local_58);
        if (((uint)local_58 & 8) != 0) {
          piVar1[0x29] = piVar1[0x29] | 2;
        }
      }
    }
    local_54 = *(code **)(*(int *)(*piVar1 + 0x40) + 0x254);
    if (local_54 != (code *)0x0) {
      piVar4 = &local_4c;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      local_4c = *piVar1;
      local_58 = (code *)param_2[3];
      uVar7 = (uint)local_58 & 1;
      local_38 = 1;
      local_3c = param_2;
      if (uVar7 == 0) {
        local_44 = &local_50;
        local_34 = 0;
        local_30 = 0;
        if (piVar1[0x24] != 0) {
          local_40 = piVar1 + 0x24;
        }
      }
      else {
        local_34 = piVar1[0x26];
        local_30 = piVar1[0x2f];
        local_44 = (int *)piVar1[0x25];
        if (piVar1[0x24] != 0) {
          local_40 = (int *)(piVar1[0x25] + piVar1[0x26] * 4);
        }
      }
      if ((piVar1[0x29] & 2U) != 0) {
        param_2[3] = (uint)local_58 & 0xfffffffe;
      }
      local_48 = piVar1;
      if (local_54 == FUN_baac7ce0) {
        unaff_EDI = FUN_baac7ce0((int)&local_4c);
      }
      else {
        Ordinal_97(DAT_baadab40);
        unaff_ESI = (code *)(*local_58)(&local_50);
        Ordinal_98(DAT_baadab40);
      }
      if (unaff_EDI != 1) {
        param_2[3] = (int)unaff_ESI;
        if (uVar7 != 0) {
          FUN_baac8b80((LPVOID)piVar1[0x25]);
          piVar1[0x25] = (int)pvVar6;
        }
        return -0x7fffbfff;
      }
      if (local_38 != 0) {
        if (((param_2[3] & 1U) == 0) ||
           (bVar2 = FUN_baac6a80(piVar1), CONCAT31(extraout_var,bVar2) == 0)) {
          param_2[3] = (int)unaff_ESI;
          if (uVar7 != 0) {
            FUN_baac8b80((LPVOID)piVar1[0x25]);
            piVar1[0x25] = (int)pvVar6;
          }
          return local_38;
        }
        param_2[3] = param_2[3] & 0xfffffffe;
        if (unaff_EBX == FUN_baac7ce0) {
          iVar3 = FUN_baac7ce0((int)&local_58);
        }
        else {
          Ordinal_97(DAT_baadab40);
          (*unaff_ESI)(&local_5c);
          Ordinal_98(DAT_baadab40);
          iVar3 = 1;
        }
        if ((iVar3 != 1) && (local_38 != 0)) {
          param_2[3] = (int)unaff_ESI;
          FUN_baac8b80((LPVOID)piVar1[0x25]);
          piVar1[0x25] = (int)pvVar6;
          return local_38;
        }
        piVar1[0x29] = piVar1[0x29] | 2;
      }
      FUN_baac8b80(pvVar6);
      param_2[3] = (int)unaff_ESI;
      if (uVar7 == 0) {
        if (((piVar1[0x29] & 1U) != 0) && ((piVar1[0x16] & 1U) != 0)) {
          FUN_baac10d0(piVar1[0x23]);
          if (piVar1[0x24] != 0) {
            FUN_baac10d0(piVar1[0x24]);
          }
        }
      }
      else if (((piVar1[0x29] & 1U) == 0) || ((piVar1[0x16] & 1U) == 0)) {
        FUN_baac1130(piVar1[0x23]);
        if (piVar1[0x24] != 0) {
          FUN_baac1130(piVar1[0x24]);
        }
      }
      FUN_baac1320((int)piVar1,param_2[3]);
      piVar1[0x29] = piVar1[0x29] | 1;
      piVar4 = param_2;
      piVar8 = piVar1 + 0x13;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar8 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar8 = piVar8 + 1;
      }
      if (param_2[10] != 0) {
        piVar1[0x1d] = (int)(piVar1 + 0x30);
        piVar4 = (int *)param_2[10];
        piVar8 = piVar1 + 0x30;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar8 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar8 = piVar8 + 1;
        }
      }
      iVar3 = param_2[10];
      if (iVar3 != 0) {
        puVar9 = auStack_2c;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        auStack_2c[0] = 0x20;
        FUN_baac2da0(piVar1,iVar3,0,0,4,(int)auStack_2c);
        if ((auStack_2c[1] & 1) == 0) {
          iVar3 = FUN_baac2da0(piVar1,param_2[10],piVar1[2],piVar1[4],1,(int)auStack_2c);
          if ((iVar3 != 0) || (2000 < uStack_18)) goto LAB_baac45b2;
        }
        else {
          iVar3 = FUN_baac2da0(piVar1,param_2[10],piVar1[2],piVar1[4],2,(int)auStack_2c);
          if ((iVar3 != 0) || (uStack_18 != uStack_1c)) goto LAB_baac45b2;
        }
        piVar1[0x29] = piVar1[0x29] | 4;
      }
LAB_baac45b2:
      FUN_baac6300(piVar1,4);
      return 0;
    }
    if ((param_2[3] & 1U) != 0) {
      FUN_baac8b80((LPVOID)piVar1[0x25]);
      piVar1[0x25] = (int)pvVar6;
    }
    iVar3 = -0x7fffbfff;
  }
  return iVar3;
}


