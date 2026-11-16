
/* ==== FUN_0040c7dd @ 0040c7dd ==== 
 * signature: undefined __register FUN_0040c7dd(int * param_1, int param_2, uint param_3)
 * body: 0040c7dd-0040c7df
 */

void FUN_0040c7dd(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar2;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0040e608(param_2,param_2,param_3);
  (**(code **)(*param_1 + 0x38))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  while( true ) {
    bVar1 = FUN_0040dca4(param_2,uVar3,uVar2);
    if (bVar1) break;
    FUN_0040f06c(param_2,&iStack_8,extraout_ECX_01);
    (**(code **)(*param_1 + 0x2c))(param_1,iStack_8);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  FUN_0040e610(param_2,extraout_EDX_01,extraout_ECX_01);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c84d;
  pcStack_1c = (code *)0x40c845;
  FUN_00403484(&iStack_8);
  return;
}


