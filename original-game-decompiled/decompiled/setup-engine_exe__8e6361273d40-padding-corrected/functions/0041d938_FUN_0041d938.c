
/* ==== FUN_0041d938 @ 0041d938 ==== 
 * signature: undefined __register FUN_0041d938(int param_1, int param_2, undefined4 * param_3)
 * body: 0041d938-0041d9db
 */

void FUN_0041d938(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  short local_18 [8];
  int *local_8;
  
  FUN_0041d5e4(param_1);
  if (param_2 == 0) {
    FUN_0041d854(param_1,0,0,0,0,0,0,0,0,0);
    FUN_0041d9f3();
    return;
  }
  uVar1 = FUN_0040d144(param_3,local_18,0xe);
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (local_18[0] != 0x4d42) {
    FUN_0041b814(uVar1,extraout_EDX);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  local_8 = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)uVar3 >> 8),1),uVar2);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd0;
  FUN_0040d524(local_8,param_2 + -0xe);
  FUN_0040d144(param_3,local_8[1],param_2 + -0xe);
  FUN_0041d9fc(param_1,local_8);
  *in_FS_OFFSET = uVar2;
  FUN_0041d9f3();
  return;
}


