
/* ==== FUN_0040dbd1 @ 0040dbd1 ==== 
 * signature: undefined __register FUN_0040dbd1(int param_1, char * param_2)
 * body: 0040dbd1-0040dbd3
 */

void FUN_0040dbd1(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint uStack_10;
  int *piStack_c;
  int iStack_8;
  
  pcStack_18 = (code *)0x40dbed;
  iStack_8 = param_1;
  iVar1 = FUN_00406e10(param_2,*(char **)(param_1 + 0x50));
  if (iVar1 == 0) {
    pcStack_18 = (code *)0x40dbfd;
    uVar2 = FUN_0040f0cc(iStack_8,extraout_EDX,extraout_ECX);
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
    if ((char)uVar2 != '\n') {
      *(int *)(iStack_8 + 0x10) = *(int *)(iStack_8 + 0x10) + -1;
      pcStack_18 = (code *)0x40dc0f;
      FUN_0040f1d0(iStack_8,extraout_EDX_00,extraout_ECX_00);
      *(undefined1 *)(iStack_8 + 0x4c) = 1;
      pcStack_18 = (code *)0x40dc1b;
      FUN_0040db1c(iStack_8,extraout_EDX_01);
      uVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_02;
    }
    pcStack_18 = (code *)0x40dc27;
    piStack_c = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)uVar4 >> 8),1),uVar3);
    pcStack_1c = thunk_FUN_004030e8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_0040de44(iStack_8,&uStack_10,4);
    FUN_0040d524(piStack_c,uStack_10);
    FUN_0040de44(iStack_8,(undefined4 *)piStack_c[1],uStack_10);
    *(undefined1 *)(iStack_8 + 0x4c) = 1;
    (*in_stack_0000000c)(in_stack_00000010,piStack_c);
    *in_FS_OFFSET = uStack_20;
    pcStack_18 = FUN_0040dc91;
    pcStack_1c = (code *)0x40dc89;
    TObject_Free(piStack_c);
    return;
  }
  return;
}


