
/* ==== FUN_0040fc8c @ 0040fc8c ==== 
 * signature: undefined __register FUN_0040fc8c(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040fc8c-0040fd0f
 */

void FUN_0040fc8c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar1 = FUN_0040a098(*(int *)(param_4 + -0x10));
  iVar1 = *(int *)(iVar1 + 1);
  FUN_004106e0(*(int *)(param_4 + -4),0xb,extraout_ECX);
  uVar3 = 0;
  uVar2 = extraout_ECX_00;
  do {
    bVar4 = uVar3 < 0x1f;
    if (uVar3 < 0x20) {
      bVar4 = (param_1 >> (uVar3 & 0x1f) & 1) != 0;
    }
    if (bVar4) {
      FUN_0040a0a4(iVar1,uVar3,(int *)&local_8);
      FUN_0041063c(*(int *)(param_4 + -4),local_8,extraout_ECX_01);
      uVar2 = extraout_ECX_02;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  FUN_0041063c(*(int *)(param_4 + -4),(undefined *)0x0,uVar2);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040fd17;
  pcStack_1c = (code *)0x40fd0f;
  FUN_00403484((int *)&local_8);
  return;
}


