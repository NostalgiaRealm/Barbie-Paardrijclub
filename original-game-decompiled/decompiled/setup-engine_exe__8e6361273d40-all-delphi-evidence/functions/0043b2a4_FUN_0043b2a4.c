
/* ==== FUN_0043b2a4 @ 0043b2a4 ==== 
 * signature: undefined4 __register FUN_0043b2a4(int * param_1, int * param_2, char param_3)
 * body: 0043b2a4-0043b466;0043b4a3-0043b9ae;0043b9e5-0043ba42;0043ba75-0043bbe2
 */

undefined4 FUN_0043b2a4(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int extraout_EDX;
  int iVar10;
  undefined3 uVar13;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int iVar11;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar12;
  int extraout_EDX_06;
  undefined4 extraout_EDX_07;
  
  if (param_1[0x14] <= param_1[0x15] + 4) {
    FUN_00434a3c(param_1,CONCAT31((int3)((uint)param_2 >> 8),10));
    return 0;
  }
  cVar1 = *(char *)(param_1[0x13] + param_1[0x15]);
  param_1[0x15] = param_1[0x15] + 1;
  iVar11 = param_1[0x15];
  uVar9 = *(uint *)(param_1[0x13] + iVar11);
  param_1[0x15] = param_1[0x15] + 4;
  uVar13 = (undefined3)((uint)(param_1[0x13] + iVar11) >> 8);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_2 + 2) = 0;
    if ((int)uVar9 < 0x40000000) {
      if (*(uint *)(param_1[0xd] + 0xc) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,8));
        return 0;
      }
      piVar8 = *(int **)(*(int *)(param_1[0xd] + 4) + uVar9 * 4);
    }
    else {
      uVar9 = param_1[0x16] + -0x60000000 + uVar9;
      if (*(uint *)(param_1[0xf] + 0xc) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,8));
        return 0;
      }
      piVar8 = *(int **)(*(int *)(param_1[0xf] + 4) + uVar9 * 4);
    }
    if ((param_3 == '\0') || (*(char *)(*piVar8 + 0xc) != '\r')) {
      param_2[1] = *piVar8;
      piVar8 = piVar8 + 1;
      *param_2 = (int)piVar8;
    }
    else {
      param_2[1] = piVar8[2];
      iVar11 = piVar8[1];
      *param_2 = iVar11;
      if (iVar11 == 0) {
        FUN_00434a3c(param_1,0x15);
        return 0;
      }
    }
  }
  else if (cVar1 == '\x01') {
    if (*(uint *)(param_1[0xb] + 0xc) <= uVar9) {
      FUN_00434a3c(param_1,CONCAT31(uVar13,2));
      return 0;
    }
    iVar11 = *(int *)(*(int *)(param_1[0xb] + 4) + uVar9 * 4);
    iVar10 = param_1[0xe];
    iVar4 = *(int *)(iVar10 + 0x1c);
    *(uint *)(iVar10 + 0x1c) = *(int *)(iVar11 + 0x14) + iVar4 + 7U & 0xfffffffc;
    if (*(int *)(iVar10 + 0x18) < *(int *)(param_1[0xe] + 0x1c)) {
      FUN_00444c34(iVar10);
    }
    iVar10 = param_1[0xe];
    piVar8 = (int *)(*(int *)(iVar10 + 0x14) + iVar4);
    if (*(uint *)(iVar10 + 0x18) <= *(uint *)(iVar10 + 0xc)) {
      *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 0x20;
      FUN_00402680((int *)(param_1[0xe] + 4),*(int *)(param_1[0xe] + 0x18) << 2);
    }
    iVar10 = *(int *)(param_1[0xe] + 0xc);
    *(int **)(*(int *)(param_1[0xe] + 4) + iVar10 * 4) = piVar8;
    *(int *)(param_1[0xe] + 0xc) = *(int *)(param_1[0xe] + 0xc) + 1;
    *(int *)(param_1[0xe] + 0x10) = *(int *)(param_1[0xe] + 0x10) + 1;
    if (0x200 < *(int *)(param_1[0xe] + 0x10)) {
      FUN_004310d4(param_1[0xe]);
      iVar10 = extraout_EDX;
    }
    *piVar8 = iVar11;
    *param_2 = (int)(piVar8 + 1);
    param_2[1] = *piVar8;
    *(undefined1 *)(param_2 + 2) = 1;
    uVar13 = (undefined3)((uint)iVar10 >> 8);
    switch(*(undefined1 *)(param_2[1] + 0xc)) {
    default:
      FUN_00434a3c(param_1,CONCAT31(uVar13,2));
      FUN_00444e20(param_1[0xe]);
      return 0;
    case 1:
    case 2:
    case 0x12:
      if ((uint)param_1[0x14] <= (uint)param_1[0x15]) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
      uVar2 = *(undefined1 *)(param_1[0x13] + param_1[0x15]);
      piVar8 = (int *)CONCAT31((int3)((uint)param_1[0x13] >> 8),uVar2);
      *(undefined1 *)*param_2 = uVar2;
      param_1[0x15] = param_1[0x15] + 1;
      break;
    case 3:
    case 4:
      if (param_1[0x14] <= param_1[0x15] + 1) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
      uVar3 = *(undefined2 *)(param_1[0x13] + param_1[0x15]);
      piVar8 = (int *)CONCAT22((short)((uint)(param_1[0x13] + param_1[0x15]) >> 0x10),uVar3);
      *(undefined2 *)*param_2 = uVar3;
      param_1[0x15] = param_1[0x15] + 2;
      break;
    case 5:
    case 6:
    case 0x15:
      if (param_1[0x14] <= param_1[0x15] + 3) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
      piVar8 = *(int **)(param_1[0x13] + param_1[0x15]);
      *(int **)*param_2 = piVar8;
      param_1[0x15] = param_1[0x15] + 4;
      break;
    case 7:
      if (param_1[0x14] <= param_1[0x15] + 3) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
      piVar8 = *(int **)(param_1[0x13] + param_1[0x15]);
      *(int **)*param_2 = piVar8;
      param_1[0x15] = param_1[0x15] + 4;
      break;
    case 8:
      if (param_1[0x14] <= param_1[0x15] + 7) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
      piVar8 = (int *)(param_1[0x13] + param_1[0x15]);
      piVar5 = (int *)*param_2;
      *piVar5 = *piVar8;
      piVar5[1] = piVar8[1];
      param_1[0x15] = param_1[0x15] + 8;
      break;
    case 9:
      if (param_1[0x14] <= param_1[0x15] + 9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
      piVar8 = (int *)(param_1[0x13] + param_1[0x15]);
      piVar5 = (int *)*param_2;
      *piVar5 = *piVar8;
      piVar5[1] = piVar8[1];
      *(short *)(piVar5 + 2) = (short)piVar8[2];
      param_1[0x15] = param_1[0x15] + 10;
      break;
    case 10:
    case 0xe:
      if (param_1[0x14] <= param_1[0x15] + 3) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
      uVar9 = *(uint *)(param_1[0x13] + param_1[0x15]);
      param_1[0x15] = param_1[0x15] + 4;
      piVar8 = (int *)*param_2;
      *piVar8 = 0;
      FUN_00403928(piVar8,uVar9);
      puVar6 = (undefined4 *)FUN_004037c8((int *)*param_2);
      piVar8 = (int *)FUN_00434a10((int)param_1,puVar6,uVar9);
      if ((char)piVar8 == '\0') {
        FUN_00434a3c(param_1,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
      break;
    case 0x17:
      piVar8 = (int *)FUN_00434a10((int)param_1,(undefined4 *)*param_2,*(uint *)(param_2[1] + 0x1c))
      ;
      if ((char)piVar8 == '\0') {
        FUN_00434a3c(param_1,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),10));
        FUN_00444e20(param_1[0xe]);
        return 0;
      }
    }
  }
  else if (cVar1 == '\x02') {
    *(undefined1 *)(param_2 + 2) = 0;
    if ((int)uVar9 < 0x40000000) {
      if (*(uint *)(param_1[0xd] + 0xc) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,8));
        return 0;
      }
      piVar8 = *(int **)(*(int *)(param_1[0xd] + 4) + uVar9 * 4);
    }
    else {
      uVar9 = param_1[0x16] + -0x60000000 + uVar9;
      if (*(uint *)(param_1[0xf] + 0xc) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,0xb));
        return 0;
      }
      piVar8 = *(int **)(*(int *)(param_1[0xf] + 4) + uVar9 * 4);
    }
    if (*(char *)(*piVar8 + 0xc) == '\r') {
      param_2[1] = piVar8[2];
      iVar11 = piVar8[1];
      *param_2 = iVar11;
      if (iVar11 == 0) {
        FUN_00434a3c(param_1,0x15);
        return 0;
      }
    }
    else {
      iVar11 = *piVar8;
      param_2[1] = iVar11;
      *param_2 = (int)(piVar8 + 1);
    }
    if (param_1[0x14] <= param_1[0x15] + 3) {
      FUN_00434a3c(param_1,CONCAT31((int3)((uint)iVar11 >> 8),10));
      return 0;
    }
    iVar11 = param_1[0x15];
    uVar9 = *(uint *)(param_1[0x13] + iVar11);
    param_1[0x15] = param_1[0x15] + 4;
    iVar10 = param_2[1];
    cVar1 = *(char *)(iVar10 + 0xc);
    uVar13 = (undefined3)((uint)iVar11 >> 8);
    if (cVar1 == '\v') {
      if (*(uint *)(*(int *)(iVar10 + 0x18) + 0xc) < uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        return 0;
      }
      iVar11 = FUN_00431250(*(int *)(param_2[1] + 0x1c),uVar9);
      *param_2 = iVar11 + *param_2;
      piVar8 = (int *)FUN_00431250(*(int *)(param_2[1] + 0x18),uVar9);
      param_2[1] = (int)piVar8;
      iVar11 = extraout_EDX_02;
    }
    else if (cVar1 == '\f') {
      uVar7 = FUN_004358b0(*(int *)*param_2,iVar10);
      if (uVar7 <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),10));
        return 0;
      }
      iVar11 = *(int *)(*(int *)(param_2[1] + 0x18) + 0x14) * uVar9;
      *param_2 = *(int *)*param_2 + iVar11;
      piVar8 = *(int **)(param_2[1] + 0x18);
      param_2[1] = (int)piVar8;
    }
    else {
      if (cVar1 != '\x16') {
        FUN_00434a3c(param_1,CONCAT31(uVar13,2));
        return 0;
      }
      if (*(uint *)(iVar10 + 0x1c) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        return 0;
      }
      iVar11 = *(int *)(*(int *)(param_2[1] + 0x18) + 0x14) * uVar9;
      *param_2 = *param_2 + iVar11;
      piVar8 = *(int **)(param_2[1] + 0x18);
      param_2[1] = (int)piVar8;
    }
    if ((param_3 != '\0') && (piVar8 = (int *)param_2[1], (char)piVar8[3] == '\r')) {
      param_2[1] = *(int *)(*param_2 + 4);
      piVar8 = *(int **)*param_2;
      *param_2 = (int)piVar8;
      if (piVar8 == (int *)0x0) {
        FUN_00434a3c(param_1,CONCAT31((int3)((uint)iVar11 >> 8),0x15));
        return 0;
      }
    }
  }
  else {
    if (cVar1 != '\x03') {
      return 0;
    }
    *(undefined1 *)(param_2 + 2) = 0;
    if ((int)uVar9 < 0x40000000) {
      if (*(uint *)(param_1[0xd] + 0xc) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,8));
        return 0;
      }
      piVar8 = *(int **)(*(int *)(param_1[0xd] + 4) + uVar9 * 4);
    }
    else {
      uVar9 = param_1[0x16] + -0x60000000 + uVar9;
      if (*(uint *)(param_1[0xf] + 0xc) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,0xb));
        return 0;
      }
      piVar8 = *(int **)(*(int *)(param_1[0xf] + 4) + uVar9 * 4);
    }
    if (*(char *)(*piVar8 + 0xc) == '\r') {
      param_2[1] = piVar8[2];
      iVar11 = piVar8[1];
      *param_2 = iVar11;
      if (iVar11 == 0) {
        FUN_00434a3c(param_1,0x15);
        return 0;
      }
    }
    else {
      param_2[1] = *piVar8;
      *param_2 = (int)(piVar8 + 1);
    }
    iVar11 = param_1[0x15];
    uVar9 = *(uint *)(param_1[0x13] + iVar11);
    param_1[0x15] = param_1[0x15] + 4;
    uVar13 = (undefined3)((uint)iVar11 >> 8);
    if ((int)uVar9 < 0x40000000) {
      if (*(uint *)(param_1[0xd] + 0xc) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,8));
        return 0;
      }
      piVar8 = (int *)FUN_00444d98(param_1[0xd],uVar9);
      uVar12 = extraout_EDX_04;
    }
    else {
      uVar9 = param_1[0x16] + -0x60000000 + uVar9;
      if (*(uint *)(param_1[0xf] + 0xc) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,0xb));
        return 0;
      }
      piVar8 = (int *)FUN_00444d98(param_1[0xf],uVar9);
      uVar12 = extraout_EDX_05;
    }
    uVar13 = (undefined3)((uint)uVar12 >> 8);
    switch(*(undefined1 *)(*piVar8 + 0xc)) {
    default:
      FUN_00434a3c(param_1,CONCAT31(uVar13,0xc));
      return 0;
    case 1:
      uVar9 = (uint)*(byte *)(piVar8 + 1);
      break;
    case 2:
      uVar9 = (uint)(char)piVar8[1];
      break;
    case 3:
      uVar9 = (uint)*(ushort *)(piVar8 + 1);
      break;
    case 4:
      uVar9 = (uint)(short)piVar8[1];
      break;
    case 5:
    case 0x15:
      uVar9 = piVar8[1];
      break;
    case 6:
      uVar9 = piVar8[1];
      break;
    case 0xd:
      if (piVar8[2] == 0) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,0xc));
        return 0;
      }
      switch(*(undefined1 *)(piVar8[2] + 0xc)) {
      default:
        FUN_00434a3c(param_1,CONCAT31(uVar13,0xc));
        return 0;
      case 1:
        uVar9 = (uint)*(byte *)piVar8[1];
        break;
      case 2:
        uVar9 = (uint)*(char *)piVar8[1];
        break;
      case 3:
        uVar9 = (uint)*(ushort *)piVar8[1];
        break;
      case 4:
        uVar9 = (uint)*(short *)piVar8[1];
        break;
      case 5:
      case 0x15:
        uVar9 = *(uint *)piVar8[1];
        break;
      case 6:
        uVar9 = *(uint *)piVar8[1];
      }
    }
    iVar11 = param_2[1];
    cVar1 = *(char *)(iVar11 + 0xc);
    if (cVar1 == '\v') {
      if (*(uint *)(*(int *)(iVar11 + 0x18) + 0xc) < uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        return 0;
      }
      iVar11 = FUN_00431250(*(int *)(param_2[1] + 0x1c),uVar9);
      *param_2 = iVar11 + *param_2;
      piVar8 = (int *)FUN_00431250(*(int *)(param_2[1] + 0x18),uVar9);
      param_2[1] = (int)piVar8;
      iVar11 = extraout_EDX_06;
    }
    else if (cVar1 == '\f') {
      uVar7 = FUN_004358b0(*(int *)*param_2,iVar11);
      if (uVar7 <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),10));
        return 0;
      }
      iVar11 = *(int *)(*(int *)(param_2[1] + 0x18) + 0x14) * uVar9;
      *param_2 = *(int *)*param_2 + iVar11;
      piVar8 = *(int **)(param_2[1] + 0x18);
      param_2[1] = (int)piVar8;
    }
    else {
      if (cVar1 != '\x16') {
        FUN_00434a3c(param_1,CONCAT31(uVar13,2));
        return 0;
      }
      if (*(uint *)(iVar11 + 0x1c) <= uVar9) {
        FUN_00434a3c(param_1,CONCAT31(uVar13,10));
        return 0;
      }
      iVar11 = *(int *)(*(int *)(param_2[1] + 0x18) + 0x14) * uVar9;
      *param_2 = *param_2 + iVar11;
      piVar8 = *(int **)(param_2[1] + 0x18);
      param_2[1] = (int)piVar8;
    }
    if ((param_3 != '\0') && (piVar8 = (int *)param_2[1], (char)piVar8[3] == '\r')) {
      param_2[1] = *(int *)(*param_2 + 4);
      piVar8 = *(int **)*param_2;
      *param_2 = (int)piVar8;
      if (piVar8 == (int *)0x0) {
        FUN_00434a3c(param_1,CONCAT31((int3)((uint)iVar11 >> 8),0x15));
        return 0;
      }
    }
  }
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}


