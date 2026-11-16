
/* ==== FUN_0040ef54 @ 0040ef54 ==== 
 * signature: undefined __register FUN_0040ef54(int param_1, int param_2)
 * body: 0040ef54-0040efce
 */

void FUN_0040ef54(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  pcStack_2c = thunk_FUN_00402ef4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  uVar1 = FUN_0040f0cc(param_1,param_2,0);
  if ((char)uVar1 != '\v') {
    FUN_0040db1c(uVar1,extraout_EDX);
  }
  iVar2 = FUN_0040a098(param_2);
  iVar2 = *(int *)(iVar2 + 1);
  uVar1 = extraout_ECX;
  while (FUN_0040f030(local_8,&local_c,uVar1), local_c != 0) {
    FUN_0040db34(iVar2,local_c);
    uVar1 = extraout_ECX_00;
  }
  *in_FS_OFFSET = uStack_30;
  FUN_0040efe6();
  return;
}


