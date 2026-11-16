
/* ==== FUN_500220e0 @ 500220e0 ==== 
 * signature: uint __stdcall FUN_500220e0(int param_1, int param_2, int param_3)
 * body: 500220e0-5002220f
 */

uint FUN_500220e0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int local_4;
  
  uVar3 = FUN_50013530(&local_4,param_1,&PTR_DAT_5004f6f0);
  if (uVar3 != 0) {
    return DAT_50051afc;
  }
  pfVar1 = *(float **)(local_4 + 0x2c);
  fVar2 = pfVar1[0x11];
  if (fVar2 == 0.0) {
    uVar3 = FUN_500134b0(0x88760311);
    return uVar3;
  }
  if ((((-1 < param_2) && (param_2 < *(int *)((int)fVar2 + 0xac))) && (-1 < param_3)) &&
     (param_3 < *(int *)((int)fVar2 + 0xc4))) {
    iVar4 = FUN_50021c40((int)pfVar1,(int)pfVar1[6] + 1);
    if (iVar4 != 0) {
      return DAT_50051afc;
    }
    iVar4 = *(int *)((int)fVar2 + 0xcc);
    *(int *)((int)pfVar1[8] + -4 + (int)pfVar1[6] * 4) =
         *(int *)((int)fVar2 + 0xb4) + param_2 * 0x24;
    *(int *)((int)pfVar1[9] + -4 + (int)pfVar1[6] * 4) = iVar4 + param_3 * 0xc;
    *(uint *)((int)fVar2 + 0x98) = *(uint *)((int)fVar2 + 0x98) | 2;
    FUN_50021d60(pfVar1);
    if (3 < (int)pfVar1[6]) {
      *(undefined4 *)((int)fVar2 + 0xa4) = 0;
    }
    FUN_500220c0((int)pfVar1);
    return 0;
  }
  uVar3 = FUN_500134b0(0x88760316);
  return uVar3;
}


