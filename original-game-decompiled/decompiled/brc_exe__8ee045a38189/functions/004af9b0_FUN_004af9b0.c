
/* ==== FUN_004af9b0 @ 004af9b0 ==== 
 * signature: float __thiscall FUN_004af9b0(int param_1, ushort * param_2, ushort * param_3, float param_4)
 * body: 004af9b0-004afb6b
 */

float __thiscall FUN_004af9b0(int param_1,ushort *param_2,ushort *param_3,float param_4)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar7 = (uint)*param_2 + (uint)*param_3;
  if (0xfffe < uVar7) {
    uVar7 = 0xffff;
  }
  uVar5 = (uint)param_3[1] + (uint)param_2[1];
  if (0xfffe < uVar5) {
    uVar5 = 0xffff;
  }
  uVar6 = (uint)param_3[2] + (uint)param_2[2];
  if (0xfffe < uVar6) {
    uVar6 = 0xffff;
  }
  if ((*(int *)(param_1 + 0x48) != 0) && (*(short *)(param_1 + 0x4c) == 0)) {
    if (*(float *)(param_1 + 0x40) <= param_4) {
      if (param_4 <= *(float *)(param_1 + 0x44)) {
        lVar8 = __ftol();
      }
      else {
        lVar8 = CONCAT44((uint)param_2[1],0x100);
      }
    }
    else {
      lVar8 = 0;
    }
    iVar3 = (int)lVar8;
    iVar4 = 0x100 - iVar3;
    uVar7 = uVar7 * iVar4 + (uint)*(ushort *)(param_1 + 0x34) * iVar3 >> 8;
    uVar5 = uVar5 * iVar4 + (uint)*(ushort *)(param_1 + 0x36) * iVar3 >> 8;
    uVar6 = uVar6 * iVar4 + (uint)*(ushort *)(param_1 + 0x38) * iVar3 >> 8;
  }
  sVar2 = *(short *)(param_1 + 0x20);
  if (sVar2 == 8) {
    uVar1 = *(undefined1 *)
             ((uVar6 >> 0xc) + DAT_00825360 + ((uVar5 >> 0xc) + (uVar7 >> 0xc) * 0x10) * 0x10);
    return (float)CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1),uVar1),uVar1);
  }
  if (sVar2 == 0x10) {
    if (DAT_00808004 != 0) {
      uVar7 = (uVar6 >> 6 | uVar5 & 0xfffffc1f) >> 5 | uVar7 & 0xfffff800;
      return (float)(uVar7 | uVar7 << 0x10);
    }
    uVar7 = ((uVar6 >> 5 | uVar5 & 0xfffff83f) >> 5 | uVar7 & 0xfffff801) >> 1;
    return (float)(uVar7 | uVar7 << 0x10);
  }
  if (sVar2 == 0x20) {
    return (float)((uVar7 & 0xffffff00 | uVar5 >> 8) << 8 | uVar6 >> 8);
  }
  return param_4;
}


