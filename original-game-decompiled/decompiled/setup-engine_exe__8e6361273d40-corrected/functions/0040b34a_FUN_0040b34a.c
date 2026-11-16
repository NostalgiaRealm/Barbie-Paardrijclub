
/* ==== FUN_0040b34a @ 0040b34a ==== 
 * signature: undefined __register FUN_0040b34a(undefined * * param_1)
 * body: 0040b34a-0040b34b
 */

void FUN_0040b34a(undefined **param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  int iStack_110;
  undefined1 uStack_10c;
  byte abStack_108 [256];
  int iStack_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_124 = thunk_FUN_004030e8;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  while( true ) {
    iVar2 = FUN_0040b99c((int)DAT_0047b228,(int)param_1);
    if (iVar2 != -1) break;
    TObject_ClassName((int)param_1,abStack_108);
    FUN_004035a4(&iStack_8,abStack_108);
    iVar2 = FUN_0040b204(iStack_8);
    if (iVar2 != 0) {
      iStack_110 = iStack_8;
      uStack_10c = 0xb;
      uVar1 = FUN_004093a8(0x40a788,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf012,0,&iStack_110
                          );
      FUN_004031a0(uVar1);
    }
    FUN_0040b8b8(DAT_0047b228,param_1);
    if (param_1 == (undefined **)(DelphiMetadata_0040aa2c + 0x30)) break;
    param_1 = (undefined **)TObject_ClassParent((int)param_1);
  }
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0040b40d;
  pcStack_124 = (code *)0x40b405;
  FUN_00403484(&iStack_8);
  return;
}


