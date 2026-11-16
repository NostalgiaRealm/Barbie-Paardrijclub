
/* ==== FUN_004ad8b0 @ 004ad8b0 ==== 
 * signature: undefined __fastcall FUN_004ad8b0(float * param_1)
 * body: 004ad8b0-004ad9dd
 */

void __fastcall FUN_004ad8b0(float *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  longlong lVar6;
  int local_4;
  
  local_4 = 0;
  iVar1 = 0x4001;
  pfVar3 = param_1;
  do {
    fVar4 = (float10)local_4;
    local_4 = local_4 + 1;
    iVar1 = iVar1 + -1;
    fVar5 = (float10)fsin(fVar4 * (float10)0.000383494873046875);
    fVar4 = (float10)fcos(fVar4 * (float10)0.000383494873046875);
    *pfVar3 = (float)fVar5;
    pfVar3[0x4001] = (float)fVar4;
    pfVar3 = pfVar3 + 1;
  } while (iVar1 != 0);
  param_1[0x6001] = -1.0;
  param_1[0x3000] = -1.0;
  param_1[0x1000] = 1.0;
  param_1[0x5001] = 0.0;
  param_1[0x2000] = 0.0;
  param_1[0x7001] = 0.0;
  param_1[0x4000] = *param_1;
  param_1[0x8001] = param_1[0x4001];
  puVar2 = (undefined2 *)((int)param_1 + 0x2800a);
  iVar1 = 0x4000;
  do {
    FUN_007defe0();
    lVar6 = __ftol();
    puVar2[-0x4001] = (short)lVar6;
    lVar6 = __ftol();
    *puVar2 = (short)lVar6;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  pfVar3 = param_1 + 0xc003;
  iVar1 = 0x4000;
  do {
    FUN_007def10();
    lVar6 = __ftol();
    *(short *)pfVar3 = (short)lVar6;
    pfVar3 = (float *)((int)pfVar3 + 2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined2 *)(param_1 + 0xa002) = 0;
  *(undefined2 *)((int)param_1 + 0x3000a) = 0;
  *(undefined2 *)(param_1 + 0xe003) = 0x1000;
  return;
}


