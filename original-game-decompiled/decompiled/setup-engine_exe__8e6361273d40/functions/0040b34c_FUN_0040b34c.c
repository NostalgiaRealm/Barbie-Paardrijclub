
/* ==== FUN_0040b34c @ 0040b34c ==== 
 * signature: undefined __register FUN_0040b34c(undefined * * param_1)
 * body: 0040b34c-0040b405
 */

void FUN_0040b34c(undefined **param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  int local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_124 = thunk_FUN_004030e8;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  while( true ) {
    iVar2 = FUN_0040b99c((int)DAT_0047b228,(int)param_1);
    if (iVar2 != -1) break;
    TObject_ClassName((int)param_1,local_108);
    FUN_004035a4(&local_8,local_108);
    iVar2 = FUN_0040b204(local_8);
    if (iVar2 != 0) {
      local_110 = local_8;
      local_10c = 0xb;
      uVar1 = FUN_004093a8(0x40a788,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf012,0,&local_110)
      ;
      FUN_004031a0(uVar1);
    }
    FUN_0040b8b8(DAT_0047b228,param_1);
    if (param_1 == (undefined **)(DelphiKnownData_0040a5f5 + 0x467)) break;
    param_1 = (undefined **)TObject_ClassParent((int)param_1);
  }
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0040b40d;
  pcStack_124 = (code *)0x40b405;
  FUN_00403484(&local_8);
  return;
}


