
/* ==== FUN_0040c1ee @ 0040c1ee ==== 
 * signature: undefined __register FUN_0040c1ee(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040c1ee-0040c1ef
 */

void FUN_0040c1ee(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  iStack_14 = 0;
  uStack_10 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_8 = param_3;
  (**(code **)(*param_1 + 0xc))(param_1,param_2,&uStack_10);
  uStack_c = (**(code **)(*param_1 + 0x14))(param_1,param_2);
  (**(code **)(*param_1 + 0xc))(param_1,uStack_8,&iStack_14);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,iStack_14);
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,uStack_8);
  (**(code **)(*param_1 + 0x20))(param_1,param_2,uVar1);
  (**(code **)(*param_1 + 0x1c))(param_1,uStack_8,uStack_10);
  (**(code **)(*param_1 + 0x20))(param_1,uStack_8,uStack_c);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040c298;
  pcStack_28 = (code *)0x40c290;
  FUN_004034a4(&iStack_14,2);
  return;
}


