
/* ==== FUN_0040df64 @ 0040df64 ==== 
 * signature: undefined __register FUN_0040df64(int param_1, int * param_2)
 * body: 0040df64-0040e00e
 */

void FUN_0040df64(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint uVar5;
  uint extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar6;
  undefined4 extraout_EDX_06;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  iVar7 = 0;
  pcStack_18 = (code *)0x40df7a;
  FUN_0040be64((int)param_2);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar5 = extraout_ECX;
  uVar6 = extraout_EDX;
  pcStack_18 = (code *)&stack0xfffffffc;
  while( true ) {
    bVar2 = FUN_0040dca4(param_1,uVar6,uVar5);
    if (bVar2) break;
    cVar1 = FUN_0040de28(param_1,extraout_EDX_06,extraout_ECX_06);
    if ((byte)(cVar1 - 2U) < 3) {
      iVar7 = FUN_0040e59c(param_1,extraout_EDX_00,extraout_ECX_00);
    }
    while( true ) {
      iVar3 = FUN_0040beec((int)param_2);
      if (iVar7 < iVar3) break;
      FUN_0040bdc4((int)param_2);
    }
    piVar4 = (int *)FUN_0040bef4((int)param_2,iVar7);
    FUN_0040e608(param_1,extraout_EDX_01,extraout_ECX_01);
    uVar5 = extraout_ECX_02;
    uVar6 = extraout_EDX_02;
    while( true ) {
      bVar2 = FUN_0040dca4(param_1,uVar6,uVar5);
      if (bVar2) break;
      FUN_0040e760(param_1,piVar4);
      uVar5 = extraout_ECX_03;
      uVar6 = extraout_EDX_03;
    }
    FUN_0040e610(param_1,extraout_EDX_04,extraout_ECX_04);
    iVar7 = iVar7 + 1;
    uVar5 = extraout_ECX_05;
    uVar6 = extraout_EDX_05;
  }
  FUN_0040e610(param_1,extraout_EDX_06,extraout_ECX_06);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040e016;
  pcStack_1c = (code *)0x40e00e;
  FUN_0040bee0(param_2);
  return;
}


