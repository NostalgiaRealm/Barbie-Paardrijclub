
/* ==== FUN_00485000 @ 00485000 ==== 
 * signature: undefined __cdecl FUN_00485000(int param_1, short param_2, short param_3, uint * param_4, uint param_5, short param_6, uint param_7)
 * body: 00485000-004853cd
 * note: Restored original bounded function from analysis fragments. Evidence: Original clipped raster decoder prologue at 00485000 and final RET at 004853cd; 00485214 is a switch-body store entered by finite table at 0048520d, not an independent function.
 */

/* Restored original bounded function from analysis fragments. Evidence: Original clipped raster
   decoder prologue at 00485000 and final RET at 004853cd; 00485214 is a switch-body store entered
   by finite table at 0048520d, not an independent function. */

void __cdecl
FUN_00485000(int param_1,short param_2,short param_3,uint *param_4,uint param_5,short param_6,
            uint param_7)

{
  undefined1 uVar1;
  short sVar2;
  int *piVar3;
  undefined1 uVar5;
  uint uVar4;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  ushort uVar12;
  
  piVar6 = (int *)(param_1 + 0xc + param_6 * 4 + *(int *)(param_1 + 8));
  if (param_2 != 0) {
    _param_6 = (int)param_2;
    do {
      piVar3 = (int *)(param_1 + *piVar6);
      piVar6 = piVar6 + 1;
      uVar8 = 0;
      piVar11 = (int *)((int)piVar3 + *piVar3 + 4);
      sVar2 = *(short *)((int)piVar3 + *piVar3 + 4);
      puVar10 = param_4;
      uVar9 = param_7;
      if (sVar2 != 4) {
LAB_0048507e:
        if ((param_5 < uVar8) || ((int)*(short *)((int)piVar11 + 2) + uVar8 <= param_5))
        goto LAB_0048508c;
        iVar7 = param_5 - uVar8;
        uVar9 = *(short *)((int)piVar11 + 2) - iVar7;
        if (param_7 < uVar9) {
          uVar9 = param_7;
        }
        uVar12 = (ushort)uVar9;
        switch((short)*piVar11) {
        case 0:
          piVar11 = piVar11 + 1;
          puVar10 = (uint *)(uVar9 + (int)param_4);
          goto switchD_004850e9_default;
        case 1:
          goto switchD_004850e9_caseD_1;
        case 2:
          FUN_004929f0(param_4,(undefined4 *)(iVar7 + 4 + (int)piVar11),uVar12);
          piVar11 = (int *)((int)piVar11 + *(short *)((int)piVar11 + 2) + 4);
          puVar10 = (uint *)(uVar9 + (int)param_4);
          goto switchD_004850e9_default;
        case 3:
          FUN_00492de0(param_4,(uint *)(iVar7 + 8 + (int)piVar11),uVar12,piVar11[1]);
          piVar11 = (int *)((int)piVar11 + *(short *)((int)piVar11 + 2) * 2 + 8);
          puVar10 = (uint *)(uVar9 + (int)param_4);
        default:
          goto switchD_004850e9_default;
        }
      }
joined_r0x00485310:
      for (; (uVar9 != 0 && ((short)*piVar11 != 4)); piVar11 = (int *)((int)piVar11 + *piVar11 + 4))
      {
        uVar4 = (uint)*(short *)((int)piVar11 + 2);
        uVar8 = uVar4;
        if (uVar9 < uVar4) {
          uVar8 = uVar9;
        }
        uVar12 = (ushort)uVar8;
        switch((short)*piVar11) {
        case 0:
          puVar10 = (uint *)((int)puVar10 + uVar4);
          piVar11 = piVar11 + 1;
          break;
        case 1:
          FUN_00471d50(puVar10,piVar11[1],uVar12);
          puVar10 = (uint *)((int)puVar10 + (int)*(short *)((int)piVar11 + 2));
          piVar11 = piVar11 + 2;
          break;
        case 2:
          FUN_004929f0(puVar10,piVar11 + 1,uVar12);
          puVar10 = (uint *)((int)puVar10 + (int)*(short *)((int)piVar11 + 2));
          piVar11 = (int *)((int)piVar11 + *(short *)((int)piVar11 + 2) + 4);
          break;
        case 3:
          FUN_00492de0(puVar10,(uint *)(piVar11 + 2),uVar12,piVar11[1]);
          puVar10 = (uint *)((int)puVar10 + uVar8);
          piVar11 = (int *)((int)piVar11 + *(short *)((int)piVar11 + 2) * 2 + 8);
        }
        uVar9 = uVar9 - uVar8;
      }
      param_4 = (uint *)((int)param_4 + (int)param_3);
      _param_6 = _param_6 + -1;
    } while (_param_6 != 0);
  }
  return;
LAB_0048508c:
  iVar7 = (int)*(short *)((int)piVar11 + 2);
  uVar8 = uVar8 + iVar7;
  switch(sVar2) {
  case 0:
    piVar11 = piVar11 + 1;
    break;
  case 1:
    piVar11 = piVar11 + 2;
    break;
  case 2:
    piVar11 = (int *)((int)piVar11 + iVar7 + 4);
    break;
  case 3:
    piVar11 = (int *)((int)piVar11 + iVar7 * 2 + 8);
  }
  piVar11 = (int *)((int)piVar11 + *piVar11 + 4);
  sVar2 = (short)*piVar11;
  if (sVar2 == 4) goto joined_r0x00485310;
  goto LAB_0048507e;
switchD_004850e9_caseD_1:
  uVar8 = piVar11[1];
  if (DAT_00829444 == 0) {
    uVar1 = (undefined1)uVar8;
    uVar5 = (undefined1)(uVar8 >> 8);
    if ((short)uVar12 < 8) goto LAB_00485284;
    if (((uint)param_4 & 3) == 0) {
      if ((short)uVar12 >> 7 != 0) {
        iVar7 = (short)(((short)uVar12 >> 7) + -1) + 1;
        do {
          *puVar10 = uVar8;
          puVar10[1] = uVar8;
          puVar10[2] = uVar8;
          puVar10[3] = uVar8;
          puVar10[4] = uVar8;
          puVar10[5] = uVar8;
          puVar10[6] = uVar8;
          puVar10[7] = uVar8;
          puVar10[8] = uVar8;
          puVar10[9] = uVar8;
          puVar10[10] = uVar8;
          puVar10[0xb] = uVar8;
          puVar10[0xc] = uVar8;
          puVar10[0xd] = uVar8;
          puVar10[0xe] = uVar8;
          puVar10[0xf] = uVar8;
          puVar10[0x10] = uVar8;
          puVar10[0x11] = uVar8;
          puVar10[0x12] = uVar8;
          puVar10[0x13] = uVar8;
          puVar10[0x14] = uVar8;
          puVar10[0x15] = uVar8;
          puVar10[0x16] = uVar8;
          puVar10[0x17] = uVar8;
          puVar10[0x18] = uVar8;
          puVar10[0x19] = uVar8;
          puVar10[0x1a] = uVar8;
          puVar10[0x1b] = uVar8;
          puVar10[0x1c] = uVar8;
          puVar10[0x1d] = uVar8;
          puVar10[0x1e] = uVar8;
          puVar10[0x1f] = uVar8;
          puVar10 = puVar10 + 0x20;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      iVar7 = (int)(short)((byte)((char)uVar9 >> 2) & 0x1f);
      switch(iVar7) {
      case 0x1f:
        puVar10[0x1e] = uVar8;
      case 0x1e:
        puVar10[0x1d] = uVar8;
      case 0x1d:
        puVar10[0x1c] = uVar8;
      case 0x1c:
        puVar10[0x1b] = uVar8;
      case 0x1b:
        puVar10[0x1a] = uVar8;
      case 0x1a:
        puVar10[0x19] = uVar8;
      case 0x19:
        puVar10[0x18] = uVar8;
      case 0x18:
        puVar10[0x17] = uVar8;
      case 0x17:
        puVar10[0x16] = uVar8;
      case 0x16:
        puVar10[0x15] = uVar8;
      case 0x15:
        puVar10[0x14] = uVar8;
      case 0x14:
        puVar10[0x13] = uVar8;
      case 0x13:
        puVar10[0x12] = uVar8;
      case 0x12:
        puVar10[0x11] = uVar8;
      case 0x11:
        puVar10[0x10] = uVar8;
      case 0x10:
        puVar10[0xf] = uVar8;
      case 0xf:
        puVar10[0xe] = uVar8;
      case 0xe:
        puVar10[0xd] = uVar8;
      case 0xd:
        puVar10[0xc] = uVar8;
      case 0xc:
        puVar10[0xb] = uVar8;
      case 0xb:
        puVar10[10] = uVar8;
      case 10:
        puVar10[9] = uVar8;
      case 9:
        puVar10[8] = uVar8;
      case 8:
        puVar10[7] = uVar8;
      case 7:
        puVar10[6] = uVar8;
      case 6:
        puVar10[5] = uVar8;
      case 5:
        puVar10[4] = uVar8;
      case 4:
        puVar10[3] = uVar8;
      case 3:
        puVar10[2] = uVar8;
      case 2:
        puVar10[1] = uVar8;
      case 1:
        *puVar10 = uVar8;
      default:
        puVar10 = puVar10 + iVar7;
        uVar8 = uVar9 & 3;
        uVar12 = uVar12 & 3;
      }
    }
    else {
      if ((short)uVar12 >> 3 != 0) {
        iVar7 = (int)((short)uVar12 >> 3);
        do {
          *(undefined1 *)puVar10 = uVar1;
          *(undefined1 *)((int)puVar10 + 1) = uVar5;
          *(undefined1 *)((int)puVar10 + 2) = uVar1;
          *(undefined1 *)((int)puVar10 + 3) = uVar5;
          *(undefined1 *)(puVar10 + 1) = uVar1;
          *(undefined1 *)((int)puVar10 + 5) = uVar5;
          *(undefined1 *)((int)puVar10 + 6) = uVar1;
          *(undefined1 *)((int)puVar10 + 7) = uVar5;
          puVar10 = puVar10 + 2;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar8 = uVar9 & 7;
      uVar12 = uVar12 & 7;
    }
    if (uVar8 != 0) {
LAB_00485284:
      switch(uVar12) {
      case 7:
        *(undefined1 *)puVar10 = uVar5;
        puVar10 = (uint *)((int)puVar10 + 1);
      case 6:
        *(undefined1 *)puVar10 = uVar1;
        puVar10 = (uint *)((int)puVar10 + 1);
      case 5:
        *(undefined1 *)puVar10 = uVar5;
        puVar10 = (uint *)((int)puVar10 + 1);
      case 4:
        *(undefined1 *)puVar10 = uVar1;
        puVar10 = (uint *)((int)puVar10 + 1);
      case 3:
        *(undefined1 *)puVar10 = uVar5;
        puVar10 = (uint *)((int)puVar10 + 1);
      case 2:
        *(undefined1 *)puVar10 = uVar1;
        puVar10 = (uint *)((int)puVar10 + 1);
      case 1:
        *(undefined1 *)puVar10 = uVar5;
      }
    }
    piVar11 = piVar11 + 2;
    puVar10 = (uint *)(uVar9 + (int)param_4);
  }
  else {
    FUN_00492950(param_4,uVar8,uVar12);
    piVar11 = piVar11 + 2;
    puVar10 = (uint *)(uVar9 + (int)param_4);
  }
switchD_004850e9_default:
  piVar11 = (int *)((int)piVar11 + *piVar11 + 4);
  uVar9 = param_7 - uVar9;
  goto joined_r0x00485310;
}


