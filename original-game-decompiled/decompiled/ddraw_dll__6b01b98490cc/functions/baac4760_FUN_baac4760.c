
/* ==== FUN_baac4760 @ baac4760 ==== 
 * signature: int __cdecl FUN_baac4760(int param_1, int * param_2)
 * body: baac4760-baac4c30
 */

int __cdecl FUN_baac4760(int param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  code *unaff_EBX;
  code *unaff_ESI;
  LPVOID pvVar5;
  int unaff_EDI;
  uint uVar6;
  int *piVar7;
  code *local_3c;
  code *local_38;
  code *local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_4;
  
  iVar3 = FUN_baac3870(param_1,(int)param_2,&local_4);
  if (iVar3 == 0) {
    piVar1 = *(int **)(param_1 + 4);
    local_30 = piVar1[0x23];
    if ((piVar1[0x29] & 1U) == 0) {
      return 0;
    }
    pvVar5 = (LPVOID)0x0;
    if ((param_2[3] & 1U) != 0) {
      pvVar5 = (LPVOID)piVar1[0x25];
      piVar4 = (int *)FUN_baac8b60(local_4 << 3);
      piVar1[0x25] = (int)piVar4;
      if (piVar4 == (int *)0x0) {
        piVar1[0x25] = (int)pvVar5;
        return -0x7ff8fff2;
      }
      iVar3 = FUN_baac4030(piVar4,local_30,(int *)&local_3c);
      if (iVar3 != 0) {
        FUN_baac8b80((LPVOID)piVar1[0x25]);
        piVar1[0x25] = (int)pvVar5;
        return iVar3;
      }
      piVar1[0x2f] = 0;
      if (piVar1[0x24] != 0) {
        iVar3 = FUN_baac4030((int *)(piVar1[0x25] + (int)local_3c * 4),piVar1[0x24],(int *)&local_38
                            );
        if (iVar3 != 0) {
          FUN_baac8b80((LPVOID)piVar1[0x25]);
          piVar1[0x25] = (int)pvVar5;
          return iVar3;
        }
        if (local_3c != local_38) {
          FUN_baac8b80((LPVOID)piVar1[0x25]);
          piVar1[0x25] = (int)pvVar5;
          return -0x7ff8fff2;
        }
        piVar1[0x2f] = (int)local_3c;
      }
      piVar1[0x26] = (int)local_3c;
      if (*(code **)(*(int *)(*(int *)(*piVar1 + 4) + 0x5bc) + 0x20 + piVar1[7] * 0x48) < local_3c)
      {
        FUN_baac8b80((LPVOID)piVar1[0x25]);
        piVar1[0x25] = (int)pvVar5;
        return -0x7ff8fff2;
      }
      if (((param_2[3] & 1U) != 0) && ((piVar1[0x29] & 2U) != 0)) {
        local_38 = (code *)0x0;
        FUN_baac6550(*(int **)(local_30 + 4),&local_38);
        if (((uint)local_38 & 8) != 0) {
          piVar1[0x29] = piVar1[0x29] | 2;
        }
      }
    }
    local_34 = *(code **)(*(int *)(*piVar1 + 0x40) + 0x254);
    if (local_34 != (code *)0x0) {
      piVar4 = &local_2c;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar4 = 0;
        piVar4 = piVar4 + 1;
      }
      local_2c = *piVar1;
      local_38 = (code *)param_2[3];
      uVar6 = (uint)local_38 & 1;
      local_18 = 1;
      local_1c = param_2;
      if (uVar6 == 0) {
        local_24 = &local_30;
        local_14 = 0;
        local_10 = 0;
        if (piVar1[0x24] != 0) {
          local_20 = piVar1 + 0x24;
        }
      }
      else {
        local_14 = piVar1[0x26];
        local_10 = piVar1[0x2f];
        local_24 = (int *)piVar1[0x25];
        if (piVar1[0x24] != 0) {
          local_20 = (int *)(piVar1[0x25] + piVar1[0x26] * 4);
        }
      }
      if ((piVar1[0x29] & 2U) != 0) {
        param_2[3] = (uint)local_38 & 0xfffffffe;
      }
      local_28 = piVar1;
      if (local_34 == FUN_baac7ce0) {
        unaff_EDI = FUN_baac7ce0((int)&local_2c);
      }
      else {
        Ordinal_97(DAT_baadab40);
        unaff_ESI = (code *)(*local_38)(&local_30);
        Ordinal_98(DAT_baadab40);
      }
      if (unaff_EDI != 1) {
        param_2[3] = (int)unaff_ESI;
        if (uVar6 != 0) {
          FUN_baac8b80((LPVOID)piVar1[0x25]);
          piVar1[0x25] = (int)pvVar5;
        }
        return -0x7fffbfff;
      }
      if (local_18 != 0) {
        if ((param_2[3] & 1U) != 0) {
          bVar2 = FUN_baac6a80(piVar1);
          if (CONCAT31(extraout_var,bVar2) != 0) {
            param_2[3] = param_2[3] & 0xfffffffe;
            if (unaff_EBX == FUN_baac7ce0) {
              iVar3 = FUN_baac7ce0((int)&local_38);
            }
            else {
              Ordinal_97(DAT_baadab40);
              (*unaff_ESI)(&local_3c);
              Ordinal_98(DAT_baadab40);
              iVar3 = 1;
            }
            if ((iVar3 != 1) && (local_18 != 0)) {
              param_2[3] = (int)unaff_ESI;
              FUN_baac8b80((LPVOID)piVar1[0x25]);
              piVar1[0x25] = (int)pvVar5;
              return local_18;
            }
            piVar1[0x29] = piVar1[0x29] | 2;
            goto LAB_baac4b1c;
          }
        }
        param_2[3] = (int)unaff_ESI;
        if (uVar6 != 0) {
          FUN_baac8b80((LPVOID)piVar1[0x25]);
          piVar1[0x25] = (int)pvVar5;
        }
        return local_18;
      }
LAB_baac4b1c:
      FUN_baac8b80(pvVar5);
      param_2[3] = (int)unaff_ESI;
      if (uVar6 == 0) {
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
      piVar4 = param_2;
      piVar7 = piVar1 + 0x13;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar7 = piVar7 + 1;
      }
      if (param_2[10] != 0) {
        piVar1[0x1d] = (int)(piVar1 + 0x30);
        piVar4 = (int *)param_2[10];
        piVar7 = piVar1 + 0x30;
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar7 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar7 = piVar7 + 1;
        }
      }
      FUN_baac6300(piVar1,4);
      return 0;
    }
    if ((param_2[3] & 1U) != 0) {
      FUN_baac8b80((LPVOID)piVar1[0x25]);
      piVar1[0x25] = (int)pvVar5;
    }
    iVar3 = -0x7fffbfff;
  }
  return iVar3;
}


