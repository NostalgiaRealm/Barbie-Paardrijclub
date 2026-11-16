
/* ==== FUN_beb011d0 @ beb011d0 ==== 
 * signature: int __cdecl FUN_beb011d0(UINT * param_1)
 * body: beb011d0-beb013c6
 */

int __cdecl FUN_beb011d0(UINT *param_1)

{
  LPCWAVEFORMATEX pwfx;
  short sVar1;
  UINT UVar2;
  int iVar3;
  uint uVar4;
  MMRESULT MVar5;
  uint unaff_EBP;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_4c [76];
  
  pwfx = (LPCWAVEFORMATEX)(param_1 + 0x73);
  if ((param_1[2] & 0x10) == 0) {
    RtlFillMemory(local_4c,0x4c,0);
    iVar8 = FUN_beb05c20();
    if (iVar8 == 0) {
      RtlMoveMemory(pwfx,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
      if (*(short *)((int)param_1 + 0x1da) == 0x10) {
        if ((unaff_EBP & 8) == 0) {
          *(undefined2 *)((int)param_1 + 0x1da) = 8;
        }
      }
      else if ((unaff_EBP & 4) == 0) {
        *(undefined2 *)((int)param_1 + 0x1da) = 0x10;
      }
      if (*(short *)((int)param_1 + 0x1ce) == 2) {
        if ((unaff_EBP & 2) == 0) {
          *(undefined2 *)((int)param_1 + 0x1ce) = 1;
        }
      }
      else if ((unaff_EBP & 1) == 0) {
        *(undefined2 *)((int)param_1 + 0x1ce) = 2;
      }
      iVar8 = (uint)*(ushort *)((int)param_1 + 0x1ce) * (uint)*(ushort *)((int)param_1 + 0x1da);
      uVar4 = (int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3;
      *(short *)(param_1 + 0x76) = (short)uVar4;
      iVar8 = 0;
      param_1[0x75] = param_1[0x74] * (uVar4 & 0xffff);
    }
    return iVar8;
  }
  RtlMoveMemory(pwfx,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
  iVar8 = 0;
  do {
    iVar7 = 0;
    do {
      iVar6 = 0;
      do {
        iVar3 = (uint)*(ushort *)((int)param_1 + 0x1ce) * (uint)*(ushort *)((int)param_1 + 0x1da);
        uVar4 = (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3;
        *(short *)(param_1 + 0x76) = (short)uVar4;
        param_1[0x75] = (uVar4 & 0xffff) * param_1[0x74];
        MVar5 = waveOutOpen((LPHWAVEOUT)0x0,*param_1,pwfx,0,0,1);
        if (MVar5 == 0) goto LAB_beb012c1;
        sVar1 = *(short *)((int)param_1 + 0x1da);
        *(undefined2 *)((int)param_1 + 0x1da) = 8;
        if (sVar1 != 0x10) {
          *(undefined2 *)((int)param_1 + 0x1da) = 0x10;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 2);
      UVar2 = param_1[0x74];
      if (UVar2 == 0xac44) {
        param_1[0x74] = 0x5622;
      }
      else if (UVar2 == 0x5622) {
        param_1[0x74] = 0x2b11;
      }
      else {
        param_1[0x74] = 8000;
        if (UVar2 != 0x2b11) {
          param_1[0x74] = 0xac44;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 4);
LAB_beb012c1:
    if (MVar5 == 0) break;
    sVar1 = *(short *)((int)param_1 + 0x1ce);
    *(undefined2 *)((int)param_1 + 0x1ce) = 1;
    if (sVar1 != 2) {
      *(undefined2 *)((int)param_1 + 0x1ce) = 2;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 2);
  if (MVar5 == 0) {
    return 0;
  }
  RtlMoveMemory(pwfx,*(undefined4 *)(DAT_beb0d000 + 0x34),0x12);
  return -0x7fffbffb;
}


