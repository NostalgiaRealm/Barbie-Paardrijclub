
/* ==== FUN_beb01a20 @ beb01a20 ==== 
 * signature: undefined __cdecl FUN_beb01a20(int param_1)
 * body: beb01a20-beb01b83
 */

void __cdecl FUN_beb01a20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  DWORD DVar9;
  DWORD DVar10;
  int iVar11;
  LONG LVar12;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  bVar8 = true;
  DVar10 = GetCurrentThreadId();
  while (bVar8) {
    iVar11 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    while (iVar11 != 0) {
      Sleep(1);
      iVar11 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
    }
    LVar12 = InterlockedExchange(DAT_beb0ebc8,1);
    DVar9 = DVar10;
    if ((LVar12 == 0) || (DVar9 = DAT_beb0ebbc, DAT_beb0ebbc == DVar10)) {
      DAT_beb0ebbc = DVar9;
      DAT_beb0ebcc = DAT_beb0ebcc + 1;
      bVar8 = false;
    }
    InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
    if (!bVar8) break;
    Sleep(1);
  }
  iVar11 = *(int *)(param_1 + 0x44);
  iVar7 = *(int *)(param_1 + 0x48);
  fVar1 = *(float *)(iVar7 + 0x24);
  fVar2 = *(float *)(iVar7 + 0x28);
  fVar3 = *(float *)(iVar7 + 0x2c);
  fVar4 = *(float *)(iVar7 + 0x24);
  fVar5 = *(float *)(iVar7 + 0x2c);
  *(float *)(iVar11 + 0x38) =
       (1.0 - *(float *)(iVar11 + 0x24) * *(float *)(iVar11 + 0x2c)) * *(float *)(iVar11 + 0x28) *
       *(float *)(iVar11 + 0x20);
  *(float *)(iVar11 + 0x30) =
       *(float *)(iVar11 + 0x24) * *(float *)(iVar11 + 0x28) * *(float *)(iVar11 + 0x2c) *
       *(float *)(iVar11 + 0x20);
  *(float *)(iVar7 + 0x30) = fVar1 * fVar2 * fVar3 * *(float *)(iVar7 + 0x20);
  *(float *)(iVar7 + 0x38) =
       (1.0 - fVar4 * fVar5) * *(float *)(iVar7 + 0x28) * *(float *)(iVar7 + 0x20);
  GetCurrentThreadId();
  iVar11 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  while (iVar11 != 0) {
    Sleep(1);
    iVar11 = InterlockedExchange((LONG *)&DAT_beb0ebd4,1);
  }
  DAT_beb0ebcc = DAT_beb0ebcc + -1;
  if (DAT_beb0ebcc == 0) {
    DAT_beb0ebbc = 0;
    InterlockedExchange(DAT_beb0ebc8,0);
  }
  InterlockedExchange((LONG *)&DAT_beb0ebd4,0);
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    FUN_beaf1200(*(int **)(iVar6 + 0x1de));
  }
  return;
}


