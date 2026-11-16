
/* ==== FUN_004439b8 @ 004439b8 ==== 
 * signature: undefined __register FUN_004439b8(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004439b8-00443a8e
 */

void FUN_004439b8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_138;
  code *pcStackY_134;
  code *pcStackY_130;
  undefined4 in_stack_fffffed4;
  undefined4 in_stack_fffffed8;
  byte local_110 [256];
  int local_10;
  undefined4 *local_c;
  undefined1 local_5;
  
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  if ((char)param_2 != '\0') {
    pcStackY_130 = (code *)0x4439d8;
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  local_5 = (undefined1)param_2;
  pcStackY_134 = thunk_FUN_004030e8;
  uStackY_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_138;
  pcStackY_130 = (code *)&stack0xfffffffc;
  FUN_00402bb4(param_1,0,param_3);
  *(int *)(param_1 + 0x10) = param_3;
  if (param_4 == 0) {
    TObject_ClassName(param_3,local_110);
    FUN_004035a4(&local_10,local_110);
    FUN_00431380(local_10,(int *)&local_c);
    FUN_004034d4((int *)(param_1 + 4),local_c);
    uVar1 = FUN_00430e9c(*(int *)(param_1 + 4));
    *(uint *)(param_1 + 8) = uVar1;
    uVar3 = extraout_ECX_00;
    uVar4 = extraout_EDX_00;
  }
  else {
    FUN_00431380(param_4,(int *)&local_c);
    FUN_004034d4((int *)(param_1 + 4),local_c);
    uVar1 = FUN_00430e9c(*(int *)(param_1 + 4));
    *(uint *)(param_1 + 8) = uVar1;
    uVar3 = extraout_ECX_01;
    uVar4 = extraout_EDX_01;
  }
  iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)uVar4 >> 8),1),uVar3);
  *(int *)(param_1 + 0xc) = iVar2;
  *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
  *in_FS_OFFSET = uStackY_138;
  pcStackY_130 = FUN_00443a96;
  pcStackY_134 = (code *)0x443a8e;
  FUN_004034a4(&local_10,2);
  return;
}


