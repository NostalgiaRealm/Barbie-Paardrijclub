
/* ==== FUN_0040f1d0 @ 0040f1d0 ==== 
 * signature: undefined __register FUN_0040f1d0(int param_1, undefined4 param_2, uint param_3)
 * body: 0040f1d0-0040f209
 */

void FUN_0040f1d0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  uVar1 = FUN_0040f0cc(param_1,0,param_3);
  uVar1 = uVar1 & 0x7f;
  switch(uVar1) {
  case 1:
    FUN_0040f12c(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    switchD_0040f203::caseD_0();
    return;
  case 2:
    FUN_0040f154(1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    switchD_0040f203::caseD_0();
    return;
  case 3:
    FUN_0040f154(2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    switchD_0040f203::caseD_0();
    return;
  case 4:
    FUN_0040f154(4,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    switchD_0040f203::caseD_0();
    return;
  case 5:
    FUN_0040f154(10,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    switchD_0040f203::caseD_0();
    return;
  case 6:
  case 7:
    FUN_0040f030(local_8,&local_c,extraout_ECX);
    switchD_0040f203::caseD_0();
    return;
  case 10:
    FUN_0040f1a8(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    switchD_0040f203::caseD_0();
    return;
  case 0xb:
    FUN_0040f0e0(local_8,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040f2b8;
  pcStack_20 = (code *)0x40f2b0;
  FUN_00403484(&local_c);
  return;
}


